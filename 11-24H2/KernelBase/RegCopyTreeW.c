/*
 * XREFs of RegCopyTreeW @ 0x180045CA0
 * Callers:
 *     <none>
 * Callees:
 *     DuplicateKey @ 0x180045F74 (DuplicateKey.c)
 *     RegEnumKeyExW @ 0x18004A2B0 (RegEnumKeyExW.c)
 *     RegOpenKeyExInternalW @ 0x18004A6F0 (RegOpenKeyExInternalW.c)
 *     RegCloseKey @ 0x18004C5F0 (RegCloseKey.c)
 *     memset_0 @ 0x180126E71 (memset_0.c)
 */

LSTATUS __stdcall RegCopyTreeW(HKEY hKeySrc, LPCWSTR lpSubKey, HKEY hKeyDest)
{
  int v6; // r14d
  HANDLE *Heap; // rax
  HANDLE *v8; // rbx
  PVOID v9; // r13
  LSTATUS v10; // esi
  __int64 v11; // r15
  HANDLE *v12; // rdi
  int v13; // r12d
  DWORD v14; // edx
  HKEY v15; // rcx
  LSTATUS v16; // eax
  __int64 v18; // rdi
  HKEY *v19; // r14
  DWORD cchName; // [rsp+88h] [rbp+20h] BYREF

  v6 = 0;
  Heap = (HANDLE *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x3000uLL);
  v8 = Heap;
  if ( !Heap )
    return 8;
  memset_0(Heap, 0, 0x3000uLL);
  v9 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x202uLL);
  if ( v9 )
  {
    v8[1] = hKeyDest;
    if ( lpSubKey && *lpSubKey )
    {
      v10 = RegOpenKeyExInternalW(hKeySrc, lpSubKey, v8, 0LL);
      if ( v10 )
      {
LABEL_22:
        if ( *lpSubKey )
          RegCloseKey((HKEY)*v8);
LABEL_24:
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v9);
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v8);
        return v10;
      }
    }
    else
    {
      *v8 = hKeySrc;
    }
    v10 = DuplicateKey(*v8, hKeyDest, 0LL, 0LL, 0LL);
    if ( v10 )
    {
LABEL_18:
      v18 = v6;
      if ( v6 > 0 )
      {
        v19 = (HKEY *)&v8[3 * v6];
        do
        {
          RegCloseKey(*v19);
          RegCloseKey(v19[1]);
          --v18;
          v19 -= 3;
        }
        while ( v18 > 0 );
      }
    }
    else
    {
      v11 = 0LL;
      v12 = v8;
      v13 = 1;
      while ( v11 >= 0 )
      {
        v14 = *((_DWORD *)v12 + 4);
        v15 = (HKEY)*v12;
        *((_DWORD *)v12 + 4) = v14 + 1;
        cchName = 256;
        v16 = RegEnumKeyExW(v15, v14, (LPWSTR)v9, &cchName, 0LL, 0LL, 0LL, 0LL);
        v10 = v16;
        if ( v16 == 259 )
        {
          if ( v11 > 0 )
          {
            RegCloseKey((HKEY)*v12);
            RegCloseKey((HKEY)v12[1]);
            *v12 = 0LL;
            v12[1] = 0LL;
            *((_DWORD *)v12 + 4) = 0;
          }
          --v6;
          --v13;
          --v11;
          v10 = 0;
          v12 -= 3;
        }
        else
        {
          if ( v16 )
            goto LABEL_18;
          if ( v13 >= 512 )
          {
            v10 = 8;
            goto LABEL_18;
          }
          *((_WORD *)v9 + cchName) = 0;
          v10 = DuplicateKey(*v12, v12[1], v9, &v8[3 * v13], &v8[3 * v13 + 1]);
          if ( v10 )
            goto LABEL_18;
          ++v6;
          ++v13;
          ++v11;
          v12 += 3;
        }
      }
    }
    if ( !lpSubKey )
      goto LABEL_24;
    goto LABEL_22;
  }
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v8);
  return 8;
}

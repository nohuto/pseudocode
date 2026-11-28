/*
 * XREFs of RegCopyTreeW @ 0x1800B4BB0
 * Callers:
 *     <none>
 * Callees:
 *     RegEnumKeyExW @ 0x180045F40 (RegEnumKeyExW.c)
 *     RegOpenKeyExInternalW @ 0x180047310 (RegOpenKeyExInternalW.c)
 *     RegCloseKey @ 0x180048310 (RegCloseKey.c)
 *     DuplicateKey @ 0x1800B4DA0 (DuplicateKey.c)
 *     memset_0 @ 0x1800C606F (memset_0.c)
 */

LSTATUS __stdcall RegCopyTreeW(HKEY hKeySrc, LPCWSTR lpSubKey, HKEY hKeyDest)
{
  int v6; // r13d
  HKEY *Heap; // rax
  HKEY *v8; // rbx
  LSTATUS v9; // esi
  LSTATUS v10; // ebp
  __int64 v11; // r14
  HKEY *v12; // rdi
  int v13; // r15d
  DWORD v14; // edx
  HKEY v15; // rcx
  LSTATUS v16; // eax
  __int64 v18; // rdi
  HKEY *v19; // rsi
  WCHAR *lpName; // [rsp+40h] [rbp-38h]
  DWORD cchName; // [rsp+98h] [rbp+20h] BYREF

  v6 = 0;
  Heap = (HKEY *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x3000uLL);
  v8 = Heap;
  if ( !Heap )
    return 8;
  memset_0(Heap, 0, 0x3000uLL);
  lpName = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x202uLL);
  v9 = 8;
  if ( !lpName )
    goto LABEL_18;
  v8[1] = hKeyDest;
  if ( lpSubKey && *lpSubKey )
  {
    v10 = RegOpenKeyExInternalW(hKeySrc, lpSubKey, 8u, 0x2000000u, v8, 0LL);
    if ( v10 )
      goto LABEL_15;
    hKeySrc = *v8;
  }
  else
  {
    *v8 = hKeySrc;
  }
  v10 = DuplicateKey(hKeySrc, hKeyDest, 0LL, 0LL, 0LL);
  if ( v10 )
    goto LABEL_26;
  v11 = 0LL;
  v12 = v8;
  v13 = 1;
  while ( 1 )
  {
    v14 = *((_DWORD *)v12 + 4);
    v15 = *v12;
    *((_DWORD *)v12 + 4) = v14 + 1;
    cchName = 256;
    v16 = RegEnumKeyExW(v15, v14, lpName, &cchName, 0LL, 0LL, 0LL, 0LL);
    v10 = v16;
    if ( v16 == 259 )
    {
      if ( v11 )
      {
        RegCloseKey(*v12);
        RegCloseKey(v12[1]);
        *v12 = 0LL;
        v12[1] = 0LL;
        *((_DWORD *)v12 + 4) = 0;
      }
      --v6;
      --v13;
      --v11;
      v10 = 0;
      v12 -= 3;
      goto LABEL_13;
    }
    if ( v16 )
      goto LABEL_26;
    if ( v13 >= 512 )
      break;
    lpName[cchName] = 0;
    v10 = DuplicateKey(*v12, v12[1], lpName, &v8[3 * v13], &v8[3 * v13 + 1]);
    if ( v10 )
      goto LABEL_26;
    ++v6;
    ++v13;
    ++v11;
    v12 += 3;
LABEL_13:
    if ( v11 < 0 )
      goto LABEL_14;
  }
  v10 = 8;
LABEL_26:
  v18 = v6;
  if ( v6 > 0 )
  {
    v19 = &v8[3 * v6];
    do
    {
      RegCloseKey(*v19);
      RegCloseKey(v19[1]);
      --v18;
      v19 -= 3;
    }
    while ( v18 > 0 );
  }
LABEL_14:
  if ( lpSubKey )
  {
LABEL_15:
    if ( *lpSubKey )
      RegCloseKey(*v8);
  }
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, lpName);
  v9 = v10;
LABEL_18:
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v8);
  return v9;
}

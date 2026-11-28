/*
 * XREFs of GetFileVersionInfoByHandle @ 0x1800AE570
 * Callers:
 *     <none>
 * Callees:
 *     LocalFree @ 0x18003FA20 (LocalFree.c)
 *     LocalAlloc @ 0x180040160 (LocalAlloc.c)
 *     CloseHandle @ 0x180040CA0 (CloseHandle.c)
 *     SetLastError_0 @ 0x180049720 (SetLastError_0.c)
 *     CreateFileMappingNumaW @ 0x180052750 (CreateFileMappingNumaW.c)
 *     GetLastError @ 0x180052D80 (GetLastError.c)
 *     MapViewOfFileExNuma @ 0x1800673F0 (MapViewOfFileExNuma.c)
 *     UnmapViewOfFile2 @ 0x18006A260 (UnmapViewOfFile2.c)
 *     _ExtractVersionResource16WByHandle @ 0x180086E1C (_ExtractVersionResource16WByHandle.c)
 *     MergeLNFixedVerInfo @ 0x180088F00 (MergeLNFixedVerInfo.c)
 *     FindVersionResourceSafe @ 0x18008A3E4 (FindVersionResourceSafe.c)
 *     memcpy_0 @ 0x1800C6057 (memcpy_0.c)
 *     FilterCorruptedModuleException @ 0x1800F51E8 (FilterCorruptedModuleException.c)
 */

__int64 __fastcall GetFileVersionInfoByHandle(char a1, void *a2, __int64 *a3, _DWORD *a4)
{
  char v6; // al
  DWORD LastError; // esi
  void *v8; // r15
  void *v9; // r12
  __int64 v10; // r14
  HANDLE FileMappingNumaW; // rax
  unsigned __int64 v12; // rax
  unsigned __int16 *VersionResourceSafe; // rax
  _DWORD *v14; // r13
  unsigned int v15; // eax
  unsigned int v16; // ebx
  HLOCAL v17; // rax
  unsigned int v18; // ecx
  unsigned int v19; // ebx
  unsigned int v20; // ebx
  int v21; // esi
  unsigned int v23; // eax
  unsigned __int16 *v24; // rsi
  unsigned int v25; // edx
  unsigned int v26; // ebx
  HLOCAL v27; // rax
  int v28; // [rsp+40h] [rbp-68h]
  void *Src; // [rsp+48h] [rbp-60h] BYREF
  int v30; // [rsp+50h] [rbp-58h]
  unsigned __int16 *v31; // [rsp+58h] [rbp-50h]
  HANDLE v32; // [rsp+60h] [rbp-48h]
  unsigned __int64 v33; // [rsp+68h] [rbp-40h]
  __int64 v34; // [rsp+70h] [rbp-38h]

  v6 = a1;
  LastError = 0;
  v8 = 0LL;
  v9 = 0LL;
  v10 = 0LL;
  if ( !a4 || !a3 )
  {
    LastError = 87;
    goto LABEL_47;
  }
  FileMappingNumaW = CreateFileMappingNumaW(a2, 0LL, 0x11000002u, 0, 0, 0LL, 0xFFFFFFFF);
  v8 = FileMappingNumaW;
  v32 = FileMappingNumaW;
  if ( FileMappingNumaW )
  {
    v12 = (unsigned __int64)MapViewOfFileExNuma(FileMappingNumaW, 4u, 0, 0, 0LL, 0LL, 0xFFFFFFFF);
    v9 = (void *)v12;
    v33 = v12;
    if ( v12 )
    {
      v10 = v12 | 2;
      v34 = v12 | 2;
      LODWORD(Src) = 0;
      v31 = 0LL;
      VersionResourceSafe = (unsigned __int16 *)FindVersionResourceSafe(a1 & 1, v12 | 2, &Src);
      v14 = VersionResourceSafe;
      v31 = VersionResourceSafe;
      if ( VersionResourceSafe )
      {
        if ( (unsigned int)Src >= 0x5C
          && (v15 = *VersionResourceSafe, v15 <= (unsigned int)Src)
          && (unsigned __int16)v15 <= 0x8000u
          && v14[10] == -17890115 )
        {
          v16 = (v15 + 3) & 0xFFFFFFFC;
          LODWORD(Src) = v16;
          *a4 = 2 * v16 + 4;
          v17 = LocalAlloc(0x40u, 2 * v16 + 4);
          *a3 = (__int64)v17;
          if ( v17 )
          {
            v18 = *(unsigned __int16 *)v14;
            if ( v18 >= v16 )
              v18 = v16;
            v19 = v18;
            LODWORD(Src) = v18;
            memcpy_0(v17, v14, v18);
            LODWORD(Src) = (v19 + 3) & 0xFFFFFFFC;
            *(_DWORD *)((unsigned int)Src + *a3) = 1479689542;
            *(_WORD *)*a3 = (v19 + 3) & 0xFFFC;
            if ( (a1 & 3) == 3 )
              MergeLNFixedVerInfo(v10, *a3);
            v20 = 1;
            v30 = 1;
            goto LABEL_21;
          }
          v21 = 8;
        }
        else
        {
          v21 = 13;
        }
        v28 = v21;
      }
      else
      {
        v28 = 1813;
      }
      v20 = 0;
      v30 = 0;
      LastError = v28;
LABEL_21:
      v6 = a1;
      goto LABEL_22;
    }
    LastError = GetLastError();
    goto LABEL_33;
  }
  Src = 0LL;
  LastError = GetLastError();
  if ( LastError != 2 )
  {
    v23 = ExtractVersionResource16WByHandle(a2, &Src);
    if ( v23 )
    {
      if ( v23 >= 0x48 )
      {
        v24 = (unsigned __int16 *)Src;
        v25 = *(unsigned __int16 *)Src;
        if ( v25 <= v23 && (unsigned __int16)v25 <= 0x8000u )
        {
          v26 = (v23 + 3) & 0xFFFFFFFC;
          *a4 = 3 * v26;
          v27 = LocalAlloc(0x40u, 3 * v26);
          *a3 = (__int64)v27;
          if ( v27 )
          {
            if ( *v24 < v26 )
              v26 = *v24;
            memcpy_0(v27, v24, v26);
            *(_WORD *)*a3 = v26;
            v20 = 1;
            LastError = 0;
          }
          else
          {
            v20 = 0;
            LastError = 8;
          }
          LocalFree(Src);
          goto LABEL_45;
        }
      }
      LocalFree(Src);
      LastError = 13;
    }
    else
    {
      LastError = 1812;
    }
    v20 = 0;
LABEL_45:
    v6 = a1;
    goto LABEL_22;
  }
LABEL_33:
  v6 = a1;
LABEL_47:
  v20 = 0;
LABEL_22:
  if ( v9 )
  {
    LdrResRelease(v10, 0LL, 8 * (v6 & 1u) + 4352);
    UnmapViewOfFile2((HANDLE)0xFFFFFFFFFFFFFFFFLL, v9, 0);
  }
  if ( v8 )
    CloseHandle(v8);
  if ( !v20 )
    SetLastError_0(LastError);
  return v20;
}

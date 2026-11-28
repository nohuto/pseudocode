/*
 * XREFs of GetFileVersionInfoByHandle @ 0x18006AA00
 * Callers:
 *     <none>
 * Callees:
 *     LocalFree @ 0x18000A0B0 (LocalFree.c)
 *     LocalAlloc @ 0x18000A370 (LocalAlloc.c)
 *     SetLastError_0 @ 0x18000FC88 (SetLastError_0.c)
 *     MapViewOfFileExNuma @ 0x18001B320 (MapViewOfFileExNuma.c)
 *     CloseHandle @ 0x18001EA80 (CloseHandle.c)
 *     CreateFileMappingNumaW @ 0x1800697C0 (CreateFileMappingNumaW.c)
 *     UnmapViewOfFile2 @ 0x18006ACC0 (UnmapViewOfFile2.c)
 *     FindVersionResourceSafe @ 0x18006B004 (FindVersionResourceSafe.c)
 *     _ExtractVersionResource16WByHandle @ 0x1800CA770 (_ExtractVersionResource16WByHandle.c)
 *     MergeLNFixedVerInfo @ 0x1800E0524 (MergeLNFixedVerInfo.c)
 *     FilterCorruptedModuleException @ 0x18012B108 (FilterCorruptedModuleException.c)
 *     memcpy_0 @ 0x180199DC7 (memcpy_0.c)
 */

__int64 __fastcall GetFileVersionInfoByHandle(char a1, void *a2, _QWORD *a3, _DWORD *a4)
{
  char v6; // al
  ULONG LastErrorValue; // esi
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
  int v18; // esi
  unsigned int v19; // ebx
  unsigned int v20; // ecx
  unsigned int v21; // ebx
  unsigned int VersionResource16WByHandle; // eax
  unsigned __int16 *v24; // rsi
  unsigned int v25; // edx
  unsigned int v26; // ebx
  HLOCAL v27; // rax
  DWORD dwErrCode; // [rsp+40h] [rbp-68h]
  void *Src; // [rsp+48h] [rbp-60h] BYREF
  int v30; // [rsp+50h] [rbp-58h]
  unsigned __int16 *v31; // [rsp+58h] [rbp-50h]
  HANDLE v32; // [rsp+60h] [rbp-48h]
  unsigned __int64 v33; // [rsp+68h] [rbp-40h]
  __int64 v34; // [rsp+70h] [rbp-38h]

  v6 = a1;
  LastErrorValue = 0;
  v8 = 0LL;
  v9 = 0LL;
  v10 = 0LL;
  if ( !a4 || !a3 )
  {
    LastErrorValue = 87;
LABEL_30:
    v19 = 0;
    goto LABEL_22;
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
          *a3 = v17;
          if ( v17 )
          {
            v20 = *(unsigned __int16 *)v14;
            if ( v20 >= v16 )
              v20 = v16;
            v21 = v20;
            LODWORD(Src) = v20;
            memcpy_0(v17, v14, v20);
            LODWORD(Src) = (v21 + 3) & 0xFFFFFFFC;
            *(_DWORD *)((unsigned int)Src + *a3) = 1479689542;
            *(_WORD *)*a3 = (v21 + 3) & 0xFFFC;
            if ( (a1 & 3) == 3 )
              MergeLNFixedVerInfo(v10, *a3);
            v19 = 1;
            v30 = 1;
            goto LABEL_21;
          }
          v18 = 8;
        }
        else
        {
          v18 = 13;
        }
        dwErrCode = v18;
      }
      else
      {
        dwErrCode = 1813;
      }
      v19 = 0;
      v30 = 0;
      LastErrorValue = dwErrCode;
LABEL_21:
      v6 = a1;
      goto LABEL_22;
    }
    LastErrorValue = NtCurrentTeb()->LastErrorValue;
    goto LABEL_32;
  }
  Src = 0LL;
  LastErrorValue = NtCurrentTeb()->LastErrorValue;
  if ( LastErrorValue == 2 )
  {
LABEL_32:
    v6 = a1;
    goto LABEL_30;
  }
  VersionResource16WByHandle = ExtractVersionResource16WByHandle(a2);
  if ( VersionResource16WByHandle )
  {
    if ( VersionResource16WByHandle >= 0x48 )
    {
      v24 = (unsigned __int16 *)Src;
      v25 = *(unsigned __int16 *)Src;
      if ( v25 <= VersionResource16WByHandle && (unsigned __int16)v25 <= 0x8000u )
      {
        v26 = (VersionResource16WByHandle + 3) & 0xFFFFFFFC;
        *a4 = 3 * v26;
        v27 = LocalAlloc(0x40u, 3 * v26);
        *a3 = v27;
        if ( v27 )
        {
          if ( *v24 < v26 )
            v26 = *v24;
          memcpy_0(v27, v24, v26);
          *(_WORD *)*a3 = v26;
          v19 = 1;
          LastErrorValue = 0;
        }
        else
        {
          v19 = 0;
          LastErrorValue = 8;
        }
        LocalFree(Src);
        goto LABEL_37;
      }
    }
    LocalFree(Src);
    LastErrorValue = 13;
  }
  else
  {
    LastErrorValue = 1812;
  }
  v19 = 0;
LABEL_37:
  v6 = a1;
LABEL_22:
  if ( v9 )
  {
    LdrResRelease(v10, 0LL, 8 * (v6 & 1u) + 4352);
    UnmapViewOfFile2((HANDLE)0xFFFFFFFFFFFFFFFFLL, v9, 0);
  }
  if ( v8 )
    CloseHandle(v8);
  if ( !v19 )
    SetLastError_0(LastErrorValue);
  return v19;
}

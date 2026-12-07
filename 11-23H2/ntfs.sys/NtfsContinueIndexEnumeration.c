/*
 * XREFs of NtfsContinueIndexEnumeration
 * Callers:
 *     NtfsQueryDirectory
 * Callees:
 *     FindNextIndexEntry
 *     FindNextIndexEntry2
 *     memmove
 *     NtfsGetQueryFileName
 *     NtfsRestartIndexEnumeration
 *     TxfFilterDirectoryQuery
 */

__int64 __fastcall NtfsContinueIndexEnumeration(__int64 a1, __int64 a2, __int64 a3, __int64 a4, _QWORD *a5, __int64 a6)
{
  char v6; // di
  int restarted; // esi
  __int64 v11; // rax
  __int64 v12; // r13
  unsigned __int8 v13; // r15
  __int64 v14; // rax
  unsigned int v15; // edx
  int v16; // r9d
  __int64 QueryFileName; // rax
  char v18; // dl
  int NextIndexEntry2; // eax
  __int64 v20; // rdx
  __int64 v21; // rax
  unsigned __int8 v22; // dl
  unsigned __int8 v23; // r9
  unsigned __int16 *v24; // rdx
  __int64 v25; // r9
  unsigned int v26; // r8d
  __int64 v27; // r8
  __int64 v28; // rax
  ULONG NextFlag; // edx
  char v30; // r8
  char v31; // r9
  bool v32; // di
  void *v33; // rcx
  unsigned __int16 *v34; // rcx
  __int64 v35; // rax
  __int64 v37; // [rsp+60h] [rbp-58h] BYREF
  __int64 v38; // [rsp+68h] [rbp-50h] BYREF
  void *Src; // [rsp+70h] [rbp-48h] BYREF

  v6 = a4;
  restarted = 0;
  Src = 0LL;
  LODWORD(v38) = 0;
  HIDWORD(v37) = -1073741275;
  LOWORD(v37) = 0;
  v11 = *(_QWORD *)(a2 + 168);
  if ( !v11 || !*(_WORD *)(v11 + 8) )
  {
    return 3221226021LL;
  }
  v12 = *(_QWORD *)(a2 + 136);
  LODWORD(v38) = 0;
  while ( 1 )
  {
    v13 = 0;
    BYTE2(v37) = 0;
    if ( v6 )
    {
      v14 = *(_QWORD *)(a2 + 80);
      if ( v14 )
      {
        v6 = *(_BYTE *)(v14 + 48);
        v13 = *(_BYTE *)(v14 + 49);
        BYTE2(v37) = v13;
      }
    }
    HIDWORD(v37) = -1073741275;
    LOBYTE(v37) = 1;
    v15 = *(_DWORD *)(a2 + 4);
    if ( byte_1C00A8757 )
    {
      if ( (v15 & 1) != 0 && ((v15 & 0x4000000) != 0 || (*(_DWORD *)(*(_QWORD *)(a3 + 176) + 16LL) & 0x400) == 0) )
      {
        v16 = 2;
      }
      else
      {
        v16 = 0;
      }
      QueryFileName = NtfsGetQueryFileName(a2, v16 | (v6 != 0 ? 4 : 0) | ((unsigned int)((v15 & 4) != 0) + 8));
      NextIndexEntry2 = FindNextIndexEntry2((_LIST_ENTRY *)a1, a3, QueryFileName, v12, v18, &v37);
      restarted = NextIndexEntry2;
      HIDWORD(v37) = NextIndexEntry2;
      if ( NextIndexEntry2 == -1073741536 )
      {
        goto LABEL_47;
      }
      if ( NextIndexEntry2 >= 0 )
      {
        goto LABEL_26;
      }
    }
    else
    {
      LOBYTE(a4) = (v15 & 1) != 0
                && ((v15 & 0x4000000) != 0 || (*(_DWORD *)(*(_QWORD *)(a3 + 176) + 16LL) & 0x400) == 0);
      v20 = v15 >> 2;
      LOBYTE(v20) = v20 & 1;
      v21 = NtfsGetQueryFileName(a2, v20, a3, a4);
      if ( FindNextIndexEntry((_LIST_ENTRY *)a1, a3, v21, v22, v23, v12, v6, &v37) )
      {
        HIDWORD(v37) = 0;
        goto LABEL_26;
      }
      restarted = -1073741275;
      HIDWORD(v37) = -1073741275;
    }
    if ( (_BYTE)v37 )
    {
      restarted = NtfsRestartIndexEnumeration(a1, a2, a3, *(_QWORD *)(a2 + 168) + 16LL, 0, v6, a5, 0LL, a6);
      HIDWORD(v37) = restarted;
      goto LABEL_47;
    }
LABEL_26:
    v24 = 0LL;
    Src = 0LL;
    if ( restarted >= 0 )
    {
      v24 = *(unsigned __int16 **)(*(_QWORD *)(v12 + 304) + 24LL);
      Src = v24;
    }
    if ( *(_QWORD *)(a2 + 80) )
    {
      ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a3 + 512) + 64LL) + 136LL), 1u);
      BYTE1(v37) = 1;
      v26 = *(_DWORD *)(a2 + 4);
      LOBYTE(v25) = (v26 & 1) != 0
                 && ((v26 & 0x4000000) != 0 || (*(_DWORD *)(*(_QWORD *)(a3 + 176) + 16LL) & 0x400) == 0);
      v27 = v26 >> 2;
      LOBYTE(v27) = v27 & 1;
      v28 = NtfsGetQueryFileName(a2, v13, v27, v25);
      v32 = TxfFilterDirectoryQuery(
              a1,
              *(_QWORD *)(a1 + 392),
              *(_QWORD *)(a3 + 512),
              a2,
              v28,
              v30,
              v31,
              NextFlag,
              (__int64 **)&Src,
              &v38,
              a6);
      ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a3 + 512) + 64LL) + 136LL));
      BYTE1(v37) = 0;
      restarted = -1073741275;
      if ( v32 )
      {
        restarted = 0;
      }
      HIDWORD(v37) = restarted;
      v24 = (unsigned __int16 *)Src;
    }
    v6 = 1;
    if ( !(_DWORD)v38 )
    {
      break;
    }
    restarted = 0;
  }
  if ( restarted >= 0 )
  {
    if ( *(_DWORD *)(a2 + 160) < (unsigned int)v24[4] )
    {
      v33 = *(void **)(a2 + 168);
      if ( v33 )
      {
        ExFreePoolWithTag(v33, 0);
        *(_QWORD *)(a2 + 168) = 0LL;
        *(_DWORD *)(a2 + 160) = 0;
        v24 = (unsigned __int16 *)Src;
      }
      *(_QWORD *)(a2 + 168) = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v24[4] + 16LL, 'IFtN');
      v24 = (unsigned __int16 *)Src;
      *(_DWORD *)(a2 + 160) = *((unsigned __int16 *)Src + 4) + 16;
    }
    v34 = *(unsigned __int16 **)(a2 + 168);
    if ( v24 != v34 )
    {
      memmove(v34, v24, v24[4]);
      *(_WORD *)(*(_QWORD *)(a2 + 168) + 4LL) = 0;
    }
    *a5 = *(_QWORD *)(a2 + 168);
  }
LABEL_47:
  if ( restarted < 0 )
  {
    v35 = *(_QWORD *)(a2 + 168);
    if ( v35 )
    {
      *(_WORD *)(v35 + 8) = 0;
    }
  }
  return (unsigned int)restarted;
}

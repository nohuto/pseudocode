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

__int64 __fastcall NtfsContinueIndexEnumeration(__int64 a1, __int64 a2, __int64 a3, char a4, _QWORD *a5, __int64 a6)
{
  int restarted; // esi
  __int64 v11; // rax
  __int64 v12; // r13
  __int64 v13; // rax
  __int64 QueryFileName; // rax
  char v15; // dl
  int NextIndexEntry2; // eax
  __int64 v17; // rax
  unsigned __int8 v18; // dl
  unsigned __int8 v19; // r9
  unsigned __int16 *v20; // rdx
  __int64 v21; // rax
  ULONG NextFlag; // edx
  char v23; // r8
  char v24; // r9
  bool v25; // di
  void *v26; // rcx
  unsigned __int16 *v27; // rcx
  __int64 v28; // rax
  __int64 v30; // [rsp+60h] [rbp-58h] BYREF
  __int64 v31; // [rsp+68h] [rbp-50h] BYREF
  void *Src; // [rsp+70h] [rbp-48h] BYREF

  restarted = 0;
  Src = 0LL;
  LODWORD(v31) = 0;
  HIDWORD(v30) = -1073741275;
  LOWORD(v30) = 0;
  v11 = *(_QWORD *)(a2 + 168);
  if ( !v11 || !*(_WORD *)(v11 + 8) )
  {
    return 3221226021LL;
  }
  v12 = *(_QWORD *)(a2 + 136);
  LODWORD(v31) = 0;
  while ( 1 )
  {
    BYTE2(v30) = 0;
    if ( a4 )
    {
      v13 = *(_QWORD *)(a2 + 80);
      if ( v13 )
      {
        a4 = *(_BYTE *)(v13 + 48);
        BYTE2(v30) = *(_BYTE *)(v13 + 49);
      }
    }
    HIDWORD(v30) = -1073741275;
    LOBYTE(v30) = 1;
    if ( byte_1C00A8757 )
    {
      QueryFileName = NtfsGetQueryFileName(a2);
      NextIndexEntry2 = FindNextIndexEntry2((_LIST_ENTRY *)a1, a3, QueryFileName, v12, v15, &v30);
      restarted = NextIndexEntry2;
      HIDWORD(v30) = NextIndexEntry2;
      if ( NextIndexEntry2 == -1073741536 )
      {
        goto LABEL_32;
      }
      if ( NextIndexEntry2 >= 0 )
      {
        goto LABEL_16;
      }
    }
    else
    {
      v17 = NtfsGetQueryFileName(a2);
      if ( FindNextIndexEntry((_LIST_ENTRY *)a1, a3, v17, v18, v19, v12, a4, &v30) )
      {
        HIDWORD(v30) = 0;
        goto LABEL_16;
      }
      restarted = -1073741275;
      HIDWORD(v30) = -1073741275;
    }
    if ( (_BYTE)v30 )
    {
      restarted = NtfsRestartIndexEnumeration(a1, a2, a3, *(_QWORD *)(a2 + 168) + 16LL, 0, a4, a5, 0LL, a6);
      HIDWORD(v30) = restarted;
      goto LABEL_32;
    }
LABEL_16:
    v20 = 0LL;
    Src = 0LL;
    if ( restarted >= 0 )
    {
      v20 = *(unsigned __int16 **)(*(_QWORD *)(v12 + 304) + 24LL);
      Src = v20;
    }
    if ( *(_QWORD *)(a2 + 80) )
    {
      ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a3 + 512) + 64LL) + 136LL), 1u);
      BYTE1(v30) = 1;
      v21 = NtfsGetQueryFileName(a2);
      v25 = TxfFilterDirectoryQuery(
              a1,
              *(_QWORD *)(a1 + 392),
              *(_QWORD *)(a3 + 512),
              a2,
              v21,
              v23,
              v24,
              NextFlag,
              (__int64 **)&Src,
              &v31,
              a6);
      ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a3 + 512) + 64LL) + 136LL));
      BYTE1(v30) = 0;
      restarted = -1073741275;
      if ( v25 )
      {
        restarted = 0;
      }
      HIDWORD(v30) = restarted;
      v20 = (unsigned __int16 *)Src;
    }
    a4 = 1;
    if ( !(_DWORD)v31 )
    {
      break;
    }
    restarted = 0;
  }
  if ( restarted >= 0 )
  {
    if ( *(_DWORD *)(a2 + 160) < (unsigned int)v20[4] )
    {
      v26 = *(void **)(a2 + 168);
      if ( v26 )
      {
        ExFreePoolWithTag(v26, 0);
        *(_QWORD *)(a2 + 168) = 0LL;
        *(_DWORD *)(a2 + 160) = 0;
        v20 = (unsigned __int16 *)Src;
      }
      *(_QWORD *)(a2 + 168) = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v20[4] + 16LL, 'IFtN');
      v20 = (unsigned __int16 *)Src;
      *(_DWORD *)(a2 + 160) = *((unsigned __int16 *)Src + 4) + 16;
    }
    v27 = *(unsigned __int16 **)(a2 + 168);
    if ( v20 != v27 )
    {
      memmove(v27, v20, v20[4]);
      *(_WORD *)(*(_QWORD *)(a2 + 168) + 4LL) = 0;
    }
    *a5 = *(_QWORD *)(a2 + 168);
  }
LABEL_32:
  if ( restarted < 0 )
  {
    v28 = *(_QWORD *)(a2 + 168);
    if ( v28 )
    {
      *(_WORD *)(v28 + 8) = 0;
    }
  }
  return (unsigned int)restarted;
}

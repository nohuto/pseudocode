/*
 * XREFs of NtfsContinueIndexEnumeration @ 0x1C00EE540
 * Callers:
 *     NtfsQueryDirectory @ 0x1C00EB940 (NtfsQueryDirectory.c)
 * Callees:
 *     NtfsGetQueryFileName @ 0x1C0009D80 (NtfsGetQueryFileName.c)
 *     memmove @ 0x1C00384C0 (memmove.c)
 *     FindNextIndexEntry2 @ 0x1C00C5740 (FindNextIndexEntry2.c)
 *     NtfsRestartIndexEnumeration @ 0x1C00E9F7C (NtfsRestartIndexEnumeration.c)
 *     FindNextIndexEntry @ 0x1C00EE960 (FindNextIndexEntry.c)
 *     TxfFilterDirectoryQuery @ 0x1C0274F60 (TxfFilterDirectoryQuery.c)
 */

__int64 __fastcall NtfsContinueIndexEnumeration(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        char a4,
        unsigned __int16 **a5,
        __int64 a6)
{
  int restarted; // edi
  __int64 v11; // rax
  __int64 v12; // r13
  __int64 v13; // rax
  __int64 QueryFileName; // rax
  bool v15; // dl
  int NextIndexEntry2; // eax
  char v17; // r9
  unsigned __int16 *v18; // rdx
  __int64 v19; // rax
  ULONG NextFlag; // edx
  char v21; // r8
  char v22; // r9
  char v23; // bl
  void *v24; // rcx
  unsigned __int16 *v25; // rcx
  __int64 v26; // rax
  __int16 v28; // [rsp+60h] [rbp-58h] BYREF
  char v29; // [rsp+62h] [rbp-56h]
  int v30; // [rsp+64h] [rbp-54h]
  __int64 v31; // [rsp+68h] [rbp-50h] BYREF
  void *Src; // [rsp+70h] [rbp-48h] BYREF

  restarted = 0;
  Src = 0LL;
  LODWORD(v31) = 0;
  v30 = -1073741275;
  v28 = 0;
  v11 = *(_QWORD *)(a2 + 168);
  if ( !v11 || !*(_WORD *)(v11 + 8) )
    return 3221226021LL;
  v12 = *(_QWORD *)(a2 + 136);
  LODWORD(v31) = 0;
  while ( 1 )
  {
    v29 = 0;
    if ( a4 )
    {
      v13 = *(_QWORD *)(a2 + 80);
      if ( v13 )
      {
        a4 = *(_BYTE *)(v13 + 48);
        v29 = *(_BYTE *)(v13 + 49);
      }
    }
    v30 = -1073741275;
    LOBYTE(v28) = 1;
    if ( byte_1C00A476F )
    {
      QueryFileName = NtfsGetQueryFileName(a2);
      NextIndexEntry2 = FindNextIndexEntry2(a1, a3, QueryFileName, v12, v15, (char *)&v28);
      restarted = NextIndexEntry2;
      v30 = NextIndexEntry2;
      if ( NextIndexEntry2 == -1073741536 )
        goto LABEL_32;
      if ( NextIndexEntry2 >= 0 )
        goto LABEL_16;
    }
    else
    {
      NtfsGetQueryFileName(a2);
      if ( (unsigned __int8)FindNextIndexEntry((int)a1, a3, v17, v12, a4, (__int64)&v28) )
      {
        v30 = 0;
        goto LABEL_16;
      }
      restarted = -1073741275;
      v30 = -1073741275;
    }
    if ( (_BYTE)v28 )
    {
      restarted = NtfsRestartIndexEnumeration(a1, a2, a3, *(_QWORD *)(a2 + 168) + 16LL, 0, a4, a5, 0LL, a6);
      v30 = restarted;
      goto LABEL_32;
    }
LABEL_16:
    v18 = 0LL;
    Src = 0LL;
    if ( restarted >= 0 )
    {
      v18 = *(unsigned __int16 **)(*(_QWORD *)(v12 + 304) + 24LL);
      Src = v18;
    }
    if ( *(_QWORD *)(a2 + 80) )
    {
      ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a3 + 512) + 64LL) + 136LL), 1u);
      HIBYTE(v28) = 1;
      v19 = NtfsGetQueryFileName(a2);
      v23 = TxfFilterDirectoryQuery(
              (int)a1,
              a1[48],
              *(_QWORD *)(a3 + 512),
              a2,
              v19,
              v21,
              v22,
              NextFlag,
              (__int64)&Src,
              (__int64)&v31,
              a6);
      ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a3 + 512) + 64LL) + 136LL));
      HIBYTE(v28) = 0;
      restarted = -1073741275;
      if ( v23 )
        restarted = 0;
      v30 = restarted;
      v18 = (unsigned __int16 *)Src;
    }
    a4 = 1;
    if ( !(_DWORD)v31 )
      break;
    restarted = 0;
  }
  if ( restarted >= 0 )
  {
    if ( *(_DWORD *)(a2 + 160) < (unsigned int)v18[4] )
    {
      v24 = *(void **)(a2 + 168);
      if ( v24 )
      {
        ExFreePoolWithTag(v24, 0);
        *(_QWORD *)(a2 + 168) = 0LL;
        *(_DWORD *)(a2 + 160) = 0;
        v18 = (unsigned __int16 *)Src;
      }
      *(_QWORD *)(a2 + 168) = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v18[4] + 16LL, 0x4946744Eu);
      v18 = (unsigned __int16 *)Src;
      *(_DWORD *)(a2 + 160) = *((unsigned __int16 *)Src + 4) + 16;
    }
    v25 = *(unsigned __int16 **)(a2 + 168);
    if ( v18 != v25 )
    {
      memmove(v25, v18, v18[4]);
      *(_WORD *)(*(_QWORD *)(a2 + 168) + 4LL) = 0;
      v25 = *(unsigned __int16 **)(a2 + 168);
    }
    *a5 = v25;
  }
LABEL_32:
  if ( restarted < 0 )
  {
    v26 = *(_QWORD *)(a2 + 168);
    if ( v26 )
      *(_WORD *)(v26 + 8) = 0;
  }
  return (unsigned int)restarted;
}

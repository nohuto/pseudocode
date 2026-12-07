/*
 * XREFs of NtfsRenameLinkInDir
 * Callers:
 *     NtfsSetRenameInfo
 * Callees:
 *     memset
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsCleanupAttributeContext
 *     NtfsCombineLcbs
 *     NtfsCreateLcb
 *     NtfsFullDeleteLcb
 *     NtfsLookupExternalAttribute
 *     NtfsLookupInFileRecord
 *     NtfsLookupLcbByFlags
 *     NtfsRaiseStatusInternal
 *     NtfsRenameLcb
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsWriteUsnForRenameAndCommit
 */

void __fastcall NtfsRenameLinkInDir(
        _LIST_ENTRY *a1,
        __int64 a2,
        __int64 a3,
        int a4,
        __int64 a5,
        const void **a6,
        char a7,
        int a8,
        const void **a9,
        char a10,
        __int64 *a11,
        __int64 *a12)
{
  __int64 v15; // r12
  _QWORD *v16; // r13
  UNICODE_STRING *v17; // r8
  char v18; // cl
  _QWORD *v19; // rax
  unsigned int v20; // esi
  char v21; // di
  __int64 v23; // rcx
  __int64 v24; // rdi
  char i; // cl
  __int64 v26; // r9
  char *v27; // rdi
  char v28; // al
  const void **v29; // r9
  _QWORD *Lcb; // rax
  char v31; // cl
  bool v32; // zf
  size_t v33; // [rsp+38h] [rbp-E0h]
  char v34; // [rsp+50h] [rbp-C8h]
  char v35; // [rsp+51h] [rbp-C7h]
  _QWORD *v36; // [rsp+58h] [rbp-C0h] BYREF
  _QWORD *v37; // [rsp+60h] [rbp-B8h] BYREF
  unsigned int v38; // [rsp+68h] [rbp-B0h]
  __int128 v39; // [rsp+70h] [rbp-A8h] BYREF
  char *v40; // [rsp+80h] [rbp-98h]
  unsigned int *v41[12]; // [rsp+90h] [rbp-88h] BYREF

  v39 = 0LL;
  v34 = a7;
  v15 = 0LL;
  v37 = 0LL;
  v16 = 0LL;
  v36 = 0LL;
  memset(v41, 0, 0x58uLL);
  v17 = 0LL;
  v35 = 0;
  v18 = *(_BYTE *)(*(_QWORD *)(a5 + 192) + 65LL) & 3;
  if ( (unsigned __int8)(v18 - 1) <= 1u )
  {
    v19 = NtfsLookupLcbByFlags(a3, (v18 == 1) + 1);
    v16 = v19;
    v36 = v19;
    if ( v19 && (*(_BYTE *)(v19[24] + 65LL) & 3) == 2 && a7 == 1 )
    {
      v35 = 1;
      for ( i = NtfsLookupInFileRecord(
                  a1,
                  a3,
                  (int *)(a3 + 8),
                  48LL,
                  v17,
                  v17,
                  (BOOLEAN)v17,
                  v17,
                  (unsigned int)v17,
                  (unsigned __int64)v41); ; i = v28 )
      {
        v17 = 0LL;
        if ( !i )
        {
          NtfsAttachCorruption_BadOrOrphanFRS((__int64)a1, 2, 0x83000F4B17LL, v26, (_DWORD *)(a3 + 8), a3, 0);
          NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, (_LIST_ENTRY *)0x83000F4B17LL);
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0xF4B17u);
          }
          NtfsRaiseStatusInternal((__int64)a1, 0xC0000102, (__int64 *)(a3 + 8), a3, 1002263LL);
        }
        v27 = (char *)v41[0] + *((unsigned __int16 *)v41[0] + 10);
        v40 = v27;
        if ( (v27[65] & 3) == 2 )
        {
          break;
        }
        if ( v41[5] )
        {
          LODWORD(v33) = 0;
          v28 = NtfsLookupExternalAttribute(a1, a3, 0x30u, 0LL, 0LL, 0, 0LL, v33, v41);
        }
        else
        {
          v28 = NtfsLookupInFileRecord(a1, a3, 0LL, 48LL, 0LL, 0LL, 0, 0LL, 0, (unsigned __int64)v41);
        }
      }
      *((_QWORD *)&v39 + 1) = v27 + 66;
      LOWORD(v39) = 2 * (unsigned __int8)v27[64];
      WORD1(v39) = v39;
      v34 = 2;
    }
    else
    {
      v39 = *(_OWORD *)a6;
    }
  }
  if ( (a8 & 0x80000) == 0 && ((a8 & 0x8000) != 0 || (a8 & 0x10000) != 0) )
  {
    v29 = a6;
    if ( (a8 & 0x400) == 0 )
    {
      v29 = a9;
    }
    Lcb = NtfsCreateLcb(a1, a2, a3, v29, a10, (__int64)v17);
    v37 = Lcb;
    v15 = (__int64)Lcb;
    LODWORD(v17) = 0;
    if ( (a8 & 0x8000) != 0 )
    {
      v31 = *(_BYTE *)(Lcb[24] + 65LL) & 3;
      if ( (unsigned __int8)(v31 - 1) <= 1u )
      {
        v16 = NtfsLookupLcbByFlags(a3, (v31 == 1) + 1);
        v36 = v16;
        v39 = *(_OWORD *)a6;
      }
    }
  }
  v20 = (unsigned int)v17;
  v38 = (unsigned int)v17;
  v21 = 1;
  do
  {
    NtfsRenameLcb(a1, a5, a6, a7, v21);
    if ( v16 )
    {
      NtfsRenameLcb(a1, (__int64)v16, (const void **)&v39, v34, v21);
      if ( !v21 && v34 == a7 )
      {
        NtfsCombineLcbs((__int64)a1, a5, (__int64)v16, 0);
        NtfsFullDeleteLcb(0LL, v16[3], (__int64 *)&v36);
        v16 = v36;
      }
    }
    if ( v15 )
    {
      if ( (a8 & 0x10000) == 0 )
      {
        NtfsRenameLcb(a1, v15, a6, a7, v21);
      }
      v32 = v21 == 0;
      v24 = a5;
      if ( v32 )
      {
        NtfsCombineLcbs((__int64)a1, a5, v15, 1);
        NtfsFullDeleteLcb(0LL, *(_QWORD *)(v15 + 24), (__int64 *)&v37);
        v15 = (__int64)v37;
      }
    }
    else
    {
      v24 = a5;
    }
    if ( !v20 )
    {
      if ( !a11 )
      {
        a11 = *(__int64 **)(v24 + 192);
      }
      NtfsWriteUsnForRenameAndCommit((__int64)a1, a3, a4, a11, a12);
    }
    v38 = ++v20;
    v21 = 0;
  }
  while ( v20 < 2 );
  if ( v35 )
  {
    NtfsCleanupAttributeContext(v23, v41);
  }
}

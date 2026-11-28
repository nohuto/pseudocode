/*
 * XREFs of NtfsMoveLinkToNewDir @ 0x1C00E4880
 * Callers:
 *     NtfsSetRenameInfo @ 0x1C00E93FC (NtfsSetRenameInfo.c)
 *     NtfsRenameToPrivateDir @ 0x1C00ED848 (NtfsRenameToPrivateDir.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0037E40 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C005AB60 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupExternalAttribute @ 0x1C00D19E0 (NtfsLookupExternalAttribute.c)
 *     NtfsAddScbToFspClose @ 0x1C00E2B80 (NtfsAddScbToFspClose.c)
 *     NtfsMoveLcb @ 0x1C00E4E80 (NtfsMoveLcb.c)
 *     NtfsLookupLcbByFlags @ 0x1C00E6114 (NtfsLookupLcbByFlags.c)
 *     NtfsRenameLcb @ 0x1C00E82B8 (NtfsRenameLcb.c)
 *     NtfsWriteUsnForRenameAndCommit @ 0x1C00E869C (NtfsWriteUsnForRenameAndCommit.c)
 *     NtfsLookupInFileRecord @ 0x1C00FE650 (NtfsLookupInFileRecord.c)
 *     NtfsCreateLcb @ 0x1C0103890 (NtfsCreateLcb.c)
 *     NtfsCleanupAttributeContext @ 0x1C0118EA4 (NtfsCleanupAttributeContext.c)
 *     NtfsFullDeleteLcb @ 0x1C01333A0 (NtfsFullDeleteLcb.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C020FB20 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsCombineLcbs @ 0x1C026EFC4 (NtfsCombineLcbs.c)
 */

char __fastcall NtfsMoveLinkToNewDir(
        __int64 a1,
        __m128i *a2,
        __int64 a3,
        char a4,
        __int64 a5,
        __int64 a6,
        int a7,
        __int64 a8,
        int a9,
        __int64 a10,
        char a11,
        __int64 a12,
        __int64 a13)
{
  _WORD *v14; // r14
  __int64 v17; // r13
  __int64 v18; // r15
  __int64 v19; // rdx
  __int16 v20; // ax
  char v21; // cl
  char v22; // r8
  unsigned int v23; // r14d
  char v24; // si
  __int64 v26; // rcx
  __int64 v27; // r9
  char result; // al
  __int64 v29; // rsi
  _QWORD *v30; // rdx
  __int64 v31; // rax
  char i; // cl
  int v33; // r9d
  __int64 v34; // rsi
  char v35; // al
  int v36; // r9d
  __int64 Lcb; // rax
  __int64 v38; // rdx
  char v39; // cl
  size_t v40; // [rsp+38h] [rbp-F0h]
  char v41; // [rsp+50h] [rbp-D8h]
  char v42; // [rsp+51h] [rbp-D7h]
  char v43; // [rsp+52h] [rbp-D6h]
  __int64 v44; // [rsp+58h] [rbp-D0h] BYREF
  __int64 v45; // [rsp+60h] [rbp-C8h] BYREF
  unsigned int v46; // [rsp+68h] [rbp-C0h]
  __int128 v47; // [rsp+70h] [rbp-B8h] BYREF
  __m128i v48; // [rsp+80h] [rbp-A8h] BYREF
  __int64 v49; // [rsp+90h] [rbp-98h]
  _QWORD v50[12]; // [rsp+A0h] [rbp-88h] BYREF

  v14 = (_WORD *)a3;
  v17 = 0LL;
  v45 = 0LL;
  v18 = 0LL;
  v44 = 0LL;
  v42 = 0;
  v47 = 0LL;
  v41 = a4;
  memset(v50, 0, 0x58uLL);
  v43 = 0;
  v48 = *a2;
  v20 = _mm_cvtsi128_si32(v48) - *v14;
  v48.m128i_i16[0] = v20;
  if ( (unsigned __int16)v20 > 2u )
    v48.m128i_i16[0] = v20 - 2;
  v21 = *(_BYTE *)(*(_QWORD *)(a8 + 192) + 65LL) & 3;
  if ( (unsigned __int8)(v21 - 1) <= 1u )
  {
    LOBYTE(v19) = (v21 == 1) + 1;
    v18 = NtfsLookupLcbByFlags(a6, v19);
    v44 = v18;
    v42 = 1;
    if ( v18 && (*(_BYTE *)(*(_QWORD *)(v18 + 192) + 65LL) & 3) == v22 && a4 == 1 )
    {
      v43 = 1;
      for ( i = NtfsLookupInFileRecord(a1, a6, 0LL, 0LL, 0, 0LL, 0, (unsigned int)v50); ; i = v35 )
      {
        if ( !i )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 1001855, v33, a6 + 8, a6, 0);
          NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x81000F497FLL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0xF497Fu);
          NtfsRaiseStatusInternal(a1, -1073741566, a6 + 8, a6, 1001855LL);
        }
        v34 = v50[0] + *(unsigned __int16 *)(v50[0] + 20LL);
        v49 = v34;
        if ( (*(_BYTE *)(v34 + 65) & 3) == 2 )
          break;
        if ( v50[5] )
        {
          LODWORD(v40) = 0;
          v35 = NtfsLookupExternalAttribute(a1, a6, 0x30u, 0LL, 0LL, 0, 0LL, v40, (__int64)v50);
        }
        else
        {
          v35 = NtfsLookupInFileRecord(a1, a6, 0LL, 0LL, 0, 0LL, 0, (unsigned int)v50);
        }
      }
      *((_QWORD *)&v47 + 1) = v34 + 66;
      LOWORD(v47) = 2 * *(unsigned __int8 *)(v34 + 64);
      WORD1(v47) = v47;
      v41 = 2;
      LODWORD(v14) = a3;
    }
    else
    {
      v47 = *(_OWORD *)v14;
    }
  }
  if ( (a9 & 0x8000) != 0 || (a9 & 0x10000) != 0 )
  {
    v36 = (int)v14;
    if ( (a9 & 0x400) == 0 )
      v36 = a10;
    Lcb = NtfsCreateLcb(a1, a5, a6, v36, a11, 0LL);
    v45 = Lcb;
    v17 = Lcb;
    if ( (a9 & 0x8000) != 0 )
    {
      v39 = *(_BYTE *)(*(_QWORD *)(Lcb + 192) + 65LL) & 3;
      if ( (unsigned __int8)(v39 - 1) <= 1u )
      {
        LOBYTE(v38) = (v39 == 1) + 1;
        v18 = NtfsLookupLcbByFlags(a6, v38);
        v44 = v18;
      }
    }
  }
  v23 = 0;
  v46 = 0;
  v24 = 1;
  do
  {
    LOBYTE(v40) = v24;
    NtfsMoveLcb(a1, a8, a5, a6, (__int64)&v48, a3, a4, v40);
    if ( !v18 || !v42 )
      goto LABEL_10;
    LOBYTE(v40) = v24;
    NtfsMoveLcb(a1, v18, a5, a6, (__int64)&v48, (__int64)&v47, v41, v40);
    result = a4;
    if ( v41 == a4 && !v24 )
    {
      NtfsCombineLcbs(a1, a8, v18, 0LL);
      NtfsFullDeleteLcb(0LL, *(_QWORD *)(v18 + 24), &v44);
      v18 = v44;
LABEL_10:
      result = a4;
    }
    if ( !v17 )
      goto LABEL_12;
    if ( (a9 & 0x10000) == 0 )
    {
      LOBYTE(v27) = result;
      result = NtfsRenameLcb(a1, v17, a3, v27, v24);
      if ( v18 )
      {
        if ( !v42 )
        {
          LOBYTE(v27) = a4;
          result = NtfsRenameLcb(a1, v18, a3, v27, v24);
          if ( v24 )
            goto LABEL_12;
          NtfsCombineLcbs(a1, a8, v18, 0LL);
          result = NtfsFullDeleteLcb(0LL, *(_QWORD *)(v18 + 24), &v44);
          v18 = v44;
        }
      }
    }
    if ( v24 )
    {
LABEL_12:
      v29 = a8;
      goto LABEL_13;
    }
    LOBYTE(v27) = 1;
    v29 = a8;
    NtfsCombineLcbs(a1, a8, v17, v27);
    result = NtfsFullDeleteLcb(0LL, *(_QWORD *)(v17 + 24), &v45);
    v17 = v45;
LABEL_13:
    if ( !v23 )
    {
      if ( *(_DWORD *)(a6 + 260) )
      {
        v30 = *(_QWORD **)(v29 + 24);
        v31 = v30[22];
        if ( !*(_DWORD *)(v31 + 20) && !*(_DWORD *)(v31 + 260) && !NtfsAddScbToFspClose(a1, v30, 1, 1, 0LL) )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0xF4A52u);
          NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 1002066LL);
        }
      }
      if ( !a12 )
        a12 = *(_QWORD *)(v29 + 192);
      result = NtfsWriteUsnForRenameAndCommit(a1, a6, a7, a12, a13);
    }
    v46 = ++v23;
    v24 = 0;
  }
  while ( v23 < 2 );
  if ( v43 )
    return NtfsCleanupAttributeContext(v26, v50);
  return result;
}

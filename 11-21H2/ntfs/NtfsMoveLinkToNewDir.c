/*
 * XREFs of NtfsMoveLinkToNewDir @ 0x1C00FD354
 * Callers:
 *     NtfsSetRenameInfo @ 0x1C01019D0 (NtfsSetRenameInfo.c)
 *     NtfsRenameToPrivateDir @ 0x1C0105E90 (NtfsRenameToPrivateDir.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0058A00 (NtfsAttachRepairInfoPriv.c)
 *     NtfsCreateLcb @ 0x1C00D50C0 (NtfsCreateLcb.c)
 *     NtfsLookupInFileRecord @ 0x1C00F11F0 (NtfsLookupInFileRecord.c)
 *     NtfsAddScbToFspClose @ 0x1C00FD0A4 (NtfsAddScbToFspClose.c)
 *     NtfsMoveLcb @ 0x1C00FD954 (NtfsMoveLcb.c)
 *     NtfsLookupLcbByFlags @ 0x1C0100228 (NtfsLookupLcbByFlags.c)
 *     NtfsRenameLcb @ 0x1C0100710 (NtfsRenameLcb.c)
 *     NtfsWriteUsnForRenameAndCommit @ 0x1C0100D28 (NtfsWriteUsnForRenameAndCommit.c)
 *     NtfsLookupExternalAttribute @ 0x1C0107184 (NtfsLookupExternalAttribute.c)
 *     NtfsFullDeleteLcb @ 0x1C01273B0 (NtfsFullDeleteLcb.c)
 *     NtfsCleanupAttributeContext @ 0x1C014AAC4 (NtfsCleanupAttributeContext.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C02063C4 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsCombineLcbs @ 0x1C02658FC (NtfsCombineLcbs.c)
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
        const void **a10,
        char a11,
        __int64 a12,
        __int64 a13)
{
  const void **v14; // r15
  _QWORD *v17; // r13
  __int64 v18; // r14
  __int64 v19; // rdx
  __int16 v20; // ax
  char v21; // cl
  char v22; // r8
  unsigned int v23; // r15d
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
  const void **v36; // r9
  _QWORD *Lcb; // rax
  __int64 v38; // rdx
  char v39; // cl
  size_t Size; // [rsp+38h] [rbp-F0h]
  size_t v41; // [rsp+40h] [rbp-E8h]
  size_t v42; // [rsp+40h] [rbp-E8h]
  char v43; // [rsp+50h] [rbp-D8h]
  char v44; // [rsp+51h] [rbp-D7h]
  char v45; // [rsp+52h] [rbp-D6h]
  __int64 v46; // [rsp+58h] [rbp-D0h] BYREF
  _QWORD *v47; // [rsp+60h] [rbp-C8h] BYREF
  unsigned int v48; // [rsp+68h] [rbp-C0h]
  __int128 v49; // [rsp+70h] [rbp-B8h] BYREF
  __m128i v50; // [rsp+80h] [rbp-A8h] BYREF
  __int64 v51; // [rsp+90h] [rbp-98h]
  __int64 v52[12]; // [rsp+A0h] [rbp-88h] BYREF

  v14 = (const void **)a3;
  v17 = 0LL;
  v47 = 0LL;
  v18 = 0LL;
  v46 = 0LL;
  v44 = 0;
  v49 = 0LL;
  v43 = a4;
  memset(v52, 0, 0x58uLL);
  v45 = 0;
  v50 = *a2;
  v20 = _mm_cvtsi128_si32(v50) - *(_WORD *)v14;
  v50.m128i_i16[0] = v20;
  if ( (unsigned __int16)v20 > 2u )
    v50.m128i_i16[0] = v20 - 2;
  v21 = *(_BYTE *)(*(_QWORD *)(a8 + 192) + 65LL) & 3;
  if ( (unsigned __int8)(v21 - 1) <= 1u )
  {
    LOBYTE(v19) = (v21 == 1) + 1;
    v18 = NtfsLookupLcbByFlags(a6, v19);
    v46 = v18;
    v44 = 1;
    if ( v18 && (*(_BYTE *)(*(_QWORD *)(v18 + 192) + 65LL) & 3) == v22 && a4 == 1 )
    {
      v45 = 1;
      LODWORD(v41) = 0;
      for ( i = NtfsLookupInFileRecord(a1, a6, (_DWORD *)(a6 + 8), 48, 0LL, 0LL, 0, 0LL, v41, (__int64)v52); ; i = v35 )
      {
        if ( !i )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 1001868, v33, a6 + 8, a6, 0);
          NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x81000F498CLL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0xF498Cu);
          NtfsRaiseStatusInternal(a1, -1073741566, a6 + 8, a6, 1001868LL);
        }
        v34 = v52[0] + *(unsigned __int16 *)(v52[0] + 20);
        v51 = v34;
        if ( (*(_BYTE *)(v34 + 65) & 3) == 2 )
          break;
        if ( v52[5] )
        {
          LODWORD(Size) = 0;
          v35 = NtfsLookupExternalAttribute(a1, a6, 0LL, 0, 0LL, Size, (__int64)v52);
        }
        else
        {
          LODWORD(v42) = 0;
          v35 = NtfsLookupInFileRecord(a1, a6, 0LL, 48, 0LL, 0LL, 0, 0LL, v42, (__int64)v52);
        }
      }
      *((_QWORD *)&v49 + 1) = v34 + 66;
      LOWORD(v49) = 2 * *(unsigned __int8 *)(v34 + 64);
      WORD1(v49) = v49;
      v43 = 2;
      v14 = (const void **)a3;
    }
    else
    {
      v49 = *(_OWORD *)v14;
    }
  }
  if ( (a9 & 0x8000) != 0 || (a9 & 0x10000) != 0 )
  {
    v36 = v14;
    if ( (a9 & 0x400) == 0 )
      v36 = a10;
    Lcb = NtfsCreateLcb(a1, a5, a6, v36, a11, 0LL);
    v47 = Lcb;
    v17 = Lcb;
    if ( (a9 & 0x8000) != 0 )
    {
      v39 = *(_BYTE *)(Lcb[24] + 65LL) & 3;
      if ( (unsigned __int8)(v39 - 1) <= 1u )
      {
        LOBYTE(v38) = (v39 == 1) + 1;
        v18 = NtfsLookupLcbByFlags(a6, v38);
        v46 = v18;
      }
    }
  }
  v23 = 0;
  v48 = 0;
  v24 = 1;
  do
  {
    LOBYTE(Size) = v24;
    NtfsMoveLcb(a1, a8, a5, a6, (__int64)&v50, a3, a4, Size);
    if ( !v18 || !v44 )
      goto LABEL_10;
    LOBYTE(Size) = v24;
    NtfsMoveLcb(a1, v18, a5, a6, (__int64)&v50, (__int64)&v49, v43, Size);
    result = a4;
    if ( v43 == a4 && !v24 )
    {
      NtfsCombineLcbs(a1, a8, v18, 0LL);
      NtfsFullDeleteLcb(0LL, *(_QWORD *)(v18 + 24), &v46);
      v18 = v46;
LABEL_10:
      result = a4;
    }
    if ( !v17 )
      goto LABEL_12;
    if ( (a9 & 0x10000) == 0 )
    {
      LOBYTE(v27) = result;
      result = NtfsRenameLcb(a1, (_DWORD)v17, a3, v27, v24);
      if ( v18 )
      {
        if ( !v44 )
        {
          LOBYTE(v27) = a4;
          result = NtfsRenameLcb(a1, v18, a3, v27, v24);
          if ( v24 )
            goto LABEL_12;
          NtfsCombineLcbs(a1, a8, v18, 0LL);
          result = NtfsFullDeleteLcb(0LL, *(_QWORD *)(v18 + 24), &v46);
          v18 = v46;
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
    result = NtfsFullDeleteLcb(0LL, v17[3], &v47);
    v17 = v47;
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
            NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0xF4A5Fu);
          NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 1002079LL);
        }
      }
      if ( !a12 )
        a12 = *(_QWORD *)(v29 + 192);
      result = NtfsWriteUsnForRenameAndCommit(a1, a6, a13);
    }
    v48 = ++v23;
    v24 = 0;
  }
  while ( v23 < 2 );
  if ( v45 )
    return NtfsCleanupAttributeContext(v26, v52);
  return result;
}

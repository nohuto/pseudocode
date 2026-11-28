/*
 * XREFs of NtfsRenameLinkInDir @ 0x1C0100260
 * Callers:
 *     NtfsSetRenameInfo @ 0x1C01019D0 (NtfsSetRenameInfo.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0058A00 (NtfsAttachRepairInfoPriv.c)
 *     NtfsCreateLcb @ 0x1C00D50C0 (NtfsCreateLcb.c)
 *     NtfsLookupInFileRecord @ 0x1C00F11F0 (NtfsLookupInFileRecord.c)
 *     NtfsLookupLcbByFlags @ 0x1C0100228 (NtfsLookupLcbByFlags.c)
 *     NtfsRenameLcb @ 0x1C0100710 (NtfsRenameLcb.c)
 *     NtfsWriteUsnForRenameAndCommit @ 0x1C0100D28 (NtfsWriteUsnForRenameAndCommit.c)
 *     NtfsLookupExternalAttribute @ 0x1C0107184 (NtfsLookupExternalAttribute.c)
 *     NtfsFullDeleteLcb @ 0x1C01273B0 (NtfsFullDeleteLcb.c)
 *     NtfsCleanupAttributeContext @ 0x1C014AAC4 (NtfsCleanupAttributeContext.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C02063C4 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsCombineLcbs @ 0x1C02658FC (NtfsCombineLcbs.c)
 */

char __fastcall NtfsRenameLinkInDir(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        const void **a6,
        char a7,
        int a8,
        const void **a9,
        char a10,
        __int64 a11,
        __int64 a12)
{
  _QWORD *v15; // r12
  _QWORD *v16; // r13
  __int64 v17; // r9
  UNICODE_STRING *v18; // r8
  char v19; // cl
  _QWORD *v20; // rax
  unsigned int v21; // esi
  char v22; // di
  char result; // al
  __int64 v25; // rcx
  __int64 v26; // rdi
  char i; // cl
  __int64 v28; // rdi
  char v29; // al
  const void **v30; // r9
  _QWORD *Lcb; // rax
  char v32; // cl
  bool v33; // zf
  size_t Size; // [rsp+38h] [rbp-E0h]
  size_t v35; // [rsp+40h] [rbp-D8h]
  size_t v36; // [rsp+40h] [rbp-D8h]
  char v37; // [rsp+50h] [rbp-C8h]
  char v38; // [rsp+51h] [rbp-C7h]
  _QWORD *v39; // [rsp+58h] [rbp-C0h] BYREF
  _QWORD *v40; // [rsp+60h] [rbp-B8h] BYREF
  unsigned int v41; // [rsp+68h] [rbp-B0h]
  __int128 v42; // [rsp+70h] [rbp-A8h] BYREF
  __int64 v43; // [rsp+80h] [rbp-98h]
  __int64 v44[12]; // [rsp+90h] [rbp-88h] BYREF

  v42 = 0LL;
  v37 = a7;
  v15 = 0LL;
  v40 = 0LL;
  v16 = 0LL;
  v39 = 0LL;
  memset(v44, 0, 0x58uLL);
  v18 = 0LL;
  v38 = 0;
  v19 = *(_BYTE *)(*(_QWORD *)(a5 + 192) + 65LL) & 3;
  if ( (unsigned __int8)(v19 - 1) <= 1u )
  {
    v20 = NtfsLookupLcbByFlags(a3, (v19 == 1) + 1);
    v16 = v20;
    v39 = v20;
    if ( v20 && (*(_BYTE *)(v20[24] + 65LL) & 3) == 2 && a7 == 1 )
    {
      v38 = 1;
      LODWORD(v35) = (_DWORD)v18;
      for ( i = NtfsLookupInFileRecord(
                  a1,
                  a3,
                  (_DWORD *)(a3 + 8),
                  48,
                  v18,
                  (__int64)v18,
                  (char)v18,
                  v18,
                  v35,
                  (__int64)v44); ; i = v29 )
      {
        v18 = 0LL;
        if ( !i )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 1002276, v17, a3 + 8, a3, 0);
          NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x83000F4B24LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0xF4B24u);
          NtfsRaiseStatusInternal(a1, -1073741566, a3 + 8, a3, 1002276LL);
        }
        v28 = v44[0] + *(unsigned __int16 *)(v44[0] + 20);
        v43 = v28;
        if ( (*(_BYTE *)(v28 + 65) & 3) == 2 )
          break;
        if ( v44[5] )
        {
          LODWORD(Size) = 0;
          v29 = NtfsLookupExternalAttribute(a1, a3, 0LL, 0, 0LL, Size, (__int64)v44);
        }
        else
        {
          LODWORD(v36) = 0;
          v29 = NtfsLookupInFileRecord(a1, a3, 0LL, 48, 0LL, 0LL, 0, 0LL, v36, (__int64)v44);
        }
      }
      *((_QWORD *)&v42 + 1) = v28 + 66;
      LOWORD(v42) = 2 * *(unsigned __int8 *)(v28 + 64);
      WORD1(v42) = v42;
      v37 = 2;
    }
    else
    {
      v42 = *(_OWORD *)a6;
    }
  }
  if ( (a8 & 0x80000) == 0 && ((a8 & 0x8000) != 0 || (a8 & 0x10000) != 0) )
  {
    v30 = a6;
    if ( (a8 & 0x400) == 0 )
      v30 = a9;
    Lcb = NtfsCreateLcb(a1, a2, a3, v30, a10, (__int64)v18);
    v40 = Lcb;
    v15 = Lcb;
    LODWORD(v18) = 0;
    if ( (a8 & 0x8000) != 0 )
    {
      v32 = *(_BYTE *)(Lcb[24] + 65LL) & 3;
      if ( (unsigned __int8)(v32 - 1) <= 1u )
      {
        v16 = NtfsLookupLcbByFlags(a3, (v32 == 1) + 1);
        v39 = v16;
        v42 = *(_OWORD *)a6;
      }
    }
  }
  v21 = (unsigned int)v18;
  v41 = (unsigned int)v18;
  v22 = 1;
  do
  {
    LOBYTE(v17) = a7;
    result = NtfsRenameLcb(a1, a5, (_DWORD)a6, v17, v22);
    if ( v16 )
    {
      LOBYTE(v17) = v37;
      result = NtfsRenameLcb(a1, (_DWORD)v16, (unsigned int)&v42, v17, v22);
      if ( !v22 )
      {
        result = v37;
        if ( v37 == a7 )
        {
          NtfsCombineLcbs(a1, a5, v16, 0LL);
          result = NtfsFullDeleteLcb(0LL, v16[3], &v39);
          v16 = v39;
        }
      }
    }
    if ( v15 )
    {
      if ( (a8 & 0x10000) == 0 )
      {
        LOBYTE(v17) = a7;
        result = NtfsRenameLcb(a1, (_DWORD)v15, (_DWORD)a6, v17, v22);
      }
      v33 = v22 == 0;
      v26 = a5;
      if ( v33 )
      {
        LOBYTE(v17) = 1;
        NtfsCombineLcbs(a1, a5, v15, v17);
        result = NtfsFullDeleteLcb(0LL, v15[3], &v40);
        v15 = v40;
      }
    }
    else
    {
      v26 = a5;
    }
    if ( !v21 )
    {
      if ( !a11 )
        a11 = *(_QWORD *)(v26 + 192);
      result = NtfsWriteUsnForRenameAndCommit(a1, a3, a12);
    }
    v41 = ++v21;
    v22 = 0;
  }
  while ( v21 < 2 );
  if ( v38 )
    return NtfsCleanupAttributeContext(v25, v44);
  return result;
}

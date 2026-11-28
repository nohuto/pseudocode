/*
 * XREFs of NtfsSetZeroOnDeallocate @ 0x1C023B124
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00E8A18 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C000B580 (NtfsAcquireFcbWithPaging.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BAD0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsDecodeFileObject @ 0x1C001BD10 (NtfsDecodeFileObject.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     McTemplateU0ppwwddpiddw_EtwWriteTransfer @ 0x1C00521B0 (McTemplateU0ppwwddpiddw_EtwWriteTransfer.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0058A00 (NtfsAttachRepairInfoPriv.c)
 *     NtfsPinMappedData @ 0x1C00E73B8 (NtfsPinMappedData.c)
 *     NtfsLookupInFileRecord @ 0x1C00F11F0 (NtfsLookupInFileRecord.c)
 *     NtfsWriteLog @ 0x1C0120950 (NtfsWriteLog.c)
 *     NtfsConvertToNonresident @ 0x1C0134948 (NtfsConvertToNonresident.c)
 *     NtfsCleanupAttributeContext @ 0x1C014AAC4 (NtfsCleanupAttributeContext.c)
 *     NtfsRestartZeroEndOfFileRecord @ 0x1C01FAC98 (NtfsRestartZeroEndOfFileRecord.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C02063C4 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

__int64 __fastcall NtfsSetZeroOnDeallocate(__int64 a1, __int64 a2)
{
  __int64 v4; // rdi
  __int64 v5; // r9
  __int64 v6; // rbx
  __int64 v7; // rsi
  unsigned int v8; // ebx
  unsigned int v9; // r8d
  __int64 v10; // r9
  int v11; // eax
  __int64 v12; // r9
  __int64 v13; // rdx
  __int64 v14; // rdi
  __int64 v15; // rdi
  __int64 v16; // rcx
  LARGE_INTEGER v17; // rax
  unsigned __int16 *v19; // r12
  unsigned __int16 v20; // dx
  size_t v21; // [rsp+40h] [rbp-F8h]
  __int64 v22; // [rsp+80h] [rbp-B8h] BYREF
  __int64 v23; // [rsp+88h] [rbp-B0h] BYREF
  __int64 v24; // [rsp+90h] [rbp-A8h] BYREF
  int v25[38]; // [rsp+A0h] [rbp-98h] BYREF
  __int64 v26; // [rsp+148h] [rbp+10h] BYREF
  int v27; // [rsp+150h] [rbp+18h]
  PVOID Bcb; // [rsp+158h] [rbp+20h] BYREF

  v22 = 0LL;
  v23 = 0LL;
  v24 = 0LL;
  v26 = 0LL;
  Bcb = 0LL;
  memset(v25, 0, 0x58uLL);
  v4 = *(_QWORD *)(a2 + 184);
  v27 = NtfsDecodeFileObject(a1, *(_QWORD *)(v4 + 48), (__int64)&v22, &v24, (__int64)&v23, (__int64)&v26, 1);
  if ( v27 != 2
    || !*(_BYTE *)(*(_QWORD *)(v4 + 48) + 75LL)
    || (v6 = v23, *(_DWORD *)(v23 + 248) != 128)
    || (*(_DWORD *)(*(_QWORD *)(v23 + 176) + 4LL) & 0x100) != 0 )
  {
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x20) != 0 )
    {
      v19 = (unsigned __int16 *)(v26 + 16);
      if ( !v26 )
        v19 = 0LL;
      LODWORD(v26) = *(_BYTE *)(*(_QWORD *)(v4 + 48) + 75LL) != 0;
      v20 = *(_WORD *)(*(_QWORD *)(v22 + 248) + 6LL);
      if ( v20 > 0x40u || (v20 & 1) != 0 )
        v20 = 0;
      McTemplateU0ppwwddpiddw_EtwWriteTransfer(*v19 >> 1, v20 >> 1, KeGetCurrentThread());
    }
    v8 = -1073741790;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 0x1267CCu);
    LOBYTE(v5) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, v5, 0);
    if ( !NtfsStatusDebugFlags )
      return v8;
    v9 = 1206221;
    goto LABEL_64;
  }
  v7 = v22;
  if ( (*(_DWORD *)(v22 + 24) & 0x40000) != 0 )
  {
    v8 = -1073740646;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000049A, 0x1267DEu);
    LOBYTE(v5) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073740646, v5, 0);
    if ( !NtfsStatusDebugFlags )
      return v8;
    v9 = 1206239;
LABEL_64:
    NtfsStatusTraceAndDebugInternal(0LL, v8, v9);
    return v8;
  }
  if ( v26 && (*(_DWORD *)(v26 + 4) & 0x2000) != 0 )
  {
    v8 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x1267EBu);
    LOBYTE(v5) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v5, 0);
    if ( !NtfsStatusDebugFlags )
      return v8;
    v9 = 1206252;
    goto LABEL_64;
  }
  *(_DWORD *)(a1 + 4) |= 0x10000u;
  NtfsAcquireFcbWithPaging(a1, v24, v6, 0);
  v11 = *(_DWORD *)(v6 + 496);
  if ( (v11 & 0x10000) != 0 )
  {
    v8 = -1073741202;
LABEL_20:
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, v8, 0x1267FDu);
    LOBYTE(v10) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, v8, v10, (v8 & 0x80000000) == 0);
    if ( !NtfsStatusDebugFlags )
      return v8;
    v9 = 1206270;
    goto LABEL_64;
  }
  if ( (v11 & 0x1000000) != 0 )
  {
    v8 = -1073741816;
    goto LABEL_20;
  }
  if ( (v11 & 0x4000000) != 0 )
  {
    v8 = -1073741431;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000189, 0x126803u);
    LOBYTE(v10) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741431, v10, 0);
    if ( !NtfsStatusDebugFlags )
      return v8;
    v9 = 1206276;
    goto LABEL_64;
  }
  if ( (v11 & 0x40) != 0 )
  {
    v8 = -1073741533;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000123, 0x126809u);
    LOBYTE(v10) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741533, v10, 0);
    if ( !NtfsStatusDebugFlags )
      return v8;
    v9 = 1206282;
    goto LABEL_64;
  }
  if ( *(_DWORD *)(v6 + 248) == 128 && (unsigned __int8)*(_WORD *)(v6 + 444) >= 2u )
  {
    v8 = -1073741637;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC00000BB, 0x126810u);
    LOBYTE(v10) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741637, v10, 0);
    if ( !NtfsStatusDebugFlags )
      return v8;
    v9 = 1206289;
    goto LABEL_64;
  }
  if ( (*(_DWORD *)(v6 + 192) & 8) != 0 )
  {
    LODWORD(v21) = 0;
    if ( !NtfsLookupInFileRecord(
            a1,
            *(_QWORD *)(v6 + 176),
            (_DWORD *)(*(_QWORD *)(v6 + 176) + 8LL),
            *(_DWORD *)(v6 + 248),
            (PCUNICODE_STRING)(v6 + 256),
            0LL,
            0,
            0LL,
            v21,
            (__int64)v25)
      && (*(_DWORD *)(v6 + 496) & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(
        a1,
        2u,
        1206304,
        v12,
        (int *)(*(_QWORD *)(v6 + 176) + 8LL),
        *(_QWORD *)(v6 + 176),
        0);
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900126820LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x126820u);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v6 + 176) + 8, *(_QWORD *)(v6 + 176), 1206304LL);
    }
    v13 = *(_QWORD *)(v6 + 176);
    if ( *(_QWORD *)&v25[12] )
      v14 = *(unsigned int *)(*(_QWORD *)&v25[8] + 16LL);
    else
      v14 = *(unsigned int *)(v13 + 8);
    v15 = v14 << *(_BYTE *)(*(_QWORD *)(v13 + 96) + 492LL);
    NtfsConvertToNonresident(a1, v13, *(__int64 *)v25, 1, 0LL);
    if ( *(_DWORD *)(v6 + 248) != 128 )
    {
      NtfsPinMappedData(a1, *(_QWORD *)(v7 + 48), (LARGE_INTEGER)v15, *(_DWORD *)(v7 + 360), &Bcb);
      v17 = NtfsWriteLog(
              a1,
              *(_QWORD *)(*(_QWORD *)(a1 + 96) + 48LL),
              Bcb,
              37,
              0LL,
              *(_DWORD *)(*(_QWORD *)&v25[2] + 28LL) - *(_DWORD *)(*(_QWORD *)&v25[2] + 24LL),
              0,
              0LL,
              0,
              v15,
              *(_DWORD *)(*(_QWORD *)&v25[2] + 24LL),
              0,
              *(_DWORD *)(v7 + 360));
      *(LARGE_INTEGER *)(*(_QWORD *)&v25[2] + 8LL) = v17;
      NtfsRestartZeroEndOfFileRecord(
        *(__int64 *)&v25[2],
        *(unsigned int *)(*(_QWORD *)&v25[2] + 24LL),
        *(_DWORD *)(*(_QWORD *)&v25[2] + 28LL) - *(_DWORD *)(*(_QWORD *)&v25[2] + 24LL));
    }
    NtfsCleanupAttributeContext(v16, v25);
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
  }
  *(_DWORD *)(v6 + 496) |= 0x800000u;
  LOBYTE(v10) = 1;
  NtfsExtendedCompleteRequestInternal(a1, a2, 0, v10, 1);
  return 0LL;
}

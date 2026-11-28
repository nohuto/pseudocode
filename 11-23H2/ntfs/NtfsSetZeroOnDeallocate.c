/*
 * XREFs of NtfsSetZeroOnDeallocate @ 0x1C0244130
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00F51A4 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsAcquireFcbWithPaging @ 0x1C000ACE0 (NtfsAcquireFcbWithPaging.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B230 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDecodeFileObject @ 0x1C001CDA0 (NtfsDecodeFileObject.c)
 *     memset @ 0x1C0037E80 (memset.c)
 *     McTemplateU0ppwwddpiddw_EtwWriteTransfer @ 0x1C0054C60 (McTemplateU0ppwwddpiddw_EtwWriteTransfer.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C005ABA0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupInFileRecord @ 0x1C00FE650 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C0118EA4 (NtfsCleanupAttributeContext.c)
 *     NtfsConvertToNonresident @ 0x1C011D7B4 (NtfsConvertToNonresident.c)
 *     NtfsPinMappedData @ 0x1C0125DD0 (NtfsPinMappedData.c)
 *     NtfsWriteLog @ 0x1C012D830 (NtfsWriteLog.c)
 *     NtfsRestartZeroEndOfFileRecord @ 0x1C020421C (NtfsRestartZeroEndOfFileRecord.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C020F920 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

__int64 __fastcall NtfsSetZeroOnDeallocate(__int64 a1, _IRP *a2)
{
  __int64 v4; // rdi
  __int64 v5; // r9
  __int64 v6; // rbx
  __int64 v7; // rsi
  unsigned int v8; // ebx
  unsigned int v9; // r8d
  __int64 v10; // r9
  int v11; // ecx
  signed int v12; // edi
  __int64 v14; // r9
  __int64 v15; // rdx
  __int64 v16; // rdi
  __int64 v17; // rdi
  __int64 v18; // rcx
  LARGE_INTEGER v19; // rax
  unsigned __int16 *v20; // r13
  __int64 v21; // [rsp+80h] [rbp-B8h] BYREF
  __int64 v22; // [rsp+88h] [rbp-B0h] BYREF
  __int64 v23[2]; // [rsp+90h] [rbp-A8h] BYREF
  int v24[38]; // [rsp+A0h] [rbp-98h] BYREF
  PVOID Bcb; // [rsp+150h] [rbp+18h] BYREF
  __int64 v26; // [rsp+158h] [rbp+20h] BYREF

  v21 = 0LL;
  v26 = 0LL;
  v23[0] = 0LL;
  v22 = 0LL;
  Bcb = 0LL;
  memset(v24, 0, 0x58uLL);
  v4 = *((_QWORD *)a2 + 23);
  if ( (unsigned int)NtfsDecodeFileObject(a1, *(_QWORD *)(v4 + 48), (__int64)&v21, v23, (__int64)&v26, (__int64)&v22, 1) != 2
    || !*(_BYTE *)(*(_QWORD *)(v4 + 48) + 75LL)
    || (v6 = v26, *(_DWORD *)(v26 + 248) != 128)
    || (*(_DWORD *)(*(_QWORD *)(v26 + 176) + 4LL) & 0x100) != 0 )
  {
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 0x20) != 0 )
    {
      v20 = (unsigned __int16 *)(v22 + 16);
      if ( !v22 )
        v20 = 0LL;
      v23[1] = *(_QWORD *)(v21 + 248) + 32LL;
      McTemplateU0ppwwddpiddw_EtwWriteTransfer(
        *v20 >> 1,
        *(unsigned int *)(*(_QWORD *)(v26 + 176) + 4LL),
        KeGetCurrentThread());
    }
    v8 = -1073741790;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 0x126772u);
    LOBYTE(v5) = a2 != 0LL;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, v5, 0);
    if ( !NtfsStatusDebugFlags )
      return v8;
    v9 = 1206131;
    goto LABEL_62;
  }
  v7 = v21;
  if ( (*(_DWORD *)(v21 + 24) & 0x40000) != 0 )
  {
    v8 = -1073740646;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000049A, 0x126784u);
    LOBYTE(v5) = a2 != 0LL;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073740646, v5, 0);
    if ( !NtfsStatusDebugFlags )
      return v8;
    v9 = 1206149;
LABEL_62:
    NtfsStatusTraceAndDebugInternal(0LL, v8, v9);
    return v8;
  }
  if ( v22 && (*(_DWORD *)(v22 + 4) & 0x2000) != 0 )
  {
    v8 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x126791u);
    LOBYTE(v5) = a2 != 0LL;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v5, 0);
    if ( !NtfsStatusDebugFlags )
      return v8;
    v9 = 1206162;
    goto LABEL_62;
  }
  *(_DWORD *)(a1 + 4) |= 0x10000u;
  NtfsAcquireFcbWithPaging(a1, v23[0], v6, 0);
  v11 = *(_DWORD *)(v6 + 496);
  if ( (v11 & 0x10000) != 0 )
    v12 = -1073741202;
  else
    v12 = (v11 & 0x1000000) != 0 ? 0xC0000008 : 0;
  if ( v12 >= 0 )
  {
    if ( (v11 & 0x4000000) != 0 )
    {
      v8 = -1073741431;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000189, 0x1267A9u);
      LOBYTE(v10) = a2 != 0LL;
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741431, v10, 0);
      if ( !NtfsStatusDebugFlags )
        return v8;
      v9 = 1206186;
      goto LABEL_62;
    }
    if ( (v11 & 0x40) != 0 )
    {
      v8 = -1073741533;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000123, 0x1267AFu);
      LOBYTE(v10) = a2 != 0LL;
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741533, v10, 0);
      if ( !NtfsStatusDebugFlags )
        return v8;
      v9 = 1206192;
      goto LABEL_62;
    }
    if ( *(_DWORD *)(v6 + 248) == 128 && (unsigned __int8)*(_WORD *)(v6 + 444) >= 2u )
    {
      v8 = -1073741637;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC00000BB, 0x1267B6u);
      LOBYTE(v10) = a2 != 0LL;
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741637, v10, 0);
      if ( !NtfsStatusDebugFlags )
        return v8;
      v9 = 1206199;
      goto LABEL_62;
    }
    if ( (*(_DWORD *)(v6 + 192) & 8) != 0 )
    {
      if ( !NtfsLookupInFileRecord(
              a1,
              *(_QWORD *)(v6 + 176),
              (_DWORD *)(*(_QWORD *)(v6 + 176) + 8LL),
              *(_DWORD *)(v6 + 248),
              (PCUNICODE_STRING)(v6 + 256),
              0LL,
              0,
              0LL,
              0,
              (unsigned __int64)v24)
        && (*(_DWORD *)(v6 + 496) & 4) == 0 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(
          a1,
          2u,
          1206214,
          v14,
          (_DWORD *)(*(_QWORD *)(v6 + 176) + 8LL),
          *(_QWORD *)(v6 + 176),
          0);
        NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9001267C6LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x1267C6u);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v26 + 176) + 8, *(_QWORD *)(v26 + 176), 1206214LL);
      }
      v15 = *(_QWORD *)(v6 + 176);
      if ( *(_QWORD *)&v24[12] )
        v16 = *(unsigned int *)(*(_QWORD *)&v24[8] + 16LL);
      else
        v16 = *(unsigned int *)(v15 + 8);
      v17 = v16 << *(_BYTE *)(*(_QWORD *)(v15 + 96) + 492LL);
      NtfsConvertToNonresident(a1, v15, *(__int64 *)v24, 1, 0LL);
      if ( *(_DWORD *)(v6 + 248) != 128 )
      {
        NtfsPinMappedData(a1, *(_QWORD *)(v7 + 48), (LARGE_INTEGER)v17, *(_DWORD *)(v7 + 360), &Bcb);
        v19 = NtfsWriteLog(
                a1,
                *(_QWORD *)(*(_QWORD *)(a1 + 96) + 48LL),
                Bcb,
                37,
                0LL,
                *(_DWORD *)(*(_QWORD *)&v24[2] + 28LL) - *(_DWORD *)(*(_QWORD *)&v24[2] + 24LL),
                0,
                0LL,
                0,
                v17,
                *(_DWORD *)(*(_QWORD *)&v24[2] + 24LL),
                0,
                *(_DWORD *)(v7 + 360));
        *(LARGE_INTEGER *)(*(_QWORD *)&v24[2] + 8LL) = v19;
        NtfsRestartZeroEndOfFileRecord(
          *(__int64 *)&v24[2],
          *(unsigned int *)(*(_QWORD *)&v24[2] + 24LL),
          *(_DWORD *)(*(_QWORD *)&v24[2] + 28LL) - *(_DWORD *)(*(_QWORD *)&v24[2] + 24LL));
      }
      NtfsCleanupAttributeContext(v18, v24);
      if ( Bcb )
      {
        CcUnpinData(Bcb);
        Bcb = 0LL;
      }
    }
    *(_DWORD *)(v6 + 496) |= 0x800000u;
    LOBYTE(v10) = a2 != 0LL;
    NtfsExtendedCompleteRequestInternal(a1, a2, 0, v10, 1);
    return 0LL;
  }
  else
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, v12, 0x1267A3u);
    LOBYTE(v10) = a2 != 0LL;
    NtfsExtendedCompleteRequestInternal(a1, a2, v12, v10, v12 >= 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, v12, 0x1267A4u);
    return (unsigned int)v12;
  }
}

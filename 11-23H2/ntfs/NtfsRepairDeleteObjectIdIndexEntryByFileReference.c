/*
 * XREFs of NtfsRepairDeleteObjectIdIndexEntryByFileReference @ 0x1C02627C0
 * Callers:
 *     NtfsVerifyAndFixFileRecord @ 0x1C0267E64 (NtfsVerifyAndFixFileRecord.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C000A1F0 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000EE90 (NtfsAcquireExclusiveScbEx.c)
 *     __security_check_cookie @ 0x1C00372A0 (__security_check_cookie.c)
 *     memset @ 0x1C0037E80 (memset.c)
 *     NtOfsDeleteRecords @ 0x1C00CCE4C (NtOfsDeleteRecords.c)
 *     NtOfsFindRecord @ 0x1C01474BC (NtOfsFindRecord.c)
 *     NtfsRepairLogAddMsg @ 0x1C0264040 (NtfsRepairLogAddMsg.c)
 */

char __fastcall NtfsRepairDeleteObjectIdIndexEntryByFileReference(__int64 a1, _QWORD *a2, __int64 a3)
{
  __int64 v6; // rbx
  __int64 v8; // r8
  void *TargetContext; // rcx
  _STRING StreamName; // [rsp+58h] [rbp-110h] BYREF
  __int64 v11; // [rsp+68h] [rbp-100h]
  __int64 v12; // [rsp+70h] [rbp-F8h]
  _DWORD v13[2]; // [rsp+78h] [rbp-F0h] BYREF
  _QWORD *v14; // [rsp+80h] [rbp-E8h]
  bool (__fastcall *v15)(__int64, _QWORD *); // [rsp+88h] [rbp-E0h]
  _QWORD *v16; // [rsp+90h] [rbp-D8h]
  __int128 v17; // [rsp+98h] [rbp-D0h] BYREF
  __int64 v18; // [rsp+A8h] [rbp-C0h]
  __int64 v19; // [rsp+B0h] [rbp-B8h]
  __int64 v20[2]; // [rsp+B8h] [rbp-B0h] BYREF
  PVOID Bcb[2]; // [rsp+C8h] [rbp-A0h]
  _QWORD v22[10]; // [rsp+E0h] [rbp-88h] BYREF

  v12 = a1;
  *(_OWORD *)v20 = 0LL;
  *(_OWORD *)Bcb = 0LL;
  v11 = *(_QWORD *)(a1 + 96);
  v6 = v11;
  v13[1] = 0;
  v17 = 0LL;
  v18 = 0LL;
  LODWORD(v19) = 0;
  memset(v22, 0, 0x48uLL);
  if ( *(_QWORD *)(v11 + 160) )
  {
    *(_OWORD *)&v22[1] = 0LL;
    v14 = &v22[1];
    v13[0] = 16;
    v15 = MatchObjectIdFileReference;
    v16 = a2;
    Bcb[1] = 0LL;
    NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(v11 + 160), 0);
    if ( !(unsigned int)NtOfsFindRecord(
                          (_DWORD *)a1,
                          *(_QWORD *)(v11 + 160),
                          (__int64)v13,
                          (__int64)&v17,
                          (__int64)v20,
                          0LL) )
    {
      *(_OWORD *)&v22[1] = **((_OWORD **)&v17 + 1);
      if ( *(_DWORD *)(v11 + 2440) && (_DWORD)v18 == 56 )
      {
        v22[0] = 0LL;
        *(_OWORD *)&v22[3] = *(_OWORD *)(v19 + 8);
        *(_OWORD *)&v22[5] = *(_OWORD *)(v19 + 24);
        *(_OWORD *)&v22[7] = *(_OWORD *)(v19 + 40);
      }
      NtOfsDeleteRecords(a1, *(_QWORD *)(v11 + 160), v8, (int)v13);
      if ( *(_DWORD *)(v11 + 2440) )
      {
        TargetContext = *(void **)(*(_QWORD *)(v11 + 160) + 176LL);
        *(_DWORD *)(&StreamName.MaximumLength + 1) = 0;
        *(_DWORD *)&StreamName.Length = 4718664;
        StreamName.Buffer = (PCHAR)v22;
        FsRtlNotifyFilterReportChange(
          *(PNOTIFY_SYNC *)(v11 + 1464),
          (PLIST_ENTRY)(v11 + 1448),
          0LL,
          0,
          &StreamName,
          &StreamName,
          1u,
          2u,
          TargetContext,
          0LL);
      }
      if ( a3 )
      {
        *(_DWORD *)(a3 + 8) |= 0x80000u;
        *(_DWORD *)(a3 + 12) |= 1u;
        *(_QWORD *)(a3 + 96) |= 0x100000uLL;
        NtfsRepairLogAddMsg(
          a3,
          27099LL,
          L"%I64x%I64x",
          *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v6 + 160) + 176LL) + 8LL),
          *a2);
      }
    }
    NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v6 + 160) + 176LL), 0);
    if ( Bcb[1] )
      CcUnpinData(Bcb[1]);
  }
  return 0;
}

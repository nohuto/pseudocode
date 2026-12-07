/*
 * XREFs of NtfsRepairDeleteObjectIdIndexEntryByFileReference
 * Callers:
 *     NtfsVerifyAndFixFileRecord
 * Callees:
 *     __security_check_cookie
 *     memset
 *     NtfsAcquireExclusiveScbEx
 *     NtfsReleaseFcbEx
 *     NtfsRepairLogAddMsg
 *     NtOfsDeleteRecords
 *     NtOfsFindRecord
 */

char __fastcall NtfsRepairDeleteObjectIdIndexEntryByFileReference(_LIST_ENTRY *a1, _QWORD *a2, __int64 a3)
{
  _LIST_ENTRY *v6; // rbx
  __int64 v8; // r8
  _LIST_ENTRY *TargetContext; // rcx
  STRING StreamName; // [rsp+58h] [rbp-110h] BYREF
  _LIST_ENTRY *Flink; // [rsp+68h] [rbp-100h]
  _LIST_ENTRY *v12; // [rsp+70h] [rbp-F8h]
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
  Flink = a1[6].Flink;
  v6 = Flink;
  v13[1] = 0;
  v17 = 0LL;
  v18 = 0LL;
  LODWORD(v19) = 0;
  memset(v22, 0, 0x48uLL);
  if ( Flink[10].Flink )
  {
    *(_OWORD *)&v22[1] = 0LL;
    v14 = &v22[1];
    v13[0] = 16;
    v15 = MatchObjectIdFileReference;
    v16 = a2;
    Bcb[1] = 0LL;
    NtfsAcquireExclusiveScbEx(a1, (__int64)Flink[10].Flink, 0);
    if ( !(unsigned int)NtOfsFindRecord(a1, (__int64)Flink[10].Flink, (__int64)v13, (__int64)&v17, (__int64)v20, 0LL) )
    {
      *(_OWORD *)&v22[1] = **((_OWORD **)&v17 + 1);
      if ( LODWORD(Flink[152].Blink) && (_DWORD)v18 == 56 )
      {
        v22[0] = 0LL;
        *(_OWORD *)&v22[3] = *(_OWORD *)(v19 + 8);
        *(_OWORD *)&v22[5] = *(_OWORD *)(v19 + 24);
        *(_OWORD *)&v22[7] = *(_OWORD *)(v19 + 40);
      }
      NtOfsDeleteRecords(a1, (__int64)Flink[10].Flink, v8, (__int64)v13);
      if ( LODWORD(Flink[152].Blink) )
      {
        TargetContext = Flink[10].Flink[11].Flink;
        *(_DWORD *)(&StreamName.MaximumLength + 1) = 0;
        *(_DWORD *)&StreamName.Length = 4718664;
        StreamName.Buffer = (PCHAR)v22;
        FsRtlNotifyFilterReportChange(
          (PNOTIFY_SYNC)Flink[91].Blink,
          (_LIST_ENTRY *)((char *)Flink + 1448),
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
        NtfsRepairLogAddMsg(a3, 0x69DBu, L"%I64x%I64x", v6[10].Flink[11].Flink->Blink, *a2);
      }
    }
    NtfsReleaseFcbEx((__int64)a1, (__int64)v6[10].Flink[11].Flink, 0);
    if ( Bcb[1] )
    {
      CcUnpinData(Bcb[1]);
    }
  }
  return 0;
}

/*
 * XREFs of NtfsMarkVolumeDirty @ 0x1C0229C6C
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00E8A18 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BAD0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseVcb @ 0x1C000CD48 (NtfsReleaseVcb.c)
 *     NtfsDecodeFileObject @ 0x1C001BD10 (NtfsDecodeFileObject.c)
 *     McTemplateU0ppwwd_EtwWriteTransfer @ 0x1C00494C4 (McTemplateU0ppwwd_EtwWriteTransfer.c)
 *     NtfsAcquireSharedVcb @ 0x1C0129F60 (NtfsAcquireSharedVcb.c)
 *     NtfsSetVcbDirtyFlag @ 0x1C02943A8 (NtfsSetVcbDirtyFlag.c)
 */

__int64 __fastcall NtfsMarkVolumeDirty(__int64 a1, __int64 a2)
{
  __int64 v4; // r9
  __int64 v5; // rdi
  __int64 v6; // rcx
  int v7; // eax
  __int64 v8; // r9
  unsigned int v9; // edi
  __int64 v11; // [rsp+50h] [rbp-28h] BYREF
  _QWORD v12[4]; // [rsp+58h] [rbp-20h] BYREF
  signed int v13; // [rsp+88h] [rbp+10h]
  __int64 v14; // [rsp+90h] [rbp+18h] BYREF
  __int64 v15; // [rsp+98h] [rbp+20h] BYREF

  v13 = 0;
  v14 = 0LL;
  v11 = 0LL;
  v15 = 0LL;
  NtfsDecodeFileObject(
    a1,
    *(_QWORD *)(*(_QWORD *)(a2 + 184) + 48LL),
    (__int64)&v14,
    v12,
    (__int64)&v11,
    (__int64)&v15,
    1);
  if ( v15 && _bittest16((const signed __int16 *)(v15 + 104), 9u) )
  {
    v5 = v14;
    NtfsAcquireSharedVcb(a1, v14, 1);
    v7 = *(_DWORD *)(v5 + 4);
    if ( (v7 & 1) != 0 )
    {
      if ( (v7 & 0x2000000) == 0 )
      {
        NtfsSetVcbDirtyFlag(a1, v5, 1184489, 0, 0, 0);
LABEL_13:
        NtfsReleaseVcb(v6, v5);
        if ( NtfsStatusDebugFlags && v13 )
          NtfsStatusTraceAndDebugInternal(a1, v13, 0x1212F5u);
        v9 = v13;
        LOBYTE(v8) = 1;
        NtfsExtendedCompleteRequestInternal(a1, a2, v13, v8, v13 >= 0);
        return v9;
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC00000A2, 0x1212E3u);
      v13 = -1073741662;
    }
    else
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x1212DFu);
      v13 = -1073741202;
    }
    v5 = v14;
    goto LABEL_13;
  }
  if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x20) != 0 )
  {
    McTemplateU0ppwwd_EtwWriteTransfer(*(unsigned __int16 *)(v14 + 7936) >> 1, &fsctrl_c4806, KeGetCurrentThread());
  }
  v9 = -1073741790;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 0x1212D1u);
  LOBYTE(v4) = 1;
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, v4, 0);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0x1212D2u);
  return v9;
}

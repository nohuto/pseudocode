/*
 * XREFs of NtfsMarkVolumeDirty @ 0x1C0232934
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00F51A4 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B230 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseVcb @ 0x1C000C570 (NtfsReleaseVcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDecodeFileObject @ 0x1C001CDA0 (NtfsDecodeFileObject.c)
 *     McTemplateU0ppwwd_EtwWriteTransfer @ 0x1C004C1B8 (McTemplateU0ppwwd_EtwWriteTransfer.c)
 *     NtfsAcquireSharedVcb @ 0x1C01367EC (NtfsAcquireSharedVcb.c)
 *     NtfsSetVcbDirtyFlag @ 0x1C02A1CBC (NtfsSetVcbDirtyFlag.c)
 */

__int64 __fastcall NtfsMarkVolumeDirty(__int64 a1, _IRP *a2)
{
  __int64 v4; // r9
  __int64 v5; // rdi
  int v6; // eax
  __int64 v7; // r9
  unsigned int v8; // edi
  __int64 v9; // rax
  unsigned __int16 v10; // cx
  __int64 v12; // [rsp+50h] [rbp-48h] BYREF
  _QWORD v13[8]; // [rsp+58h] [rbp-40h] BYREF
  signed int v14; // [rsp+A8h] [rbp+10h]
  __int64 v15; // [rsp+B0h] [rbp+18h] BYREF
  __int64 v16; // [rsp+B8h] [rbp+20h] BYREF

  v14 = 0;
  v15 = 0LL;
  v12 = 0LL;
  v16 = 0LL;
  NtfsDecodeFileObject(
    a1,
    *(_QWORD *)(*((_QWORD *)a2 + 23) + 48LL),
    (__int64)&v15,
    v13,
    (__int64)&v12,
    (__int64)&v16,
    1);
  if ( v16 && _bittest16((const signed __int16 *)(v16 + 104), 9u) )
  {
    v5 = v15;
    NtfsAcquireSharedVcb(a1, v15, 1);
    v6 = *(_DWORD *)(v5 + 4);
    if ( (v6 & 1) != 0 )
    {
      if ( (v6 & 0x2000000) == 0 )
      {
        NtfsSetVcbDirtyFlag(a1, v5, 1184404, 0, 0, 0);
LABEL_13:
        NtfsReleaseVcb(a1, v5);
        if ( NtfsStatusDebugFlags && v14 )
          NtfsStatusTraceAndDebugInternal(a1, v14, 0x1212A0u);
        v8 = v14;
        LOBYTE(v7) = a2 != 0LL;
        NtfsExtendedCompleteRequestInternal(a1, a2, v14, v7, v14 >= 0);
        return v8;
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC00000A2, 0x12128Eu);
      v14 = -1073741662;
    }
    else
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x12128Au);
      v14 = -1073741202;
    }
    v5 = v15;
    goto LABEL_13;
  }
  if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 0x20) != 0 )
  {
    v9 = *(_QWORD *)(v15 + 248);
    v10 = *(_WORD *)(v9 + 6);
    if ( v10 > 0x40u || (v10 & 1) != 0 )
      v10 = 0;
    v13[1] = v9 + 32;
    McTemplateU0ppwwd_EtwWriteTransfer(v10 >> 1, &fsctrl_c4721, KeGetCurrentThread());
  }
  v8 = -1073741790;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 0x12127Cu);
  LOBYTE(v4) = a2 != 0LL;
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, v4, 0);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0x12127Du);
  return v8;
}

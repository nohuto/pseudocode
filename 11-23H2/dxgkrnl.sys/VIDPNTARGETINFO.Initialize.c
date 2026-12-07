/*
 * XREFs of ?Initialize@VIDPNTARGETINFO@@QEAAJPEAVDXGADAPTER@@PEBVDMMVIDEOPRESENTTARGET@@@Z
 * Callers:
 *     ?AddVidPnTargetInfo@DISPLAYDIAGNOSTICADAPTERDATA@@AEAAJPEAVDXGADAPTER@@@Z
 * Callees:
 *     ?DmmIsTargetInClientVidPnTopology@@YAJQEAXIPEAE@Z
 *     ?IsCoreResourceSharedOwner@DXGADAPTER@@QEBAEXZ
 *     ?IsInternalVideoOutput@@YAEW4_D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY@@@Z
 *     ?IsMonitorConnected@DMMVIDEOPRESENTTARGET@@QEBAEPEAW4_DMM_VIDPN_MONITOR_TYPE@@@Z
 *     DxgkLogInternalTriageEvent
 *     MonitorGetCachedApiGammaRampForDiagnostics
 *     MonitorGetLidStateFromMonitor
 */

__int64 __fastcall VIDPNTARGETINFO::Initialize(
        VIDPNTARGETINFO *this,
        struct DXGADAPTER *a2,
        const struct DMMVIDEOPRESENTTARGET *a3)
{
  unsigned __int8 IsMonitorConnected; // al
  int v7; // edx
  bool v8; // al
  __int64 v9; // rcx
  unsigned __int8 v11; // [rsp+68h] [rbp+10h] BYREF
  bool v12; // [rsp+78h] [rbp+20h] BYREF

  if ( !a2 || !a3 )
  {
    return 3221225485LL;
  }
  if ( !DXGADAPTER::IsCoreResourceSharedOwner(a2) )
  {
    WdLogSingleEntry1(1LL, 1632LL);
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"pDisplayAdapter->IsCoreResourceSharedOwner()",
      1632LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  *(_DWORD *)this = *((_DWORD *)a3 + 6);
  IsMonitorConnected = DMMVIDEOPRESENTTARGET::IsMonitorConnected(a3, (VIDPNTARGETINFO *)((char *)this + 8));
  v7 = *(_DWORD *)this;
  v11 = 0;
  *((_BYTE *)this + 4) = IsMonitorConnected != 0;
  *((_DWORD *)this + 3) = *((_DWORD *)a3 + 23);
  DmmIsTargetInClientVidPnTopology(a2, v7, (bool *)&v11);
  *((_BYTE *)this + 5) = v11 != 0;
  v8 = IsInternalVideoOutput(*((enum _D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY *)a3 + 20));
  *((_BYTE *)this + 6) = v8;
  if ( v8 )
  {
    v9 = *((_QWORD *)a3 + 14);
    v12 = 0;
    if ( (int)MonitorGetLidStateFromMonitor(v9, &v12) >= 0 )
    {
      *((_BYTE *)this + 7) = v12;
    }
  }
  MonitorGetCachedApiGammaRampForDiagnostics(*((_QWORD *)a3 + 14), (VIDPNTARGETINFO *)((char *)this + 16));
  return 0LL;
}

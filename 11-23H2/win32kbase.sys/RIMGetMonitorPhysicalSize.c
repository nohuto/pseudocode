/*
 * XREFs of RIMGetMonitorPhysicalSize
 * Callers:
 *     ?rimSetPointerDeviceOutputConfig@@YAXPEAURIMDEV@@PEAUtagHID_POINTER_DEVICE_INFO@@PEAVCLockedInputSpace@@PEAVCLockedInputSpaceRegion@@@Z
 *     RIMIDECreatePointerDeviceInfo
 *     rimInUserCritCreatePointerDeviceInfo
 *     RIMVirtCreatePointerDeviceInfo
 * Callees:
 *     GetMonitorPhysicalDimensions
 *     WPP_RECORDER_AND_TRACE_SF_
 */

__int64 __fastcall RIMGetMonitorPhysicalSize(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  __int64 v4; // rcx
  char v5; // dl
  signed int v6; // eax
  signed int v7; // ecx
  unsigned int v9; // [rsp+50h] [rbp+8h] BYREF
  unsigned int v10; // [rsp+58h] [rbp+10h] BYREF

  v9 = 0;
  v10 = 0;
  v2 = a2;
  *(_OWORD *)a1 = 0LL;
  if ( !a2 )
  {
    v2 = *((_QWORD *)gpDispInfo + 12);
  }
  if ( (int)GetMonitorPhysicalDimensions(*(_QWORD *)(v2 + 80), &v9, &v10, 0LL, 0LL) < 0
    && ((v4 = *((_QWORD *)gpDispInfo + 12), v2 == v4)
     || (int)GetMonitorPhysicalDimensions(*(_QWORD *)(v4 + 80), &v9, &v10, 0LL, 0LL) < 0) )
  {
    *(_DWORD *)(a1 + 8) = 20320;
    *(_DWORD *)(a1 + 12) = 15240;
    v5 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
      && WPP_GLOBAL_Control->Level >= 3u;
    if ( v5 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v5,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        gRimLog,
        3u,
        1u,
        0x10u,
        &WPP_2aa4d20025f835b2fe1cb6898cbf8660_Traceguids);
    }
  }
  else
  {
    v6 = 1000 * v9;
    v7 = 1000 * v10;
    *(_DWORD *)(a1 + 8) = 1000 * v9;
    *(_DWORD *)(a1 + 12) = v7;
    if ( v6 <= 0 || v7 <= 0 )
    {
      *(_DWORD *)(a1 + 8) = 20320;
      *(_DWORD *)(a1 + 12) = 15240;
    }
  }
  return a1;
}

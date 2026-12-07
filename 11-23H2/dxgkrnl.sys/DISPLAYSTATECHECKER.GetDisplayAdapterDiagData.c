/*
 * XREFs of ?GetDisplayAdapterDiagData@DISPLAYSTATECHECKER@@AEAAPEAVDISPLAYDIAGNOSTICADAPTERDATA@@I@Z
 * Callers:
 *     ?AddDisplayAdapter@DISPLAYSTATECHECKER@@AEAAJPEAVDXGADAPTER@@@Z
 *     ?CheckPrimaryContentState@DISPLAYSTATECHECKER@@QEAAJXZ
 *     ?CreateBlackScreenLiveDump@DISPLAYSTATECHECKER@@AEAAJK_K000PEAW4DxgkrnlLiveDumpFailureReason@@@Z
 *     ?GetBlackScreenDiagDataSize@DISPLAYSTATECHECKER@@AEAAIXZ
 *     ?GetBlackScreenDiagPacket@DISPLAYSTATECHECKER@@AEAAJPEAU_DXGK_DIAG_BLACK_SCREEN_PACKET2@@I@Z
 *     ?GetDriverWhiteboxDiagData@DISPLAYSTATECHECKER@@AEAAJPEAU_DXGK_DIAG_BLACK_SCREEN_DRIVER_WHITEBOX_INFO@@I@Z
 *     ?GetDriverWhiteboxDiagDataSize@DISPLAYSTATECHECKER@@AEAAIXZ
 *     ?GetTotalNumOfVidpnSourcesAcrossAdapters@DISPLAYSTATECHECKER@@QEAAIXZ
 *     ?LogDisplayBlackBoxData@DISPLAYSTATECHECKER@@AEAAXPEAI@Z
 *     ?LogDisplayTelemetryDiagData@DISPLAYSTATECHECKER@@AEAAXPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@W4DxgkrnlLiveDumpFailureReason@@@Z
 *     ?NeedLidStateRecovery@DISPLAYSTATECHECKER@@QEAA_NXZ
 * Callees:
 *     McTemplateK0zqqzxxxxx_EtwWriteTransfer
 */

struct DISPLAYDIAGNOSTICADAPTERDATA *__fastcall DISPLAYSTATECHECKER::GetDisplayAdapterDiagData(
        DISPLAYSTATECHECKER *this,
        unsigned int a2)
{
  __int64 v3; // rdx
  __int64 v4; // r8

  if ( a2 < 4 )
  {
    return (DISPLAYSTATECHECKER *)((char *)this + 3512 * a2 + 40);
  }
  WdLogSingleEntry1(1LL, 619LL);
  if ( bTracingEnabled )
  {
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
    {
      McTemplateK0zqqzxxxxx_EtwWriteTransfer(
        0LL,
        v3,
        v4,
        0LL,
        2,
        -1,
        L"GetDisplayAdapterDiagData() called with invalid index",
        107,
        0,
        0,
        0,
        0);
    }
  }
  return 0LL;
}

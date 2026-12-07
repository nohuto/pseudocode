/*
 * XREFs of ?GetMouseCoord@CMouseProcessor@@AEAAXPEBVMouseInputDataEx@1@PEAUtagPOINT@@PEAU_SUBPIXELS@@@Z
 * Callers:
 *     ?ProcessMouseInputData@CMouseProcessor@@AEAA?AUtagPOINT@@PEAVMouseInputDataEx@1@U2@AEAU_MousePacketPerf@@PEBU_MOUSE_INPUT_DATA@@PEBUtagUIPI_INFO_INT@@@Z
 * Callees:
 *     ?GetMouseCoordinateAbsolute@CMouseProcessor@@AEAAXJJKPEAUtagPOINT@@PEAU_SUBPIXELS@@_K2W4GetMouseCoordinateOptions@@@Z
 *     ?GetMouseCoordinateRelative@CMouseProcessor@@AEAAXJJPEAUtagPOINT@@PEAU_SUBPIXELS@@_K2W4GetMouseCoordinateOptions@@@Z
 *     ?TestProcessingOption@MouseInputDataEx@CMouseProcessor@@QEBA_NW4MouseInputDataProcessingOptions@@@Z
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     W32GetCurrentThreadDpiAwarenessContext
 */

void __fastcall CMouseProcessor::GetMouseCoord(
        CMouseProcessor *this,
        const struct CMouseProcessor::MouseInputDataEx *a2,
        struct tagPOINT *a3,
        struct _SUBPIXELS *a4)
{
  __int16 v6; // bp
  bool v9; // r10
  char v10; // di
  __int64 v11; // rax
  __int64 v12; // rcx
  int v13; // r8d
  int v14; // edx

  *(_QWORD *)a4 = 0LL;
  v6 = *((_WORD *)a2 + 1);
  v9 = CMouseProcessor::MouseInputDataEx::TestProcessingOption((__int64)a2, 16);
  v10 = v9 | 2;
  if ( (v6 & 0x80u) == 0 )
  {
    v10 = v9;
  }
  if ( (v10 & 1) == 0 && (W32GetCurrentThreadDpiAwarenessContext() & 0xF) != 2 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2703);
  }
  v11 = *((unsigned int *)a2 + 5);
  v12 = *((_QWORD *)a2 + 6);
  v13 = *((_DWORD *)a2 + 4);
  v14 = *((_DWORD *)a2 + 3);
  if ( (v6 & 1) != 0 )
  {
    CMouseProcessor::GetMouseCoordinateAbsolute((__int64)this, v14, v13, v6, a3, a4, v12, v11, v10);
  }
  else
  {
    CMouseProcessor::GetMouseCoordinateRelative(this, v14, v13, a3, a4, v12, v11, v10);
  }
}

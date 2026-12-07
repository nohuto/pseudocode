/*
 * XREFs of ?EvaluateEventForCompositionFrameRateBoost@CCompositionRefreshRateBooster@@QEAAXPEBUCompositionFrameRateBoostCandidateEvent@InputHelper@@@Z
 * Callers:
 *     ?OnEngineOutput@CPTPProcessor@@UEAAXPEBUPTPEngineOutput@@@Z
 *     ?ProcessInputPostDelayZonePalmRejection@CTouchProcessor@@AEAAXPEAUCPointerInputFrame@@PEAURIMCOMPLETEFRAME@@@Z
 *     ?ProcessMouseInputData@CMouseProcessor@@AEAA?AUtagPOINT@@PEAVMouseInputDataEx@1@U2@AEAU_MousePacketPerf@@PEBU_MOUSE_INPUT_DATA@@PEBUtagUIPI_INFO_INT@@@Z
 * Callees:
 *     ?BoostRefreshRateForInput@CCompositionRefreshRateBooster@@AEAAXW4TimeoutInterval@1@@Z
 *     Feature_InputDrivenDynamicRefreshRate__private_ReportDeviceUsage
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

void __fastcall CCompositionRefreshRateBooster::EvaluateEventForCompositionFrameRateBoost(
        CCompositionRefreshRateBooster *this,
        const struct InputHelper::CompositionFrameRateBoostCandidateEvent *a2)
{
  int v4; // edx
  _DWORD *v5; // rdx

  if ( *((_BYTE *)this + 40) )
  {
    Feature_InputDrivenDynamicRefreshRate__private_ReportDeviceUsage();
    if ( *(_DWORD *)a2 )
    {
      if ( *(_DWORD *)a2 == 1 )
      {
        if ( (*((_WORD *)a2 + 4) & 0xC00) == 0 )
        {
          if ( !*((_BYTE *)a2 + 10) )
          {
            return;
          }
          v4 = 0;
          goto LABEL_13;
        }
      }
      else if ( *(_DWORD *)a2 != 2 )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 622);
        return;
      }
LABEL_12:
      v4 = 1;
LABEL_13:
      CCompositionRefreshRateBooster::BoostRefreshRateForInput((__int64)this, v4);
      return;
    }
    v5 = (_DWORD *)*((_QWORD *)a2 + 1);
    if ( (*v5 == 2 || *v5 == 3) && (v5[3] & 4) != 0 )
    {
      goto LABEL_12;
    }
  }
}

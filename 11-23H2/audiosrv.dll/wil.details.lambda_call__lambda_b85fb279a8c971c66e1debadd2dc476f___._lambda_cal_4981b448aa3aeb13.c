/*
 * XREFs of wil::details::lambda_call__lambda_b85fb279a8c971c66e1debadd2dc476f___::_lambda_call__lambda_b85fb279a8c971c66e1debadd2dc476f___
 * Callers:
 *     ?AudioServerInitialize_Internal@@YAJPEAXPEBGW4_AUDCLNT_SHAREMODE@@KPEBUtWAVEFORMATEX@@PEBU_GUID@@PEAUVadServerSettings@@PEAPEAGPEAUIProcessSubmixProxy@@PEAPEAX@Z
 *     ?s_adPublishApoTelemetry@@YAJPEBGU_GUID@@@Z
 *     _AudioServerInitialize_Internal_::_1_::dtor$2
 *     _s_adPublishApoTelemetry_::_1_::dtor$1
 *     s_adGetDeviceGraphWnfStateName
 * Callees:
 *     ?StartADGTerminationTimer@CAudioDGProcess@@AEAAJXZ
 */

// Hidden C++ exception states: #wind=1
void __fastcall wil::details::lambda_call__lambda_b85fb279a8c971c66e1debadd2dc476f___::_lambda_call__lambda_b85fb279a8c971c66e1debadd2dc476f___(
        __int64 a1)
{
  LPCRITICAL_SECTION v1; // rbx

  if ( *(_BYTE *)(a1 + 1) )
  {
    *(_BYTE *)(a1 + 1) = 0;
    v1 = g_ADGProcess;
    EnterCriticalSection(g_ADGProcess);
    if ( LODWORD(v1[1].DebugInfo)-- == 1 )
    {
      CAudioDGProcess::StartADGTerminationTimer((CAudioDGProcess *)v1);
    }
    LeaveCriticalSection(v1);
  }
}

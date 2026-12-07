/*
 * XREFs of _lambda_970a4c8158850becbf4915e24a83312a_::_lambda_970a4c8158850becbf4915e24a83312a_
 * Callers:
 *     ?CompleteStartShowTelemetry@XamlLauncherState@@AEAAXJPEAVLauncherInvokeActivity@CommonStartTelemetry@@@Z
 * Callees:
 *     ?InternalAddRef@?$ComPtr@VXamlLauncherState@@@WRL@Microsoft@@IEBAXXZ
 */

__int64 __fastcall lambda_970a4c8158850becbf4915e24a83312a_::_lambda_970a4c8158850becbf4915e24a83312a_(
        __int64 *a1,
        volatile int *a2)
{
  __int64 v2; // r8

  *a1 = *(_QWORD *)a2;
  Microsoft::WRL::ComPtr<XamlLauncherState>::InternalAddRef(a1, a2);
  return v2;
}

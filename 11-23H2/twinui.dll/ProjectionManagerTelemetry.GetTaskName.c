/*
 * XREFs of ?GetTaskName@ProjectionManagerTelemetry@@CAPEBGI@Z
 * Callers:
 *     ?StartActivity@_DoProjectionTaskActivity@ProjectionManagerTelemetry@@QEAAXW4PROJECTION_TASK_TYPE@@PEAUHWND__@@1PEBG2@Z
 *     ?StartActivity@_ValidateWindowsForProjectionTaskActivity@ProjectionManagerTelemetry@@QEAAXIPEAUHWND__@@0@Z
 *     ?StartActivity@DoProjectionTaskActivity@ProjectionManagerTelemetry@@QEAAXIPEAUHWND__@@0PEBG1@Z
 * Callees:
 *     <none>
 */

const unsigned __int16 *__fastcall ProjectionManagerTelemetry::GetTaskName(int a1)
{
  int v1; // ecx
  int v2; // ecx

  if ( !a1 )
  {
    return L"ProjectionType_StartProjecting";
  }
  v1 = a1 - 1;
  if ( !v1 )
  {
    return L"ProjectionType_SwapDisplays";
  }
  v2 = v1 - 1;
  if ( !v2 )
  {
    return L"ProjectionType_StopProjecting";
  }
  if ( v2 == 1 )
  {
    return L"ProjectionType_Validate";
  }
  return L"Unknown";
}

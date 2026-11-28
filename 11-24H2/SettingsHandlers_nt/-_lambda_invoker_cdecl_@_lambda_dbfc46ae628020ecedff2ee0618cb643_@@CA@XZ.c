/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_dbfc46ae628020ecedff2ee0618cb643_@@CA@XZ @ 0x1800F84F0
 * Callers:
 *     <none>
 * Callees:
 *     ??_GVirtualDesktopsSettingsTelemetry@@UEAAPEAXI@Z @ 0x180063490 (--_GVirtualDesktopsSettingsTelemetry@@UEAAPEAXI@Z.c)
 */

unsigned int _lambda_dbfc46ae628020ecedff2ee0618cb643_::_lambda_invoker_cdecl_(void)
{
  unsigned int result; // eax
  BOOL v1; // [rsp+30h] [rbp+8h] BYREF
  VirtualDesktopsSettingsTelemetry *v2; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0LL;
  v1 = 0;
  result = __std_init_once_begin_initialize(
             &`ShellModeSettingsTelemetry::Instance'::`2'::wrapper,
             1u,
             &v1,
             (LPVOID *)&v2);
  if ( result )
  {
    if ( !v1 )
      return (unsigned int)VirtualDesktopsSettingsTelemetry::`scalar deleting destructor'(v2, 0);
  }
  return result;
}

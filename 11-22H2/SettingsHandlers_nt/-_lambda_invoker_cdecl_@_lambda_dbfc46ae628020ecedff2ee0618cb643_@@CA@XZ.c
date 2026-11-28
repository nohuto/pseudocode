/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_dbfc46ae628020ecedff2ee0618cb643_@@CA@XZ @ 0x180098E00
 * Callers:
 *     <none>
 * Callees:
 *     ??_GVirtualDesktopsSettingsTelemetry@@UEAAPEAXI@Z @ 0x180038780 (--_GVirtualDesktopsSettingsTelemetry@@UEAAPEAXI@Z.c)
 */

void __fastcall _lambda_dbfc46ae628020ecedff2ee0618cb643_::_lambda_invoker_cdecl_()
{
  BOOL fPending; // [rsp+30h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+38h] [rbp+10h] BYREF

  if ( __std_init_once_begin_initialize(&`ShellModeSettingsTelemetry::Instance'::`2'::wrapper, 1u, &fPending, &Context) )
  {
    if ( !fPending )
      VirtualDesktopsSettingsTelemetry::`scalar deleting destructor'((VirtualDesktopsSettingsTelemetry *)Context, 0);
  }
}

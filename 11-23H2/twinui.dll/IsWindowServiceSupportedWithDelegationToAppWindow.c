/*
 * XREFs of ?IsWindowServiceSupportedWithDelegationToAppWindow@@YAJPEAUHWND__@@AEBU_GUID@@@Z
 * Callers:
 *     ?_MitigateWindow@CKeyboardOcclusionMitigation@@AEAA_NPEAUHWND__@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall IsWindowServiceSupportedWithDelegationToAppWindow(__int64 a1, const struct _GUID *a2)
{
  int IsWindowServiceSupported; // ebx
  __int64 ModernAppWindow; // rax

  IsWindowServiceSupported = CoreIsWindowServiceSupported(a1, (__int64)&SID_InputPaneEventHandler);
  if ( IsWindowServiceSupported < 0 )
  {
    ModernAppWindow = GetModernAppWindow(a1);
    if ( ModernAppWindow )
    {
      return (unsigned int)CoreIsWindowServiceSupported(ModernAppWindow, (__int64)&SID_InputPaneEventHandler);
    }
  }
  return (unsigned int)IsWindowServiceSupported;
}

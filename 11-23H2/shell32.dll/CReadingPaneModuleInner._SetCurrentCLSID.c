/*
 * XREFs of ?_SetCurrentCLSID@CReadingPaneModuleInner@@IEAAXAEBU_GUID@@@Z
 * Callers:
 *     ?Dispatch@CReadingPaneUpdateWorkItem@@UEAAJXZ
 * Callees:
 *     <none>
 */

void __fastcall CReadingPaneModuleInner::_SetCurrentCLSID(CReadingPaneModuleInner *this, const struct _GUID *a2)
{
  if ( EtwEventEnabled(Microsoft_Windows_Shell_Core_Provider_Context, &PreviewPane_PreviewStatus) )
  {
    *(struct _GUID *)((char *)this + 316) = *a2;
  }
}

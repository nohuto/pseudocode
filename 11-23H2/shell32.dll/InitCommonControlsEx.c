/*
 * XREFs of InitCommonControlsEx
 * Callers:
 *     ??0CCalendarControl@@QEAA@XZ
 *     ??0CCheckDiskDialog@@AEAA@XZ
 *     ?_CreateEditWindow@CMVPEditControl@@AEAAJPEAUHWND__@@PEAUtagRECT@@@Z
 *     ?_EnableTooltip@CPropertyControlBase@@AEAAXXZ
 *     ?_OnCreate@CViewSlider@@AEAA_JPEAUHWND__@@@Z
 *     ?AddPages@CSummaryPage@@UEAAJP6AHPEAU_PSP@@_J@Z1@Z
 *     LinkWindow_RegisterClass
 * Callees:
 *     _GetProcFromComCtl32
 *     _guard_xfg_dispatch_icall_nop
 */

BOOL __stdcall InitCommonControlsEx(const INITCOMMONCONTROLSEX *picce)
{
  __int64 (__fastcall *v1)(const INITCOMMONCONTROLSEX *); // rax

  v1 = (__int64 (__fastcall *)(const INITCOMMONCONTROLSEX *))qword_180824DD8;
  if ( qword_180824DD8 == -1 )
  {
    GetProcFromComCtl32(&qword_180824DD8, "InitCommonControlsEx");
    v1 = (__int64 (__fastcall *)(const INITCOMMONCONTROLSEX *))qword_180824DD8;
  }
  if ( v1 )
  {
    LODWORD(v1) = v1(picce);
  }
  return (int)v1;
}

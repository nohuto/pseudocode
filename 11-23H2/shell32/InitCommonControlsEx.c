/*
 * XREFs of InitCommonControlsEx @ 0x18068BD4C
 * Callers:
 *     ??0CCalendarControl@@QEAA@XZ @ 0x180253CA4 (--0CCalendarControl@@QEAA@XZ.c)
 *     ??0CCheckDiskDialog@@AEAA@XZ @ 0x1802A7264 (--0CCheckDiskDialog@@AEAA@XZ.c)
 *     LinkWindow_RegisterClass @ 0x180327090 (LinkWindow_RegisterClass.c)
 *     ?_CreateEditWindow@CMVPEditControl@@AEAAJPEAUHWND__@@PEAUtagRECT@@@Z @ 0x18041E154 (-_CreateEditWindow@CMVPEditControl@@AEAAJPEAUHWND__@@PEAUtagRECT@@@Z.c)
 *     ?AddPages@CSummaryPage@@UEAAJP6AHPEAU_PSP@@_J@Z1@Z @ 0x180424AB0 (-AddPages@CSummaryPage@@UEAAJP6AHPEAU_PSP@@_J@Z1@Z.c)
 *     ?_OnCreate@CViewSlider@@AEAA_JPEAUHWND__@@@Z @ 0x1804B8DB4 (-_OnCreate@CViewSlider@@AEAA_JPEAUHWND__@@@Z.c)
 *     ?_EnableTooltip@CPropertyControlBase@@AEAAXXZ @ 0x18050B5AC (-_EnableTooltip@CPropertyControlBase@@AEAAXXZ.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x1800CA228 (_GetProcFromComCtl32.c)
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
    LODWORD(v1) = v1(picce);
  return (int)v1;
}

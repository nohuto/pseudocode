/*
 * XREFs of ??1CTaskXmlFile@@QEAA@XZ @ 0x180541AE8
 * Callers:
 *     _CControlPanelTasks::_LoadAppletTasks_::_1_::dtor$0 @ 0x18054327D (_CControlPanelTasks--_LoadAppletTasks_--_1_--dtor$0.c)
 *     _CControlPanelTasks::_LoadAppletTasks_::_1_::dtor$1 @ 0x180543289 (_CControlPanelTasks--_LoadAppletTasks_--_1_--dtor$1.c)
 * Callees:
 *     ?Destroy@?$CDPA_Base@GVCTContainer_PolicyCoTaskMem@@@@QEAAHXZ @ 0x180436D70 (-Destroy@-$CDPA_Base@GVCTContainer_PolicyCoTaskMem@@@@QEAAHXZ.c)
 */

void __fastcall CTaskXmlFile::~CTaskXmlFile(struct _DPA **this)
{
  struct _DPA **v1; // rbx

  v1 = this + 68;
  CDPA_Base<unsigned short,CTContainer_PolicyCoTaskMem>::Destroy(this + 68);
  if ( *v1 )
    CDPA_Base<unsigned short,CTContainer_PolicyCoTaskMem>::Destroy(v1);
}

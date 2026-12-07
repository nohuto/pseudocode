/*
 * XREFs of ??1CTaskXmlFile@@QEAA@XZ
 * Callers:
 *     _CControlPanelTasks::_LoadAppletTasks_::_1_::dtor$0
 *     _CControlPanelTasks::_LoadAppletTasks_::_1_::dtor$1
 * Callees:
 *     ?Destroy@?$CDPA_Base@GVCTContainer_PolicyCoTaskMem@@@@QEAAHXZ
 */

void __fastcall CTaskXmlFile::~CTaskXmlFile(struct _DPA **this)
{
  struct _DPA **v1; // rbx

  v1 = this + 68;
  CDPA_Base<unsigned short,CTContainer_PolicyCoTaskMem>::Destroy(this + 68);
  if ( *v1 )
  {
    CDPA_Base<unsigned short,CTContainer_PolicyCoTaskMem>::Destroy(v1);
  }
}

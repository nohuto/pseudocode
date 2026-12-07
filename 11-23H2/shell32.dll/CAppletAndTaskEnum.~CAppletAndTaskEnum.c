/*
 * XREFs of ??1CAppletAndTaskEnum@@EEAA@XZ
 * Callers:
 *     ??_ECAppletAndTaskEnum@@EEAAPEAXI@Z
 * Callees:
 *     ??$SafeRelease@UICondition@@@@YAXPEAPEAUICondition@@@Z
 *     ??$SafeRelease@VCControlPanelAppletList@@@@YAXPEAPEAVCControlPanelAppletList@@@Z
 *     ??$SafeRelease@VCControlPanelTasks@@@@YAXPEAPEAVCControlPanelTasks@@@Z
 *     ??1CEnumIDListBase@@MEAA@XZ
 *     DSA_Destroy
 */

void __fastcall CAppletAndTaskEnum::~CAppletAndTaskEnum(CAppletAndTaskEnum *this)
{
  struct _DSA *v2; // rcx

  *(_QWORD *)this = &CAppletAndTaskEnum::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 2) = &CAppletAndTaskEnum::`vftable'{for `IEnumIDList'};
  SafeRelease<CControlPanelAppletList>((CControlPanelItemListBase **)this + 4);
  SafeRelease<CControlPanelTasks>((CControlPanelTasks **)this + 5);
  CoTaskMemFree(*((LPVOID *)this + 7));
  SafeRelease<ICondition>((__int64 *)this + 8);
  v2 = (struct _DSA *)*((_QWORD *)this + 10);
  if ( v2 )
  {
    DSA_Destroy(v2);
    *((_QWORD *)this + 10) = 0LL;
  }
  CEnumIDListBase::~CEnumIDListBase(this);
}

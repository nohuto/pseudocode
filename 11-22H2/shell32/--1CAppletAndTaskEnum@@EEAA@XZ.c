/*
 * XREFs of ??1CAppletAndTaskEnum@@EEAA@XZ @ 0x18047D960
 * Callers:
 *     ??_ECAppletAndTaskEnum@@EEAAPEAXI@Z @ 0x18047DA20 (--_ECAppletAndTaskEnum@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UICondition@@@@YAXPEAPEAUICondition@@@Z @ 0x180077728 (--$SafeRelease@UICondition@@@@YAXPEAPEAUICondition@@@Z.c)
 *     DSA_Destroy @ 0x18009D894 (DSA_Destroy.c)
 *     ??$SafeRelease@VCControlPanelAppletList@@@@YAXPEAPEAVCControlPanelAppletList@@@Z @ 0x18047D7BC (--$SafeRelease@VCControlPanelAppletList@@@@YAXPEAPEAVCControlPanelAppletList@@@Z.c)
 *     ??$SafeRelease@VCControlPanelTasks@@@@YAXPEAPEAVCControlPanelTasks@@@Z @ 0x18047D7E0 (--$SafeRelease@VCControlPanelTasks@@@@YAXPEAPEAVCControlPanelTasks@@@Z.c)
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

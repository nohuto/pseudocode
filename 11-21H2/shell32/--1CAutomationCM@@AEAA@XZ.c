/*
 * XREFs of ??1CAutomationCM@@AEAA@XZ @ 0x1803FE1BC
 * Callers:
 *     ?Release@CAutomationCM@@UEAAKXZ @ 0x1803FE7F0 (-Release@CAutomationCM@@UEAAKXZ.c)
 * Callees:
 *     ?InitNew@CAutomationCM@@UEAAJXZ @ 0x1803FE290 (-InitNew@CAutomationCM@@UEAAJXZ.c)
 */

void __fastcall CAutomationCM::~CAutomationCM(CAutomationCM *this)
{
  CAutomationCM *v2; // rcx

  *(_QWORD *)this = &CAutomationCM::`vftable'{for `IContextMenu'};
  *((_QWORD *)this + 1) = &CAutomationCM::`vftable'{for `IShellExtInit'};
  v2 = (CAutomationCM *)((char *)this + 16);
  *(_QWORD *)v2 = &CAutomationCM::`vftable'{for `IPersistPropertyBag'};
  *((_QWORD *)this + 3) = &CAutomationCM::`vftable'{for `IShellFolder'};
  *((_QWORD *)this + 4) = &CAutomationCM::`vftable'{for `IInitializeLoadTrust'};
  CAutomationCM::InitNew(v2);
}

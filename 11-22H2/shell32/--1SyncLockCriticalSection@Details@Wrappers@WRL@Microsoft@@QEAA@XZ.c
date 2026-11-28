/*
 * XREFs of ??1SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x180418D34
 * Callers:
 *     ?AddPin@CPinnedPeopleList@@UEAAJPEBGW4PeopleEventSource@@@Z @ 0x180419000 (-AddPin@CPinnedPeopleList@@UEAAJPEBGW4PeopleEventSource@@@Z.c)
 *     _CPinnedPeopleList::AddPin_::_1_::dtor$0 @ 0x1804190E6 (_CPinnedPeopleList--AddPin_--_1_--dtor$0.c)
 *     ?AddPinAtIndex@CPinnedPeopleList@@UEAAJPEBGIW4PeopleEventSource@@@Z @ 0x180419100 (-AddPinAtIndex@CPinnedPeopleList@@UEAAJPEBGIW4PeopleEventSource@@@Z.c)
 *     _CPinnedPeopleList::AddPinAtIndex_::_1_::dtor$0 @ 0x1804193C5 (_CPinnedPeopleList--AddPinAtIndex_--_1_--dtor$0.c)
 *     ?GetAt@CPinnedPeopleList@@UEAAJIPEAGI@Z @ 0x1804195D0 (-GetAt@CPinnedPeopleList@@UEAAJIPEAGI@Z.c)
 *     _CPinnedPeopleList::GetAt_::_1_::dtor$0 @ 0x18041972C (_CPinnedPeopleList--GetAt_--_1_--dtor$0.c)
 *     ?GetPinCount@CPinnedPeopleList@@UEAAJPEAI@Z @ 0x180419A20 (-GetPinCount@CPinnedPeopleList@@UEAAJPEAI@Z.c)
 *     _CPinnedPeopleList::GetPinCount_::_1_::dtor$0 @ 0x180419ACA (_CPinnedPeopleList--GetPinCount_--_1_--dtor$0.c)
 *     ?IsPinned@CPinnedPeopleList@@UEAAJPEBG@Z @ 0x180419BC0 (-IsPinned@CPinnedPeopleList@@UEAAJPEBG@Z.c)
 *     _CPinnedPeopleList::IsPinned_::_1_::dtor$0 @ 0x180419C7B (_CPinnedPeopleList--IsPinned_--_1_--dtor$0.c)
 *     ?MovePin@CPinnedPeopleList@@UEAAJII@Z @ 0x180419C90 (-MovePin@CPinnedPeopleList@@UEAAJII@Z.c)
 *     _CPinnedPeopleList::MovePin_::_1_::dtor$0 @ 0x180419ED8 (_CPinnedPeopleList--MovePin_--_1_--dtor$0.c)
 *     ?RemovePin@CPinnedPeopleList@@UEAAJPEBGW4PeopleEventSource@@@Z @ 0x18041A4E0 (-RemovePin@CPinnedPeopleList@@UEAAJPEBGW4PeopleEventSource@@@Z.c)
 *     _CPinnedPeopleList::RemovePin_::_1_::dtor$0 @ 0x18041A607 (_CPinnedPeopleList--RemovePin_--_1_--dtor$0.c)
 *     _CPinnedPeopleList::RuntimeClassInitialize_::_1_::dtor$1 @ 0x18041A7C4 (_CPinnedPeopleList--RuntimeClassInitialize_--_1_--dtor$1.c)
 *     _CMessageDialogHelper::ShowMessageDialogAndWait_::_1_::dtor$0 @ 0x18044BB18 (_CMessageDialogHelper--ShowMessageDialogAndWait_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::~SyncLockCriticalSection(
        _RTL_CRITICAL_SECTION **this)
{
  _RTL_CRITICAL_SECTION *v2; // rcx

  v2 = *this;
  if ( v2 )
  {
    LeaveCriticalSection(v2);
    *this = 0LL;
  }
}

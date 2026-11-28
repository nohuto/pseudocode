/*
 * XREFs of ??1SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x180418514
 * Callers:
 *     ?AddPin@CPinnedPeopleList@@UEAAJPEBGW4PeopleEventSource@@@Z @ 0x1804187E0 (-AddPin@CPinnedPeopleList@@UEAAJPEBGW4PeopleEventSource@@@Z.c)
 *     _CPinnedPeopleList::AddPin_::_1_::dtor$0 @ 0x1804188C6 (_CPinnedPeopleList--AddPin_--_1_--dtor$0.c)
 *     ?AddPinAtIndex@CPinnedPeopleList@@UEAAJPEBGIW4PeopleEventSource@@@Z @ 0x1804188E0 (-AddPinAtIndex@CPinnedPeopleList@@UEAAJPEBGIW4PeopleEventSource@@@Z.c)
 *     _CPinnedPeopleList::AddPinAtIndex_::_1_::dtor$0 @ 0x180418BA5 (_CPinnedPeopleList--AddPinAtIndex_--_1_--dtor$0.c)
 *     ?GetAt@CPinnedPeopleList@@UEAAJIPEAGI@Z @ 0x180418DB0 (-GetAt@CPinnedPeopleList@@UEAAJIPEAGI@Z.c)
 *     _CPinnedPeopleList::GetAt_::_1_::dtor$0 @ 0x180418F0C (_CPinnedPeopleList--GetAt_--_1_--dtor$0.c)
 *     ?GetPinCount@CPinnedPeopleList@@UEAAJPEAI@Z @ 0x180419200 (-GetPinCount@CPinnedPeopleList@@UEAAJPEAI@Z.c)
 *     _CPinnedPeopleList::GetPinCount_::_1_::dtor$0 @ 0x1804192AA (_CPinnedPeopleList--GetPinCount_--_1_--dtor$0.c)
 *     ?IsPinned@CPinnedPeopleList@@UEAAJPEBG@Z @ 0x1804193A0 (-IsPinned@CPinnedPeopleList@@UEAAJPEBG@Z.c)
 *     _CPinnedPeopleList::IsPinned_::_1_::dtor$0 @ 0x18041945B (_CPinnedPeopleList--IsPinned_--_1_--dtor$0.c)
 *     ?MovePin@CPinnedPeopleList@@UEAAJII@Z @ 0x180419470 (-MovePin@CPinnedPeopleList@@UEAAJII@Z.c)
 *     _CPinnedPeopleList::MovePin_::_1_::dtor$0 @ 0x1804196B8 (_CPinnedPeopleList--MovePin_--_1_--dtor$0.c)
 *     ?RemovePin@CPinnedPeopleList@@UEAAJPEBGW4PeopleEventSource@@@Z @ 0x180419CC0 (-RemovePin@CPinnedPeopleList@@UEAAJPEBGW4PeopleEventSource@@@Z.c)
 *     _CPinnedPeopleList::RemovePin_::_1_::dtor$0 @ 0x180419DE7 (_CPinnedPeopleList--RemovePin_--_1_--dtor$0.c)
 *     _CPinnedPeopleList::RuntimeClassInitialize_::_1_::dtor$1 @ 0x180419FA4 (_CPinnedPeopleList--RuntimeClassInitialize_--_1_--dtor$1.c)
 *     _CMessageDialogHelper::ShowMessageDialogAndWait_::_1_::dtor$0 @ 0x18044B2F8 (_CMessageDialogHelper--ShowMessageDialogAndWait_--_1_--dtor$0.c)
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

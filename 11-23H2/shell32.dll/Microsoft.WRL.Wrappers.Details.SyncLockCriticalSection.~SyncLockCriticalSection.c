/*
 * XREFs of ??1SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@QEAA@XZ
 * Callers:
 *     ?AddPin@CPinnedPeopleList@@UEAAJPEBGW4PeopleEventSource@@@Z
 *     ?AddPinAtIndex@CPinnedPeopleList@@UEAAJPEBGIW4PeopleEventSource@@@Z
 *     ?GetAt@CPinnedPeopleList@@UEAAJIPEAGI@Z
 *     ?GetPinCount@CPinnedPeopleList@@UEAAJPEAI@Z
 *     ?IsPinned@CPinnedPeopleList@@UEAAJPEBG@Z
 *     ?MovePin@CPinnedPeopleList@@UEAAJII@Z
 *     ?RemovePin@CPinnedPeopleList@@UEAAJPEBGW4PeopleEventSource@@@Z
 *     _CMessageDialogHelper::ShowMessageDialogAndWait_::_1_::dtor$0
 *     _CPinnedPeopleList::AddPin_::_1_::dtor$0
 *     _CPinnedPeopleList::AddPinAtIndex_::_1_::dtor$0
 *     _CPinnedPeopleList::GetAt_::_1_::dtor$0
 *     _CPinnedPeopleList::GetPinCount_::_1_::dtor$0
 *     _CPinnedPeopleList::IsPinned_::_1_::dtor$0
 *     _CPinnedPeopleList::MovePin_::_1_::dtor$0
 *     _CPinnedPeopleList::RemovePin_::_1_::dtor$0
 *     _CPinnedPeopleList::RuntimeClassInitialize_::_1_::dtor$1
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

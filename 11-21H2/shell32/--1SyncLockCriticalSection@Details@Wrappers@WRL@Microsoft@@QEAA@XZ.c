/*
 * XREFs of ??1SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x180397D2C
 * Callers:
 *     _CPinnedPeopleList::AddPin_::_1_::dtor$0 @ 0x1803980A7 (_CPinnedPeopleList--AddPin_--_1_--dtor$0.c)
 *     _CPinnedPeopleList::AddPinAtIndex_::_1_::dtor$0 @ 0x180398319 (_CPinnedPeopleList--AddPinAtIndex_--_1_--dtor$0.c)
 *     _CPinnedPeopleList::GetAt_::_1_::dtor$0 @ 0x18039865D (_CPinnedPeopleList--GetAt_--_1_--dtor$0.c)
 *     _CPinnedPeopleList::GetPinCount_::_1_::dtor$0 @ 0x18039891F (_CPinnedPeopleList--GetPinCount_--_1_--dtor$0.c)
 *     _CPinnedPeopleList::IsPinned_::_1_::dtor$0 @ 0x180398AD1 (_CPinnedPeopleList--IsPinned_--_1_--dtor$0.c)
 *     _CPinnedPeopleList::MovePin_::_1_::dtor$0 @ 0x180398CC6 (_CPinnedPeopleList--MovePin_--_1_--dtor$0.c)
 *     _CPinnedPeopleList::RemovePin_::_1_::dtor$0 @ 0x1803993C8 (_CPinnedPeopleList--RemovePin_--_1_--dtor$0.c)
 *     _CPinnedPeopleList::RuntimeClassInitialize_::_1_::dtor$1 @ 0x180399584 (_CPinnedPeopleList--RuntimeClassInitialize_--_1_--dtor$1.c)
 *     _CMessageDialogHelper::ShowMessageDialogAndWait_::_1_::dtor$0 @ 0x1803CAED4 (_CMessageDialogHelper--ShowMessageDialogAndWait_--_1_--dtor$0.c)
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

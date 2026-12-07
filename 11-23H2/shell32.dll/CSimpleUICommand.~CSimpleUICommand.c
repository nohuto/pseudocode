/*
 * XREFs of ??1CSimpleUICommand@@MEAA@XZ
 * Callers:
 *     ??1CMultiItemsDefaultCommand@@EEAA@XZ
 *     ??1COpenWithUICommand@@UEAA@XZ
 *     ??1CSearchStoreCommand@@EEAA@XZ
 *     ??1CSimpleUICommandWithBackgroundColor@@EEAA@XZ
 *     ??1CSingleItemSplitDefaultCommand@@EEAA@XZ
 *     ??_ECSimpleUICommand@@MEAAPEAXI@Z
 *     _CMultiItemsDefaultCommand::CMultiItemsDefaultCommand_::_1_::dtor$0
 *     _CSingleItemSplitDefaultCommand::CSingleItemSplitDefaultCommand_::_1_::dtor$0
 * Callees:
 *     ??$SafeRelease@UIEnumUICommand@@@@YAXPEAPEAUIEnumUICommand@@@Z
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z
 *     ?Release@CSimpleTaskItem@@QEAAKXZ
 */

// Hidden C++ exception states: #wind=1
void __fastcall CSimpleUICommand::~CSimpleUICommand(CSimpleUICommand *this)
{
  *(_QWORD *)this = &CSimpleUICommand::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 2) = &CSimpleUICommand::`vftable'{for `IUICommand2'};
  SafeRelease<IUnknown>((__int64 *)this + 4);
  SafeRelease<IEnumUICommand>((__int64 *)this + 5);
  CSimpleTaskItem::Release(*((CSimpleTaskItem **)this + 3));
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((__int64 *)this + 1);
}

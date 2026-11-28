/*
 * XREFs of ??1CSimpleUICommand@@MEAA@XZ @ 0x1801A5EBA
 * Callers:
 *     ??1COpenWithUICommand@@UEAA@XZ @ 0x18010F5F8 (--1COpenWithUICommand@@UEAA@XZ.c)
 *     ??_ECSimpleUICommand@@MEAAPEAXI@Z @ 0x1801A5FB0 (--_ECSimpleUICommand@@MEAAPEAXI@Z.c)
 *     _CMultiItemsDefaultCommand::CMultiItemsDefaultCommand_::_1_::dtor$0 @ 0x1802FC4F0 (_CMultiItemsDefaultCommand--CMultiItemsDefaultCommand_--_1_--dtor$0.c)
 *     _CSingleItemSplitDefaultCommand::CSingleItemSplitDefaultCommand_::_1_::dtor$0 @ 0x1802FC729 (_CSingleItemSplitDefaultCommand--CSingleItemSplitDefaultCommand_--_1_--dtor$0.c)
 *     ??1CMultiItemsDefaultCommand@@EEAA@XZ @ 0x1802FC894 (--1CMultiItemsDefaultCommand@@EEAA@XZ.c)
 *     ??1CSearchStoreCommand@@EEAA@XZ @ 0x1802FC9B4 (--1CSearchStoreCommand@@EEAA@XZ.c)
 *     ??1CSimpleUICommandWithBackgroundColor@@EEAA@XZ @ 0x1802FC9E0 (--1CSimpleUICommandWithBackgroundColor@@EEAA@XZ.c)
 *     ??1CSingleItemSplitDefaultCommand@@EEAA@XZ @ 0x1802FCA0C (--1CSingleItemSplitDefaultCommand@@EEAA@XZ.c)
 * Callees:
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x180070A94 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 *     ??$SafeRelease@UIEnumUICommand@@@@YAXPEAPEAUIEnumUICommand@@@Z @ 0x1801A5E84 (--$SafeRelease@UIEnumUICommand@@@@YAXPEAPEAUIEnumUICommand@@@Z.c)
 *     ?Release@CSimpleTaskItem@@QEAAKXZ @ 0x1801A61E4 (-Release@CSimpleTaskItem@@QEAAKXZ.c)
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

/*
 * XREFs of ??1CSimpleUICommand@@MEAA@XZ @ 0x1801A632A
 * Callers:
 *     ??1COpenWithUICommand@@UEAA@XZ @ 0x180111000 (--1COpenWithUICommand@@UEAA@XZ.c)
 *     ??_ECSimpleUICommand@@MEAAPEAXI@Z @ 0x1801A6420 (--_ECSimpleUICommand@@MEAAPEAXI@Z.c)
 *     _CMultiItemsDefaultCommand::CMultiItemsDefaultCommand_::_1_::dtor$0 @ 0x1802FBD00 (_CMultiItemsDefaultCommand--CMultiItemsDefaultCommand_--_1_--dtor$0.c)
 *     _CSingleItemSplitDefaultCommand::CSingleItemSplitDefaultCommand_::_1_::dtor$0 @ 0x1802FBF39 (_CSingleItemSplitDefaultCommand--CSingleItemSplitDefaultCommand_--_1_--dtor$0.c)
 *     ??1CMultiItemsDefaultCommand@@EEAA@XZ @ 0x1802FC0A4 (--1CMultiItemsDefaultCommand@@EEAA@XZ.c)
 *     ??1CSearchStoreCommand@@EEAA@XZ @ 0x1802FC1C4 (--1CSearchStoreCommand@@EEAA@XZ.c)
 *     ??1CSimpleUICommandWithBackgroundColor@@EEAA@XZ @ 0x1802FC1F0 (--1CSimpleUICommandWithBackgroundColor@@EEAA@XZ.c)
 *     ??1CSingleItemSplitDefaultCommand@@EEAA@XZ @ 0x1802FC21C (--1CSingleItemSplitDefaultCommand@@EEAA@XZ.c)
 * Callees:
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x1800BA424 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 *     ??$SafeRelease@UIEnumUICommand@@@@YAXPEAPEAUIEnumUICommand@@@Z @ 0x1801A62F4 (--$SafeRelease@UIEnumUICommand@@@@YAXPEAPEAUIEnumUICommand@@@Z.c)
 *     ?Release@CSimpleTaskItem@@QEAAKXZ @ 0x1801A6654 (-Release@CSimpleTaskItem@@QEAAKXZ.c)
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

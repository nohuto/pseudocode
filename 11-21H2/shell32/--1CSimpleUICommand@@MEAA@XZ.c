/*
 * XREFs of ??1CSimpleUICommand@@MEAA@XZ @ 0x18029B318
 * Callers:
 *     ??_ECSimpleUICommand@@MEAAPEAXI@Z @ 0x18029B3A0 (--_ECSimpleUICommand@@MEAAPEAXI@Z.c)
 *     _CMultiItemsDefaultCommand::CMultiItemsDefaultCommand_::_1_::dtor$0 @ 0x1802A67A0 (_CMultiItemsDefaultCommand--CMultiItemsDefaultCommand_--_1_--dtor$0.c)
 *     _CSingleItemSplitDefaultCommand::CSingleItemSplitDefaultCommand_::_1_::dtor$0 @ 0x1802A69D9 (_CSingleItemSplitDefaultCommand--CSingleItemSplitDefaultCommand_--_1_--dtor$0.c)
 *     ??1CMultiItemsDefaultCommand@@EEAA@XZ @ 0x1802A6B20 (--1CMultiItemsDefaultCommand@@EEAA@XZ.c)
 *     ??1CSearchStoreCommand@@EEAA@XZ @ 0x1802A6C74 (--1CSearchStoreCommand@@EEAA@XZ.c)
 *     ??1CSimpleUICommandWithBackgroundColor@@EEAA@XZ @ 0x1802A6CA0 (--1CSimpleUICommandWithBackgroundColor@@EEAA@XZ.c)
 *     ??1CSingleItemSplitDefaultCommand@@EEAA@XZ @ 0x1802A6CCC (--1CSingleItemSplitDefaultCommand@@EEAA@XZ.c)
 * Callees:
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x1800BD7F4 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 *     ??$SafeRelease@UIEnumUICommand@@@@YAXPEAPEAUIEnumUICommand@@@Z @ 0x180165B42 (--$SafeRelease@UIEnumUICommand@@@@YAXPEAPEAUIEnumUICommand@@@Z.c)
 *     ?Release@CSimpleTaskItem@@QEAAKXZ @ 0x18029BD24 (-Release@CSimpleTaskItem@@QEAAKXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CSimpleUICommand::~CSimpleUICommand(CSimpleUICommand *this)
{
  *(_QWORD *)this = &CSimpleUICommand::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 2) = &CSimpleUICommand::`vftable'{for `IUICommand2'};
  SafeRelease<IUnknown>((__int64 *)this + 3);
  SafeRelease<IEnumUICommand>((__int64 *)this + 4);
  CSimpleTaskItem::Release(*((CSimpleTaskItem **)this + 6));
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((__int64 *)this + 1);
}

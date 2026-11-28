/*
 * XREFs of ??1CSingleItemSplitDefaultCommand@@EEAA@XZ @ 0x1802FC21C
 * Callers:
 *     ??_ECSingleItemSplitDefaultCommand@@EEAAPEAXI@Z @ 0x180309470 (--_ECSingleItemSplitDefaultCommand@@EEAAPEAXI@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$SafeRelease@UIEnumUICommand@@@@YAXPEAPEAUIEnumUICommand@@@Z @ 0x1801A62F4 (--$SafeRelease@UIEnumUICommand@@@@YAXPEAPEAUIEnumUICommand@@@Z.c)
 */

void __fastcall CSingleItemSplitDefaultCommand::~CSingleItemSplitDefaultCommand(CSingleItemSplitDefaultCommand *this)
{
  *(_QWORD *)this = &CSingleItemSplitDefaultCommand::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 2) = &CSingleItemSplitDefaultCommand::`vftable'{for `IUICommand2'};
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 7) + 16LL))(*((_QWORD *)this + 7));
  SafeRelease<IEnumUICommand>((__int64 *)this + 8);
  CSimpleUICommand::~CSimpleUICommand(this);
}

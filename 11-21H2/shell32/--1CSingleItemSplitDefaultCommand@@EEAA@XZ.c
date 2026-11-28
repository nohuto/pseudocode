/*
 * XREFs of ??1CSingleItemSplitDefaultCommand@@EEAA@XZ @ 0x1802A6CCC
 * Callers:
 *     ??_ECSingleItemSplitDefaultCommand@@EEAAPEAXI@Z @ 0x1802B2410 (--_ECSingleItemSplitDefaultCommand@@EEAAPEAXI@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$SafeRelease@UIEnumUICommand@@@@YAXPEAPEAUIEnumUICommand@@@Z @ 0x180165B42 (--$SafeRelease@UIEnumUICommand@@@@YAXPEAPEAUIEnumUICommand@@@Z.c)
 */

void __fastcall CSingleItemSplitDefaultCommand::~CSingleItemSplitDefaultCommand(CSingleItemSplitDefaultCommand *this)
{
  *(_QWORD *)this = &CSingleItemSplitDefaultCommand::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 2) = &CSingleItemSplitDefaultCommand::`vftable'{for `IUICommand2'};
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 8) + 16LL))(*((_QWORD *)this + 8));
  SafeRelease<IEnumUICommand>((__int64 *)this + 9);
  CSimpleUICommand::~CSimpleUICommand(this);
}

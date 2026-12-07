/*
 * XREFs of ??1CSingleItemSplitDefaultCommand@@EEAA@XZ
 * Callers:
 *     ??_ECSingleItemSplitDefaultCommand@@EEAAPEAXI@Z
 * Callees:
 *     ??$SafeRelease@UIEnumUICommand@@@@YAXPEAPEAUIEnumUICommand@@@Z
 *     ??1CSimpleUICommand@@MEAA@XZ
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CSingleItemSplitDefaultCommand::~CSingleItemSplitDefaultCommand(CSingleItemSplitDefaultCommand *this)
{
  *(_QWORD *)this = &CSingleItemSplitDefaultCommand::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 2) = &CSingleItemSplitDefaultCommand::`vftable'{for `IUICommand2'};
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 7) + 16LL))(*((_QWORD *)this + 7));
  SafeRelease<IEnumUICommand>((__int64 *)this + 8);
  CSimpleUICommand::~CSimpleUICommand(this);
}

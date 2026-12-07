/*
 * XREFs of ??1CWrappedICategorizer@@EEAA@XZ
 * Callers:
 *     ??_GCWrappedICategorizer@@EEAAPEAXI@Z
 * Callees:
 *     ??1CBaseCategorizer@@MEAA@XZ
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CWrappedICategorizer::~CWrappedICategorizer(CWrappedICategorizer *this)
{
  __int64 v2; // rdx

  *(_QWORD *)this = &CWrappedICategorizer::`vftable'{for `IItemCategorizer'};
  *((_QWORD *)this + 1) = &CTypeListCategorizer::`vftable'{for `IShellExtInit'};
  *((_QWORD *)this + 2) = &CSizeCategorizer::`vftable'{for `IObjectWithPropertyKey'};
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 19) + 16LL))(*((_QWORD *)this + 19));
  CBaseCategorizer::~CBaseCategorizer(this, v2);
}

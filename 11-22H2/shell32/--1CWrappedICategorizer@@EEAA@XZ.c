/*
 * XREFs of ??1CWrappedICategorizer@@EEAA@XZ @ 0x1802D7E44
 * Callers:
 *     ??_GCWrappedICategorizer@@EEAAPEAXI@Z @ 0x1802D8060 (--_GCWrappedICategorizer@@EEAAPEAXI@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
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

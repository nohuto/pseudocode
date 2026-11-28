/*
 * XREFs of ??0CWrappedICategorizer@@QEAA@PEAUICategorizer@@AEBU_GUID@@AEBU_tagpropertykey@@@Z @ 0x1802D71F8
 * Callers:
 *     ?Create_WrappedICategorizer@@YAJPEAUICategorizer@@AEBU_GUID@@AEBU_tagpropertykey@@1PEAPEAX@Z @ 0x1802D85C0 (-Create_WrappedICategorizer@@YAJPEAUICategorizer@@AEBU_GUID@@AEBU_tagpropertykey@@1PEAPEAX@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0CBaseCategorizer@@QEAA@AEBU_GUID@@AEBU_tagpropertykey@@PEAUHINSTANCE__@@I@Z @ 0x1802D6F1C (--0CBaseCategorizer@@QEAA@AEBU_GUID@@AEBU_tagpropertykey@@PEAUHINSTANCE__@@I@Z.c)
 */

// Hidden C++ exception states: #wind=1
CWrappedICategorizer *__fastcall CWrappedICategorizer::CWrappedICategorizer(
        CWrappedICategorizer *this,
        struct ICategorizer *a2,
        const struct _GUID *a3,
        struct _tagpropertykey *a4)
{
  _QWORD *v5; // rcx
  __int64 v6; // r11

  CBaseCategorizer::CBaseCategorizer(this, a3, a4, (HINSTANCE)a4);
  *v5 = &CWrappedICategorizer::`vftable'{for `IItemCategorizer'};
  v5[1] = &CTypeListCategorizer::`vftable'{for `IShellExtInit'};
  v5[2] = &CSizeCategorizer::`vftable'{for `IObjectWithPropertyKey'};
  v5[19] = v6;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 8LL))(v6);
  return this;
}

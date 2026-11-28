/*
 * XREFs of ?Create_WrappedICategorizer@@YAJPEAUICategorizer@@AEBU_GUID@@AEBU_tagpropertykey@@1PEAPEAX@Z @ 0x1802D8DB0
 * Callers:
 *     ?SHGetCategorizer@@YAJPEAUIShellFolder@@AEBU_tagpropertykey@@HHPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1802DC580 (-SHGetCategorizer@@YAJPEAUIShellFolder@@AEBU_tagpropertykey@@HHPEAUIUnknown@@AEBU_GUID@@PEAPEAX@.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EF190 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0CWrappedICategorizer@@QEAA@PEAUICategorizer@@AEBU_GUID@@AEBU_tagpropertykey@@@Z @ 0x1802D79E8 (--0CWrappedICategorizer@@QEAA@PEAUICategorizer@@AEBU_GUID@@AEBU_tagpropertykey@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Create_WrappedICategorizer(
        struct ICategorizer *a1,
        const struct _GUID *a2,
        struct _tagpropertykey *a3,
        const struct _GUID *a4,
        void **a5)
{
  unsigned int v9; // edi
  CWrappedICategorizer *v10; // rax
  CWrappedICategorizer *v11; // rbx

  *a5 = 0LL;
  v9 = -2147024882;
  v10 = (CWrappedICategorizer *)operator new(0xA0uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v10 )
    v11 = CWrappedICategorizer::CWrappedICategorizer(v10, a1, a2, a3);
  else
    v11 = 0LL;
  if ( v11 )
  {
    v9 = (**(__int64 (__fastcall ***)(CWrappedICategorizer *, const struct _GUID *, void **))v11)(v11, a4, a5);
    (*(void (__fastcall **)(CWrappedICategorizer *))(*(_QWORD *)v11 + 16LL))(v11);
  }
  return v9;
}

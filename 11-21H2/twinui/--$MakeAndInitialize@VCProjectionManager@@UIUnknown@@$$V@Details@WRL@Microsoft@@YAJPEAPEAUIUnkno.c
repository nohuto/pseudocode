/*
 * XREFs of ??$MakeAndInitialize@VCProjectionManager@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18002EABC
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCProjectionManager@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18002EA50 (-CreateInstance@-$SimpleClassFactory@VCProjectionManager@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@.c)
 * Callees:
 *     ?RuntimeClassInitialize@CProjectionManager@@QEAAJXZ @ 0x18002ED2C (-RuntimeClassInitialize@CProjectionManager@@QEAAJXZ.c)
 *     ??0CProjectionManager@@QEAA@XZ @ 0x18003D908 (--0CProjectionManager@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800A8E78 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CProjectionManager,IUnknown,>(_QWORD *a1)
{
  CProjectionManager *v2; // rax
  CProjectionManager *v3; // rbx
  int v4; // edi

  *a1 = 0LL;
  v2 = (CProjectionManager *)operator new(0x128uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = CProjectionManager::CProjectionManager(v2);
    v4 = CProjectionManager::RuntimeClassInitialize(v3);
    if ( v4 >= 0 )
      v4 = (**(__int64 (__fastcall ***)(CProjectionManager *, GUID *, _QWORD *))v3)(
             v3,
             &GUID_00000000_0000_0000_c000_000000000046,
             a1);
    if ( v3 )
      (*(void (__fastcall **)(CProjectionManager *))(*(_QWORD *)v3 + 16LL))(v3);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v4;
}

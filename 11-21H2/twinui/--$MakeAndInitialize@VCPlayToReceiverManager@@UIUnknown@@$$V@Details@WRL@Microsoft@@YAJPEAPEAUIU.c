/*
 * XREFs of ??$MakeAndInitialize@VCPlayToReceiverManager@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18008C0CC
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCPlayToReceiverManager@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18008C060 (-CreateInstance@-$SimpleClassFactory@VCPlayToReceiverManager@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnkn.c)
 * Callees:
 *     ??0CPlayToReceiverManager@@QEAA@XZ @ 0x18008C158 (--0CPlayToReceiverManager@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800A8E78 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CPlayToReceiverManager,IUnknown,>(_QWORD *a1)
{
  CPlayToReceiverManager *v2; // rax
  CPlayToReceiverManager *v3; // rbx
  unsigned int v4; // edi

  *a1 = 0LL;
  v2 = (CPlayToReceiverManager *)operator new(0x50uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = CPlayToReceiverManager::CPlayToReceiverManager(v2);
    v4 = (**(__int64 (__fastcall ***)(CPlayToReceiverManager *, GUID *, _QWORD *))v3)(
           v3,
           &GUID_00000000_0000_0000_c000_000000000046,
           a1);
    (*(void (__fastcall **)(CPlayToReceiverManager *))(*(_QWORD *)v3 + 16LL))(v3);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v4;
}

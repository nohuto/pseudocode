/*
 * XREFs of ??$MakeAndInitialize@VCDeferredCollectionNotifier@@V1@AEAPEAUIItemCollection@@PEAUIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAVCDeferredCollectionNotifier@@AEAPEAUIItemCollection@@$$QEAPEAUIUnknown@@@Z @ 0x1802C70FC
 * Callers:
 *     ?GetCountOnBackgroundThread@CItemCollectionSink@@SAJPEAUIItemCollection@@PEAI1@Z @ 0x1802C890C (-GetCountOnBackgroundThread@CItemCollectionSink@@SAJPEAUIItemCollection@@PEAI1@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180109A00 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0CDeferredCollectionNotifier@@QEAA@XZ @ 0x1802C7860 (--0CDeferredCollectionNotifier@@QEAA@XZ.c)
 *     ?Attach@?$ComPtr@VCDeferredCollectionNotifier@@@WRL@Microsoft@@QEAAXPEAVCDeferredCollectionNotifier@@@Z @ 0x1802C8090 (-Attach@-$ComPtr@VCDeferredCollectionNotifier@@@WRL@Microsoft@@QEAAXPEAVCDeferredCollectionNotif.c)
 *     ?RuntimeClassInitialize@CDeferredCollectionNotifier@@QEAAJPEAUIItemCollection@@PEAUIUnknown@@@Z @ 0x1802CA690 (-RuntimeClassInitialize@CDeferredCollectionNotifier@@QEAAJPEAUIItemCollection@@PEAUIUnknown@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CDeferredCollectionNotifier,CDeferredCollectionNotifier,IItemCollection * &,IUnknown *>(
        CDeferredCollectionNotifier **a1,
        struct IItemCollection **a2,
        struct IUnknown **a3)
{
  CDeferredCollectionNotifier *v6; // rax
  int v7; // esi
  CDeferredCollectionNotifier *v8; // rax
  struct IUnknown *v9; // r8
  CDeferredCollectionNotifier *v10; // rbx
  CDeferredCollectionNotifier *v12; // [rsp+40h] [rbp+8h] BYREF
  __int64 v13; // [rsp+58h] [rbp+20h]

  *a1 = 0LL;
  v6 = (CDeferredCollectionNotifier *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
  v12 = v6;
  if ( v6 )
  {
    v8 = CDeferredCollectionNotifier::CDeferredCollectionNotifier(v6);
    v12 = 0LL;
    Microsoft::WRL::ComPtr<CDeferredCollectionNotifier>::Attach(&v12, v8);
    v13 = 0LL;
    v9 = *a3;
    v10 = v12;
    v7 = CDeferredCollectionNotifier::RuntimeClassInitialize(v12, *a2, v9);
    if ( v7 >= 0 )
    {
      if ( v10 )
        (*(void (__fastcall **)(CDeferredCollectionNotifier *))(*(_QWORD *)v10 + 8LL))(v10);
      *a1 = v10;
      v7 = 0;
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v12);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v7;
}

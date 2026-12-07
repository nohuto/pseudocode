/*
 * XREFs of ??$MakeAndInitialize@VCDeferredCollectionNotifier@@V1@AEAPEAUIItemCollection@@PEAUIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAVCDeferredCollectionNotifier@@AEAPEAUIItemCollection@@$$QEAPEAUIUnknown@@@Z
 * Callers:
 *     ?GetCountOnBackgroundThread@CItemCollectionSink@@SAJPEAUIItemCollection@@PEAI1@Z
 * Callees:
 *     ??0CDeferredCollectionNotifier@@QEAA@XZ
 *     ??1?$MakeAllocator@VCreateObjectTaskServer@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Attach@?$ComPtr@VCDeferredCollectionNotifier@@@WRL@Microsoft@@QEAAXPEAVCDeferredCollectionNotifier@@@Z
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
 *     ?RuntimeClassInitialize@CDeferredCollectionNotifier@@QEAAJPEAUIItemCollection@@PEAUIUnknown@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CDeferredCollectionNotifier,CDeferredCollectionNotifier,IItemCollection * &,IUnknown *>(
        CDeferredCollectionNotifier **a1,
        struct IItemCollection **a2,
        struct IUnknown **a3)
{
  void *v6; // rax
  int v7; // edi
  CDeferredCollectionNotifier *v8; // rax
  struct IUnknown *v9; // r8
  CDeferredCollectionNotifier *v10; // rbx
  CDeferredCollectionNotifier *v12; // [rsp+30h] [rbp+8h] BYREF
  void *v13; // [rsp+48h] [rbp+20h] BYREF

  *a1 = 0LL;
  v6 = operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
  v13 = v6;
  v12 = (CDeferredCollectionNotifier *)v6;
  if ( !v6 )
  {
    v7 = -2147024882;
LABEL_5:
    Microsoft::WRL::Details::MakeAllocator<CreateObjectTaskServer>::~MakeAllocator<CreateObjectTaskServer>(&v13);
    return (unsigned int)v7;
  }
  v8 = CDeferredCollectionNotifier::CDeferredCollectionNotifier((CDeferredCollectionNotifier *)v6);
  v12 = 0LL;
  Microsoft::WRL::ComPtr<CDeferredCollectionNotifier>::Attach((__int64 *)&v12, (__int64)v8);
  v13 = 0LL;
  v9 = *a3;
  v10 = v12;
  v7 = CDeferredCollectionNotifier::RuntimeClassInitialize(v12, *a2, v9);
  if ( v7 < 0 )
  {
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v12);
    goto LABEL_5;
  }
  if ( v10 )
  {
    (*(void (__fastcall **)(CDeferredCollectionNotifier *))(*(_QWORD *)v10 + 8LL))(v10);
  }
  *a1 = v10;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v12);
  return 0LL;
}

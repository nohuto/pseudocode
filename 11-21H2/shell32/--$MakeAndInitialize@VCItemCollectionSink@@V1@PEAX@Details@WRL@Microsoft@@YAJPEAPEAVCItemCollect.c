/*
 * XREFs of ??$MakeAndInitialize@VCItemCollectionSink@@V1@PEAX@Details@WRL@Microsoft@@YAJPEAPEAVCItemCollectionSink@@$$QEAPEAX@Z @ 0x1802C7544
 * Callers:
 *     ?GetCountOnBackgroundThread@CItemCollectionSink@@SAJPEAUIItemCollection@@PEAI1@Z @ 0x1802C890C (-GetCountOnBackgroundThread@CItemCollectionSink@@SAJPEAUIItemCollection@@PEAI1@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180109A00 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0CItemCollectionSink@@QEAA@XZ @ 0x1802C79A4 (--0CItemCollectionSink@@QEAA@XZ.c)
 *     ?Attach@?$ComPtr@VCItemCollectionSink@@@WRL@Microsoft@@QEAAXPEAVCItemCollectionSink@@@Z @ 0x1802C80D4 (-Attach@-$ComPtr@VCItemCollectionSink@@@WRL@Microsoft@@QEAAXPEAVCItemCollectionSink@@@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CItemCollectionSink,CItemCollectionSink,void *>(
        __int64 *a1,
        __int64 *a2)
{
  unsigned int v4; // edi
  CItemCollectionSink *v5; // rax
  CItemCollectionSink *v6; // rax
  __int64 v7; // rax
  __int64 v8; // rbx
  __int64 v10; // [rsp+30h] [rbp+8h] BYREF

  v4 = 0;
  *a1 = 0LL;
  v5 = (CItemCollectionSink *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v5 )
  {
    v6 = CItemCollectionSink::CItemCollectionSink(v5);
    v10 = 0LL;
    Microsoft::WRL::ComPtr<CItemCollectionSink>::Attach(&v10, v6);
    v7 = *a2;
    v8 = v10;
    *(_QWORD *)(v10 + 48) = v7;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 8LL))(v8);
    *a1 = v8;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v10);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v4;
}

/*
 * XREFs of ??$MakeAndInitialize@VCItemCollectionSink@@V1@PEAX@Details@WRL@Microsoft@@YAJPEAPEAVCItemCollectionSink@@$$QEAPEAX@Z @ 0x18031FF70
 * Callers:
 *     ?GetCountOnBackgroundThread@CItemCollectionSink@@SAJPEAUIItemCollection@@PEAI1@Z @ 0x1803212DC (-GetCountOnBackgroundThread@CItemCollectionSink@@SAJPEAUIItemCollection@@PEAI1@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800473BC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EF778 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCreateObjectTaskServer@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x180151C60 (--1-$MakeAllocator@VCreateObjectTaskServer@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0CItemCollectionSink@@QEAA@XZ @ 0x1803203F0 (--0CItemCollectionSink@@QEAA@XZ.c)
 *     ?Attach@?$ComPtr@VCItemCollectionSink@@@WRL@Microsoft@@QEAAXPEAVCItemCollectionSink@@@Z @ 0x180320A94 (-Attach@-$ComPtr@VCItemCollectionSink@@@WRL@Microsoft@@QEAAXPEAVCItemCollectionSink@@@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CItemCollectionSink,CItemCollectionSink,void *>(
        _QWORD *a1,
        __int64 *a2)
{
  _QWORD *v4; // rax
  CItemCollectionSink *v6; // rax
  __int64 v7; // rax
  _QWORD *v8; // rbx
  _QWORD *v9; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v4 = operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
  v9 = v4;
  if ( v4 )
  {
    v6 = CItemCollectionSink::CItemCollectionSink((CItemCollectionSink *)v4);
    v9 = 0LL;
    Microsoft::WRL::ComPtr<CItemCollectionSink>::Attach(&v9, v6);
    v7 = *a2;
    v8 = v9;
    v9[6] = v7;
    (*(void (__fastcall **)(_QWORD *))(*v8 + 8LL))(v8);
    *a1 = v8;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v9);
    return 0LL;
  }
  else
  {
    Microsoft::WRL::Details::MakeAllocator<CreateObjectTaskServer>::~MakeAllocator<CreateObjectTaskServer>((void **)&v9);
    return 2147942414LL;
  }
}

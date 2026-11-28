/*
 * XREFs of ??$MakeAndInitialize@VCObservableItemCollectionVectorChangedEventArgs@@V1@W4CollectionChange@Collections@Foundation@Windows@@AEAI@Details@WRL@Microsoft@@YAJPEAPEAVCObservableItemCollectionVectorChangedEventArgs@@$$QEAW4CollectionChange@Collections@Foundation@Windows@@AEAI@Z @ 0x18044E92C
 * Callers:
 *     ??$MakeAndInitialize@VCObservableItemCollectionVectorChangedEventArgs@@V1@W4CollectionChange@Collections@Foundation@Windows@@AEAI@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCObservableItemCollectionVectorChangedEventArgs@@@WRL@Microsoft@@@012@$$QEAW4CollectionChange@Collections@Foundation@Windows@@AEAI@Z @ 0x18044E9DC (--$MakeAndInitialize@VCObservableItemCollectionVectorChangedEventArgs@@V1@W4Collect_ea_18044E9DC.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180109A00 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0CObservableItemCollectionVectorChangedEventArgs@@QEAA@XZ @ 0x18044FEE0 (--0CObservableItemCollectionVectorChangedEventArgs@@QEAA@XZ.c)
 *     ?Attach@?$ComPtr@VCObservableItemCollectionVectorChangedEventArgs@@@WRL@Microsoft@@QEAAXPEAVCObservableItemCollectionVectorChangedEventArgs@@@Z @ 0x180451AA0 (-Attach@-$ComPtr@VCObservableItemCollectionVectorChangedEventArgs@@@WRL@Microsoft@@QEAAXPEAVCObs.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CObservableItemCollectionVectorChangedEventArgs,CObservableItemCollectionVectorChangedEventArgs,enum Windows::Foundation::Collections::CollectionChange,unsigned int &>(
        _QWORD *a1,
        _DWORD *a2,
        int *a3)
{
  unsigned int v6; // edi
  CObservableItemCollectionVectorChangedEventArgs *v7; // rax
  CObservableItemCollectionVectorChangedEventArgs *v8; // rax
  int v9; // ecx
  _DWORD *v10; // rbx
  _DWORD *v12; // [rsp+30h] [rbp+8h] BYREF

  v6 = 0;
  *a1 = 0LL;
  v7 = (CObservableItemCollectionVectorChangedEventArgs *)operator new(
                                                            0x28uLL,
                                                            (const struct std::nothrow_t *)&std::nothrow);
  if ( v7 )
  {
    v8 = CObservableItemCollectionVectorChangedEventArgs::CObservableItemCollectionVectorChangedEventArgs(v7);
    v12 = 0LL;
    Microsoft::WRL::ComPtr<CObservableItemCollectionVectorChangedEventArgs>::Attach(&v12, v8);
    v9 = *a3;
    v10 = v12;
    v12[8] = *a2;
    v10[9] = v9;
    (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v10 + 8LL))(v10);
    *a1 = v10;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v12);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v6;
}

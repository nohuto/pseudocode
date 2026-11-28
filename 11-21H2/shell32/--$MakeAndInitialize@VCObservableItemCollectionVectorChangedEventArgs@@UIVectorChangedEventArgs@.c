/*
 * XREFs of ??$MakeAndInitialize@VCObservableItemCollectionVectorChangedEventArgs@@UIVectorChangedEventArgs@Collections@Foundation@Windows@@AEAW4CollectionChange@345@AEAI@Details@WRL@Microsoft@@YAJPEAPEAUIVectorChangedEventArgs@Collections@Foundation@Windows@@AEAW4CollectionChange@456@AEAI@Z @ 0x18044E884
 * Callers:
 *     ?CreateVectorChangedEventArgs@CObservableObjectFactory@@UEAAJW4CollectionChange@Collections@Foundation@Windows@@IPEAPEAUIVectorChangedEventArgs@345@@Z @ 0x1804522B0 (-CreateVectorChangedEventArgs@CObservableObjectFactory@@UEAAJW4CollectionChange@Collections@Foun.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180109A00 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0CObservableItemCollectionVectorChangedEventArgs@@QEAA@XZ @ 0x18044FEE0 (--0CObservableItemCollectionVectorChangedEventArgs@@QEAA@XZ.c)
 *     ?Attach@?$ComPtr@VCObservableItemCollectionVectorChangedEventArgs@@@WRL@Microsoft@@QEAAXPEAVCObservableItemCollectionVectorChangedEventArgs@@@Z @ 0x180451AA0 (-Attach@-$ComPtr@VCObservableItemCollectionVectorChangedEventArgs@@@WRL@Microsoft@@QEAAXPEAVCObs.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CObservableItemCollectionVectorChangedEventArgs,Windows::Foundation::Collections::IVectorChangedEventArgs,enum Windows::Foundation::Collections::CollectionChange &,unsigned int &>(
        _QWORD *a1,
        _DWORD *a2,
        int *a3)
{
  CObservableItemCollectionVectorChangedEventArgs *v6; // rax
  unsigned int v7; // ebx
  CObservableItemCollectionVectorChangedEventArgs *v8; // rax
  int v9; // edx
  __int64 v10; // rcx
  __int64 v12; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v6 = (CObservableItemCollectionVectorChangedEventArgs *)operator new(
                                                            0x28uLL,
                                                            (const struct std::nothrow_t *)&std::nothrow);
  if ( v6 )
  {
    v8 = CObservableItemCollectionVectorChangedEventArgs::CObservableItemCollectionVectorChangedEventArgs(v6);
    v12 = 0LL;
    Microsoft::WRL::ComPtr<CObservableItemCollectionVectorChangedEventArgs>::Attach(&v12, v8);
    v9 = *a3;
    v10 = v12;
    *(_DWORD *)(v12 + 32) = *a2;
    *(_DWORD *)(v10 + 36) = v9;
    v7 = (**(__int64 (__fastcall ***)(__int64, GUID *, _QWORD *))v10)(
           v10,
           &GUID_575933df_34fe_4480_af15_07691f3d5d9b,
           a1);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v12);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v7;
}

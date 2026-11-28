/*
 * XREFs of ??$MakeAndInitialize@VCObservableItemCollectionVectorChangedEventArgs@@UIVectorChangedEventArgs@Collections@Foundation@Windows@@AEAW4CollectionChange@345@AEAI@Details@WRL@Microsoft@@YAJPEAPEAUIVectorChangedEventArgs@Collections@Foundation@Windows@@AEAW4CollectionChange@456@AEAI@Z @ 0x1804D6630
 * Callers:
 *     ?CreateVectorChangedEventArgs@CObservableObjectFactory@@UEAAJW4CollectionChange@Collections@Foundation@Windows@@IPEAPEAUIVectorChangedEventArgs@345@@Z @ 0x1804DA0A0 (-CreateVectorChangedEventArgs@CObservableObjectFactory@@UEAAJW4CollectionChange@Collections@Foun.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18004A88C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EF190 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCreateObjectTaskServer@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x180151450 (--1-$MakeAllocator@VCreateObjectTaskServer@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0CObservableItemCollectionVectorChangedEventArgs@@QEAA@XZ @ 0x1804D7D74 (--0CObservableItemCollectionVectorChangedEventArgs@@QEAA@XZ.c)
 *     ?Attach@?$ComPtr@VCObservableItemCollectionVectorChangedEventArgs@@@WRL@Microsoft@@QEAAXPEAVCObservableItemCollectionVectorChangedEventArgs@@@Z @ 0x1804D9890 (-Attach@-$ComPtr@VCObservableItemCollectionVectorChangedEventArgs@@@WRL@Microsoft@@QEAAXPEAVCObs.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CObservableItemCollectionVectorChangedEventArgs,Windows::Foundation::Collections::IVectorChangedEventArgs,enum Windows::Foundation::Collections::CollectionChange &,unsigned int &>(
        _QWORD *a1,
        _DWORD *a2,
        int *a3)
{
  _DWORD *v6; // rax
  CObservableItemCollectionVectorChangedEventArgs *v8; // rax
  int v9; // edx
  _DWORD *v10; // rcx
  unsigned int v11; // ebx
  _DWORD *v12; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v6 = operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  v12 = v6;
  if ( v6 )
  {
    v8 = CObservableItemCollectionVectorChangedEventArgs::CObservableItemCollectionVectorChangedEventArgs((CObservableItemCollectionVectorChangedEventArgs *)v6);
    v12 = 0LL;
    Microsoft::WRL::ComPtr<CObservableItemCollectionVectorChangedEventArgs>::Attach(&v12, v8);
    v9 = *a3;
    v10 = v12;
    v12[8] = *a2;
    v10[9] = v9;
    v11 = (**(__int64 (__fastcall ***)(_DWORD *, GUID *, _QWORD *))v10)(
            v10,
            &GUID_575933df_34fe_4480_af15_07691f3d5d9b,
            a1);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v12);
    return v11;
  }
  else
  {
    Microsoft::WRL::Details::MakeAllocator<CreateObjectTaskServer>::~MakeAllocator<CreateObjectTaskServer>((void **)&v12);
    return 2147942414LL;
  }
}

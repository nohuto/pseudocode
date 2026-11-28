/*
 * XREFs of ??$MakeAndInitialize@VCDataTransferBrokerCallbacks@@UIDataTransferBrokerCallbacks@@AEAPEAUISharePlatformHost@@@Details@WRL@Microsoft@@YAJPEAPEAUIDataTransferBrokerCallbacks@@AEAPEAUISharePlatformHost@@@Z @ 0x180373CCC
 * Callers:
 *     ?CreateDataTransferBroker@CSharePlatformHost@@UEAAJPEAUHWND__@@PEAPEAUIDataTransferBroker@@@Z @ 0x180373090 (-CreateDataTransferBroker@CSharePlatformHost@@UEAAJPEAUHWND__@@PEAPEAUIDataTransferBroker@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x1800127E4 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009A818 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800BF074 (--1-$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0CDataTransferBrokerCallbacks@@QEAA@XZ @ 0x180373F2C (--0CDataTransferBrokerCallbacks@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CDataTransferBrokerCallbacks,IDataTransferBrokerCallbacks,ISharePlatformHost * &>(
        _QWORD *a1,
        void **a2)
{
  void *v4; // rax
  CDataTransferBrokerCallbacks *v6; // rax
  void *v7; // rbx
  CDataTransferBrokerCallbacks *v8; // rdi
  unsigned int v9; // ebx
  void *v10; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v4 = operator new(0x148uLL, (const struct std::nothrow_t *)&std::nothrow);
  v10 = v4;
  if ( v4 )
  {
    v6 = CDataTransferBrokerCallbacks::CDataTransferBrokerCallbacks((CDataTransferBrokerCallbacks *)v4);
    v7 = *a2;
    v8 = v6;
    if ( *((void **)v6 + 17) != v7 )
    {
      v10 = v7;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v10);
      v10 = (void *)*((_QWORD *)v8 + 17);
      *((_QWORD *)v8 + 17) = v7;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v10);
    }
    v9 = (**(__int64 (__fastcall ***)(CDataTransferBrokerCallbacks *, GUID *, _QWORD *))v8)(
           v8,
           &GUID_1c8fe7d5_8683_4125_a543_c7132fdcc065,
           a1);
    (*(void (__fastcall **)(CDataTransferBrokerCallbacks *))(*(_QWORD *)v8 + 16LL))(v8);
    return v9;
  }
  else
  {
    Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>(&v10);
    return 2147942414LL;
  }
}

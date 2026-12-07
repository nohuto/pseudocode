/*
 * XREFs of ??$MakeAndInitialize@VCDataTransferBrokerCallbacks@@UIDataTransferBrokerCallbacks@@AEAPEAUISharePlatformHost@@@Details@WRL@Microsoft@@YAJPEAPEAUIDataTransferBrokerCallbacks@@AEAPEAUISharePlatformHost@@@Z
 * Callers:
 *     ?CreateDataTransferBroker@CSharePlatformHost@@UEAAJPEAUHWND__@@PEAPEAUIDataTransferBroker@@@Z
 * Callees:
 *     ??0CDataTransferBrokerCallbacks@@QEAA@XZ
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CDataTransferBrokerCallbacks,IDataTransferBrokerCallbacks,ISharePlatformHost * &>(
        _QWORD *a1,
        __int64 *a2)
{
  CDataTransferBrokerCallbacks *v4; // rax
  CDataTransferBrokerCallbacks *v6; // rax
  __int64 v7; // rbx
  CDataTransferBrokerCallbacks *v8; // rdi
  unsigned int v9; // ebx
  __int64 v10; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v4 = (CDataTransferBrokerCallbacks *)operator new(0x148uLL, (const struct std::nothrow_t *)&std::nothrow);
  v10 = (__int64)v4;
  if ( v4 )
  {
    v6 = CDataTransferBrokerCallbacks::CDataTransferBrokerCallbacks(v4);
    v7 = *a2;
    v8 = v6;
    if ( *((_QWORD *)v6 + 17) != v7 )
    {
      v10 = v7;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v10);
      v10 = *((_QWORD *)v8 + 17);
      *((_QWORD *)v8 + 17) = v7;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v10);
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

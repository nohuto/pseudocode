/*
 * XREFs of ??$MakeAndInitialize@VDevicesFlowExperienceFlowCF@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVDevicesFlowExperienceFlowCF@@@Z
 * Callers:
 *     ??$CreateClassFactory@VDevicesFlowExperienceFlowCF@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z
 * Callees:
 *     ??0DevicesFlowExperienceFlowCF@@QEAA@XZ
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?AddRef@?$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@UEAAKXZ
 *     ?Attach@?$ComPtr@VDevicesFlowExperienceFlowCF@@@WRL@Microsoft@@QEAAXPEAVDevicesFlowExperienceFlowCF@@@Z
 *     ?Release@?$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@UEAAKXZ
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<DevicesFlowExperienceFlowCF,DevicesFlowExperienceFlowCF,>(
        __int64 *a1)
{
  DevicesFlowExperienceFlowCF *v2; // rax
  DevicesFlowExperienceFlowCF *v4; // rax
  __int64 v5; // rdx
  __int64 v6; // rbx
  DevicesFlowExperienceFlowCF *v7; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v2 = (DevicesFlowExperienceFlowCF *)operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v2;
  if ( v2 )
  {
    v4 = DevicesFlowExperienceFlowCF::DevicesFlowExperienceFlowCF(v2);
    v7 = 0LL;
    Microsoft::WRL::ComPtr<DevicesFlowExperienceFlowCF>::Attach((__int64 *)&v7, (__int64)v4);
    v6 = (__int64)v7;
    if ( v7 )
    {
      Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::AddRef((__int64)v7);
    }
    *a1 = v6;
    if ( v6 )
    {
      Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::Release(
        v6,
        v5);
    }
    return 0LL;
  }
  else
  {
    Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>((__int64 *)&v7);
    return 2147942414LL;
  }
}

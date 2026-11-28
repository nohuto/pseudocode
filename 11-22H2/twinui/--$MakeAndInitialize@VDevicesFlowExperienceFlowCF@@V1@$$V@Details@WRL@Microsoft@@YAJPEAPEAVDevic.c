/*
 * XREFs of ??$MakeAndInitialize@VDevicesFlowExperienceFlowCF@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVDevicesFlowExperienceFlowCF@@@Z @ 0x18035C69C
 * Callers:
 *     ??$CreateClassFactory@VDevicesFlowExperienceFlowCF@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z @ 0x18035C3F0 (--$CreateClassFactory@VDevicesFlowExperienceFlowCF@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMa.c)
 * Callees:
 *     ?Release@?$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@UEAAKXZ @ 0x18005F680 (-Release@-$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@UEAAKXZ.c)
 *     ?AddRef@?$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@UEAAKXZ @ 0x18005FA90 (-AddRef@-$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@UEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009A968 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800BF1C4 (--1-$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??0DevicesFlowExperienceFlowCF@@QEAA@XZ @ 0x18035C8B0 (--0DevicesFlowExperienceFlowCF@@QEAA@XZ.c)
 *     ?Attach@?$ComPtr@VDevicesFlowExperienceFlowCF@@@WRL@Microsoft@@QEAAXPEAVDevicesFlowExperienceFlowCF@@@Z @ 0x18035CB00 (-Attach@-$ComPtr@VDevicesFlowExperienceFlowCF@@@WRL@Microsoft@@QEAAXPEAVDevicesFlowExperienceFlo.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<DevicesFlowExperienceFlowCF,DevicesFlowExperienceFlowCF,>(
        __int64 *a1)
{
  DevicesFlowExperienceFlowCF *v2; // rax
  DevicesFlowExperienceFlowCF *v4; // rax
  __int64 v5; // rdx
  __int64 v6; // rbx
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v2 = (DevicesFlowExperienceFlowCF *)operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = (__int64)v2;
  if ( v2 )
  {
    v4 = DevicesFlowExperienceFlowCF::DevicesFlowExperienceFlowCF(v2);
    v7 = 0LL;
    Microsoft::WRL::ComPtr<DevicesFlowExperienceFlowCF>::Attach(&v7, v4);
    v6 = v7;
    if ( v7 )
      Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::AddRef(v7);
    *a1 = v6;
    if ( v6 )
      Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::Release(
        v6,
        v5);
    return 0LL;
  }
  else
  {
    Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>((void **)&v7);
    return 2147942414LL;
  }
}

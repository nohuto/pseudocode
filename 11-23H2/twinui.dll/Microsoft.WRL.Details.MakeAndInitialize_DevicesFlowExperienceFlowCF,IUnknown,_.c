/*
 * XREFs of ??$MakeAndInitialize@VDevicesFlowExperienceFlowCF@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VDevicesFlowExperienceFlowCF@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??$AsIID@V?$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@@?$RuntimeClassBaseT@$05@Details@WRL@Microsoft@@KAJPEAV?$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@23@AEBU_GUID@@PEAPEAX@Z
 *     ??0DevicesFlowExperienceFlowCF@@QEAA@XZ
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Attach@?$ComPtr@VDevicesFlowExperienceFlowCF@@@WRL@Microsoft@@QEAAXPEAVDevicesFlowExperienceFlowCF@@@Z
 *     ?Release@?$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@UEAAKXZ
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<DevicesFlowExperienceFlowCF,IUnknown,>(_QWORD *a1)
{
  DevicesFlowExperienceFlowCF *v2; // rax
  DevicesFlowExperienceFlowCF *v4; // rax
  _QWORD *v5; // r8
  __int64 v6; // rbx
  __int64 v7; // rdx
  unsigned int v8; // edi
  DevicesFlowExperienceFlowCF *v9; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v2 = (DevicesFlowExperienceFlowCF *)operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  v9 = v2;
  if ( v2 )
  {
    v4 = DevicesFlowExperienceFlowCF::DevicesFlowExperienceFlowCF(v2);
    v9 = 0LL;
    Microsoft::WRL::ComPtr<DevicesFlowExperienceFlowCF>::Attach((__int64 *)&v9, (__int64)v4);
    v5 = a1;
    v6 = (__int64)v9;
    v8 = Microsoft::WRL::Details::RuntimeClassBaseT<6>::AsIID<Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>>(
           (__int64)v9,
           &GUID_00000000_0000_0000_c000_000000000046,
           v5);
    if ( v6 )
    {
      Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::Release(
        v6,
        v7);
    }
    return v8;
  }
  else
  {
    Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>((__int64 *)&v9);
    return 2147942414LL;
  }
}

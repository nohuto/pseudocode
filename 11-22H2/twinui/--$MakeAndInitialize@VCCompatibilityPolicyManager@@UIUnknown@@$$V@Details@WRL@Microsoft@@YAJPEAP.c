/*
 * XREFs of ??$MakeAndInitialize@VCCompatibilityPolicyManager@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1800460C4
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCCompatibilityPolicyManager@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800916C0 (-CreateInstance@-$SimpleClassFactory@VCCompatibilityPolicyManager@@$0A@@WRL@Microsoft@@UEAAJPEAU.c)
 * Callees:
 *     ??0CCompatibilityPolicyManager@@QEAA@XZ @ 0x180044CD0 (--0CCompatibilityPolicyManager@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@CCompatibilityPolicyManager@@QEAAJXZ @ 0x180046E10 (-RuntimeClassInitialize@CCompatibilityPolicyManager@@QEAAJXZ.c)
 *     ??1?$ComPtr@VRemoteAppBrokerFactory@@@WRL@Microsoft@@QEAA@XZ @ 0x18007BA60 (--1-$ComPtr@VRemoteAppBrokerFactory@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009A968 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800BF1C4 (--1-$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CCompatibilityPolicyManager,IUnknown,>(_QWORD *a1)
{
  CCompatibilityPolicyManager *v2; // rax
  CCompatibilityPolicyManager *v3; // rax
  CCompatibilityPolicyManager *v4; // rdi
  int v5; // ebx
  CCompatibilityPolicyManager *v7; // [rsp+30h] [rbp+8h] BYREF
  CCompatibilityPolicyManager *v8; // [rsp+38h] [rbp+10h] BYREF

  *a1 = 0LL;
  v2 = (CCompatibilityPolicyManager *)operator new(0x108uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v2;
  if ( !v2 )
  {
    v5 = -2147024882;
LABEL_7:
    Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>(&v7);
    return (unsigned int)v5;
  }
  v3 = CCompatibilityPolicyManager::CCompatibilityPolicyManager(v2);
  v7 = 0LL;
  v4 = v3;
  v8 = v3;
  v5 = CCompatibilityPolicyManager::RuntimeClassInitialize(v3);
  if ( v5 < 0 )
  {
    Microsoft::WRL::ComPtr<RemoteAppBrokerFactory>::~ComPtr<RemoteAppBrokerFactory>(&v8);
    goto LABEL_7;
  }
  v5 = (**(__int64 (__fastcall ***)(CCompatibilityPolicyManager *, GUID *, _QWORD *))v4)(
         v4,
         &GUID_00000000_0000_0000_c000_000000000046,
         a1);
  (*(void (__fastcall **)(CCompatibilityPolicyManager *))(*(_QWORD *)v4 + 16LL))(v4);
  return (unsigned int)v5;
}

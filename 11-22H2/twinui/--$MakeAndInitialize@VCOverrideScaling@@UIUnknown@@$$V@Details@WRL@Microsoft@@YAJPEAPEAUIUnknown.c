/*
 * XREFs of ??$MakeAndInitialize@VCOverrideScaling@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x180082C3C
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCOverrideScaling@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180082BD0 (-CreateInstance@-$SimpleClassFactory@VCOverrideScaling@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@A.c)
 * Callees:
 *     ?RuntimeClassInitialize@COverrideScaling@@QEAAJXZ @ 0x18001E454 (-RuntimeClassInitialize@COverrideScaling@@QEAAJXZ.c)
 *     ??1?$ComPtr@VRemoteAppBrokerFactory@@@WRL@Microsoft@@QEAA@XZ @ 0x18007BA60 (--1-$ComPtr@VRemoteAppBrokerFactory@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ??0COverrideScaling@@QEAA@XZ @ 0x180082CF4 (--0COverrideScaling@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009A968 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800BF1C4 (--1-$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<COverrideScaling,IUnknown,>(_QWORD *a1)
{
  COverrideScaling *v2; // rax
  COverrideScaling *v3; // rax
  COverrideScaling *v4; // rdi
  int v5; // ebx
  COverrideScaling *v7; // [rsp+30h] [rbp+8h] BYREF
  COverrideScaling *v8; // [rsp+38h] [rbp+10h] BYREF

  *a1 = 0LL;
  v2 = (COverrideScaling *)operator new(0xB8uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v2;
  if ( !v2 )
  {
    v5 = -2147024882;
LABEL_7:
    Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>(&v7);
    return (unsigned int)v5;
  }
  v3 = COverrideScaling::COverrideScaling(v2);
  v7 = 0LL;
  v4 = v3;
  v8 = v3;
  v5 = COverrideScaling::RuntimeClassInitialize(v3);
  if ( v5 < 0 )
  {
    Microsoft::WRL::ComPtr<RemoteAppBrokerFactory>::~ComPtr<RemoteAppBrokerFactory>((__int64 *)&v8);
    goto LABEL_7;
  }
  v5 = (**(__int64 (__fastcall ***)(COverrideScaling *, GUID *, _QWORD *))v4)(
         v4,
         &GUID_00000000_0000_0000_c000_000000000046,
         a1);
  (*(void (__fastcall **)(COverrideScaling *))(*(_QWORD *)v4 + 16LL))(v4);
  return (unsigned int)v5;
}

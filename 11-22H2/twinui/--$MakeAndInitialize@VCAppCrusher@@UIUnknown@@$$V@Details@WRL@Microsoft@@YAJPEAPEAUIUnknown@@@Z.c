/*
 * XREFs of ??$MakeAndInitialize@VCAppCrusher@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x180046274
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCAppCrusher@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180091730 (-CreateInstance@-$SimpleClassFactory@VCAppCrusher@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_G.c)
 * Callees:
 *     ??0CAppCrusher@@QEAA@XZ @ 0x180044AC4 (--0CAppCrusher@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@CAppCrusher@@QEAAJXZ @ 0x180046FEC (-RuntimeClassInitialize@CAppCrusher@@QEAAJXZ.c)
 *     ??1?$ComPtr@VRemoteAppBrokerFactory@@@WRL@Microsoft@@QEAA@XZ @ 0x18007BA60 (--1-$ComPtr@VRemoteAppBrokerFactory@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009A968 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800BF1C4 (--1-$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CAppCrusher,IUnknown,>(_QWORD *a1)
{
  CAppCrusher *v2; // rax
  CAppCrusher *v3; // rax
  CAppCrusher *v4; // rdi
  int v5; // ebx
  CAppCrusher *v7; // [rsp+30h] [rbp+8h] BYREF
  CAppCrusher *v8; // [rsp+38h] [rbp+10h] BYREF

  *a1 = 0LL;
  v2 = (CAppCrusher *)operator new(0x110uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v2;
  if ( !v2 )
  {
    v5 = -2147024882;
LABEL_7:
    Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>(&v7);
    return (unsigned int)v5;
  }
  v3 = CAppCrusher::CAppCrusher(v2);
  v7 = 0LL;
  v4 = v3;
  v8 = v3;
  v5 = CAppCrusher::RuntimeClassInitialize(v3);
  if ( v5 < 0 )
  {
    Microsoft::WRL::ComPtr<RemoteAppBrokerFactory>::~ComPtr<RemoteAppBrokerFactory>(&v8);
    goto LABEL_7;
  }
  v5 = (**(__int64 (__fastcall ***)(CAppCrusher *, GUID *, _QWORD *))v4)(
         v4,
         &GUID_00000000_0000_0000_c000_000000000046,
         a1);
  (*(void (__fastcall **)(CAppCrusher *))(*(_QWORD *)v4 + 16LL))(v4);
  return (unsigned int)v5;
}

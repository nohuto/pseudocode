/*
 * XREFs of ??$MakeAndInitialize@VCSyncIAMEventHandler@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1800449EC
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCSyncIAMEventHandler@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180091500 (-CreateInstance@-$SimpleClassFactory@VCSyncIAMEventHandler@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknow.c)
 * Callees:
 *     ??0CSyncIAMEventHandler@@QEAA@XZ @ 0x18004528C (--0CSyncIAMEventHandler@@QEAA@XZ.c)
 *     ??1?$ComPtr@VRemoteAppBrokerFactory@@@WRL@Microsoft@@QEAA@XZ @ 0x18007B950 (--1-$ComPtr@VRemoteAppBrokerFactory@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@CSyncIAMEventHandler@@QEAAJXZ @ 0x1800903A0 (-RuntimeClassInitialize@CSyncIAMEventHandler@@QEAAJXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009A818 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800BF074 (--1-$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CSyncIAMEventHandler,IUnknown,>(_QWORD *a1)
{
  CSyncIAMEventHandler *v2; // rax
  CSyncIAMEventHandler *v3; // rax
  CSyncIAMEventHandler *v4; // rdi
  int v5; // ebx
  CSyncIAMEventHandler *v7; // [rsp+30h] [rbp+8h] BYREF
  CSyncIAMEventHandler *v8; // [rsp+38h] [rbp+10h] BYREF

  *a1 = 0LL;
  v2 = (CSyncIAMEventHandler *)operator new(0xB0uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v2;
  if ( !v2 )
  {
    v5 = -2147024882;
LABEL_7:
    Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>(&v7);
    return (unsigned int)v5;
  }
  v3 = CSyncIAMEventHandler::CSyncIAMEventHandler(v2);
  v7 = 0LL;
  v4 = v3;
  v8 = v3;
  v5 = CSyncIAMEventHandler::RuntimeClassInitialize(v3);
  if ( v5 < 0 )
  {
    Microsoft::WRL::ComPtr<RemoteAppBrokerFactory>::~ComPtr<RemoteAppBrokerFactory>(&v8);
    goto LABEL_7;
  }
  v5 = (**(__int64 (__fastcall ***)(CSyncIAMEventHandler *, GUID *, _QWORD *))v4)(
         v4,
         &GUID_00000000_0000_0000_c000_000000000046,
         a1);
  (*(void (__fastcall **)(CSyncIAMEventHandler *))(*(_QWORD *)v4 + 16LL))(v4);
  return (unsigned int)v5;
}

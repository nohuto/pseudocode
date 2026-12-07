/*
 * XREFs of ??$MakeAndInitialize@VCApplicationPreLaunchNotifications@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCApplicationPreLaunchNotifications@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??0CApplicationPreLaunchNotifications@@QEAA@XZ
 *     ??1?$ComPtr@VRemoteAppBrokerFactory@@@WRL@Microsoft@@QEAA@XZ
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?RuntimeClassInitialize@CApplicationPreLaunchNotifications@@QEAAJXZ
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CApplicationPreLaunchNotifications,IUnknown,>(_QWORD *a1)
{
  CApplicationPreLaunchNotifications *v2; // rax
  CApplicationPreLaunchNotifications *v3; // rax
  CApplicationPreLaunchNotifications *v4; // rdi
  int v5; // ebx
  CApplicationPreLaunchNotifications *v7; // [rsp+30h] [rbp+8h] BYREF
  CApplicationPreLaunchNotifications *v8; // [rsp+38h] [rbp+10h] BYREF

  *a1 = 0LL;
  v2 = (CApplicationPreLaunchNotifications *)operator new(0xB0uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v2;
  if ( !v2 )
  {
    v5 = -2147024882;
LABEL_7:
    Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>((__int64 *)&v7);
    return (unsigned int)v5;
  }
  v3 = CApplicationPreLaunchNotifications::CApplicationPreLaunchNotifications(v2);
  v7 = 0LL;
  v4 = v3;
  v8 = v3;
  v5 = CApplicationPreLaunchNotifications::RuntimeClassInitialize(v3);
  if ( v5 < 0 )
  {
    Microsoft::WRL::ComPtr<RemoteAppBrokerFactory>::~ComPtr<RemoteAppBrokerFactory>((__int64 *)&v8);
    goto LABEL_7;
  }
  v5 = (**(__int64 (__fastcall ***)(CApplicationPreLaunchNotifications *, GUID *, _QWORD *))v4)(
         v4,
         &GUID_00000000_0000_0000_c000_000000000046,
         a1);
  (*(void (__fastcall **)(CApplicationPreLaunchNotifications *))(*(_QWORD *)v4 + 16LL))(v4);
  return (unsigned int)v5;
}

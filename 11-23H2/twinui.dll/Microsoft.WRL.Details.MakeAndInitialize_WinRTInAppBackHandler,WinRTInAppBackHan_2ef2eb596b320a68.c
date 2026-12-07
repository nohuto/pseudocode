/*
 * XREFs of ??$MakeAndInitialize@VWinRTInAppBackHandler@@V1@AEAPEAUIApplicationView@@AEAPEAUIInAppBackHandlerNotifications@@@Details@WRL@Microsoft@@YAJPEAPEAVWinRTInAppBackHandler@@AEAPEAUIApplicationView@@AEAPEAUIInAppBackHandlerNotifications@@@Z
 * Callers:
 *     ?TryBack@@YAJPEAUIApplicationView@@PEAUIInAppBackHandlerNotifications@@@Z
 * Callees:
 *     ??0WinRTInAppBackHandler@@QEAA@XZ
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?RuntimeClassInitialize@WinRTInAppBackHandler@@QEAAJPEAUIApplicationView@@PEAUIInAppBackHandlerNotifications@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<WinRTInAppBackHandler,WinRTInAppBackHandler,IApplicationView * &,IInAppBackHandlerNotifications * &>(
        WinRTInAppBackHandler **a1,
        struct IApplicationView **a2,
        struct IInAppBackHandlerNotifications **a3)
{
  WinRTInAppBackHandler *v6; // rax
  int v7; // edi
  WinRTInAppBackHandler *v8; // rax
  struct IInAppBackHandlerNotifications *v9; // r8
  struct IApplicationView *v10; // rdx
  WinRTInAppBackHandler *v11; // rbx
  WinRTInAppBackHandler *v13; // [rsp+40h] [rbp+8h] BYREF
  WinRTInAppBackHandler *v14; // [rsp+58h] [rbp+20h] BYREF

  *a1 = 0LL;
  v6 = (WinRTInAppBackHandler *)operator new(0x188uLL, (const struct std::nothrow_t *)&std::nothrow);
  v13 = v6;
  if ( !v6 )
  {
    v7 = -2147024882;
LABEL_5:
    Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>((__int64 *)&v13);
    return (unsigned int)v7;
  }
  v8 = WinRTInAppBackHandler::WinRTInAppBackHandler(v6);
  v9 = *a3;
  v10 = *a2;
  v11 = v8;
  v13 = 0LL;
  v14 = v8;
  v7 = WinRTInAppBackHandler::RuntimeClassInitialize(v8, v10, v9);
  if ( v7 < 0 )
  {
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v14);
    goto LABEL_5;
  }
  if ( v11 )
  {
    (*(void (__fastcall **)(WinRTInAppBackHandler *))(*(_QWORD *)v11 + 8LL))(v11);
  }
  *a1 = v11;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v14);
  return 0LL;
}

/*
 * XREFs of ?LauncherContract_CreateInstance@@YAJPEAUIShellTargetingContractManager@@PEAUIImmersiveMonitorManager@@AEBU_GUID@@PEAPEAX@Z @ 0x180048D2C
 * Callers:
 *     ?PerformDelayedInitialization@BackTracker@@UEAAJXZ @ 0x18001ED30 (-PerformDelayedInitialization@BackTracker@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$MakeAndInitialize@VLauncherContract@@V1@AEAPEAUIShellTargetingContractManager@@AEAPEAUIImmersiveMonitorManager@@@Details@WRL@Microsoft@@YAJPEAPEAVLauncherContract@@AEAPEAUIShellTargetingContractManager@@AEAPEAUIImmersiveMonitorManager@@@Z @ 0x180048DC4 (--$MakeAndInitialize@VLauncherContract@@V1@AEAPEAUIShellTargetingContractManager@@AEAPEAUIImmers.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059460 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall LauncherContract_CreateInstance(
        struct IShellTargetingContractManager *a1,
        struct IImmersiveMonitorManager *a2,
        const struct _GUID *a3,
        void **a4)
{
  int v5; // eax
  unsigned int v6; // ebx
  __int64 v8; // rdx
  int v9; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  struct IShellTargetingContractManager *v11; // [rsp+30h] [rbp+8h] BYREF
  struct IImmersiveMonitorManager *v12; // [rsp+38h] [rbp+10h] BYREF
  __int64 (__fastcall ***v13)(_QWORD, GUID *, void **); // [rsp+40h] [rbp+18h] BYREF

  v12 = a2;
  v11 = a1;
  *a4 = 0LL;
  v13 = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v13);
  v5 = Microsoft::WRL::Details::MakeAndInitialize<LauncherContract,LauncherContract,IShellTargetingContractManager * &,IImmersiveMonitorManager * &>(
         &v13,
         &v11,
         &v12);
  v6 = v5;
  if ( v5 < 0 )
  {
    v8 = 114LL;
LABEL_6:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (unsigned int)"shell\\twinui\\shelltargetingtracker\\lib\\launchercontract.cpp",
      (const char *)(unsigned int)v5,
      v9);
    goto LABEL_3;
  }
  v5 = (**v13)(v13, &GUID_c002ba29_9967_4049_81f6_21894711c1a7, a4);
  v6 = v5;
  if ( v5 < 0 )
  {
    v8 = 115LL;
    goto LABEL_6;
  }
LABEL_3:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v13);
  return v6;
}

/*
 * XREFs of ?LauncherContract_CreateInstance@@YAJPEAUIShellTargetingContractManager@@PEAUIImmersiveMonitorManager@@AEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?PerformDelayedInitialization@BackTracker@@UEAAJXZ
 * Callees:
 *     ??$MakeAndInitialize@VLauncherContract@@V1@AEAPEAUIShellTargetingContractManager@@AEAPEAUIImmersiveMonitorManager@@@Details@WRL@Microsoft@@YAJPEAPEAVLauncherContract@@AEAPEAUIShellTargetingContractManager@@AEAPEAUIImmersiveMonitorManager@@@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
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
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  struct IShellTargetingContractManager *v10; // [rsp+30h] [rbp+8h] BYREF
  struct IImmersiveMonitorManager *v11; // [rsp+38h] [rbp+10h] BYREF
  LauncherContract *v12; // [rsp+40h] [rbp+18h] BYREF

  v11 = a2;
  v10 = a1;
  *a4 = 0LL;
  v12 = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v12);
  v5 = Microsoft::WRL::Details::MakeAndInitialize<LauncherContract,LauncherContract,IShellTargetingContractManager * &,IImmersiveMonitorManager * &>(
         &v12,
         &v10,
         &v11);
  v6 = v5;
  if ( v5 < 0 )
  {
    v8 = 114LL;
LABEL_6:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v8,
      (__int64)"shell\\twinui\\shelltargetingtracker\\lib\\launchercontract.cpp",
      (const char *)(unsigned int)v5);
    goto LABEL_3;
  }
  v5 = (**(__int64 (__fastcall ***)(LauncherContract *, GUID *, void **))v12)(
         v12,
         &GUID_c002ba29_9967_4049_81f6_21894711c1a7,
         a4);
  v6 = v5;
  if ( v5 < 0 )
  {
    v8 = 115LL;
    goto LABEL_6;
  }
LABEL_3:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v12);
  return v6;
}

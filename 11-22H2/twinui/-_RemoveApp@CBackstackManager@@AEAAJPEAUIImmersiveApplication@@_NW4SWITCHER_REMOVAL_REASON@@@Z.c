/*
 * XREFs of ?_RemoveApp@CBackstackManager@@AEAAJPEAUIImmersiveApplication@@_NW4SWITCHER_REMOVAL_REASON@@@Z @ 0x180006368
 * Callers:
 *     ?ApplicationChanged@CBackstackManager@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PEAUHWND__@@@Z @ 0x180006A50 (-ApplicationChanged@CBackstackManager@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PEAUHW.c)
 *     ?RemoveApp@CBackstackManager@@UEAAJPEAUIImmersiveApplication@@@Z @ 0x180015C40 (-RemoveApp@CBackstackManager@@UEAAJPEAUIImmersiveApplication@@@Z.c)
 *     ?ClearBackstack@CBackstackManager@@UEAAJXZ @ 0x1801A5420 (-ClearBackstack@CBackstackManager@@UEAAJXZ.c)
 *     ?RemoveAppForSystemAction@CBackstackManager@@UEAAJPEAUIImmersiveApplication@@@Z @ 0x1801A5AD0 (-RemoveAppForSystemAction@CBackstackManager@@UEAAJPEAUIImmersiveApplication@@@Z.c)
 * Callees:
 *     ?_CleanupAppStateOnRemoval@CBackstackManager@@AEAAXPEAUIImmersiveApplication@@W4SWITCHER_REMOVAL_REASON@@_N@Z @ 0x180004434 (-_CleanupAppStateOnRemoval@CBackstackManager@@AEAAXPEAUIImmersiveApplication@@W4SWITCHER_REMOVAL.c)
 *     McTemplateU0z_EventWriteTransfer @ 0x1800044FC (McTemplateU0z_EventWriteTransfer.c)
 *     ?SetBackstackTimestampForApp@BackstackHelpers@@YAJPEAUIImmersiveApplication@@AEBU_FILETIME@@@Z @ 0x180006954 (-SetBackstackTimestampForApp@BackstackHelpers@@YAJPEAUIImmersiveApplication@@AEBU_FILETIME@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x180014FA8 (-InternalRelease@-$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CBackstackManager::_RemoveApp(__int64 a1, BackstackHelpers *a2, char a3, unsigned int a4)
{
  const struct _FILETIME *v6; // r8
  void *v7; // rbx
  int (__fastcall *v8)(void *, BackstackHelpers *, LPVOID *); // rdi
  int v9; // edi
  __int64 v10; // rcx
  int (__fastcall *v11)(BackstackHelpers *, LPVOID *); // rbx
  void *ppvOut[2]; // [rsp+20h] [rbp-10h] BYREF
  LPVOID pv; // [rsp+40h] [rbp+10h] BYREF

  CBackstackManager::_CleanupAppStateOnRemoval(a1, (__int64)a2, a4, a3);
  ppvOut[0] = 0LL;
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(ppvOut);
  if ( IUnknown_QueryService(
         *(IUnknown **)(a1 + 16),
         &GUID_1841c6d7_4f9d_42c0_af41_8747538f10e5,
         &GUID_1841c6d7_4f9d_42c0_af41_8747538f10e5,
         ppvOut) >= 0 )
  {
    v7 = ppvOut[0];
    pv = 0LL;
    v8 = *(int (__fastcall **)(void *, BackstackHelpers *, LPVOID *))(*(_QWORD *)ppvOut[0] + 56LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&pv);
    if ( v8(v7, a2, &pv) >= 0 )
      (*(void (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)pv + 224LL))(pv, 0LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&pv);
  }
  v9 = BackstackHelpers::SetBackstackTimestampForApp(
         a2,
         (struct IImmersiveApplication *)&BackstackHelpers::s_FILETIME_MIN,
         v6);
  if ( v9 >= 0 && (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    v10 = *(_QWORD *)a2;
    pv = 0LL;
    v11 = *(int (__fastcall **)(BackstackHelpers *, LPVOID *))(v10 + 32);
    CoTaskMemFree(0LL);
    if ( v11(a2, &pv) >= 0 && (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
      McTemplateU0z_EventWriteTransfer(
        (__int64)&MICROSOFT_TWINUI_PUBLISHER_Context,
        (__int64)&BackstackManager_RemoveApp_Info,
        (const wchar_t *)pv);
    CoTaskMemFree(pv);
  }
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(ppvOut);
  return (unsigned int)v9;
}

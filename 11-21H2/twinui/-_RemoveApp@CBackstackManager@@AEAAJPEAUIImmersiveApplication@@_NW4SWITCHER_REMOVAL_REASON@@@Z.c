/*
 * XREFs of ?_RemoveApp@CBackstackManager@@AEAAJPEAUIImmersiveApplication@@_NW4SWITCHER_REMOVAL_REASON@@@Z @ 0x180018F74
 * Callers:
 *     ?RemoveApp@CBackstackManager@@UEAAJPEAUIImmersiveApplication@@@Z @ 0x1800194A0 (-RemoveApp@CBackstackManager@@UEAAJPEAUIImmersiveApplication@@@Z.c)
 *     ?ApplicationChanged@CBackstackManager@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PEAUHWND__@@@Z @ 0x1800599F0 (-ApplicationChanged@CBackstackManager@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PEAUHW.c)
 *     ?ClearBackstack@CBackstackManager@@UEAAJXZ @ 0x1801738B0 (-ClearBackstack@CBackstackManager@@UEAAJXZ.c)
 *     ?RemoveAppForSystemAction@CBackstackManager@@UEAAJPEAUIImmersiveApplication@@@Z @ 0x1801740F0 (-RemoveAppForSystemAction@CBackstackManager@@UEAAJPEAUIImmersiveApplication@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x180009D78 (-InternalRelease@-$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     McTemplateU0z_EventWriteTransfer @ 0x180019188 (McTemplateU0z_EventWriteTransfer.c)
 *     ?_CleanupAppStateOnRemoval@CBackstackManager@@AEAAXPEAUIImmersiveApplication@@W4SWITCHER_REMOVAL_REASON@@_N@Z @ 0x1800193B8 (-_CleanupAppStateOnRemoval@CBackstackManager@@AEAAXPEAUIImmersiveApplication@@W4SWITCHER_REMOVAL.c)
 *     ?SetBackstackTimestampForApp@BackstackHelpers@@YAJPEAUIImmersiveApplication@@AEBU_FILETIME@@@Z @ 0x1800346CC (-SetBackstackTimestampForApp@BackstackHelpers@@YAJPEAUIImmersiveApplication@@AEBU_FILETIME@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CBackstackManager::_RemoveApp(__int64 a1, BackstackHelpers *a2, char a3, __int64 a4)
{
  unsigned int v4; // eax
  const struct _FILETIME *v7; // r8
  void *v8; // rbx
  int (__fastcall *v9)(void *, BackstackHelpers *, LPVOID *); // rdi
  int v10; // edi
  __int64 v11; // rcx
  int (__fastcall *v12)(BackstackHelpers *, LPVOID *); // rbx
  void *ppvOut[2]; // [rsp+20h] [rbp-10h] BYREF
  LPVOID pv; // [rsp+40h] [rbp+10h] BYREF

  v4 = a4;
  LOBYTE(a4) = a3;
  CBackstackManager::_CleanupAppStateOnRemoval(a1, a2, v4, a4);
  ppvOut[0] = 0LL;
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)ppvOut);
  if ( IUnknown_QueryService(
         *(IUnknown **)(a1 + 16),
         &GUID_1841c6d7_4f9d_42c0_af41_8747538f10e5,
         &GUID_1841c6d7_4f9d_42c0_af41_8747538f10e5,
         ppvOut) >= 0 )
  {
    v8 = ppvOut[0];
    pv = 0LL;
    v9 = *(int (__fastcall **)(void *, BackstackHelpers *, LPVOID *))(*(_QWORD *)ppvOut[0] + 56LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&pv);
    if ( v9(v8, a2, &pv) >= 0 )
      (*(void (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)pv + 224LL))(pv, 0LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&pv);
  }
  v10 = BackstackHelpers::SetBackstackTimestampForApp(
          a2,
          (struct IImmersiveApplication *)&BackstackHelpers::s_FILETIME_MIN,
          v7);
  if ( v10 >= 0 && (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    v11 = *(_QWORD *)a2;
    pv = 0LL;
    v12 = *(int (__fastcall **)(BackstackHelpers *, LPVOID *))(v11 + 32);
    CoTaskMemFree(0LL);
    if ( v12(a2, &pv) >= 0 && (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
      McTemplateU0z_EventWriteTransfer(&MICROSOFT_TWINUI_PUBLISHER_Context, &BackstackManager_RemoveApp_Info, pv);
    CoTaskMemFree(pv);
  }
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)ppvOut);
  return (unsigned int)v10;
}

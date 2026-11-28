/*
 * XREFs of ?ApplicationChanged@CPlaybackManager@@UEAAJPEBG_KW4IMM_APP_CHANGED@@@Z @ 0x1801134C0
 * Callers:
 *     <none>
 * Callees:
 *     ?ReportAppInteractivityChange@CPlaybackManager@@AEAAJPEBG_KW4__MIDL___MIDL_itf_playbackmanagerrpc_0000_0000_0001@@@Z @ 0x1800077BC (-ReportAppInteractivityChange@CPlaybackManager@@AEAAJPEBG_KW4__MIDL___MIDL_itf_playbackmanagerrp.c)
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F98C (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x180014FA8 (-InternalRelease@-$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??I?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@@Details@12@XZ @ 0x18001BCC0 (--I-$ComPtr@U-$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA-AV.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180074454 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ?ComputeAggregateApplicationState@CPlaybackManager@@AEAAJ_KPEAH111@Z @ 0x180347674 (-ComputeAggregateApplicationState@CPlaybackManager@@AEAAJ_KPEAH111@Z.c)
 *     ?IamAppChanged_2_PbmInteractivityChanged@CPlaybackManager@@AEAA?AW4__MIDL___MIDL_itf_playbackmanagerrpc_0000_0000_0001@@W4IMM_APP_CHANGED@@H@Z @ 0x180347714 (-IamAppChanged_2_PbmInteractivityChanged@CPlaybackManager@@AEAA-AW4__MIDL___MIDL_itf_playbackman.c)
 */

__int64 __fastcall CPlaybackManager::ApplicationChanged(__int64 a1, __int64 a2, unsigned __int64 a3, unsigned int a4)
{
  HRESULT Instance; // ebx
  _RTL_CRITICAL_SECTION *v9; // rbx
  __int64 *ppv; // rbx
  __int64 v11; // rbx
  __int64 (__fastcall *v12)(__int64, SID *, GUID *, __int64); // rdi
  CPlaybackManager *v13; // r14
  int v14; // eax
  int v16; // [rsp+30h] [rbp-20h] BYREF
  __int64 v17; // [rsp+38h] [rbp-18h] BYREF
  int v18[2]; // [rsp+40h] [rbp-10h] BYREF
  _RTL_CRITICAL_SECTION *v19; // [rsp+48h] [rbp-8h] BYREF
  int v20; // [rsp+98h] [rbp+48h] BYREF

  Instance = 1;
  if ( a4 - 13 <= 1 && *(_BYTE *)(a1 + 144) )
  {
    v9 = (_RTL_CRITICAL_SECTION *)(a1 + 96);
    EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 96));
    v19 = v9;
    if ( *(_QWORD *)(a1 + 40) )
      goto LABEL_7;
    *(_QWORD *)v18 = 0LL;
    ppv = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect>>::operator&(
                        (__int64)v18,
                        &v17);
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(ppv);
    Instance = CoCreateInstance(
                 &GUID_c2f03a33_21f5_47fa_b4bb_156362a2f239,
                 0LL,
                 0x404u,
                 &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
                 (LPVOID *)ppv);
    if ( Instance >= 0 )
    {
      v11 = *(_QWORD *)v18;
      v12 = *(__int64 (__fastcall **)(__int64, SID *, GUID *, __int64))(**(_QWORD **)v18 + 24LL);
      Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)(a1 + 40));
      Instance = v12(v11, &SID_ImmersiveApplicationArrayService, &GUID_a3c23ab7_6be2_4778_8eb0_1adb7977f76a, a1 + 40);
    }
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)v18);
    if ( Instance >= 0 )
    {
LABEL_7:
      v13 = (CPlaybackManager *)(a1 - 160);
      CPlaybackManager::ComputeAggregateApplicationState(v13, a3, &v20, (int *)&v17, v18, &v16);
      if ( a4 == 6 && v20 || a4 == 14 && v16 || a4 == 5 && v16 )
      {
        Instance = -2147467260;
      }
      else
      {
        v14 = CPlaybackManager::IamAppChanged_2_PbmInteractivityChanged(v13, a4, (unsigned int)v17);
        Instance = (unsigned int)CPlaybackManager::ReportAppInteractivityChange((__int64)v13, a2, a3, v14).Pointer;
      }
    }
    Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v19);
  }
  return (unsigned int)Instance;
}

/*
 * XREFs of ?AddRunningShareEntry@@YAJAEBU_GUID@@PEAUSHARING_ACTIVATION_INFO@@KKPEAUHWND__@@$$QEAVAgileGitPtr@@33@Z @ 0x1803747B8
 * Callers:
 *     ?OnWindowHosted@CDataTransferBrokerCallbacks@@UEAAXPEAUHWND__@@@Z @ 0x180375AB0 (-OnWindowHosted@CDataTransferBrokerCallbacks@@UEAAXPEAUHWND__@@@Z.c)
 *     ?InvokeProximitySharing@CProximityShareOperation@@QEAAJKPEAUSHARING_ACTIVATION_INFO@@PEAUIPopupBase@@PEAK@Z @ 0x18043B9CC (-InvokeProximitySharing@CProximityShareOperation@@QEAAJKPEAUSHARING_ACTIVATION_INFO@@PEAUIPopupB.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F98C (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x180014F98 (-InternalRelease@-$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??I?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@@Details@12@XZ @ 0x18001BCB0 (--I-$ComPtr@U-$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA-AV.c)
 *     __security_check_cookie @ 0x18009A530 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ?CreateRunningShareInfo@@YAJAEBU_GUID@@PEAUSHARING_ACTIVATION_INFO@@KKPEAURUNNING_SHARE_INFO@@@Z @ 0x180374BB4 (-CreateRunningShareInfo@@YAJAEBU_GUID@@PEAUSHARING_ACTIVATION_INFO@@KKPEAURUNNING_SHARE_INFO@@@Z.c)
 *     ?FreeRunningShareInfo@@YAXPEAURUNNING_SHARE_INFO@@@Z @ 0x180374F44 (-FreeRunningShareInfo@@YAXPEAURUNNING_SHARE_INFO@@@Z.c)
 *     ?GetRunningShareManager@@YAJPEAPEAUIRunningShareManager@@@Z @ 0x180375198 (-GetRunningShareManager@@YAJPEAPEAUIRunningShareManager@@@Z.c)
 */

__int64 __fastcall AddRunningShareEntry(
        const struct _GUID *a1,
        __int64 a2,
        unsigned int a3,
        unsigned int a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  HRESULT RunningShareInfo; // ebx
  __int64 *ppv; // rbx
  __int64 v12; // rbx
  __int64 (__fastcall *v13)(__int64, SID *, GUID *, struct IRunningShareManager **); // rdi
  struct IRunningShareManager *v14; // rbx
  __int64 (__fastcall *v15)(struct IRunningShareManager *, _BYTE *, __int64, __int64, __int64, __int64, __int64 *); // rdi
  struct IRunningShareManager *v17; // [rsp+40h] [rbp-79h] BYREF
  __int64 v18; // [rsp+48h] [rbp-71h] BYREF
  __int64 v19; // [rsp+50h] [rbp-69h] BYREF
  __int64 v20; // [rsp+58h] [rbp-61h]
  _BYTE v21[80]; // [rsp+60h] [rbp-59h] BYREF

  v20 = a8;
  RunningShareInfo = CreateRunningShareInfo(
                       a1,
                       (struct SHARING_ACTIVATION_INFO *)a2,
                       a3,
                       a4,
                       (struct RUNNING_SHARE_INFO *)v21);
  if ( RunningShareInfo >= 0 )
  {
    v18 = 0LL;
    v19 = 0LL;
    ppv = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect>>::operator&(
                        (__int64)&v19,
                        &v17);
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(ppv);
    RunningShareInfo = CoCreateInstance(
                         &CLSID_ImmersiveShell,
                         0LL,
                         0x404u,
                         &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
                         (LPVOID *)ppv);
    if ( RunningShareInfo >= 0 )
    {
      v12 = v19;
      v17 = 0LL;
      v13 = *(__int64 (__fastcall **)(__int64, SID *, GUID *, struct IRunningShareManager **))(*(_QWORD *)v19 + 24LL);
      Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&v17);
      RunningShareInfo = v13(v12, &SID_SharePlatformCore, &GUID_e68c220a_7960_4376_8dcf_52abfdf0df25, &v17);
      if ( RunningShareInfo >= 0 )
      {
        v14 = v17;
        v15 = *(__int64 (__fastcall **)(struct IRunningShareManager *, _BYTE *, __int64, __int64, __int64, __int64, __int64 *))(*(_QWORD *)v17 + 32LL);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v18);
        RunningShareInfo = v15(v14, v21, a5, a6, a7, v20, &v18);
      }
      Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&v17);
    }
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v19);
    if ( RunningShareInfo >= 0 )
    {
      v17 = 0LL;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v17);
      if ( (int)GetRunningShareManager(&v17) >= 0 )
        (*(void (__fastcall **)(struct IRunningShareManager *, const struct _GUID *, _QWORD, __int64))(*(_QWORD *)v17 + 40LL))(
          v17,
          a1,
          *(unsigned int *)(a2 + 8),
          v18);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v17);
    }
    FreeRunningShareInfo((struct RUNNING_SHARE_INFO *)v21);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v18);
  }
  return (unsigned int)RunningShareInfo;
}

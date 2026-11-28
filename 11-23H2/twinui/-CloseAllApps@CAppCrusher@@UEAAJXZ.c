/*
 * XREFs of ?CloseAllApps@CAppCrusher@@UEAAJXZ @ 0x180173150
 * Callers:
 *     <none>
 * Callees:
 *     ?_PerformPostTerminationTasks@CAppCrusher@@AEAAXPEAUIImmersiveApplication@@PEAUIViewEventDispatcherDesktopExtension@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@Z @ 0x180004324 (-_PerformPostTerminationTasks@CAppCrusher@@AEAAXPEAUIImmersiveApplication@@PEAUIViewEventDispatc.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800104A4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x180014F98 (-InternalRelease@-$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??I?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@@Details@12@XZ @ 0x18001BCB0 (--I-$ComPtr@U-$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA-AV.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059440 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_GetImmersiveApplicationArray@CAppCrusher@@AEAAJPEAPEAUIImmersiveApplicationArray@@@Z @ 0x1801752D4 (-_GetImmersiveApplicationArray@CAppCrusher@@AEAAJPEAPEAUIImmersiveApplicationArray@@@Z.c)
 */

__int64 __fastcall CAppCrusher::CloseAllApps(IUnknown **this)
{
  HRESULT Service; // esi
  void *v3; // rbx
  int (__fastcall *v4)(void *, _QWORD, void *, GUID *, int *); // rdi
  __int64 *v5; // rbx
  int v6; // eax
  unsigned __int32 v7; // ebx
  unsigned int i; // r14d
  struct IImmersiveApplicationArray *v9; // rbx
  int (__fastcall *v10)(struct IImmersiveApplicationArray *, _QWORD, GUID *, struct IImmersiveApplication **); // rdi
  void *v12; // [rsp+30h] [rbp-28h] BYREF
  int v13[2]; // [rsp+38h] [rbp-20h] BYREF
  struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewEventDispatcherDesktopExtension *v14; // [rsp+40h] [rbp-18h] BYREF
  void *ppvOut[2]; // [rsp+48h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+30h]
  __int64 v17; // [rsp+90h] [rbp+38h] BYREF
  char v18; // [rsp+98h] [rbp+40h] BYREF
  struct IImmersiveApplicationArray *v19; // [rsp+A0h] [rbp+48h] BYREF
  struct IImmersiveApplication *v20; // [rsp+A8h] [rbp+50h] BYREF

  ppvOut[0] = 0LL;
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)ppvOut);
  Service = IUnknown_QueryService(
              this[4],
              (const GUID *const)&SID_IImmersiveMonitorService,
              &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
              ppvOut);
  if ( Service < 0 )
    goto LABEL_16;
  v3 = ppvOut[0];
  *(_QWORD *)v13 = 0LL;
  v4 = *(int (__fastcall **)(void *, _QWORD, void *, GUID *, int *))(*(_QWORD *)ppvOut[0] + 72LL);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)v13);
  if ( v4(v3, 0LL, &unk_180494A28, &GUID_4da60c6c_717d_4a09_922c_8e6b7336f079, v13) >= 0 )
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v13 + 24LL))(*(_QWORD *)v13);
  v14 = 0LL;
  v5 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect>>::operator&(
                     (__int64)&v14,
                     &v17);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v5);
  Service = IUnknown_QueryService(
              this[4],
              &SID_ViewEventDispatcher,
              &GUID_22347704_c4ce_4e82_afeb_c6a00e06cc3a,
              (void **)v5);
  if ( Service < 0 )
  {
LABEL_15:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)v13);
LABEL_16:
    v7 = Service;
    goto LABEL_17;
  }
  v12 = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v12);
  Service = IUnknown_QueryService(
              this[4],
              (const GUID *const)&SID_ProcessLifetimeManagerControl,
              &GUID_69c083b1_7f6f_490d_9d77_c0219a95b25d,
              &v12);
  if ( Service < 0 )
  {
LABEL_14:
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v12);
    goto LABEL_15;
  }
  v19 = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v19);
  Service = CAppCrusher::_GetImmersiveApplicationArray((CAppCrusher *)this, &v19);
  if ( Service < 0 )
  {
LABEL_13:
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v19);
    goto LABEL_14;
  }
  LODWORD(v17) = 0;
  v6 = (*(__int64 (__fastcall **)(struct IImmersiveApplicationArray *, __int64 *))(*(_QWORD *)v19 + 24LL))(v19, &v17);
  v7 = v6;
  if ( v6 >= 0 )
  {
    for ( i = 0; i < (unsigned int)v17; ++i )
    {
      v9 = v19;
      v20 = 0LL;
      v10 = *(int (__fastcall **)(struct IImmersiveApplicationArray *, _QWORD, GUID *, struct IImmersiveApplication **))(*(_QWORD *)v19 + 32LL);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v20);
      if ( v10(v9, i, &GUID_8b14e88b_5663_4caf_b196_c31479262831, &v20) >= 0 )
      {
        (*(void (__fastcall **)(void *, struct IImmersiveApplication *, __int64, char *))(*(_QWORD *)v12 + 96LL))(
          v12,
          v20,
          10LL,
          &v18);
        CAppCrusher::_PerformPostTerminationTasks(
          this,
          (int (__fastcall ***)(struct IImmersiveApplication *, GUID *, __int64 *))v20,
          v14);
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v20);
    }
    goto LABEL_13;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x134,
    (int)"shell\\twinui\\appcrusher\\lib\\appcrusher.cpp",
    (const char *)(unsigned int)v6);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v19);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v12);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)v13);
LABEL_17:
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)ppvOut);
  return v7;
}

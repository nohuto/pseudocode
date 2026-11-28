/*
 * XREFs of ?_ProcessAppClosing@CAppCrusher@@AEAAJAEAUAC_CLOSE_INFO@@@Z @ 0x180009C44
 * Callers:
 *     ?CloseAppWithTelemetryCookie@CAppCrusher@@UEAAJPEAUIImmersiveApplication@@W4APPCRUSHER_INPUT@@W4APPCRUSHER_SOURCE@@W4APPCRUSHER_CLOSE_OPTIONS@@K@Z @ 0x180009730 (-CloseAppWithTelemetryCookie@CAppCrusher@@UEAAJPEAUIImmersiveApplication@@W4APPCRUSHER_INPUT@@W4.c)
 *     ?PopupCloseCommandInvoked@CAppCrusher@@UEAAXXZ @ 0x1801748A0 (-PopupCloseCommandInvoked@CAppCrusher@@UEAAXXZ.c)
 * Callees:
 *     ?GetViewForApplication@ApplicationViewHelpers@@YAJPEAUIUnknown@@PEAUIImmersiveApplication@@PEAPEAUIApplicationView@@@Z @ 0x180004734 (-GetViewForApplication@ApplicationViewHelpers@@YAJPEAUIUnknown@@PEAUIImmersiveApplication@@PEAPE.c)
 *     ?_CollapseAllViewsForApp@CAppCrusher@@AEAAJPEAUIImmersiveMonitorManager@@PEAUIImmersiveApplication@@@Z @ 0x180009EF0 (-_CollapseAllViewsForApp@CAppCrusher@@AEAAJPEAUIImmersiveMonitorManager@@PEAUIImmersiveApplicati.c)
 *     ?_NotifyListeners@CAppCrusher@@AEAAJW4AC_NOTIFY@1@PEAUIImmersiveApplication@@@Z @ 0x180009F7C (-_NotifyListeners@CAppCrusher@@AEAAJW4AC_NOTIFY@1@PEAUIImmersiveApplication@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x180014FA8 (-InternalRelease@-$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z @ 0x1800477AC (-TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CAppCrusher::_ProcessAppClosing(IUnknown **this, struct AC_CLOSE_INFO *a2)
{
  _RTL_CRITICAL_SECTION *v4; // r15
  int v5; // r13d
  HRESULT v6; // ebx
  __int64 v7; // rdi
  __int64 (__fastcall *v8)(__int64, IUnknown **); // rbx
  struct IImmersiveMonitorManager *v9; // rdx
  void *v10; // rbx
  __int64 (__fastcall *v11)(void *, _QWORD, void *, GUID *, void **); // rdi
  __int64 v12; // rax
  HRESULT v13; // eax
  __int64 v14; // rdx
  struct IApplicationView **v16; // r9
  void *ppvOut[2]; // [rsp+30h] [rbp-10h] BYREF
  void *v18; // [rsp+88h] [rbp+48h] BYREF
  __int64 v19; // [rsp+90h] [rbp+50h] BYREF
  void *v20; // [rsp+98h] [rbp+58h] BYREF

  if ( *(_QWORD *)a2 )
  {
    v4 = (_RTL_CRITICAL_SECTION *)((unsigned __int64)(this + 15) & -(__int64)(this != 0LL));
    ppvOut[0] = 0LL;
    v5 = CObjectWithThreadUseDetection::TryEnterOnCurrentThread(v4);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(ppvOut);
    if ( IUnknown_QueryService(
           this[4],
           &IID_IImmersiveApplicationManager,
           &GUID_9886efb0_afb3_4a35_b381_329935b32d5a,
           ppvOut) >= 0 )
      (*(void (__fastcall **)(void *, _QWORD, _QWORD, __int64))(*(_QWORD *)ppvOut[0] + 24LL))(
        ppvOut[0],
        *(_QWORD *)a2,
        0LL,
        2050LL);
    v20 = 0LL;
    Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v20);
    v6 = IUnknown_QueryService(
           this[4],
           (const GUID *const)&SID_IImmersiveMonitorService,
           &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
           &v20);
    if ( v6 >= 0 )
    {
      v7 = *(_QWORD *)a2;
      v8 = *(__int64 (__fastcall **)(__int64, IUnknown **))(**(_QWORD **)a2 + 232LL);
      Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(this + 33);
      v6 = v8(v7, this + 33);
      if ( v6 >= 0 )
      {
        if ( *((_DWORD *)a2 + 5) )
          CAppCrusher::_CollapseAllViewsForApp((CAppCrusher *)this, v9, *(struct IImmersiveApplication **)a2);
        if ( *((_DWORD *)a2 + 5) == 2 )
          goto LABEL_14;
        v10 = v20;
        v18 = 0LL;
        v11 = *(__int64 (__fastcall **)(void *, _QWORD, void *, GUID *, void **))(*(_QWORD *)v20 + 72LL);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v18);
        v6 = v11(v10, 0LL, &unk_180495A18, &GUID_8205a61b_1ec1_4886_b3ea_23a5d8413d9b, &v18);
        if ( v6 >= 0 )
        {
          v12 = *(_QWORD *)v18;
          if ( (*((_BYTE *)a2 + 16) & 0x20) != 0 )
            v13 = (*(__int64 (__fastcall **)(void *, _QWORD))(v12 + 40))(v18, *(_QWORD *)a2);
          else
            v13 = (*(__int64 (__fastcall **)(void *, _QWORD))(v12 + 32))(v18, *(_QWORD *)a2);
          v6 = v13;
        }
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v18);
        if ( v6 >= 0 )
        {
LABEL_14:
          v18 = 0LL;
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v18);
          v6 = IUnknown_QueryService(this[4], &IID_IAppViewManager, &GUID_61b9faae_6abc_4c4b_9bdf_77c52e795bf6, &v18);
          if ( v6 >= 0 )
            v6 = (*(__int64 (__fastcall **)(void *, _QWORD, _QWORD))(*(_QWORD *)v18 + 32LL))(
                   v18,
                   *(_QWORD *)a2,
                   (unsigned int)((*((_DWORD *)a2 + 4) & 0x20) != 0) + 1);
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v18);
          if ( v6 >= 0 )
          {
            CAppCrusher::_NotifyListeners(this, v14, *(_QWORD *)a2);
            if ( !*((_DWORD *)a2 + 5) && !*((_BYTE *)a2 + 24) )
            {
              v19 = 0LL;
              Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v19);
              if ( (int)ApplicationViewHelpers::GetViewForApplication(
                          this[4],
                          *(struct IUnknown **)a2,
                          (struct IImmersiveApplication *)&v19,
                          v16) >= 0 )
              {
                v18 = 0LL;
                Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v18);
                if ( IUnknown_QueryService(
                       this[33],
                       (const GUID *const)&SID_FullScreenManager,
                       &GUID_f0093591_bfa3_471f_b9f0_f17f8a979c6d,
                       &v18) >= 0 )
                  (*(void (__fastcall **)(void *, __int64, _QWORD))(*(_QWORD *)v18 + 32LL))(v18, v19, 0LL);
                Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v18);
              }
              Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v19);
            }
          }
        }
      }
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(a2);
    *((_DWORD *)a2 + 2) = 10;
    *(_QWORD *)((char *)a2 + 12) = 11LL;
    *((_DWORD *)a2 + 5) = 0;
    *((_BYTE *)a2 + 24) = 0;
    Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v20);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(ppvOut);
    if ( v5 >= 0 )
      LeaveCriticalSection(v4);
  }
  else
  {
    return (unsigned int)-2147019873;
  }
  return (unsigned int)v6;
}

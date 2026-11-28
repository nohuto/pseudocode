/*
 * XREFs of ?_ProcessAppClosing@CAppCrusher@@AEAAJAEAUAC_CLOSE_INFO@@@Z @ 0x1800195C8
 * Callers:
 *     ?CloseAppWithTelemetryCookie@CAppCrusher@@UEAAJPEAUIImmersiveApplication@@W4APPCRUSHER_INPUT@@W4APPCRUSHER_SOURCE@@W4APPCRUSHER_CLOSE_OPTIONS@@K@Z @ 0x18001A690 (-CloseAppWithTelemetryCookie@CAppCrusher@@UEAAJPEAUIImmersiveApplication@@W4APPCRUSHER_INPUT@@W4.c)
 *     ?PopupCloseCommandInvoked@CAppCrusher@@UEAAXXZ @ 0x180142CE0 (-PopupCloseCommandInvoked@CAppCrusher@@UEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x180009D78 (-InternalRelease@-$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetViewForApplication@ApplicationViewHelpers@@YAJPEAUIUnknown@@PEAUIImmersiveApplication@@PEAPEAUIApplicationView@@@Z @ 0x180017340 (-GetViewForApplication@ApplicationViewHelpers@@YAJPEAUIUnknown@@PEAUIImmersiveApplication@@PEAPE.c)
 *     ?_NotifyListeners@CAppCrusher@@AEAAJW4AC_NOTIFY@1@PEAUIImmersiveApplication@@@Z @ 0x180019878 (-_NotifyListeners@CAppCrusher@@AEAAJW4AC_NOTIFY@1@PEAUIImmersiveApplication@@@Z.c)
 *     ?_CollapseAllViewsForApp@CAppCrusher@@AEAAJPEAUIImmersiveMonitorManager@@PEAUIImmersiveApplication@@@Z @ 0x180019B10 (-_CollapseAllViewsForApp@CAppCrusher@@AEAAJPEAUIImmersiveMonitorManager@@PEAUIImmersiveApplicati.c)
 *     ?TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z @ 0x18001CCFC (-TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CAppCrusher::_ProcessAppClosing(CAppCrusher *this, struct AC_CLOSE_INFO *a2)
{
  _RTL_CRITICAL_SECTION *v4; // r15
  int v5; // r13d
  HRESULT v6; // ebx
  __int64 v7; // rdi
  __int64 (__fastcall *v8)(__int64, char *); // rbx
  struct IImmersiveMonitorManager *v9; // rdx
  int v10; // eax
  void *v11; // rbx
  __int64 (__fastcall *v12)(void *, _QWORD, void *, GUID *, void **); // rdi
  __int64 v13; // rax
  HRESULT v14; // eax
  __int64 v15; // rdx
  struct IApplicationView **v17; // r9
  void *ppvOut[2]; // [rsp+30h] [rbp-10h] BYREF
  void *v19; // [rsp+88h] [rbp+48h] BYREF
  __int64 v20; // [rsp+90h] [rbp+50h] BYREF
  void *v21; // [rsp+98h] [rbp+58h] BYREF

  if ( *(_QWORD *)a2 )
  {
    v4 = (_RTL_CRITICAL_SECTION *)(((unsigned __int64)this + 120) & -(__int64)(this != 0LL));
    ppvOut[0] = 0LL;
    v5 = CObjectWithThreadUseDetection::TryEnterOnCurrentThread(v4);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)ppvOut);
    if ( IUnknown_QueryService(
           *((IUnknown **)this + 4),
           &IID_IImmersiveApplicationManager,
           &GUID_9886efb0_afb3_4a35_b381_329935b32d5a,
           ppvOut) >= 0 )
      (*(void (__fastcall **)(void *, _QWORD, _QWORD, __int64))(*(_QWORD *)ppvOut[0] + 24LL))(
        ppvOut[0],
        *(_QWORD *)a2,
        0LL,
        2050LL);
    v21 = 0LL;
    Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&v21);
    v6 = IUnknown_QueryService(
           *((IUnknown **)this + 4),
           (const GUID *const)&SID_IImmersiveMonitorService,
           &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
           &v21);
    if ( v6 >= 0 )
    {
      v7 = *(_QWORD *)a2;
      v8 = *(__int64 (__fastcall **)(__int64, char *))(**(_QWORD **)a2 + 232LL);
      Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)this + 33);
      v6 = v8(v7, (char *)this + 264);
      if ( v6 >= 0 )
      {
        v10 = *((_DWORD *)a2 + 5);
        if ( v10 )
        {
          CAppCrusher::_CollapseAllViewsForApp(this, v9, *(struct IImmersiveApplication **)a2);
          v10 = *((_DWORD *)a2 + 5);
        }
        if ( v10 == 2 )
          goto LABEL_14;
        v11 = v21;
        v19 = 0LL;
        v12 = *(__int64 (__fastcall **)(void *, _QWORD, void *, GUID *, void **))(*(_QWORD *)v21 + 72LL);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v19);
        v6 = v12(v11, 0LL, &unk_1804929D8, &GUID_dbea162d_04e8_460f_8a0b_4a431715d9a3, &v19);
        if ( v6 >= 0 )
        {
          v13 = *(_QWORD *)v19;
          if ( (*((_BYTE *)a2 + 16) & 0x20) != 0 )
            v14 = (*(__int64 (__fastcall **)(void *, _QWORD))(v13 + 56))(v19, *(_QWORD *)a2);
          else
            v14 = (*(__int64 (__fastcall **)(void *, _QWORD))(v13 + 48))(v19, *(_QWORD *)a2);
          v6 = v14;
        }
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v19);
        if ( v6 >= 0 )
        {
LABEL_14:
          v19 = 0LL;
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v19);
          v6 = IUnknown_QueryService(
                 *((IUnknown **)this + 4),
                 &IID_IAppViewManager,
                 &GUID_61b9faae_6abc_4c4b_9bdf_77c52e795bf6,
                 &v19);
          if ( v6 >= 0 )
            v6 = (*(__int64 (__fastcall **)(void *, _QWORD, _QWORD))(*(_QWORD *)v19 + 32LL))(
                   v19,
                   *(_QWORD *)a2,
                   (unsigned int)((*((_DWORD *)a2 + 4) & 0x20) != 0) + 1);
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v19);
          if ( v6 >= 0 )
          {
            CAppCrusher::_NotifyListeners(this, v15, *(_QWORD *)a2);
            if ( !*((_DWORD *)a2 + 5) && !*((_BYTE *)a2 + 24) )
            {
              v20 = 0LL;
              Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v20);
              if ( (int)ApplicationViewHelpers::GetViewForApplication(
                          *((IUnknown **)this + 4),
                          *(struct IUnknown **)a2,
                          (struct IImmersiveApplication *)&v20,
                          v17) >= 0 )
              {
                v19 = 0LL;
                Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v19);
                if ( IUnknown_QueryService(
                       *((IUnknown **)this + 33),
                       (const GUID *const)&SID_FullScreenManager,
                       &GUID_f0093591_bfa3_471f_b9f0_f17f8a979c6d,
                       &v19) >= 0 )
                  (*(void (__fastcall **)(void *, __int64, _QWORD))(*(_QWORD *)v19 + 32LL))(v19, v20, 0LL);
                Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v19);
              }
              Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v20);
            }
          }
        }
      }
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)a2);
    *((_DWORD *)a2 + 2) = 10;
    *(_QWORD *)((char *)a2 + 12) = 11LL;
    *((_DWORD *)a2 + 5) = 0;
    *((_BYTE *)a2 + 24) = 0;
    Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&v21);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)ppvOut);
    if ( v5 >= 0 )
      LeaveCriticalSection(v4);
  }
  else
  {
    return (unsigned int)-2147019873;
  }
  return (unsigned int)v6;
}

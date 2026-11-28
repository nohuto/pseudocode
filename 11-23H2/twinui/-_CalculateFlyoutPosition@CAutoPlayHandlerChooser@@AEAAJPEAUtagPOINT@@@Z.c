/*
 * XREFs of ?_CalculateFlyoutPosition@CAutoPlayHandlerChooser@@AEAAJPEAUtagPOINT@@@Z @ 0x18019A7DC
 * Callers:
 *     ?_CreateFlyout@CAutoPlayHandlerChooser@@AEAAJXZ @ 0x18019AE50 (-_CreateFlyout@CAutoPlayHandlerChooser@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F98C (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x180014F98 (-InternalRelease@-$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??I?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@@Details@12@XZ @ 0x18001BCB0 (--I-$ComPtr@U-$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA-AV.c)
 *     __security_check_cookie @ 0x18009A530 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ?IsBiDiLocale@@YAHK@Z @ 0x180198B1C (-IsBiDiLocale@@YAHK@Z.c)
 */

__int64 __fastcall CAutoPlayHandlerChooser::_CalculateFlyoutPosition(
        CAutoPlayHandlerChooser *this,
        struct tagPOINT *a2)
{
  __int64 *ppv; // rbx
  HRESULT Instance; // edi
  __int64 v5; // rbx
  __int64 (__fastcall *v6)(__int64, SID *, GUID *, __int64 *); // rdi
  __int64 v7; // rbx
  int (__fastcall *v8)(__int64, __int64 *, SID *, GUID *, __int64 *); // rdi
  __int64 v9; // rbx
  __int64 (__fastcall *v10)(__int64, _QWORD, SID *, GUID *, __int64 *); // rdi
  int v11; // ebx
  bool v12; // zf
  int v13; // eax
  int v14; // esi
  LANGID UserDefaultUILanguage; // ax
  LONG v16; // eax
  LONG v17; // eax
  unsigned int pvData; // [rsp+40h] [rbp-19h] BYREF
  __int64 v20; // [rsp+48h] [rbp-11h] BYREF
  DWORD pdwType; // [rsp+50h] [rbp-9h] BYREF
  DWORD pcbData; // [rsp+54h] [rbp-5h] BYREF
  __int64 v23; // [rsp+58h] [rbp-1h] BYREF
  __int64 v24; // [rsp+60h] [rbp+7h] BYREF
  __int64 v25; // [rsp+68h] [rbp+Fh] BYREF
  __int64 v26; // [rsp+70h] [rbp+17h] BYREF
  _DWORD v27[4]; // [rsp+78h] [rbp+1Fh] BYREF

  *a2 = 0LL;
  v24 = 0LL;
  ppv = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect>>::operator&(
                      (__int64)&v24,
                      &v26);
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(ppv);
  Instance = CoCreateInstance(&CLSID_ImmersiveShell, 0LL, 4u, &GUID_6d5140c1_7436_11ce_8034_00aa006009fa, (LPVOID *)ppv);
  if ( Instance >= 0 )
  {
    v5 = v24;
    v23 = 0LL;
    v6 = *(__int64 (__fastcall **)(__int64, SID *, GUID *, __int64 *))(*(_QWORD *)v24 + 24LL);
    Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v23);
    Instance = v6(v5, &SID_IImmersiveMonitorService, &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2, &v23);
    if ( Instance < 0 )
    {
LABEL_26:
      Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v23);
      goto LABEL_27;
    }
    v7 = v23;
    v25 = 0LL;
    v20 = 0LL;
    v8 = *(int (__fastcall **)(__int64, __int64 *, SID *, GUID *, __int64 *))(*(_QWORD *)v23 + 96LL);
    Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v20);
    if ( v8(v7, &v25, &SID_ImmersiveLayout, &GUID_d770b2ad_8f5e_4b8e_b3df_f05a2ab5287c, &v20) < 0
      && (v9 = v23,
          v10 = *(__int64 (__fastcall **)(__int64, _QWORD, SID *, GUID *, __int64 *))(*(_QWORD *)v23 + 72LL),
          Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v20),
          Instance = v10(v9, 0LL, &SID_ImmersiveLayout, &GUID_d770b2ad_8f5e_4b8e_b3df_f05a2ab5287c, &v20),
          Instance < 0)
      || (Instance = (*(__int64 (__fastcall **)(__int64, __int64, _DWORD *))(*(_QWORD *)v20 + 64LL))(v20, 4LL, v27),
          Instance < 0) )
    {
LABEL_25:
      Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v20);
      goto LABEL_26;
    }
    pdwType = 0;
    pcbData = 4;
    v11 = 0;
    if ( !RegGetValueW(
            HKEY_LOCAL_MACHINE,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\Explorer",
            L"DisplayToastAtBottom",
            0x10000012u,
            &pdwType,
            &pvData,
            &pcbData) )
    {
      if ( pdwType != 4 )
      {
        if ( pcbData != 4 || (unsigned __int16)(pvData - 48) > 1u )
          goto LABEL_14;
        v12 = (_WORD)pvData == 49;
        goto LABEL_13;
      }
      v12 = pvData == 1;
      if ( pvData <= 1 )
LABEL_13:
        LOBYTE(v11) = v12;
    }
LABEL_14:
    v13 = `IsBiDiLocalizedSystemEx'::`2'::s_tbBiDi;
    if ( `IsBiDiLocalizedSystemEx'::`2'::s_tbBiDi == -1 )
    {
      v14 = 0;
      UserDefaultUILanguage = GetUserDefaultUILanguage();
      `IsBiDiLocalizedSystemEx'::`2'::s_langID = UserDefaultUILanguage;
      if ( UserDefaultUILanguage )
        v14 = IsBiDiLocale(UserDefaultUILanguage);
      _InterlockedExchange(&`IsBiDiLocalizedSystemEx'::`2'::s_tbBiDi, v14 != 0);
      v13 = `IsBiDiLocalizedSystemEx'::`2'::s_tbBiDi;
    }
    if ( v13 == 1 )
      v16 = v27[0];
    else
      v16 = v27[2] - 1;
    a2->x = v16;
    if ( v11 )
      v17 = v27[3] - 1;
    else
      v17 = v27[1];
    a2->y = v17;
    goto LABEL_25;
  }
LABEL_27:
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v24);
  return (unsigned int)Instance;
}

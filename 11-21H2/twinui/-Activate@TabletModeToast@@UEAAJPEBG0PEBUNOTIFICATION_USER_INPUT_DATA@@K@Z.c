/*
 * XREFs of ?Activate@TabletModeToast@@UEAAJPEBG0PEBUNOTIFICATION_USER_INPUT_DATA@@K@Z @ 0x1803DBF70
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000F034 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014640 (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??I?$ComPtr@UIStreamReferencePrivate@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@UIStreamReferencePrivate@@@WRL@Microsoft@@@Details@12@XZ @ 0x180032274 (--I-$ComPtr@UIStreamReferencePrivate@@@WRL@Microsoft@@QEAA-AV-$ComPtrRef@V-$ComPtr@UIStreamRefer.c)
 *     ?IsEnabled@TabletModeControllerTelemetry@@SA_NE_K@Z @ 0x180045E1C (-IsEnabled@TabletModeControllerTelemetry@@SA_NE_K@Z.c)
 *     ?get@?$static_lazy@VTabletModeControllerTelemetry@@@details@wil@@QEAAPEAVTabletModeControllerTelemetry@@P6AXXZ@Z @ 0x180045E40 (-get@-$static_lazy@VTabletModeControllerTelemetry@@@details@wil@@QEAAPEAVTabletModeControllerTel.c)
 *     ?_RegSetKeyValueWithSDDL@@YAKPEAUHKEY__@@PEBG1KPEBXKPEAU_SECURITY_ATTRIBUTES@@@Z @ 0x1800901BC (-_RegSetKeyValueWithSDDL@@YAKPEAUHKEY__@@PEBG1KPEBXKPEAU_SECURITY_ATTRIBUTES@@@Z.c)
 *     wcscmp_0 @ 0x1800BAF5A (wcscmp_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?TMCPromptActivated_@TabletModeControllerTelemetry@@QEAAXH_N@Z @ 0x1803DC8BC (-TMCPromptActivated_@TabletModeControllerTelemetry@@QEAAXH_N@Z.c)
 */

__int64 __fastcall TabletModeToast::Activate(
        TabletModeToast *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        const wchar_t **a4,
        unsigned int a5)
{
  int *v6; // r14
  __int64 v7; // rcx
  int v9; // eax
  bool v10; // sf
  bool v11; // bl
  __int64 v12; // rcx
  TabletModeControllerTelemetry *v13; // rcx
  __int64 *ppv; // rbx
  HRESULT Instance; // eax
  unsigned __int32 v16; // ebx
  __int64 v17; // rdx
  __int64 v18; // rbx
  __int64 (__fastcall *v19)(__int64, GUID *, GUID *, __int64 *); // rsi
  __int64 *v20; // rdi
  __int64 v21; // [rsp+40h] [rbp-20h] BYREF
  unsigned int v22; // [rsp+48h] [rbp-18h] BYREF
  __int64 v23; // [rsp+50h] [rbp-10h] BYREF
  __int64 v24; // [rsp+58h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]
  int v26; // [rsp+90h] [rbp+30h] BYREF

  if ( *a3 )
  {
    v6 = (int *)((char *)this + 56);
    if ( swscanf_s(a3, L"%u %u %u", &v26, (char *)this + 56, &v22) != 3 )
      return 2147500037LL;
    if ( a5 == 1 && a4 && !wcscmp_0(*a4, L"setting") && !wcscmp_0(a4[1], L"neverPrompt") )
    {
      LODWORD(v21) = v26 != 0 ? 2 : 0;
      v9 = _RegSetKeyValueWithSDDL(
             HKEY_CURRENT_USER,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell",
             L"ConvertibleSlateModePromptPreference",
             4u,
             (BYTE *)&v21,
             4u);
      v10 = v9 < 0;
      if ( v9 > 0 )
      {
        v9 = (unsigned __int16)v9 | 0x80070000;
        v10 = v9 < 0;
      }
      if ( v10 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x73,
          (int)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodetoast.cpp",
          (const char *)(unsigned int)v9);
    }
    v11 = v26 != 0;
    if ( TabletModeControllerTelemetry::IsEnabled(v7) )
    {
      wil::details::static_lazy<TabletModeControllerTelemetry>::get(
        v12,
        _lambda_f8aecc173107acd1c48966a4b04e60c6_::_lambda_invoker_cdecl_);
      TabletModeControllerTelemetry::TMCPromptActivated_(v13, *v6, v11);
    }
    if ( v26 )
    {
      v24 = 0LL;
      v23 = 0LL;
      ppv = (__int64 *)*Microsoft::WRL::ComPtr<IStreamReferencePrivate>::operator&((__int64)&v23, &v21);
      Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(ppv);
      Instance = CoCreateInstance(
                   &GUID_c2f03a33_21f5_47fa_b4bb_156362a2f239,
                   0LL,
                   0x404u,
                   &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
                   (LPVOID *)ppv);
      v16 = Instance;
      if ( Instance >= 0 )
      {
        v18 = v23;
        v19 = *(__int64 (__fastcall **)(__int64, GUID *, GUID *, __int64 *))(*(_QWORD *)v23 + 24LL);
        v20 = (__int64 *)*Microsoft::WRL::ComPtr<IStreamReferencePrivate>::operator&((__int64)&v24, &v21);
        Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(v20);
        Instance = v19(v18, &GUID_4fda780a_acd2_41f7_b4f2_ebe674c9bf2a, &GUID_4fda780a_acd2_41f7_b4f2_ebe674c9bf2a, v20);
        v16 = Instance;
        if ( Instance >= 0 )
        {
          Instance = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v24 + 32LL))(
                       v24,
                       (unsigned int)*v6,
                       v22);
          v16 = Instance;
          if ( Instance >= 0 )
          {
LABEL_22:
            Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v23);
            Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v24);
            return v16;
          }
          v17 = 136LL;
        }
        else
        {
          v17 = 135LL;
        }
      }
      else
      {
        v17 = 134LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v17,
        (int)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodetoast.cpp",
        (const char *)(unsigned int)Instance);
      goto LABEL_22;
    }
  }
  return 0LL;
}

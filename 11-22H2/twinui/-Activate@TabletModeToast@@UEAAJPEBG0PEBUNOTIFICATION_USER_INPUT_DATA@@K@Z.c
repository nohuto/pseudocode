/*
 * XREFs of ?Activate@TabletModeToast@@UEAAJPEBG0PEBUNOTIFICATION_USER_INPUT_DATA@@K@Z @ 0x1803D8C70
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F98C (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     ?get@?$static_lazy@VTabletModeControllerTelemetry@@@details@wil@@QEAAPEAVTabletModeControllerTelemetry@@P6AXXZ@Z @ 0x18003C6F8 (-get@-$static_lazy@VTabletModeControllerTelemetry@@@details@wil@@QEAAPEAVTabletModeControllerTel.c)
 *     ?IsEnabled@TabletModeControllerTelemetry@@SA_NE_K@Z @ 0x1800411E8 (-IsEnabled@TabletModeControllerTelemetry@@SA_NE_K@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059244 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059460 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_RegSetKeyValueWithSDDL@@YAKPEAUHKEY__@@PEBG1KPEBXKPEAU_SECURITY_ATTRIBUTES@@@Z @ 0x18008B210 (-_RegSetKeyValueWithSDDL@@YAKPEAUHKEY__@@PEBG1KPEBXKPEAU_SECURITY_ATTRIBUTES@@@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_4133267770@@@details@wil@@QEAA_NXZ @ 0x1800C2E4C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_4133267770@@@details@wil@@QEAA_NX.c)
 *     wcscmp_0 @ 0x1800D758A (wcscmp_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ??1?$ComPtr@UIWindowManagementShowMoveSizeEvents@@@WRL@Microsoft@@QEAA@XZ @ 0x18014C210 (--1-$ComPtr@UIWindowManagementShowMoveSizeEvents@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ?ReleaseAndGetAddressOf@?$ComPtr@UIServiceProvider@@@WRL@Microsoft@@QEAAPEAPEAUIServiceProvider@@XZ @ 0x18014D30C (-ReleaseAndGetAddressOf@-$ComPtr@UIServiceProvider@@@WRL@Microsoft@@QEAAPEAPEAUIServiceProvider@.c)
 *     ?TMCPromptActivated_@TabletModeControllerTelemetry@@QEAAXH_N@Z @ 0x1803D9584 (-TMCPromptActivated_@TabletModeControllerTelemetry@@QEAAXH_N@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall TabletModeToast::Activate(
        TabletModeToast *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        const wchar_t **a4,
        unsigned int a5)
{
  wil::details::in1diag3 *v8; // rcx
  int v10; // eax
  bool v11; // bl
  __int64 v12; // rcx
  TabletModeControllerTelemetry *v13; // rcx
  __int64 *ppv; // rax
  HRESULT Instance; // eax
  unsigned __int32 v16; // ebx
  __int64 v17; // rdx
  __int64 v18; // rbx
  __int64 (__fastcall *v19)(__int64, GUID *, GUID *, __int64 *); // rdi
  int v20; // [rsp+40h] [rbp-30h] BYREF
  int v21; // [rsp+48h] [rbp-28h] BYREF
  unsigned int v22; // [rsp+50h] [rbp-20h] BYREF
  __int64 v23; // [rsp+58h] [rbp-18h] BYREF
  __int64 v24[2]; // [rsp+60h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+8h]

  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_4133267770>::__private_IsEnabled(`wil::Feature<__WilFeatureTraits_Feature_4133267770>::GetImpl'::`2'::impl)
    && *a3 )
  {
    if ( swscanf_s(a3, L"%u %u %u", &v20, (char *)this + 56, &v22) != 3 )
      return 2147500037LL;
    if ( a5 == 1 && a4 && !wcscmp_0(*a4, L"setting") && !wcscmp_0(a4[1], L"neverPrompt") )
    {
      v21 = v20 != 0 ? 2 : 0;
      v10 = _RegSetKeyValueWithSDDL(
              HKEY_CURRENT_USER,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell",
              L"ConvertibleSlateModePromptPreference",
              4u,
              (BYTE *)&v21,
              4u);
      if ( v10 > 0 )
        v10 = (unsigned __int16)v10 | 0x80070000;
      v8 = retaddr;
      if ( v10 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x81,
          (int)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodetoast.cpp",
          (const char *)(unsigned int)v10);
    }
    v11 = v20 != 0;
    if ( TabletModeControllerTelemetry::IsEnabled((__int64)v8) )
    {
      wil::details::static_lazy<TabletModeControllerTelemetry>::get(
        v12,
        (void (__cdecl *)())_lambda_f8aecc173107acd1c48966a4b04e60c6_::_lambda_invoker_cdecl_);
      TabletModeControllerTelemetry::TMCPromptActivated_(v13, *((_DWORD *)this + 14), v11);
    }
    if ( v20 )
    {
      v23 = 0LL;
      v24[0] = 0LL;
      ppv = Microsoft::WRL::ComPtr<IServiceProvider>::ReleaseAndGetAddressOf(v24);
      Instance = CoCreateInstance(
                   &GUID_c2f03a33_21f5_47fa_b4bb_156362a2f239,
                   0LL,
                   0x404u,
                   &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
                   (LPVOID *)ppv);
      v16 = Instance;
      if ( Instance >= 0 )
      {
        v18 = v24[0];
        v19 = *(__int64 (__fastcall **)(__int64, GUID *, GUID *, __int64 *))(*(_QWORD *)v24[0] + 24LL);
        Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v23);
        Instance = v19(
                     v18,
                     &GUID_4fda780a_acd2_41f7_b4f2_ebe674c9bf2a,
                     &GUID_4fda780a_acd2_41f7_b4f2_ebe674c9bf2a,
                     &v23);
        v16 = Instance;
        if ( Instance >= 0 )
        {
          Instance = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v23 + 32LL))(
                       v23,
                       *((unsigned int *)this + 14),
                       v22);
          v16 = Instance;
          if ( Instance >= 0 )
          {
LABEL_23:
            Microsoft::WRL::ComPtr<IWindowManagementShowMoveSizeEvents>::~ComPtr<IWindowManagementShowMoveSizeEvents>(v24);
            Microsoft::WRL::ComPtr<IWindowManagementShowMoveSizeEvents>::~ComPtr<IWindowManagementShowMoveSizeEvents>(&v23);
            return v16;
          }
          v17 = 150LL;
        }
        else
        {
          v17 = 149LL;
        }
      }
      else
      {
        v17 = 148LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v17,
        (int)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodetoast.cpp",
        (const char *)(unsigned int)Instance);
      goto LABEL_23;
    }
  }
  return 0LL;
}

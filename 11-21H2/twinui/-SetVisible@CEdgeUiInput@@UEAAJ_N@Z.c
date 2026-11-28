/*
 * XREFs of ?SetVisible@CEdgeUiInput@@UEAAJ_N@Z @ 0x18006D6A0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_SAWTest@@@details@wil@@QEAA_NXZ @ 0x1800B50E8 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_SAWTest@@@details@wil@@QEAA_NXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x18011F360 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801759A8 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsTabletModeAutoHideEnabled@TabletModeHelpers@@YA_NXZ @ 0x1802002E0 (-IsTabletModeAutoHideEnabled@TabletModeHelpers@@YA_NXZ.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_TaSn@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1802003F8 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_TaSn@@@details@wil@@QEAAX_NW4ReportingKin.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall CEdgeUiInput::SetVisible(CEdgeUiInput *this, unsigned __int8 a2)
{
  HRESULT v4; // eax
  int v5; // edx
  unsigned int v6; // r8d
  int ActivationFactory; // eax
  wil::details::in1diag3 *v8; // rcx
  int v9; // eax
  __int64 v10; // rcx
  int v11; // eax
  char v12; // r15
  void *v13; // rcx
  bool v14; // r12
  __int64 v15; // rcx
  void *v16; // rcx
  char v17; // al
  char v18; // r14
  NTSTATUS v19; // eax
  signed int v20; // eax
  TabletModeHelpers *v21; // rcx
  bool v22; // sf
  char v23; // bl
  char v24; // cl
  const char *v25; // r9
  unsigned int v26; // eax
  __int64 v27; // rdx
  __int64 v28; // r8
  __int64 result; // rax
  int TypeId; // [rsp+20h] [rbp-68h]
  _BYTE v31[8]; // [rsp+30h] [rbp-58h] BYREF
  __int64 CallbackContext; // [rsp+38h] [rbp-50h] BYREF
  void *ppvOut; // [rsp+40h] [rbp-48h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+48h] [rbp-40h] BYREF
  HSTRING string; // [rsp+60h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  try
  {
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_SAWTest>::__private_IsEnabled() )
    {
      ppvOut = 0LL;
      string = 0LL;
      v4 = WindowsCreateStringReference(
             L"Windows.Internal.Shell.ShareWindow.ShareWindowCommandTarget",
             0x3Bu,
             &hstringHeader,
             &string);
      if ( v4 < 0 )
      {
        Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v4, v5, v6);
      }
      else
      {
        ActivationFactory = RoGetActivationFactory(string, &GUID_ed685498_83b2_5d46_9fba_94e2fc443a9d, &ppvOut);
        v8 = retaddr;
        if ( ActivationFactory >= 0 )
        {
          CallbackContext = 0LL;
          v9 = (*(__int64 (__fastcall **)(void *, __int64 *))(*(_QWORD *)ppvOut + 56LL))(ppvOut, &CallbackContext);
          if ( v9 < 0 )
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              (void *)0x1D,
              (unsigned int)"shell\\twinui\\edgeui\\lib\\utils.cpp",
              (const char *)(unsigned int)v9,
              TypeId);
          v31[0] = 0;
          v10 = CallbackContext;
          if ( !CallbackContext )
            goto LABEL_10;
          v11 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)CallbackContext + 48LL))(CallbackContext, v31);
          if ( v11 < 0 )
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              (void *)0x23,
              (unsigned int)"shell\\twinui\\edgeui\\lib\\utils.cpp",
              (const char *)(unsigned int)v11,
              TypeId);
          v10 = CallbackContext;
          if ( v31[0] )
            v12 = 1;
          else
LABEL_10:
            v12 = 0;
          if ( v10 )
          {
            CallbackContext = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
          }
          v13 = ppvOut;
          if ( ppvOut )
          {
            ppvOut = 0LL;
            (*(void (__fastcall **)(void *))(*(_QWORD *)v13 + 16LL))(v13);
          }
LABEL_17:
          v14 = 0;
          v15 = *((_QWORD *)this + 12);
          if ( v15 )
          {
            *((_QWORD *)this + 12) = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
          }
          if ( IUnknown_QueryService(
                 *((IUnknown **)this - 1),
                 (const GUID *const)&SID_FullScreenManager,
                 &GUID_5f7c3ff2_e06b_42a9_b4de_c87109b32dd0,
                 (void **)this + 12) >= 0 )
          {
            ppvOut = 0LL;
            if ( IUnknown_QueryService(
                   *((IUnknown **)this - 1),
                   &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
                   &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
                   &ppvOut) >= 0
              && (*(int (__fastcall **)(_QWORD, void *, __int64 *))(**((_QWORD **)this + 12) + 24LL))(
                   *((_QWORD *)this + 12),
                   ppvOut,
                   &CallbackContext) >= 0 )
            {
              v14 = (_DWORD)CallbackContext != 0;
            }
            v16 = ppvOut;
            if ( ppvOut )
            {
              ppvOut = 0LL;
              (*(void (__fastcall **)(void *))(*(_QWORD *)v16 + 16LL))(v16);
            }
            if ( v14 )
              goto LABEL_28;
          }
          if ( v12 && *((_BYTE *)this + 176) )
LABEL_28:
            v17 = 1;
          else
            v17 = 0;
          *((_BYTE *)this + 127) = v17;
          v18 = 0;
          LODWORD(CallbackContext) = 0;
          v19 = RtlQueryWnfStateData(
                  (PWNF_CHANGE_STAMP)&ppvOut,
                  WNF_TMCN_ISTABLETMODE,
                  TabletModeHelpers::QueryTabletModeCallback,
                  &CallbackContext,
                  0LL);
          v20 = RtlNtStatusToDosError(v19);
          v22 = v20 < 0;
          if ( v20 > 0 )
          {
            v20 = (unsigned __int16)v20 | 0x80070000;
            v22 = v20 < 0;
          }
          if ( v22 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x46,
              (int)"onecoreuap\\internal\\shell\\inc\\private\\TabletModeHelpers.h",
              (const char *)(unsigned int)v20);
          }
          else if ( (_DWORD)CallbackContext == 1 )
          {
            v18 = 1;
            if ( TabletModeHelpers::IsTabletModeAutoHideEnabled(v21) )
            {
              v23 = 1;
LABEL_35:
              v24 = IsWindowVisible(*((HWND *)this + 14));
              v26 = *((_DWORD *)this + 26);
              switch ( v26 )
              {
                case 4u:
                  if ( CEdgeUiInput::s_fDisableTopLeft )
                    a2 = 0;
                  break;
                case 5u:
                case 7u:
                  if ( CEdgeUiInput::s_fDisableTopRight )
LABEL_43:
                    a2 = 0;
                  break;
                case 2u:
                  if ( !CEdgeUiInput::s_fDisableTitlebarInvocation )
                  {
                    if ( !v18 && !*((_BYTE *)this + 127) )
                      a2 = 0;
                    break;
                  }
                  goto LABEL_43;
                case 3u:
                  if ( !CEdgeUiInput::s_fDisableTaskbarInvocation )
                  {
                    if ( !*((_BYTE *)this + 127) && !v23 )
                      a2 = 0;
                    break;
                  }
                  goto LABEL_43;
                default:
                  if ( v26 <= 1 )
                    return 0LL;
                  break;
              }
              if ( v24 != a2 )
              {
                ShowWindow(*((HWND *)this + 14), 4 * a2);
                if ( a2 )
                {
                  if ( v12 )
                  {
                    LOBYTE(v27) = 1;
                    wil::details::FeatureImpl<__WilFeatureTraits_Feature_TaSn>::ReportUsage(
                      &`wil::Feature<__WilFeatureTraits_Feature_TaSn>::GetImpl'::`2'::impl,
                      v27,
                      0LL);
                    LOBYTE(v28) = 1;
                    wil::details::FeatureImpl<__WilFeatureTraits_Feature_TaSn>::ReportUsage(
                      &`wil::Feature<__WilFeatureTraits_Feature_TaSn>::GetImpl'::`2'::impl,
                      1LL,
                      v28);
                  }
                }
              }
              return 0LL;
            }
          }
          v23 = 0;
          goto LABEL_35;
        }
      }
      wil::details::in1diag3::Throw_Hr(
        v8,
        (void *)0x1A,
        (unsigned int)"shell\\twinui\\edgeui\\lib\\utils.cpp",
        (const char *)(unsigned int)ActivationFactory,
        TypeId);
    }
    v12 = 0;
    goto LABEL_17;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x1D3,
                           (unsigned int)"shell\\twinui\\edgeui\\lib\\edgeuiinput.cpp",
                           v25);
  }
  return result;
}

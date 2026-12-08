/*
 * XREFs of ?SetVisible@CEdgeUiInput@@UEAAJ_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?IsTabletModeAutoHideEnabled@TabletModeHelpers@@YA_NXZ
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SAWTest@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_TaSn@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall CEdgeUiInput::SetVisible(CEdgeUiInput *this, unsigned __int8 a2, __int64 a3, int *a4)
{
  HSTRING v4; // rbx
  HRESULT v7; // eax
  int ActivationFactory; // eax
  int v9; // eax
  __int64 v10; // rcx
  int v11; // eax
  char v12; // r15
  void *v13; // rcx
  bool v14; // bl
  __int64 v15; // rcx
  void *v16; // rcx
  char v17; // al
  char v18; // bl
  NTSTATUS v19; // eax
  signed int v20; // eax
  TabletModeHelpers *v21; // rcx
  bool v22; // sf
  char v23; // di
  char v24; // cl
  unsigned int v25; // eax
  bool v27; // zf
  int *v28; // r9
  __int64 v29; // rcx
  int *v30; // r9
  int TypeId; // [rsp+20h] [rbp-68h]
  _BYTE v32[8]; // [rsp+30h] [rbp-58h] BYREF
  __int64 CallbackContext; // [rsp+38h] [rbp-50h] BYREF
  void *ppvOut; // [rsp+40h] [rbp-48h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+48h] [rbp-40h] BYREF
  HSTRING string; // [rsp+60h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_SAWTest>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_SAWTest>::GetImpl'::`2'::impl,
    1u,
    a3,
    a4);
  ppvOut = 0LL;
  string = 0LL;
  v7 = WindowsCreateStringReference(
         L"Windows.Internal.Shell.ShareWindow.ShareWindowCommandTarget",
         0x3Bu,
         &hstringHeader,
         &string);
  if ( v7 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v7);
    ppvOut = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v29 + 16LL))(v29);
  }
  else
  {
    v4 = string;
  }
  ActivationFactory = RoGetActivationFactory(
                        (__int64)v4,
                        (__int64)&GUID_ed685498_83b2_5d46_9fba_94e2fc443a9d,
                        (__int64)&ppvOut);
  if ( ActivationFactory < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      26LL,
      (__int64)"shell\\twinui\\edgeui\\lib\\utils.cpp",
      (const char *)(unsigned int)ActivationFactory,
      TypeId);
  }
  CallbackContext = 0LL;
  v9 = (*(__int64 (__fastcall **)(void *, __int64 *))(*(_QWORD *)ppvOut + 56LL))(ppvOut, &CallbackContext);
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      29LL,
      (__int64)"shell\\twinui\\edgeui\\lib\\utils.cpp",
      (const char *)(unsigned int)v9,
      TypeId);
  }
  v32[0] = 0;
  v10 = CallbackContext;
  if ( !CallbackContext )
  {
    goto LABEL_8;
  }
  v11 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)CallbackContext + 48LL))(CallbackContext, v32);
  if ( v11 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      35LL,
      (__int64)"shell\\twinui\\edgeui\\lib\\utils.cpp",
      (const char *)(unsigned int)v11,
      TypeId);
  }
  v10 = CallbackContext;
  if ( v32[0] )
  {
    v12 = 1;
  }
  else
  {
LABEL_8:
    v12 = 0;
  }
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
  v14 = 0;
  v15 = *((_QWORD *)this + 13);
  if ( v15 )
  {
    *((_QWORD *)this + 13) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
  }
  if ( IUnknown_QueryService(
         *((IUnknown **)this - 1),
         (const GUID *const)&SID_FullScreenManager,
         &GUID_5f7c3ff2_e06b_42a9_b4de_c87109b32dd0,
         (void **)this + 13) >= 0 )
  {
    ppvOut = 0LL;
    if ( IUnknown_QueryService(
           *((IUnknown **)this - 1),
           &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
           &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
           &ppvOut) >= 0
      && (*(int (__fastcall **)(_QWORD, void *, __int64 *))(**((_QWORD **)this + 13) + 24LL))(
           *((_QWORD *)this + 13),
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
    {
      goto LABEL_58;
    }
  }
  if ( v12 && *((_BYTE *)this + 184) )
  {
LABEL_58:
    v17 = 1;
  }
  else
  {
    v17 = 0;
  }
  *((_BYTE *)this + 135) = v17;
  v18 = 0;
  LODWORD(CallbackContext) = 0;
  v19 = RtlQueryWnfStateData(
          (PWNF_CHANGE_STAMP)&ppvOut,
          WNF_TMCN_ISTABLETMODE,
          (PWNF_USER_CALLBACK)TabletModeHelpers::QueryTabletModeCallback,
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
      71LL,
      (__int64)"onecoreuap\\internal\\shell\\inc\\private\\TabletModeHelpers.h",
      (const char *)(unsigned int)v20);
LABEL_28:
    v23 = 0;
    goto LABEL_29;
  }
  if ( (_DWORD)CallbackContext != 1 )
  {
    goto LABEL_28;
  }
  v18 = 1;
  if ( !TabletModeHelpers::IsTabletModeAutoHideEnabled(v21) )
  {
    goto LABEL_28;
  }
  v23 = 1;
LABEL_29:
  v24 = IsWindowVisible(*((HWND *)this + 15));
  v25 = *((_DWORD *)this + 28);
  if ( v25 == 4 )
  {
    if ( CEdgeUiInput::s_fDisableTopLeft )
    {
      a2 = 0;
    }
    goto LABEL_35;
  }
  if ( v25 == 5 || v25 == 7 )
  {
    if ( CEdgeUiInput::s_fDisableTopRight )
    {
      a2 = 0;
    }
    goto LABEL_35;
  }
  if ( v25 != 2 )
  {
    if ( v25 != 3 )
    {
      if ( v25 < 2 )
      {
        return 0LL;
      }
      goto LABEL_35;
    }
    if ( CEdgeUiInput::s_fDisableTaskbarInvocation )
    {
      goto LABEL_43;
    }
    if ( *((_BYTE *)this + 135) )
    {
      goto LABEL_35;
    }
    v27 = v23 == 0;
LABEL_42:
    if ( v27 )
    {
      goto LABEL_43;
    }
    goto LABEL_35;
  }
  if ( CEdgeUiInput::s_fDisableTitlebarInvocation )
  {
LABEL_43:
    a2 = 0;
    goto LABEL_35;
  }
  if ( !v18 )
  {
    v27 = *((_BYTE *)this + 135) == 0;
    goto LABEL_42;
  }
LABEL_35:
  if ( v24 != a2 )
  {
    ShowWindow(*((HWND *)this + 15), 4 * a2);
    if ( a2 )
    {
      if ( v12 )
      {
        wil::details::FeatureImpl<__WilFeatureTraits_Feature_TaSn>::ReportUsage(
          `wil::Feature<__WilFeatureTraits_Feature_TaSn>::GetImpl'::`2'::impl,
          1u,
          0,
          v28);
        wil::details::FeatureImpl<__WilFeatureTraits_Feature_TaSn>::ReportUsage(
          `wil::Feature<__WilFeatureTraits_Feature_TaSn>::GetImpl'::`2'::impl,
          1u,
          1u,
          v30);
      }
    }
  }
  return 0LL;
}

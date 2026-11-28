/*
 * XREFs of ?IsShareWindowCommandSourceAvailable@ShareWindowHelpers@@YA_NXZ @ 0x1800718B4
 * Callers:
 *     ?_LayoutEdgeUiInputs@CEdgeUiManager@@AEAAJW4EDGEUI_LAYOUT_REASON@@@Z @ 0x1800715A0 (-_LayoutEdgeUiInputs@CEdgeUiManager@@AEAAJW4EDGEUI_LAYOUT_REASON@@@Z.c)
 *     ?v_Invoke@CTaskbarInvoker@@MEAAJ_NUtagPOINT@@W4RAW_INPUT_TYPE@@@Z @ 0x1802031C0 (-v_Invoke@CTaskbarInvoker@@MEAAJ_NUtagPOINT@@W4RAW_INPUT_TYPE@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_SAWTest@@@details@wil@@QEAA_NXZ @ 0x1800B50E8 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_SAWTest@@@details@wil@@QEAA_NXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x18011F360 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801759A8 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=7
char __fastcall ShareWindowHelpers::IsShareWindowCommandSourceAvailable(ShareWindowHelpers *this)
{
  HRESULT v1; // eax
  int v2; // edx
  unsigned int v3; // r8d
  int ActivationFactory; // eax
  wil::details::in1diag3 *v5; // rcx
  int v6; // eax
  __int64 v7; // rcx
  int v8; // eax
  char v9; // bl
  __int64 v10; // rcx
  int v12; // [rsp+20h] [rbp-40h] BYREF
  __int64 v13; // [rsp+28h] [rbp-38h] BYREF
  __int64 v14; // [rsp+30h] [rbp-30h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+38h] [rbp-28h] BYREF
  HSTRING string; // [rsp+50h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]

  if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_SAWTest>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_SAWTest>::GetImpl'::`2'::impl) )
    return 0;
  v13 = 0LL;
  string = 0LL;
  v1 = WindowsCreateStringReference(
         L"Windows.Internal.Shell.ShareWindow.ShareWindowCommandTarget",
         0x3Bu,
         &hstringHeader,
         &string);
  if ( v1 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v1, v2, v3);
LABEL_18:
    wil::details::in1diag3::Throw_Hr(
      v5,
      (void *)0x1A,
      (unsigned int)"shell\\twinui\\edgeui\\lib\\utils.cpp",
      (const char *)(unsigned int)ActivationFactory,
      v12);
  }
  ActivationFactory = RoGetActivationFactory(string, &GUID_ed685498_83b2_5d46_9fba_94e2fc443a9d, &v13);
  v5 = retaddr;
  if ( ActivationFactory < 0 )
    goto LABEL_18;
  v14 = 0LL;
  v6 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v13 + 56LL))(v13, &v14);
  if ( v6 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x1D,
      (unsigned int)"shell\\twinui\\edgeui\\lib\\utils.cpp",
      (const char *)(unsigned int)v6,
      v12);
  LOBYTE(v12) = 0;
  v7 = v14;
  if ( !v14 )
    goto LABEL_9;
  v8 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v14 + 48LL))(v14, &v12);
  if ( v8 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x23,
      (unsigned int)"shell\\twinui\\edgeui\\lib\\utils.cpp",
      (const char *)(unsigned int)v8,
      v12);
  v7 = v14;
  if ( (_BYTE)v12 )
    v9 = 1;
  else
LABEL_9:
    v9 = 0;
  if ( v7 )
  {
    v14 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  v10 = v13;
  if ( v13 )
  {
    v13 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  return v9;
}

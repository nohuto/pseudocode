/*
 * XREFs of ?IsShareWindowCommandSourceAvailable@ShareWindowHelpers@@YA_NXZ
 * Callers:
 *     ?_LayoutEdgeUiInputs@CEdgeUiManager@@AEAAJW4EDGEUI_LAYOUT_REASON@@@Z
 *     ?v_Invoke@CTaskbarInvoker@@MEAAJ_NUtagPOINT@@W4RAW_INPUT_TYPE@@@Z
 * Callees:
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SAWTest@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=7
char __fastcall ShareWindowHelpers::IsShareWindowCommandSourceAvailable(
        ShareWindowHelpers *this,
        __int64 a2,
        __int64 a3,
        int *a4)
{
  HSTRING v4; // rdi
  char v5; // bl
  HRESULT v6; // eax
  int ActivationFactory; // eax
  int v8; // eax
  __int64 v9; // rcx
  int v10; // eax
  __int64 v11; // rcx
  __int64 v13; // rcx
  int v14; // [rsp+20h] [rbp-40h] BYREF
  __int64 v15; // [rsp+28h] [rbp-38h] BYREF
  __int64 v16; // [rsp+30h] [rbp-30h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+38h] [rbp-28h] BYREF
  HSTRING string; // [rsp+50h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]

  v5 = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_SAWTest>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_SAWTest>::GetImpl'::`2'::impl,
    1u,
    a3,
    a4);
  v15 = 0LL;
  string = 0LL;
  v6 = WindowsCreateStringReference(
         L"Windows.Internal.Shell.ShareWindow.ShareWindowCommandTarget",
         0x3Bu,
         &hstringHeader,
         &string);
  if ( v6 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v6);
    v15 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
  }
  else
  {
    v4 = string;
  }
  ActivationFactory = RoGetActivationFactory(
                        (__int64)v4,
                        (__int64)&GUID_ed685498_83b2_5d46_9fba_94e2fc443a9d,
                        (__int64)&v15);
  if ( ActivationFactory < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      26LL,
      (__int64)"shell\\twinui\\edgeui\\lib\\utils.cpp",
      (const char *)(unsigned int)ActivationFactory,
      v14);
  }
  v16 = 0LL;
  v8 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v15 + 56LL))(v15, &v16);
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      29LL,
      (__int64)"shell\\twinui\\edgeui\\lib\\utils.cpp",
      (const char *)(unsigned int)v8,
      v14);
  }
  LOBYTE(v14) = 0;
  v9 = v16;
  if ( !v16 )
  {
    goto LABEL_8;
  }
  v10 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v16 + 48LL))(v16, &v14);
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      35LL,
      (__int64)"shell\\twinui\\edgeui\\lib\\utils.cpp",
      (const char *)(unsigned int)v10,
      v14);
  }
  v9 = v16;
  if ( !(_BYTE)v14 )
  {
LABEL_8:
    v5 = 0;
  }
  if ( v9 )
  {
    v16 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  v11 = v15;
  if ( v15 )
  {
    v15 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
  return v5;
}

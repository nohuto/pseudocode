/*
 * XREFs of ?DisconnectDisplay@@YAJPEAUHSTRING__@@K@Z @ 0x18041EC64
 * Callers:
 *     ?_DisconnectDisplayIfNeeded@CProjectionManager@@AEAAJPEAUIProjectionContext@@@Z @ 0x18034CBA8 (-_DisconnectDisplayIfNeeded@CProjectionManager@@AEAAJPEAUIProjectionContext@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059440 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800770A0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x18009A530 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ?IsEnabled@DisplayPickerHelperTelemetry@@SA_NE_K@Z @ 0x18041EE0C (-IsEnabled@DisplayPickerHelperTelemetry@@SA_NE_K@Z.c)
 *     ?TraceDbgMsg_@DisplayPickerHelperTelemetry@@QEAAXPEBGZZ @ 0x18041EE30 (-TraceDbgMsg_@DisplayPickerHelperTelemetry@@QEAAXPEBGZZ.c)
 *     ?get@?$static_lazy@VDisplayPickerHelperTelemetry@@@details@wil@@QEAAPEAVDisplayPickerHelperTelemetry@@P6AXXZ@Z @ 0x18041EF98 (-get@-$static_lazy@VDisplayPickerHelperTelemetry@@@details@wil@@QEAAPEAVDisplayPickerHelperTelem.c)
 */

__int64 __fastcall DisconnectDisplay(HSTRING a1, unsigned __int64 a2)
{
  unsigned int v2; // r14d
  __int64 v4; // rcx
  DisplayPickerHelperTelemetry *v5; // rax
  __int64 v6; // rbx
  int ActivationFactory; // eax
  unsigned int v8; // ebx
  __int64 v9; // rbx
  __int64 (__fastcall *v10)(__int64, HSTRING, _QWORD, __int64, unsigned int, int, __int64 *); // rdi
  int v11; // eax
  __int64 v12; // rdx
  __int64 v14; // [rsp+40h] [rbp-40h] BYREF
  __int64 v15; // [rsp+48h] [rbp-38h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+50h] [rbp-30h] BYREF
  __int64 v17; // [rsp+68h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]

  v2 = a2;
  if ( DisplayPickerHelperTelemetry::IsEnabled((unsigned __int8)a1, a2) )
  {
    v5 = (DisplayPickerHelperTelemetry *)wil::details::static_lazy<DisplayPickerHelperTelemetry>::get(
                                           v4,
                                           _lambda_4be4737641146cd16eada94a96a21f38_::_lambda_invoker_cdecl_);
    DisplayPickerHelperTelemetry::TraceDbgMsg_(v5, L"DisconnectDisplay(%ls, %d) ", a1, v2);
  }
  v15 = 0LL;
  v17 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Media.Casting.Internal.DeviceAssociationAndAccessHelper",
    0x40u,
    0x3Fu);
  v6 = v17;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v15);
  ActivationFactory = RoGetActivationFactory(v6, &GUID_88be3d07_60aa_4b16_b68b_6e4df3a2e426, &v15);
  v8 = ActivationFactory;
  if ( ActivationFactory >= 0 )
  {
    v9 = v15;
    v14 = 0LL;
    v10 = *(__int64 (__fastcall **)(__int64, HSTRING, _QWORD, __int64, unsigned int, int, __int64 *))(*(_QWORD *)v15 + 56LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v14);
    v11 = v10(v9, a1, 0LL, 5LL, v2, 2, &v14);
    v8 = v11;
    if ( v11 >= 0 )
    {
      v11 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v14 + 104LL))(v14);
      v8 = v11;
      if ( v11 >= 0 )
      {
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v14);
        v8 = 0;
        goto LABEL_11;
      }
      v12 = 317LL;
    }
    else
    {
      v12 = 314LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v12,
      (int)"onecoreuap\\shell\\twinapi\\projectionmanager\\displaypickerhelper\\displaypickerhelper.cpp",
      (const char *)(unsigned int)v11);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v14);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x137,
      (int)"onecoreuap\\shell\\twinapi\\projectionmanager\\displaypickerhelper\\displaypickerhelper.cpp",
      (const char *)(unsigned int)ActivationFactory);
  }
LABEL_11:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v15);
  return v8;
}

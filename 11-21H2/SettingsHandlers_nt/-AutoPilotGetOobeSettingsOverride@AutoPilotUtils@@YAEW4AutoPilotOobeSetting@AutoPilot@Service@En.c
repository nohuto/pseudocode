/*
 * XREFs of ?AutoPilotGetOobeSettingsOverride@AutoPilotUtils@@YAEW4AutoPilotOobeSetting@AutoPilot@Service@EnterpriseDeviceManagement@@@Z @ 0x1800ACC5C
 * Callers:
 *     ?ArePrivacySettingsManagedByPolicy@@YA_NXZ @ 0x1800ACAB0 (-ArePrivacySettingsManagedByPolicy@@YA_NXZ.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800245B4 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$WaitForCompletion@PEAU?$IAsyncOperation@_N@Foundation@Windows@@@details@wil@@YAJPEAU?$IAsyncOperation@_N@Foundation@Windows@@W4tagCOWAIT_FLAGS@@KPEA_N@Z @ 0x1800ABDE0 (--$WaitForCompletion@PEAU-$IAsyncOperation@_N@Foundation@Windows@@@details@wil@@YAJPEAU-$IAsyncO.c)
 *     ??$make_unique_string@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x1800AC4A0 (--$make_unique_string@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHSTRING__@@P6AJPE.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=7
char __fastcall AutoPilotUtils::AutoPilotGetOobeSettingsOverride(int a1, __int64 a2)
{
  __int64 *v2; // rcx
  int ActivationFactory; // eax
  __int64 v4; // rax
  int v5; // eax
  DWORD v6; // edx
  int v7; // r8d
  __int64 (__fastcall ***v8)(_QWORD, GUID *, __int64 *); // rbx
  int v9; // eax
  int v10; // eax
  const char *v11; // r9
  HSTRING string; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int v15; // [rsp+40h] [rbp+8h] BYREF
  char v16; // [rsp+48h] [rbp+10h] BYREF
  __int64 (__fastcall ***v17)(_QWORD, GUID *, __int64 *); // [rsp+50h] [rbp+18h] BYREF
  __int64 *v18; // [rsp+58h] [rbp+20h] BYREF

  v15 = a1;
  LOBYTE(v15) = 0;
  v18 = 0LL;
  try
  {
    wil::make_unique_string<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>>(
      &string,
      a2,
      65LL);
    v2 = v18;
    v18 = 0LL;
    if ( v2 )
      (*(void (__fastcall **)(__int64 *))(*v2 + 16))(v2);
    ActivationFactory = RoGetActivationFactory(string, &GUID_b7e853b5_72ab_46cc_9056_2ead33d1a74d, &v18);
    if ( ActivationFactory < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        34LL,
        (__int64)"onecoreuap\\internal\\admin\\inc\\AutopilotUtilsPublic.h",
        (const char *)(unsigned int)ActivationFactory,
        (int)string);
    v17 = 0LL;
    v4 = *v18;
    v17 = 0LL;
    v5 = (*(__int64 (__fastcall **)(__int64 *, __int64, _QWORD))(v4 + 128))(v18, 2LL, &v17);
    if ( v5 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        38LL,
        (__int64)"onecoreuap\\internal\\admin\\inc\\AutopilotUtilsPublic.h",
        (const char *)(unsigned int)v5,
        (int)string);
    v8 = v17;
    v16 = 0;
    v9 = wil::details::WaitForCompletion<Windows::Foundation::IAsyncOperation<bool> *>(v17, v6, v7);
    if ( v9 >= 0 )
      v9 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), char *))(*v8)[8])(v8, &v16);
    if ( v9 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1647LL,
        (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\winrt.h",
        (const char *)(unsigned int)v9,
        (int)string);
    v10 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), int *))(*v17)[8])(v17, &v15);
    if ( v10 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        40LL,
        (__int64)"onecoreuap\\internal\\admin\\inc\\AutopilotUtilsPublic.h",
        (const char *)(unsigned int)v10,
        (int)string);
    if ( v17 )
      ((void (*)(void))(*v17)[2])();
    if ( string )
      WindowsDeleteString(string);
    if ( v18 )
      (*(void (**)(void))(*v18 + 16))();
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x2A,
      (int)"onecoreuap\\internal\\admin\\inc\\AutopilotUtilsPublic.h",
      v11);
  }
  return v15;
}

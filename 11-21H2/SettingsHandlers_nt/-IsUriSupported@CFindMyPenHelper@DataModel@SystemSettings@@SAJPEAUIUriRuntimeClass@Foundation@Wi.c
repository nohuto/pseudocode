/*
 * XREFs of ?IsUriSupported@CFindMyPenHelper@DataModel@SystemSettings@@SAJPEAUIUriRuntimeClass@Foundation@Windows@@PEAUHSTRING__@@PEA_N@Z @ 0x1801A7C00
 * Callers:
 *     ?Invoke@CFindMyPenLinkHandler@DataModel@SystemSettings@@EEAAJPEAUHWND__@@@Z @ 0x1801A6140 (-Invoke@CFindMyPenLinkHandler@DataModel@SystemSettings@@EEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x180022D14 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     ??$WaitForCompletion@U?$IAsyncOperationCompletedHandler@W4LaunchQuerySupportStatus@System@Windows@@@Foundation@Windows@@U?$IAsyncOperation@W4LaunchQuerySupportStatus@System@Windows@@@23@@@YAJPEAU?$IAsyncOperation@W4LaunchQuerySupportStatus@System@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x1801A3730 (--$WaitForCompletion@U-$IAsyncOperationCompletedHandler@W4LaunchQuerySupportStatus@System@Window.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall SystemSettings::DataModel::CFindMyPenHelper::IsUriSupported(
        struct Windows::Foundation::IUriRuntimeClass *a1,
        HSTRING a2,
        bool *a3)
{
  HRESULT v6; // eax
  int ActivationFactory; // eax
  int Support; // ebx
  __int64 v9; // rcx
  int v10; // eax
  HRESULT v11; // edx
  __int64 v12; // r8
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // rdi
  __int64 v16; // rcx
  __int64 v17; // rcx
  __int64 v19; // rcx
  __int64 v20; // rcx
  __int64 v21; // [rsp+30h] [rbp-40h] BYREF
  int v22[2]; // [rsp+38h] [rbp-38h] BYREF
  int v23; // [rsp+40h] [rbp-30h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+48h] [rbp-28h] BYREF
  HSTRING string; // [rsp+60h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]

  v21 = 0LL;
  string = 0LL;
  v6 = WindowsCreateStringReference(L"Windows.System.Launcher", 0x17u, &hstringHeader, &string);
  if ( v6 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v6);
    JUMPOUT(0x1801A7EA8LL);
  }
  ActivationFactory = RoGetActivationFactory(string, &GUID_59ba2fbb_24cb_4c02_a4c4_8294569d54f1, &v21);
  Support = ActivationFactory;
  if ( ActivationFactory < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x255,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\findmydevice\\findmydevice.cpp",
      (const char *)(unsigned int)ActivationFactory);
    v9 = v21;
    if ( v21 )
    {
      v21 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    }
    return (unsigned int)Support;
  }
  *(_QWORD *)v22 = 0LL;
  v10 = (*(__int64 (__fastcall **)(__int64, struct Windows::Foundation::IUriRuntimeClass *, _QWORD, HSTRING, int *))(*(_QWORD *)v21 + 80LL))(
          v21,
          a1,
          0LL,
          a2,
          v22);
  Support = v10;
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x257,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\findmydevice\\findmydevice.cpp",
      (const char *)(unsigned int)v10);
    v13 = *(_QWORD *)v22;
    if ( *(_QWORD *)v22 )
    {
      *(_QWORD *)v22 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
    }
    v14 = v21;
    if ( v21 )
    {
      v21 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
    }
    return (unsigned int)Support;
  }
  v23 = 4;
  v15 = *(_QWORD *)v22;
  Support = WaitForCompletion<Windows::Foundation::IAsyncOperationCompletedHandler<enum Windows::System::LaunchQuerySupportStatus>,Windows::Foundation::IAsyncOperation<enum Windows::System::LaunchQuerySupportStatus>>(
              *(int (__fastcall ****)(_QWORD, GUID *, __int64 *))v22,
              v11,
              v12);
  if ( Support < 0
    || (Support = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v15 + 64LL))(v15, &v23), Support < 0) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x25A,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\findmydevice\\findmydevice.cpp",
      (const char *)(unsigned int)Support);
    v19 = *(_QWORD *)v22;
    if ( *(_QWORD *)v22 )
    {
      *(_QWORD *)v22 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
    }
    v20 = v21;
    if ( v21 )
    {
      v21 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
    }
    return (unsigned int)Support;
  }
  *a3 = v23 == 0;
  v16 = *(_QWORD *)v22;
  if ( *(_QWORD *)v22 )
  {
    *(_QWORD *)v22 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
  }
  v17 = v21;
  if ( v21 )
  {
    v21 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
  }
  return 0LL;
}

/*
 * XREFs of ?GetDisplayName@DownloadVoicesHelper@Speech@SystemSettings@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAV45@@Z @ 0x1800D5400
 * Callers:
 *     _lambda_4cc455746347ff45eaae3436abde72a8_::operator() @ 0x1800CDE70 (_lambda_4cc455746347ff45eaae3436abde72a8_--operator().c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18001EE50 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x180022D14 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x180024694 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall SystemSettings::Speech::DownloadVoicesHelper::GetDisplayName(const WCHAR *a1, char **a2)
{
  HRESULT v4; // eax
  int ActivationFactory; // eax
  unsigned int v6; // r8d
  unsigned int v7; // ebx
  __int64 v8; // rcx
  __int64 v10; // rbx
  __int64 (__fastcall *v11)(__int64, PVOID, __int64 *); // rsi
  HSTRING_HEADER *v12; // rax
  int v13; // eax
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // rbx
  __int64 (__fastcall *v17)(__int64, HSTRING *); // rdi
  int v18; // eax
  __int64 v19; // rcx
  __int64 v20; // rcx
  WCHAR *StringRawBuffer; // rax
  unsigned __int64 v22; // r8
  __int64 v23; // rcx
  __int64 v24; // rcx
  const WCHAR *v25; // [rsp+20h] [rbp-50h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+28h] [rbp-48h] BYREF
  HSTRING string; // [rsp+40h] [rbp-30h] BYREF
  __int64 v28; // [rsp+48h] [rbp-28h] BYREF
  __int64 v29; // [rsp+50h] [rbp-20h] BYREF
  HSTRING v30; // [rsp+58h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]

  v28 = 0LL;
  string = 0LL;
  v4 = WindowsCreateStringReference(L"Windows.Globalization.Language", 0x1Eu, &hstringHeader, &string);
  if ( v4 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v4);
    JUMPOUT(0x1800D56E6LL);
  }
  ActivationFactory = RoGetActivationFactory(string, &GUID_9b0252ac_0c27_44f8_b792_9793fb66c63e, &v28);
  v7 = ActivationFactory;
  if ( ActivationFactory < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x7E,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\downloadvoiceshelper.cpp",
      (const char *)(unsigned int)ActivationFactory);
    v8 = v28;
    if ( v28 )
    {
      v28 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    }
    return v7;
  }
  v29 = 0LL;
  v10 = v28;
  v11 = *(__int64 (__fastcall **)(__int64, PVOID, __int64 *))(*(_QWORD *)v28 + 48LL);
  if ( *((_QWORD *)a1 + 3) >= 8uLL )
    a1 = *(const WCHAR **)a1;
  v25 = a1;
  v12 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, &v25, v6);
  v13 = v11(v10, v12[1].Reserved.Reserved1, &v29);
  v7 = v13;
  if ( v13 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x81,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\downloadvoiceshelper.cpp",
      (const char *)(unsigned int)v13);
    v14 = v29;
    if ( v29 )
    {
      v29 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
    }
    v15 = v28;
    if ( v28 )
    {
      v28 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
    }
    return v7;
  }
  v30 = 0LL;
  v16 = v29;
  v17 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v29 + 56LL);
  WindowsDeleteString(0LL);
  v30 = 0LL;
  v18 = v17(v16, &v30);
  v7 = v18;
  if ( v18 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x84,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\downloadvoiceshelper.cpp",
      (const char *)(unsigned int)v18);
    WindowsDeleteString(v30);
    v30 = 0LL;
    v19 = v29;
    if ( v29 )
    {
      v29 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
    }
    v20 = v28;
    if ( v28 )
    {
      v28 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
    }
    return v7;
  }
  StringRawBuffer = (WCHAR *)WindowsGetStringRawBuffer(v30, 0LL);
  v22 = -1LL;
  do
    ++v22;
  while ( StringRawBuffer[v22] );
  std::wstring::assign(a2, StringRawBuffer, v22);
  WindowsDeleteString(v30);
  v30 = 0LL;
  v23 = v29;
  if ( v29 )
  {
    v29 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
  }
  v24 = v28;
  if ( v28 )
  {
    v28 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 16LL))(v24);
  }
  return 0LL;
}

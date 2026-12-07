/*
 * XREFs of ?CreateJumpListItemForSeparator@JumpListBrokered@StartScreen@UI@Internal@Windows@@AEAAJAEBVPropertyStoreHelper@wil@@PEAPEAUIJumpListItem@235@@Z
 * Callers:
 *     ?CreateJumpListItemForShellObject@JumpListBrokered@StartScreen@UI@Internal@Windows@@AEAAJPEAUIUnknown@@PEAPEAUIJumpListItem@235@@Z
 * Callees:
 *     ??$?0$0CE@@StringReference@Internal@Windows@@QEAA@AEAY0CE@$$CBG@Z
 *     ??$GetActivationFactory@V?$ComPtr@UIJumpListItemStatics@StartScreen@UI@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIJumpListItemStatics@StartScreen@UI@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ??$GetAsString@U_tagpropertykey@@@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagpropertykey@@PEAPEAG@Z
 *     ??$Set@PEAG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAGUDummy@Details@23@@Z
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Windows::Internal::UI::StartScreen::JumpListBrokered::CreateJumpListItemForSeparator(
        Windows::Internal::UI::StartScreen::JumpListBrokered *this,
        const struct wil::PropertyStoreHelper *a2,
        struct Windows::UI::StartScreen::IJumpListItem **a3)
{
  __int64 *v5; // rax
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v8; // rbx
  __int64 (__fastcall *v9)(__int64, struct Windows::UI::StartScreen::IJumpListItem **); // rdi
  int v10; // eax
  int As; // eax
  HRESULT v12; // eax
  __int64 v13; // rdx
  struct Windows::UI::StartScreen::IJumpListItem *v14; // rax
  struct Windows::UI::StartScreen::IJumpListItem *v16; // [rsp+20h] [rbp-60h] BYREF
  HSTRING string; // [rsp+28h] [rbp-58h] BYREF
  LPVOID pv; // [rsp+30h] [rbp-50h] BYREF
  __int64 v19; // [rsp+38h] [rbp-48h] BYREF
  const unsigned __int16 *v20; // [rsp+40h] [rbp-40h] BYREF
  HSTRING v21[2]; // [rsp+50h] [rbp-30h] BYREF
  int v22; // [rsp+60h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]

  *a3 = 0LL;
  v19 = 0LL;
  v5 = (__int64 *)Windows::Internal::StringReference::StringReference(v21, L"Windows.UI.StartScreen.JumpListItem");
  v6 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::UI::StartScreen::IJumpListItemStatics>>(
         *v5,
         &v19);
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      330LL,
      (__int64)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
      (const char *)(unsigned int)v6);
    goto LABEL_17;
  }
  v16 = 0LL;
  v8 = v19;
  v9 = *(__int64 (__fastcall **)(__int64, struct Windows::UI::StartScreen::IJumpListItem **))(*(_QWORD *)v19 + 56LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
  v10 = v9(v8, &v16);
  v7 = v10;
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      333LL,
      (__int64)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
      (const char *)(unsigned int)v10);
LABEL_5:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
    goto LABEL_17;
  }
  pv = 0LL;
  *(_OWORD *)v21 = PKEY_AppUserModel_DestListProvidedGroupName;
  v22 = 30;
  As = wil::PropertyStoreHelperBase<IPropertyStore>::GetAsString<_tagpropertykey>(a2, (__int128 *)v21, (PWSTR *)&pv);
  v7 = As;
  if ( As < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      337LL,
      (__int64)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
      (const char *)(unsigned int)As);
LABEL_8:
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(&pv);
    goto LABEL_5;
  }
  string = 0LL;
  v20 = (const unsigned __int16 *)pv;
  v12 = Microsoft::WRL::Wrappers::HString::Set<unsigned short *>(&string, &v20);
  v7 = v12;
  if ( v12 < 0 )
  {
    v13 = 340LL;
LABEL_11:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v13,
      (__int64)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
      (const char *)(unsigned int)v12);
    WindowsDeleteString(string);
    string = 0LL;
    goto LABEL_8;
  }
  v12 = (*(__int64 (__fastcall **)(struct Windows::UI::StartScreen::IJumpListItem *, HSTRING))(*(_QWORD *)v16 + 112LL))(
          v16,
          string);
  v7 = v12;
  if ( v12 < 0 )
  {
    v13 = 342LL;
    goto LABEL_11;
  }
  v14 = v16;
  v16 = 0LL;
  *a3 = v14;
  WindowsDeleteString(string);
  string = 0LL;
  if ( pv )
  {
    CoTaskMemFree(pv);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
  v7 = 0;
LABEL_17:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
  return v7;
}

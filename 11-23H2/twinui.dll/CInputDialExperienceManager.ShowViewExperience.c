/*
 * XREFs of ?ShowViewExperience@CInputDialExperienceManager@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$?0V?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBV?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@UDummy@Details@23@@Z
 *     ?_Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetArgs@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@@Z
 *     ?Show@CSingleViewShellExperience@@QEAAJW4ShowOptions@1@@Z
 *     __security_check_cookie
 */

__int64 __fastcall CInputDialExperienceManager::ShowViewExperience(CInputDialExperienceManager *this)
{
  int v2; // eax
  unsigned int v3; // ebx
  __int64 v4; // rdx
  HSTRING_HEADER *v5; // rax
  HSTRING *v6; // rdi
  int v8; // eax
  HSTRING_HEADER hstringHeader; // [rsp+20h] [rbp-50h] BYREF
  HSTRING v10; // [rsp+38h] [rbp-38h]
  HSTRING_HEADER v11; // [rsp+40h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+8h]

  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    "na",
    1464,
    "ShowView");
  if ( *((_BYTE *)this + 356) )
  {
    memset(&hstringHeader, 0, sizeof(hstringHeader));
    v2 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
           &hstringHeader,
           (char *)L"Windows.Internal.ShellExperience.InputDial",
           0x2AuLL);
    v3 = v2;
    if ( v2 < 0 )
    {
      v4 = 1470LL;
LABEL_10:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v4,
        (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
        (const char *)(unsigned int)v2);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
      return v3;
    }
    v2 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
           &hstringHeader,
           (char *)L" ",
           1uLL);
    v3 = v2;
    if ( v2 < 0 )
    {
      v4 = 1471LL;
      goto LABEL_10;
    }
    v2 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
           &hstringHeader,
           (char *)L"new",
           3uLL);
    v3 = v2;
    if ( v2 < 0 )
    {
      v4 = 1472LL;
      goto LABEL_10;
    }
    v5 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v11, (const WCHAR **)&hstringHeader);
    v6 = (HSTRING *)((char *)this + 16);
    v2 = CSingleViewShellExperience::SetArgs(v6, (HSTRING)v5[1].Reserved.Reserved1);
    v3 = v2;
    if ( v2 < 0 )
    {
      v4 = 1474LL;
      goto LABEL_10;
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
  }
  else
  {
    v10 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.Internal.ShellExperience.InputDial",
      0x2Bu,
      0x2Au);
    v6 = (HSTRING *)((char *)this + 16);
    v8 = CSingleViewShellExperience::SetArgs(v6, v10);
    v3 = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1479LL,
        (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
        (const char *)(unsigned int)v8);
      return v3;
    }
  }
  CSingleViewShellExperience::Show((__int64)v6, (struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *)1);
  return 0LL;
}

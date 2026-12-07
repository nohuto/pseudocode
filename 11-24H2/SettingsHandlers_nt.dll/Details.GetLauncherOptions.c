/*
 * XREFs of ?GetLauncherOptions@Details@@YA?AV?$ComPtr@UILauncherOptions@System@Windows@@@WRL@Microsoft@@_NPEBGPEAUIRedirectionManager@Redirection@CloudExperienceHostAPI@@@Z
 * Callers:
 *     ?LaunchCloudExperienceHostAndGetAsyncOperation@@YAJPEBGPEAUHWND__@@PEAPEAU?$IAsyncOperation@PEAVLaunchUriResult@System@Windows@@@Foundation@Windows@@_N0@Z
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??$ActivateInstance@V?$ComPtr@UILauncherOptions@System@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UILauncherOptions@System@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ??$As@UILauncherOptions2@System@Windows@@@?$ComPtr@UILauncherOptions@System@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UILauncherOptions2@System@Windows@@@WRL@Microsoft@@@Details@12@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
__int64 *__fastcall Details::GetLauncherOptions(__int64 *a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 (__fastcall *v6)(__int64, HSTRING *); // rbx
  int v7; // eax
  int v8; // eax
  int v9; // eax
  __int64 v10; // rbx
  __int64 (__fastcall *v11)(__int64); // rsi
  int v12; // eax
  int v14; // [rsp+20h] [rbp-50h]
  HSTRING v15; // [rsp+28h] [rbp-48h] BYREF
  __int64 v16[2]; // [rsp+30h] [rbp-40h] BYREF
  HSTRING string; // [rsp+40h] [rbp-30h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+48h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]

  v16[1] = (__int64)a1;
  v15 = 0LL;
  if ( a4 )
  {
    v6 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)a4 + 56LL);
    WindowsDeleteString(0LL);
    v15 = 0LL;
    v7 = v6(a4, &v15);
    if ( v7 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        53LL,
        (__int64)"onecoreuap\\internal\\shell\\inc\\cloudexperiencehostlaunchhelpers.h",
        (const char *)(unsigned int)v7);
    }
  }
  *a1 = 0LL;
  v14 = 1;
  if ( WindowsCreateStringReference(L"Windows.System.LauncherOptions", 0x1Eu, &hstringHeader, &string) < 0 )
  {
    RaiseException(0xC000000D, 1u, 0, 0LL);
  }
  v8 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::System::ILauncherOptions>>(
         (__int64)string,
         a1);
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      60LL,
      (__int64)"onecoreuap\\internal\\shell\\inc\\cloudexperiencehostlaunchhelpers.h",
      (const char *)(unsigned int)v8,
      1);
  }
  v16[0] = 0LL;
  v9 = Microsoft::WRL::ComPtr<Windows::System::ILauncherOptions>::As<Windows::System::ILauncherOptions2>(
         (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))a1,
         v16);
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      62LL,
      (__int64)"onecoreuap\\internal\\shell\\inc\\cloudexperiencehostlaunchhelpers.h",
      (const char *)(unsigned int)v9,
      1);
  }
  v10 = v16[0];
  v11 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v16[0] + 56LL);
  if ( !v15 )
  {
    v14 = 3;
    Microsoft::WRL::Wrappers::HStringReference::HStringReference(
      (HSTRING_HEADER *)&string,
      (const WCHAR **)off_180312808);
  }
  v12 = v11(v10);
  if ( v12 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      64LL,
      (__int64)"onecoreuap\\internal\\shell\\inc\\cloudexperiencehostlaunchhelpers.h",
      (const char *)(unsigned int)v12,
      v14);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v16);
  WindowsDeleteString(v15);
  return a1;
}

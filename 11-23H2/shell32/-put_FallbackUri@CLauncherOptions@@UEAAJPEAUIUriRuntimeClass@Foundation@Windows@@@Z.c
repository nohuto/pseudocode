/*
 * XREFs of ?put_FallbackUri@CLauncherOptions@@UEAAJPEAUIUriRuntimeClass@Foundation@Windows@@@Z @ 0x180361730
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800473BC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180069EB4 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$?0$0EJ@@StringReference@Internal@Windows@@QEAA@AEAY0EJ@$$CBG@Z @ 0x180359828 (--$-0$0EJ@@StringReference@Internal@Windows@@QEAA@AEAY0EJ@$$CBG@Z.c)
 *     ?GetLpcwstr@String@Internal@Windows@@QEBAJPEAPEBG@Z @ 0x18035B6D0 (-GetLpcwstr@String@Internal@Windows@@QEBAJPEAPEBG@Z.c)
 *     ?_StringEquals@CLauncherOptions@@AEAA_NPEBG0@Z @ 0x18036117C (-_StringEquals@CLauncherOptions@@AEAA_NPEBG0@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CLauncherOptions::put_FallbackUri(
        CLauncherOptions *this,
        struct Windows::Foundation::IUriRuntimeClass *a2)
{
  int Lpcwstr; // ebx
  CLauncherOptions *v5; // rcx
  unsigned __int16 *v6; // rdi
  CLauncherOptions *v7; // rcx
  CLauncherOptions *v8; // rcx
  const unsigned __int16 *v9; // rdx
  HSTRING *v10; // rax
  unsigned __int16 *v12; // [rsp+20h] [rbp-58h] BYREF
  HSTRING v13; // [rsp+28h] [rbp-50h] BYREF
  HSTRING string; // [rsp+48h] [rbp-30h] BYREF

  Lpcwstr = 0;
  if ( !a2 )
    goto LABEL_11;
  string = 0LL;
  Lpcwstr = (*(__int64 (__fastcall **)(struct Windows::Foundation::IUriRuntimeClass *, HSTRING *))(*(_QWORD *)a2 + 136LL))(
              a2,
              &string);
  if ( Lpcwstr >= 0 )
  {
    Lpcwstr = Windows::Internal::String::GetLpcwstr(&string, (const unsigned __int16 **)&v12);
    if ( Lpcwstr >= 0 )
    {
      v6 = v12;
      if ( !CLauncherOptions::_StringEquals(v5, v12, L"http")
        && !CLauncherOptions::_StringEquals(v7, v6, L"https")
        && !CLauncherOptions::_StringEquals(v8, v6, L"ms-windows-store") )
      {
        Lpcwstr = -2147024809;
        v10 = Windows::Internal::StringReference::StringReference(&v13, (const unsigned __int16 (*)[73])v9);
        RoOriginateError(2147942487LL, *v10);
      }
    }
  }
  if ( string )
    WindowsDeleteString(string);
  if ( Lpcwstr >= 0 )
  {
LABEL_11:
    AcquireSRWLockExclusive((PSRWLOCK)this + 28);
    if ( *((struct Windows::Foundation::IUriRuntimeClass **)this + 34) != a2 )
    {
      string = (HSTRING)a2;
      Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&string);
      string = (HSTRING)*((_QWORD *)this + 34);
      *((_QWORD *)this + 34) = a2;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&string);
    }
    if ( this != (CLauncherOptions *)-224LL )
      ReleaseSRWLockExclusive((PSRWLOCK)this + 28);
  }
  return (unsigned int)Lpcwstr;
}

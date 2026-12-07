/*
 * XREFs of ?SetWindow@ShellBindContextHelper@wil@@QEAAJPEAUHWND__@@@Z
 * Callers:
 *     ?CreateViewObject@LibraryQueryFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??$MakeAndInitialize@VDummyUnknown@details@wil@@V123@AEBU_GUID@@AEAPEAUHWND__@@@Details@WRL@Microsoft@@YAJPEAPEAVDummyUnknown@details@wil@@AEBU_GUID@@AEAPEAUHWND__@@@Z
 *     ?InternalRelease@?$ComPtr@VDummyUnknown@details@wil@@@WRL@Microsoft@@IEAAKXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall wil::ShellBindContextHelper::SetWindow(wil::ShellBindContextHelper *this, HWND a2)
{
  int v3; // ebx
  volatile int *v5; // [rsp+20h] [rbp-18h] BYREF
  HWND v6; // [rsp+48h] [rbp+10h] BYREF

  v6 = a2;
  v5 = 0LL;
  Microsoft::WRL::ComPtr<wil::details::DummyUnknown>::InternalRelease(&v5);
  v3 = Microsoft::WRL::Details::MakeAndInitialize<wil::details::DummyUnknown,wil::details::DummyUnknown,_GUID const &,HWND__ * &>(
         &v5,
         (__int128 *)&GUID_NULL,
         &v6);
  if ( v3 >= 0 )
  {
    if ( *(_QWORD *)this )
    {
      v3 = (*(__int64 (__fastcall **)(_QWORD, const wchar_t *, volatile int *))(**(_QWORD **)this + 72LL))(
             *(_QWORD *)this,
             L"UI During Binding",
             v5);
    }
    else
    {
      v3 = -2147024882;
    }
  }
  Microsoft::WRL::ComPtr<wil::details::DummyUnknown>::InternalRelease(&v5);
  return (unsigned int)v3;
}

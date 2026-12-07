/*
 * XREFs of _lambda_5112c4c8994b8afbe0e7f1a794b38521_::operator()
 * Callers:
 *     wil::details::functor_wrapper_void__lambda_5112c4c8994b8afbe0e7f1a794b38521__&_::Run
 * Callees:
 *     ??0hstring@param@winrt@@QEAA@QEBG@Z
 *     ??8Foundation@Windows@winrt@@YA_NAEBUIUnknown@012@0@Z
 *     ?ReportVisibility@?$consume_WindowsUdk_UI_Shell_IShellViewCoordinator2@UShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@AEBW4ViewVisibility@Shell@UI@WindowsUdk@3@AEBUhstring@param@3@@Z
 */

void __fastcall lambda_5112c4c8994b8afbe0e7f1a794b38521_::operator()(_BYTE **a1)
{
  int v2; // edi
  void (__fastcall ****v3)(_QWORD, __int64 *, __int64 *); // rcx
  const unsigned __int16 *StringRawBuffer; // rax
  __int64 v5; // rbx
  _QWORD v6[5]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v7; // [rsp+50h] [rbp+8h] BYREF

  v2 = 0;
  v3 = (void (__fastcall ****)(_QWORD, __int64 *, __int64 *))(*a1 + 696);
  v7 = 0LL;
  if ( !winrt::Windows::Foundation::operator==(v3, &v7) )
  {
    StringRawBuffer = WindowsGetStringRawBuffer(*((HSTRING *)*a1 + 94), 0LL);
    v5 = (__int64)*a1;
    winrt::param::hstring::hstring((winrt::param::hstring *)v6, StringRawBuffer);
    LOBYTE(v2) = *a1[1] == 0;
    LODWORD(v7) = v2;
    winrt::impl::consume_WindowsUdk_UI_Shell_IShellViewCoordinator2<winrt::WindowsUdk::UI::Shell::ShellViewCoordinator>::ReportVisibility(
      (__int64 *)(v5 + 696),
      (unsigned int *)&v7,
      v6);
  }
}

/*
 * XREFs of ?EnableAppCrashUI@ComponentUIHostedAppFrame@@AEAAJXZ
 * Callers:
 *     ?v_WndProc@ComponentUIHostedAppFrame@@UEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ?CreateFromMarkup@AppCrashUI@@SAJPEAUIComponentUIHostedAppFrame@@PEAUHWND__@@PEAPEAVElement@DirectUI@@@Z
 *     ?HideApplicationImpl@ComponentUIHostedAppFrame@@AEAAJ_N@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?reset@?$unique_ptr@VElement@DirectUI@@USafeElementDeleter@@@wistd@@QEAAXPEAVElement@DirectUI@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall ComponentUIHostedAppFrame::EnableAppCrashUI(ComponentUIHostedAppFrame *this, __int64 a2)
{
  struct DirectUI::Element **v3; // r14
  int v4; // eax
  __int64 v5; // rdx
  unsigned int v6; // ebx
  struct DirectUI::Element *v7; // rsi
  int v8; // eax
  __int64 v9; // rdx
  struct DirectUI::Element *v10; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  void *ppvOut; // [rsp+40h] [rbp+8h] BYREF
  struct DirectUI::Element *v14; // [rsp+48h] [rbp+10h] BYREF

  v3 = (struct DirectUI::Element **)((char *)this + 144);
  wistd::unique_ptr<DirectUI::Element,SafeElementDeleter>::reset((__int64 *)this + 18, a2);
  v4 = AppCrashUI::CreateFromMarkup(
         (struct IComponentUIHostedAppFrame *)(((unsigned __int64)this + 72) & -(__int64)(this != 0LL)),
         *((HWND *)this + 15),
         &v14);
  v6 = v4;
  if ( v4 >= 0 )
  {
    v7 = v14;
    LOBYTE(v5) = 1;
    v8 = ComponentUIHostedAppFrame::HideApplicationImpl(this, v5);
    v6 = v8;
    if ( v8 >= 0 )
    {
      ppvOut = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
      if ( IUnknown_QueryService(
             *((IUnknown **)this + 7),
             &GUID_9ea5491c_89c8_4bef_93d3_7f665fb82a33,
             &GUID_00000116_0000_0000_c000_000000000046,
             &ppvOut) >= 0 )
      {
        (*(void (__fastcall **)(void *, __int64))(*(_QWORD *)ppvOut + 104LL))(ppvOut, 1LL);
      }
      v10 = *v3;
      *v3 = v7;
      v14 = v10;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
      v6 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        107LL,
        (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedappframe.cpp",
        (const char *)(unsigned int)v8);
    }
    wistd::unique_ptr<DirectUI::Element,SafeElementDeleter>::reset((__int64 *)&v14, v9);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      103LL,
      (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedappframe.cpp",
      (const char *)(unsigned int)v4);
  }
  return v6;
}

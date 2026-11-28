/*
 * XREFs of ?CreateFromMarkup@AppCrashUI@@SAJPEAUIComponentUIHostedAppFrame@@PEAUHWND__@@PEAPEAVElement@DirectUI@@@Z @ 0x18031E0C0
 * Callers:
 *     ?EnableAppCrashUI@ComponentUIHostedAppFrame@@AEAAJXZ @ 0x18031BAE0 (-EnableAppCrashUI@ComponentUIHostedAppFrame@@AEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059460 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18009A680 (__security_check_cookie.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180101456 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z @ 0x18011AB30 (-CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801497B8 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?reset@?$unique_ptr@VElement@DirectUI@@USafeElementDeleter@@@wistd@@QEAAXPEAVElement@DirectUI@@@Z @ 0x18031D7A8 (-reset@-$unique_ptr@VElement@DirectUI@@USafeElementDeleter@@@wistd@@QEAAXPEAVElement@DirectUI@@@.c)
 *     wil::details::ScopeExitFn__lambda_841cd99894de308e2e4a9f35860604dd___::_ScopeExitFn__lambda_841cd99894de308e2e4a9f35860604dd___ @ 0x18031DBCC (wil--details--ScopeExitFn__lambda_841cd99894de308e2e4a9f35860604dd___--_ScopeExitFn__lambda_841c.c)
 *     ??4?$ComPtr@UIComponentUIHostedAppFrame@@@WRL@Microsoft@@QEAAAEAV012@PEAUIComponentUIHostedAppFrame@@@Z @ 0x18031DC04 (--4-$ComPtr@UIComponentUIHostedAppFrame@@@WRL@Microsoft@@QEAAAEAV012@PEAUIComponentUIHostedAppFr.c)
 *     ?ConfigureCrashText@AppCrashUI@@AEAAJXZ @ 0x18031DCC4 (-ConfigureCrashText@AppCrashUI@@AEAAJXZ.c)
 *     ?DUI_SetSize@@YAJPEAVElement@DirectUI@@HH@Z @ 0x18040E6DC (-DUI_SetSize@@YAJPEAVElement@DirectUI@@HH@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall AppCrashUI::CreateFromMarkup(
        struct IComponentUIHostedAppFrame *a1,
        HWND a2,
        struct DirectUI::Element **a3)
{
  DirectUI::HWNDElement *v6; // rax
  struct DirectUI::Element *v7; // rdi
  int v8; // eax
  unsigned int LastError; // ebx
  __int64 v10; // rdx
  DirectUI::Element *v11; // rdx
  const char *v12; // r9
  int v13; // eax
  __int64 v14; // rdx
  struct DirectUI::Element *v16; // [rsp+30h] [rbp-50h] BYREF
  unsigned int v17; // [rsp+38h] [rbp-48h] BYREF
  DirectUI::Element *v18; // [rsp+40h] [rbp-40h] BYREF
  _QWORD v19[2]; // [rsp+48h] [rbp-38h] BYREF
  char v20; // [rsp+58h] [rbp-28h]
  struct DirectUI::Element *v21; // [rsp+60h] [rbp-20h] BYREF
  tagRECT Rect; // [rsp+68h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]

  *a3 = 0LL;
  v6 = (DirectUI::HWNDElement *)DirectUI::HAllocAndZero((DirectUI *)0x108);
  v7 = v6;
  if ( !v6 )
  {
    v16 = 0LL;
    LastError = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x27,
      (int)"shell\\twinui\\picker\\apptoapp\\appcrashui.cpp",
      (const char *)0x8007000ELL);
    return LastError;
  }
  DirectUI::HWNDElement::HWNDElement(v6);
  *(_QWORD *)v7 = &AppCrashUI::`vftable';
  *((_QWORD *)v7 + 32) = 0LL;
  v16 = v7;
  v18 = v7;
  v8 = DirectUI::HWNDElement::Initialize(v7, a2, 1, 0, 0LL, 0LL);
  LastError = v8;
  if ( v8 < 0 )
  {
    v10 = 44LL;
LABEL_6:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (int)"shell\\twinui\\picker\\apptoapp\\appcrashui.cpp",
      (const char *)(unsigned int)v8);
    goto LABEL_16;
  }
  v8 = CDUIResourceManager::CreateElement(
         (CDUIResourceManager *)g_appCrashUIResourceManager,
         L"AppCrashUI",
         v16,
         0LL,
         &v17,
         &v21);
  LastError = v8;
  if ( v8 < 0 )
  {
    v10 = 49LL;
    goto LABEL_6;
  }
  v19[0] = &v16;
  v19[1] = &v17;
  v20 = 1;
  if ( GetWindowRect(a2, &Rect) )
  {
    v13 = DUI_SetSize(v16, Rect.right - Rect.left, Rect.bottom - Rect.top);
    LastError = v13;
    if ( v13 >= 0 )
    {
      Microsoft::WRL::ComPtr<IComponentUIHostedAppFrame>::operator=((__int64 *)v16 + 32, (__int64)a1);
      v13 = AppCrashUI::ConfigureCrashText((IUnknown **)v16);
      LastError = v13;
      if ( v13 >= 0 )
      {
        v18 = 0LL;
        *a3 = v7;
        DirectUI::Element::EndDefer(v16, v17);
        LastError = 0;
        goto LABEL_16;
      }
      v14 = 65LL;
    }
    else
    {
      v14 = 59LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v14,
      (int)"shell\\twinui\\picker\\apptoapp\\appcrashui.cpp",
      (const char *)(unsigned int)v13);
  }
  else
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x3A,
                  (unsigned int)"shell\\twinui\\picker\\apptoapp\\appcrashui.cpp",
                  v12);
  }
  wil::details::ScopeExitFn__lambda_841cd99894de308e2e4a9f35860604dd___::_ScopeExitFn__lambda_841cd99894de308e2e4a9f35860604dd___((__int64)v19);
LABEL_16:
  wistd::unique_ptr<DirectUI::Element,SafeElementDeleter>::reset(&v18, v11);
  return LastError;
}

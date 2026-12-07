/*
 * XREFs of ?CreateFromMarkup@AppCrashUI@@SAJPEAUIComponentUIHostedAppFrame@@PEAUHWND__@@PEAPEAVElement@DirectUI@@@Z
 * Callers:
 *     ?EnableAppCrashUI@ComponentUIHostedAppFrame@@AEAAJXZ
 * Callees:
 *     ??4?$ComPtr@UIComponentUIHostedAppFrame@@@WRL@Microsoft@@QEAAAEAV012@PEAUIComponentUIHostedAppFrame@@@Z
 *     ?ConfigureCrashText@AppCrashUI@@AEAAJXZ
 *     ?CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z
 *     ?DUI_SetSize@@YAJPEAVElement@DirectUI@@HH@Z
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z
 *     ?reset@?$unique_ptr@VElement@DirectUI@@USafeElementDeleter@@@wistd@@QEAAXPEAVElement@DirectUI@@@Z
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     wil::details::ScopeExitFn__lambda_841cd99894de308e2e4a9f35860604dd___::_ScopeExitFn__lambda_841cd99894de308e2e4a9f35860604dd___
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall AppCrashUI::CreateFromMarkup(
        struct IComponentUIHostedAppFrame *a1,
        HWND a2,
        struct DirectUI::Element **a3)
{
  struct DirectUI::Element *v6; // rax
  struct DirectUI::Element *v7; // rdi
  __int64 v8; // r8
  int v9; // eax
  unsigned int LastError; // ebx
  __int64 v11; // rdx
  __int64 v12; // rdx
  const char *v13; // r9
  int v14; // eax
  __int64 v15; // rdx
  struct DirectUI::Element *v17; // [rsp+30h] [rbp-50h] BYREF
  unsigned int v18; // [rsp+38h] [rbp-48h] BYREF
  struct DirectUI::Element *v19; // [rsp+40h] [rbp-40h] BYREF
  _QWORD v20[2]; // [rsp+48h] [rbp-38h] BYREF
  char v21; // [rsp+58h] [rbp-28h]
  struct DirectUI::Element *v22; // [rsp+60h] [rbp-20h] BYREF
  tagRECT Rect; // [rsp+68h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]

  *a3 = 0LL;
  v6 = (struct DirectUI::Element *)DirectUI::HAllocAndZero((DirectUI *)0x108);
  v7 = v6;
  if ( !v6 )
  {
    v17 = 0LL;
    LastError = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      39LL,
      (__int64)"shell\\twinui\\picker\\apptoapp\\appcrashui.cpp",
      (const char *)0x8007000ELL);
    return LastError;
  }
  DirectUI::HWNDElement::HWNDElement((__int64)v6);
  *(_QWORD *)v7 = &AppCrashUI::`vftable';
  *((_QWORD *)v7 + 32) = 0LL;
  v17 = v7;
  v19 = v7;
  LOBYTE(v8) = 1;
  v9 = DirectUI::HWNDElement::Initialize((__int64)v7, (__int64)a2, v8, 0LL, 0LL, 0LL);
  LastError = v9;
  if ( v9 < 0 )
  {
    v11 = 44LL;
LABEL_6:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v11,
      (__int64)"shell\\twinui\\picker\\apptoapp\\appcrashui.cpp",
      (const char *)(unsigned int)v9);
    goto LABEL_16;
  }
  v9 = CDUIResourceManager::CreateElement(
         (CDUIResourceManager *)g_appCrashUIResourceManager,
         L"AppCrashUI",
         v17,
         0LL,
         &v18,
         &v22);
  LastError = v9;
  if ( v9 < 0 )
  {
    v11 = 49LL;
    goto LABEL_6;
  }
  v20[0] = &v17;
  v20[1] = &v18;
  v21 = 1;
  if ( GetWindowRect(a2, &Rect) )
  {
    v14 = DUI_SetSize(v17, (unsigned int)(Rect.right - Rect.left), Rect.bottom - Rect.top);
    LastError = v14;
    if ( v14 >= 0 )
    {
      Microsoft::WRL::ComPtr<IComponentUIHostedAppFrame>::operator=((__int64 *)v17 + 32, (__int64)a1);
      v14 = AppCrashUI::ConfigureCrashText((IUnknown **)v17);
      LastError = v14;
      if ( v14 >= 0 )
      {
        v19 = 0LL;
        *a3 = v7;
        DirectUI::Element::EndDefer((__int64)v17, v18);
        LastError = 0;
        goto LABEL_16;
      }
      v15 = 65LL;
    }
    else
    {
      v15 = 59LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v15,
      (__int64)"shell\\twinui\\picker\\apptoapp\\appcrashui.cpp",
      (const char *)(unsigned int)v14);
  }
  else
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x3A,
                  (__int64)"shell\\twinui\\picker\\apptoapp\\appcrashui.cpp",
                  v13);
  }
  wil::details::ScopeExitFn__lambda_841cd99894de308e2e4a9f35860604dd___::_ScopeExitFn__lambda_841cd99894de308e2e4a9f35860604dd___((__int64)v20);
LABEL_16:
  wistd::unique_ptr<DirectUI::Element,SafeElementDeleter>::reset((__int64 *)&v19, v12);
  return LastError;
}

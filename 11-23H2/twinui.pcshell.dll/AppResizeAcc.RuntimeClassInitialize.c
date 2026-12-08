/*
 * XREFs of ?RuntimeClassInitialize@AppResizeAcc@@QEAAJXZ
 * Callers:
 *     ??$MakeAndInitialize@VAppResizeAcc@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVAppResizeAcc@@@Z
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     memset_0
 */

__int64 __fastcall AppResizeAcc::RuntimeClassInitialize(AppResizeAcc *this)
{
  int v2; // eax
  unsigned int v3; // ebx
  const char *v5; // r9
  WNDCLASSEXW v6; // [rsp+60h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  v2 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
         (__int64)this + 72,
         (char *)L"App Resize Bar",
         0xFFFFFFFFFFFFFFFFuLL);
  v3 = v2;
  if ( v2 >= 0 )
  {
    v6.cbSize = 80;
    memset_0(&v6.style, 0, 0x4CuLL);
    v6.cbWndExtra = 8;
    v6.lpfnWndProc = (WNDPROC)CWRLImpWndProc<AppResizeAcc>::s_WndProcBase;
    v6.hInstance = (HINSTANCE)&_ImageBase;
    v6.lpszClassName = L"AppResizeAcc";
    RegisterClassExW(&v6);
    CreateWindowExW(
      0x8200000u,
      L"AppResizeAcc",
      0LL,
      0x80000000,
      0,
      0,
      0,
      0,
      HWND_MESSAGE,
      0LL,
      (HINSTANCE)&_ImageBase,
      this);
    if ( *((_QWORD *)this + 5) )
    {
      return 0LL;
    }
    else
    {
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               (void *)0x63,
               (__int64)"pcshell\\twinui\\tabletmode\\lib\\appresizeacc.cpp",
               v5);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      79LL,
      (__int64)"pcshell\\twinui\\tabletmode\\lib\\appresizeacc.cpp",
      (const char *)(unsigned int)v2);
    return v3;
  }
}

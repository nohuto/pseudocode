/*
 * XREFs of ?CreateAltTabProxyWindow@FullscreenCXHExperienceManagerBase@@AEAAXPEAUHWND__@@@Z @ 0x1802ED6A4
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_bf69db16f6222351fdc538cd687e8148___::Run @ 0x1802ED990 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_bf69db16f6222351fdc538cd687e8148___--Run.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059244 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     memset_0 @ 0x18009C969 (memset_0.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHWND__@@P6AHPEAU1@@Z$1?DestroyWindow@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHWND__@@@Z @ 0x1802EE948 (-reset@-$unique_storage@U-$resource_policy@PEAUHWND__@@P6AHPEAU1@@Z$1-DestroyWindow@@YAH0@ZU-$in.c)
 *     ?GetNormalDisplayNameFromAppId@ImmersiveAppHelpers@@YAJPEBGPEAPEAG@Z @ 0x1803F84F8 (-GetNormalDisplayNameFromAppId@ImmersiveAppHelpers@@YAJPEBGPEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall FullscreenCXHExperienceManagerBase::CreateAltTabProxyWindow(
        FullscreenCXHExperienceManagerBase *this,
        HWND a2)
{
  unsigned __int16 **v4; // r8
  int NormalDisplayNameFromAppId; // eax
  int nHeight; // esi
  int nWidth; // edi
  int Y; // ebx
  int X; // eax
  HWND Window; // rax
  WNDCLASSEXW v11; // [rsp+68h] [rbp-9h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+5Fh]
  LPCWSTR lpWindowName; // [rsp+D8h] [rbp+67h] BYREF

  v11.cbSize = 80;
  memset_0(&v11.style, 0, 0x4CuLL);
  v11.style = 512;
  v11.lpfnWndProc = (WNDPROC)FullscreenCXHExperienceManagerBase::s_AltTabProxyWndProc;
  v11.hInstance = (HINSTANCE)&_ImageBase;
  v11.lpszClassName = (LPCWSTR)L"Shell_OOBEProxy";
  v11.cbWndExtra = 8;
  RegisterClassExW(&v11);
  lpWindowName = 0LL;
  NormalDisplayNameFromAppId = ImmersiveAppHelpers::GetNormalDisplayNameFromAppId(
                                 L"Microsoft.Windows.CloudExperienceHost_cw5n1h2txyewy!App",
                                 (const unsigned __int16 *)&lpWindowName,
                                 v4);
  if ( NormalDisplayNameFromAppId < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x114,
      (int)"shell\\twinui\\oobeexperiencemanager\\lib\\fullscreencxhexperiencemanagerbase.cpp",
      (const char *)(unsigned int)NormalDisplayNameFromAppId);
  nHeight = GetSystemMetrics(79);
  nWidth = GetSystemMetrics(78);
  Y = GetSystemMetrics(77);
  X = GetSystemMetrics(76);
  Window = CreateWindowExW(
             0x240000u,
             v11.lpszClassName,
             lpWindowName,
             0x80000000,
             X,
             Y,
             nWidth,
             nHeight,
             0LL,
             0LL,
             (HINSTANCE)&_ImageBase,
             a2);
  wil::details::unique_storage<wil::details::resource_policy<HWND__ *,int (*)(HWND__ *),&int DestroyWindow(HWND__ *),wistd::integral_constant<unsigned __int64,0>,HWND__ *,HWND__ *,0,std::nullptr_t>>::reset(
    (char *)this + 240,
    Window);
  if ( lpWindowName )
    CoTaskMemFree((LPVOID)lpWindowName);
}

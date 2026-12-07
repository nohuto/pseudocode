/*
 * XREFs of SHRunDLLProcessEx
 * Callers:
 *     CPL_LaunchRunDLLProcess
 * Callees:
 *     ??$make_self@VControlPanelLinkSite@@AEAPEBG@winrt@@YA?AU?$com_ptr@VControlPanelLinkSite@@@0@AEAPEBG@Z
 *     ??4?$com_ptr@VControlPanelLinkSite@@@winrt@@QEAAAEAU01@$$QEAU01@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_1565781305@@@details@wil@@QEAA_NXZ
 *     ?unconditional_release_ref@?$com_ptr@VControlPanelLinkSite@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     memset_0
 *     ResultFromKnownLastError
 *     ShellExecuteExW
 *     SHExecuteErrorMessageBox
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SHRunDLLProcessEx(
        HWND a1,
        const WCHAR *a2,
        __int64 a3,
        __int64 a4,
        int a5,
        const WCHAR *a6,
        HINSTANCE a7)
{
  unsigned int v9; // esi
  ULONG fMask; // eax
  signed int Error; // ebx
  HINSTANCE v12; // rbx
  __int64 *v13; // rax
  signed int v14; // edi
  HINSTANCE v16; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v17; // [rsp+38h] [rbp-C8h] BYREF
  const WCHAR *v18; // [rsp+40h] [rbp-C0h] BYREF
  SHELLEXECUTEINFOW pExecInfo; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR v20[64]; // [rsp+C0h] [rbp-40h] BYREF
  WCHAR Buffer[264]; // [rsp+140h] [rbp+40h] BYREF

  v18 = a6;
  v9 = 0;
  if ( GetSystemDirectoryW(Buffer, 0x104u) && PathCchAppend(Buffer, 0x104uLL, L"rundll32.exe") >= 0 )
  {
    pExecInfo.cbSize = 112;
    memset_0(&pExecInfo.fMask, 0, 0x6CuLL);
    pExecInfo.hwnd = a1;
    pExecInfo.lpFile = Buffer;
    pExecInfo.lpParameters = a2;
    pExecInfo.nShow = 1;
    if ( a5 )
    {
      pExecInfo.lpVerb = L"runas";
      fMask = pExecInfo.fMask;
    }
    else
    {
      fMask = 1024;
    }
    pExecInfo.fMask = fMask | 0x4000000;
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_1565781305>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_1565781305>::GetImpl'::`2'::impl) )
    {
      if ( a7 )
      {
        pExecInfo.fMask = pExecInfo.fMask & 0xF7FFFBFF | 0x8000000;
        pExecInfo.hInstApp = a7;
      }
      v9 = ShellExecuteExW(&pExecInfo);
      if ( !v9 && !a5 )
      {
        Error = ResultFromKnownLastError();
        LoadStringW(g_hinst, 0x1041u, v20, 64);
        SHExecuteErrorMessageBox(1, pExecInfo.hwnd, Error, v20, (unsigned __int16 *)pExecInfo.lpFile);
      }
    }
    else
    {
      v12 = 0LL;
      v16 = 0LL;
      if ( a6 )
      {
        pExecInfo.fMask &= ~0x400u;
        v13 = winrt::make_self<ControlPanelLinkSite,unsigned short const * &>(&v17, &v18);
        winrt::com_ptr<ControlPanelLinkSite>::operator=((__int64 *)&v16, v13);
        if ( v17 )
        {
          winrt::com_ptr<ControlPanelLinkSite>::unconditional_release_ref(&v17);
        }
        v12 = v16;
        if ( v16 )
        {
          pExecInfo.fMask |= 0x8000000u;
          pExecInfo.hInstApp = v16;
        }
      }
      v9 = ShellExecuteExW(&pExecInfo);
      if ( !v9 && !a5 )
      {
        v14 = ResultFromKnownLastError();
        LoadStringW(g_hinst, 0x1041u, v20, 64);
        SHExecuteErrorMessageBox(1, pExecInfo.hwnd, v14, v20, (unsigned __int16 *)pExecInfo.lpFile);
      }
      if ( v12 )
      {
        winrt::com_ptr<ControlPanelLinkSite>::unconditional_release_ref((__int64 *)&v16);
      }
    }
  }
  return v9;
}

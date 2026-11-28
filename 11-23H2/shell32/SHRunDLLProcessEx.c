/*
 * XREFs of SHRunDLLProcessEx @ 0x18010F390
 * Callers:
 *     CPL_LaunchRunDLLProcess @ 0x1802D687C (CPL_LaunchRunDLLProcess.c)
 * Callees:
 *     ShellExecuteExW @ 0x18007DB80 (ShellExecuteExW.c)
 *     ResultFromKnownLastError @ 0x18009CA34 (ResultFromKnownLastError.c)
 *     ?unconditional_release_ref@?$com_ptr@VControlPanelLinkSite@@@winrt@@AEAAXXZ @ 0x1800D08C4 (-unconditional_release_ref@-$com_ptr@VControlPanelLinkSite@@@winrt@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F05D8 (memset_0.c)
 *     ??$make_self@VControlPanelLinkSite@@AEAPEBG@winrt@@YA?AU?$com_ptr@VControlPanelLinkSite@@@0@AEAPEBG@Z @ 0x18010E890 (--$make_self@VControlPanelLinkSite@@AEAPEBG@winrt@@YA-AU-$com_ptr@VControlPanelLinkSite@@@0@AEAP.c)
 *     ??4?$com_ptr@VControlPanelLinkSite@@@winrt@@QEAAAEAU01@$$QEAU01@@Z @ 0x18010E9EC (--4-$com_ptr@VControlPanelLinkSite@@@winrt@@QEAAAEAU01@$$QEAU01@@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_1565781305@@@details@wil@@QEAA_NXZ @ 0x18010F984 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_1565781305@@@details@wil@@QEAA_NX.c)
 *     SHExecuteErrorMessageBox @ 0x18038D050 (SHExecuteErrorMessageBox.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SHRunDLLProcessEx(
        HWND a1,
        const WCHAR *a2,
        __int64 a3,
        __int64 a4,
        int a5,
        __int64 a6,
        HINSTANCE a7)
{
  unsigned int v9; // esi
  ULONG fMask; // eax
  unsigned int Error; // ebx
  HINSTANCE v12; // rbx
  __int64 *v13; // rax
  unsigned int v14; // edi
  HINSTANCE v16; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v17; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v18; // [rsp+40h] [rbp-C0h] BYREF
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
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_1565781305>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_1565781305>::GetImpl'::`2'::impl) )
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
        SHExecuteErrorMessageBox(1LL, pExecInfo.hwnd, Error, v20, pExecInfo.lpFile);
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
          winrt::com_ptr<ControlPanelLinkSite>::unconditional_release_ref(&v17);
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
        SHExecuteErrorMessageBox(1LL, pExecInfo.hwnd, v14, v20, pExecInfo.lpFile);
      }
      if ( v12 )
        winrt::com_ptr<ControlPanelLinkSite>::unconditional_release_ref((__int64 *)&v16);
    }
  }
  return v9;
}

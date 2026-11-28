/*
 * XREFs of ?CPL_SwitchToOrLaunch@@YAHPEAUHWND__@@PEAUHINSTANCE__@@PEBGHK2PEAKPEAUIUnknown@@@Z @ 0x18010EA68
 * Callers:
 *     CPL_Open @ 0x1802D69A0 (CPL_Open.c)
 *     Control_RunDLLAsUserW @ 0x1802D6B50 (Control_RunDLLAsUserW.c)
 *     Control_RunDLLNoFallback @ 0x1802D6B80 (Control_RunDLLNoFallback.c)
 *     Control_RunDLLW @ 0x1802D6BB0 (Control_RunDLLW.c)
 * Callees:
 *     SHIsCurrentAppElevated @ 0x18000D838 (SHIsCurrentAppElevated.c)
 *     DSA_GetItemPtr @ 0x180079F50 (DSA_GetItemPtr.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18008BA10 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?SHCoInitialize@@YAJXZ @ 0x1800B3834 (-SHCoInitialize@@YAJXZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?_VerifyAndLaunchControlPanelAppletIfLegacy@@YAHPEAUHWND__@@PEAUCPLEXECINFO@@HPEAHPEBGPEAKPEAUIUnknown@@@Z @ 0x18010F778 (-_VerifyAndLaunchControlPanelAppletIfLegacy@@YAHPEAUHWND__@@PEAUCPLEXECINFO@@HPEAHPEBGPEAKPEAUIU.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_1565781305@@@details@wil@@QEAA_NXZ @ 0x18010F984 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_1565781305@@@details@wil@@QEAA_NX.c)
 *     SHIsCurrentThreadOnUserDesktop @ 0x1802A5DB0 (SHIsCurrentThreadOnUserDesktop.c)
 *     ?CPL_Identify@@YAHPEAUCPLAPPLETID@@PEBUCPLEXECINFO@@PEAUHWND__@@@Z @ 0x1802D5528 (-CPL_Identify@@YAHPEAUCPLAPPLETID@@PEBUCPLEXECINFO@@PEAUHWND__@@@Z.c)
 *     ?CPL_RelaunchOppositeArchitecture@@YAHPEBGHH@Z @ 0x1802D56F8 (-CPL_RelaunchOppositeArchitecture@@YAHPEBGHH@Z.c)
 *     ?CPL_RemoveWindowProps@@YAXPEAUHWND__@@PEAUCPLAPPLETID@@@Z @ 0x1802D5938 (-CPL_RemoveWindowProps@@YAXPEAUHWND__@@PEAUCPLAPPLETID@@@Z.c)
 *     ?CPL_SetWindowProps@@YAHPEAUHWND__@@PEAUCPLAPPLETID@@@Z @ 0x1802D5994 (-CPL_SetWindowProps@@YAHPEAUHWND__@@PEAUCPLAPPLETID@@@Z.c)
 *     ?CPL_UnIdentify@@YAXPEAUCPLAPPLETID@@@Z @ 0x1802D5A38 (-CPL_UnIdentify@@YAXPEAUCPLAPPLETID@@@Z.c)
 *     ?GetModuleTargetArchitecture@@YAKPEBG@Z @ 0x1802D5B20 (-GetModuleTargetArchitecture@@YAKPEBG@Z.c)
 *     ?LoadAndFindApplet@@YAHPEAPEAUCPLMODULE@@PEAPEAUHICON__@@PEAHPEBUCPLEXECINFO@@H@Z @ 0x1802D5C50 (-LoadAndFindApplet@@YAHPEAPEAUCPLMODULE@@PEAPEAUHICON__@@PEAHPEBUCPLEXECINFO@@H@Z.c)
 *     ?_GetRunLevelForCPL@@YA?AW4ACTCTX_REQUESTED_RUN_LEVEL@@PEBG@Z @ 0x1802D6200 (-_GetRunLevelForCPL@@YA-AW4ACTCTX_REQUESTED_RUN_LEVEL@@PEBG@Z.c)
 *     ?_HandleUnmarkedLegacyCPL@@YAHPEAUHWND__@@PEBUCPLEXECINFO@@PEBGHPEAH@Z @ 0x1802D6254 (-_HandleUnmarkedLegacyCPL@@YAHPEAUHWND__@@PEBUCPLEXECINFO@@PEBGHPEAH@Z.c)
 *     ?_ResetWindowsVersionOnProcessBlock@@YAXPEAUCPLMODULE@@@Z @ 0x1802D669C (-_ResetWindowsVersionOnProcessBlock@@YAXPEAUCPLMODULE@@@Z.c)
 *     ?_SetIconToCPLStubWindow@@YAHPEAUHWND__@@PEAUCPLMODULE@@PEAUCPLITEM@@PEBG@Z @ 0x1802D66F8 (-_SetIconToCPLStubWindow@@YAHPEAUHWND__@@PEAUCPLMODULE@@PEAUCPLITEM@@PEBG@Z.c)
 *     ?_SwitchToControlPanelWindowAlreadyShowing@@YAHPEAUHWND__@@PEAUCPLAPPLETID@@@Z @ 0x1802D67F0 (-_SwitchToControlPanelWindowAlreadyShowing@@YAHPEAUHWND__@@PEAUCPLAPPLETID@@@Z.c)
 *     CPL_ParseCommandLine @ 0x18053C8DC (CPL_ParseCommandLine.c)
 *     ?CPL_CallEntry@@YA_JPEBUCPLMODULE@@PEAUHWND__@@I_J2@Z @ 0x18053D4F0 (-CPL_CallEntry@@YA_JPEBUCPLMODULE@@PEAUHWND__@@I_J2@Z.c)
 *     ?CPL_ReleaseModuleReference@@YAXPEAUCPLMODULE@@@Z @ 0x18053D8AC (-CPL_ReleaseModuleReference@@YAXPEAUCPLMODULE@@@Z.c)
 *     SHInitLUAVirtualizationFromActCtx @ 0x1806471C8 (SHInitLUAVirtualizationFromActCtx.c)
 */

__int64 __fastcall CPL_SwitchToOrLaunch(
        HWND a1,
        HINSTANCE a2,
        const unsigned __int16 *a3,
        int a4,
        char a5,
        unsigned __int16 *a6,
        unsigned int *a7,
        struct IUnknown *a8)
{
  int v11; // r15d
  BOOL v12; // r13d
  __int64 v14; // rdx
  char IsEnabled; // al
  unsigned int v16; // ebx
  const WCHAR *FileNameW; // rsi
  enum ACTCTX_REQUESTED_RUN_LEVEL RunLevelForCPL; // eax
  struct CPLMODULE *v19; // r14
  __int64 v20; // r12
  const WCHAR *v21; // r8
  __int64 v22; // rax
  int cbMultiByte; // ebx
  CHAR *v24; // rax
  CHAR *v25; // r15
  int v26; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int16 *v27; // [rsp+48h] [rbp-B8h] BYREF
  int v28; // [rsp+50h] [rbp-B0h]
  struct CPLMODULE *ItemPtr; // [rsp+58h] [rbp-A8h] BYREF
  HRESULT v30; // [rsp+60h] [rbp-A0h]
  _BYTE v31[4]; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int16 v32[260]; // [rsp+74h] [rbp-8Ch] BYREF
  _BYTE v33[524]; // [rsp+27Ch] [rbp+17Ch] BYREF
  LPCWCH lpWideCharStr; // [rsp+488h] [rbp+388h]
  _BYTE v35[2]; // [rsp+490h] [rbp+390h] BYREF
  ATOM v36; // [rsp+492h] [rbp+392h]
  int v37; // [rsp+4A0h] [rbp+3A0h]
  WCHAR pszMenu[264]; // [rsp+4B0h] [rbp+3B0h] BYREF
  WCHAR Filename[264]; // [rsp+6C0h] [rbp+5C0h] BYREF

  v27 = a6;
  v28 = a4;
  ItemPtr = 0LL;
  v11 = 0;
  v12 = 0;
  if ( (unsigned int)SHWindowsPolicy(&POLID_NoControlPanel) )
  {
    if ( (unsigned int)SHIsCurrentThreadOnUserDesktop() )
      ShellMessageBoxW(g_hinst, a1, (LPCWSTR)0x2601, (LPCWSTR)0x2600, 0x10u);
    return 0LL;
  }
  v30 = SHCoInitialize();
  CPL_ParseCommandLine(v32, v14, v31, v33);
  v26 = 0;
  IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_1565781305>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_1565781305>::GetImpl'::`2'::impl);
  LODWORD(v27) = _VerifyAndLaunchControlPanelAppletIfLegacy(
                   a1,
                   (struct CPLEXECINFO *)v31,
                   a4,
                   &v26,
                   v27,
                   a7,
                   (struct IUnknown *)((unsigned __int64)a8 & -(__int64)(IsEnabled != 0)));
  v16 = (unsigned int)v27;
  if ( v26 )
  {
    if ( !GetModuleFileNameW(0LL, Filename, 0x104u) )
    {
      v16 = 0;
      goto LABEL_14;
    }
    FileNameW = PathFindFileNameW(Filename);
    if ( StrCmpICW(FileNameW, L"rundll32.exe") )
      v12 = StrCmpICW(FileNameW, L"RunLegacyCplElevated.exe") == 0;
    else
      v11 = 1;
    if ( (a5 & 4) != 0
      && GetModuleTargetArchitecture(v32) == 332
      && (unsigned int)CPL_RelaunchOppositeArchitecture(a3, v28, v11) )
    {
      v16 = 1;
      goto LABEL_14;
    }
    if ( !(unsigned int)CPL_Identify((struct CPLAPPLETID *)v35, (const struct CPLEXECINFO *)v31, a1) )
      goto LABEL_14;
    if ( (a5 & 2) != 0 && (unsigned int)_SwitchToControlPanelWindowAlreadyShowing(a1, (struct CPLAPPLETID *)v35) )
    {
      v16 = 1;
LABEL_57:
      CPL_UnIdentify((struct CPLAPPLETID *)v35);
      goto LABEL_14;
    }
    if ( (a5 & 1) == 0 )
      goto LABEL_57;
    v26 = 0;
    if ( (int)SHIsCurrentAppElevated(&v26) < 0 )
      goto LABEL_57;
    if ( !v26 )
    {
      if ( !v11 )
      {
LABEL_27:
        v16 = 0;
        goto LABEL_57;
      }
      RunLevelForCPL = _GetRunLevelForCPL(v32);
      if ( RunLevelForCPL )
      {
        if ( RunLevelForCPL != ACTCTX_RUN_LEVEL_AS_INVOKER )
          goto LABEL_27;
      }
      else
      {
        if ( !(unsigned int)_HandleUnmarkedLegacyCPL(a1, (const struct CPLEXECINFO *)v31, a3, v28, (int *)&v27) )
        {
          v16 = (unsigned int)v27;
          goto LABEL_57;
        }
        v16 = 0;
      }
    }
    if ( !(unsigned int)LoadAndFindApplet(&ItemPtr, 0LL, (int *)&v27, (const struct CPLEXECINFO *)v31, 1) )
      goto LABEL_57;
    v19 = ItemPtr;
    v20 = (int)v27;
    ItemPtr = (struct CPLMODULE *)DSA_GetItemPtr(*((HDSA *)ItemPtr + 70), (int)v27);
    if ( (int)StringCchCopyW((char *)pszMenu, 260LL, *(char **)ItemPtr) >= 0 )
    {
      SHStripMneumonicW(pszMenu);
      if ( v36 )
      {
        if ( !(_DWORD)v20 )
          v37 |= 1u;
      }
      else
      {
        v37 |= 1u;
        v36 = GlobalAddAtomW(pszMenu);
        if ( !v36 )
          goto LABEL_56;
      }
      if ( (unsigned int)CPL_SetWindowProps(a1, (struct CPLAPPLETID *)v35) )
      {
        if ( a1 )
          _SetIconToCPLStubWindow(a1, v19, ItemPtr, pszMenu);
        if ( v11 && !(unsigned int)SHInitLUAVirtualizationFromActCtx(*((HANDLE *)v19 + 72)) )
        {
          if ( (unsigned int)SHIsCurrentThreadOnUserDesktop() )
            ShellMessageBoxW(
              g_hinst,
              a1,
              (LPCWSTR)0x2453,
              (LPCWSTR)0x1041,
              0x30u,
              (char *)v19 + 32,
              L"requestedRunLevel");
          goto LABEL_55;
        }
        v21 = lpWideCharStr;
        if ( lpWideCharStr )
        {
          v22 = CPL_CallEntry(v19, a1, 0xAu, v20, (__int64)lpWideCharStr);
          v21 = lpWideCharStr;
          v16 = v22 != 0;
        }
        if ( v11 || v12 )
        {
          _ResetWindowsVersionOnProcessBlock(v19);
          v21 = lpWideCharStr;
        }
        if ( v21 )
        {
          if ( v16 )
            goto LABEL_55;
          cbMultiByte = WideCharToMultiByte(0, 0x400u, v21, -1, 0LL, 0, 0LL, 0LL);
          v24 = (CHAR *)LocalAlloc(0x40u, cbMultiByte);
          v25 = v24;
          if ( !v24 )
          {
LABEL_54:
            CPL_CallEntry(v19, a1, 5u, v20, *((_QWORD *)ItemPtr + 3));
            v16 = 1;
            goto LABEL_55;
          }
          WideCharToMultiByte(0, 0x400u, lpWideCharStr, -1, v24, cbMultiByte, 0LL, 0LL);
          v16 = CPL_CallEntry(v19, a1, 9u, v20, (__int64)v25) != 0;
          LocalFree(v25);
        }
        if ( !v16 )
          goto LABEL_54;
LABEL_55:
        CPL_RemoveWindowProps(a1, (struct CPLAPPLETID *)v35);
      }
    }
LABEL_56:
    CPL_ReleaseModuleReference(v19);
    goto LABEL_57;
  }
LABEL_14:
  if ( !v30 )
    CoUninitialize();
  return v16;
}

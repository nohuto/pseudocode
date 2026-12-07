/*
 * XREFs of ?CPL_SwitchToOrLaunch@@YAHPEAUHWND__@@PEAUHINSTANCE__@@PEBGHK2PEAKPEAUIUnknown@@@Z
 * Callers:
 *     Control_RunDLLAsUserW
 *     Control_RunDLLNoFallback
 *     Control_RunDLLW
 *     CPL_Open
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_1565781305@@@details@wil@@QEAA_NXZ
 *     ?_GetRunLevelForCPL@@YA?AW4ACTCTX_REQUESTED_RUN_LEVEL@@PEBG@Z
 *     ?_HandleUnmarkedLegacyCPL@@YAHPEAUHWND__@@PEBUCPLEXECINFO@@PEBGHPEAH@Z
 *     ?_ResetWindowsVersionOnProcessBlock@@YAXPEAUCPLMODULE@@@Z
 *     ?_SetIconToCPLStubWindow@@YAHPEAUHWND__@@PEAUCPLMODULE@@PEAUCPLITEM@@PEBG@Z
 *     ?_SwitchToControlPanelWindowAlreadyShowing@@YAHPEAUHWND__@@PEAUCPLAPPLETID@@@Z
 *     ?_VerifyAndLaunchControlPanelAppletIfLegacy@@YAHPEAUHWND__@@PEAUCPLEXECINFO@@HPEAHPEBGPEAKPEAUIUnknown@@@Z
 *     ?CPL_CallEntry@@YA_JPEBUCPLMODULE@@PEAUHWND__@@I_J2@Z
 *     ?CPL_Identify@@YAHPEAUCPLAPPLETID@@PEBUCPLEXECINFO@@PEAUHWND__@@@Z
 *     ?CPL_RelaunchOppositeArchitecture@@YAHPEBGHH@Z
 *     ?CPL_ReleaseModuleReference@@YAXPEAUCPLMODULE@@@Z
 *     ?CPL_RemoveWindowProps@@YAXPEAUHWND__@@PEAUCPLAPPLETID@@@Z
 *     ?CPL_SetWindowProps@@YAHPEAUHWND__@@PEAUCPLAPPLETID@@@Z
 *     ?CPL_UnIdentify@@YAXPEAUCPLAPPLETID@@@Z
 *     ?GetModuleTargetArchitecture@@YAKPEBG@Z
 *     ?LoadAndFindApplet@@YAHPEAPEAUCPLMODULE@@PEAPEAUHICON__@@PEAHPEBUCPLEXECINFO@@H@Z
 *     ?SHCoInitialize@@YAJXZ
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     CPL_ParseCommandLine
 *     DSA_GetItemPtr
 *     SHInitLUAVirtualizationFromActCtx
 *     SHIsCurrentAppElevated
 *     SHIsCurrentThreadOnUserDesktop
 */

__int64 __fastcall CPL_SwitchToOrLaunch(
        HWND a1,
        HINSTANCE a2,
        unsigned __int16 *a3,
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
  int RunLevelForCPL; // eax
  struct CPLMODULE *v19; // r14
  __int64 v20; // r12
  const WCHAR *v21; // r8
  __int64 v22; // rax
  int cbMultiByte; // ebx
  CHAR *v24; // rax
  CHAR *v25; // r15
  __int64 fuStyle; // [rsp+20h] [rbp-E0h]
  int v27; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int16 *v28; // [rsp+48h] [rbp-B8h] BYREF
  int v29; // [rsp+50h] [rbp-B0h]
  struct CPLMODULE *ItemPtr; // [rsp+58h] [rbp-A8h] BYREF
  HRESULT v31; // [rsp+60h] [rbp-A0h]
  int v32; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int16 v33[260]; // [rsp+74h] [rbp-8Ch] BYREF
  wchar_t v34[262]; // [rsp+27Ch] [rbp+17Ch] BYREF
  LPCWCH lpWideCharStr; // [rsp+488h] [rbp+388h] BYREF
  ATOM v36; // [rsp+490h] [rbp+390h] BYREF
  ATOM v37; // [rsp+492h] [rbp+392h]
  int v38; // [rsp+4A0h] [rbp+3A0h]
  WCHAR pszMenu[264]; // [rsp+4B0h] [rbp+3B0h] BYREF
  WCHAR Filename[264]; // [rsp+6C0h] [rbp+5C0h] BYREF

  v28 = a6;
  v29 = a4;
  ItemPtr = 0LL;
  v11 = 0;
  v12 = 0;
  if ( (unsigned int)SHWindowsPolicy((__int64)&POLID_NoControlPanel) )
  {
    if ( SHIsCurrentThreadOnUserDesktop() )
    {
      ShellMessageBoxW(g_hinst, a1, (LPCWSTR)0x2601, (LPCWSTR)0x2600, 0x10u);
    }
    return 0LL;
  }
  v31 = SHCoInitialize();
  CPL_ParseCommandLine(v33, v14, &v32, v34, fuStyle, (char **)&lpWideCharStr, a3, 0);
  v27 = 0;
  IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_1565781305>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_1565781305>::GetImpl'::`2'::impl);
  LODWORD(v28) = _VerifyAndLaunchControlPanelAppletIfLegacy(
                   a1,
                   (struct CPLEXECINFO *)&v32,
                   a4,
                   &v27,
                   v28,
                   a7,
                   (struct IUnknown *)((unsigned __int64)a8 & -(__int64)(IsEnabled != 0)));
  v16 = (unsigned int)v28;
  if ( v27 )
  {
    if ( !GetModuleFileNameW(0LL, Filename, 0x104u) )
    {
      v16 = 0;
      goto LABEL_14;
    }
    FileNameW = PathFindFileNameW(Filename);
    if ( StrCmpICW(FileNameW, L"rundll32.exe") )
    {
      v12 = StrCmpICW(FileNameW, L"RunLegacyCplElevated.exe") == 0;
    }
    else
    {
      v11 = 1;
    }
    if ( (a5 & 4) != 0
      && (unsigned int)GetModuleTargetArchitecture(v33) == 332
      && (unsigned int)CPL_RelaunchOppositeArchitecture(a3, v29, v11) )
    {
      v16 = 1;
      goto LABEL_14;
    }
    if ( !(unsigned int)CPL_Identify((struct CPLAPPLETID *)&v36, (const WCHAR *)&v32, a1) )
    {
      goto LABEL_14;
    }
    if ( (a5 & 2) != 0 && (unsigned int)_SwitchToControlPanelWindowAlreadyShowing(a1, (struct CPLAPPLETID *)&v36) )
    {
      v16 = 1;
LABEL_57:
      CPL_UnIdentify(&v36);
      goto LABEL_14;
    }
    if ( (a5 & 1) == 0 )
    {
      goto LABEL_57;
    }
    v27 = 0;
    if ( (int)SHIsCurrentAppElevated(&v27) < 0 )
    {
      goto LABEL_57;
    }
    if ( !v27 )
    {
      if ( !v11 )
      {
LABEL_27:
        v16 = 0;
        goto LABEL_57;
      }
      RunLevelForCPL = _GetRunLevelForCPL((char *)v33);
      if ( RunLevelForCPL )
      {
        if ( RunLevelForCPL != 1 )
        {
          goto LABEL_27;
        }
      }
      else
      {
        if ( !(unsigned int)_HandleUnmarkedLegacyCPL(a1, (const struct CPLEXECINFO *)&v32, a3, v29, (int *)&v28) )
        {
          v16 = (unsigned int)v28;
          goto LABEL_57;
        }
        v16 = 0;
      }
    }
    if ( !(unsigned int)LoadAndFindApplet(&ItemPtr, 0LL, (int *)&v28, (const struct CPLEXECINFO *)&v32, 1u) )
    {
      goto LABEL_57;
    }
    v19 = ItemPtr;
    v20 = (int)v28;
    ItemPtr = (struct CPLMODULE *)DSA_GetItemPtr(*((HDSA *)ItemPtr + 70), (int)v28);
    if ( (int)StringCchCopyW((char *)pszMenu, 260LL, *(char **)ItemPtr) >= 0 )
    {
      SHStripMneumonicW(pszMenu);
      if ( v37 )
      {
        if ( !(_DWORD)v20 )
        {
          v38 |= 1u;
        }
      }
      else
      {
        v38 |= 1u;
        v37 = GlobalAddAtomW(pszMenu);
        if ( !v37 )
        {
          goto LABEL_56;
        }
      }
      if ( (unsigned int)CPL_SetWindowProps(a1, (struct CPLAPPLETID *)&v36) )
      {
        if ( a1 )
        {
          _SetIconToCPLStubWindow(a1, (HINSTANCE *)v19, (HICON *)ItemPtr, pszMenu);
        }
        if ( v11 && !(unsigned int)SHInitLUAVirtualizationFromActCtx(*((char **)v19 + 72)) )
        {
          if ( SHIsCurrentThreadOnUserDesktop() )
          {
            ShellMessageBoxW(
              g_hinst,
              a1,
              (LPCWSTR)0x2453,
              (LPCWSTR)0x1041,
              0x30u,
              (char *)v19 + 32,
              L"requestedRunLevel");
          }
          goto LABEL_55;
        }
        v21 = lpWideCharStr;
        if ( lpWideCharStr )
        {
          v22 = CPL_CallEntry((HANDLE *)v19, a1, 0xAu, v20, (__int64)lpWideCharStr);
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
          {
            goto LABEL_55;
          }
          cbMultiByte = WideCharToMultiByte(0, 0x400u, v21, -1, 0LL, 0, 0LL, 0LL);
          v24 = (CHAR *)LocalAlloc(0x40u, cbMultiByte);
          v25 = v24;
          if ( !v24 )
          {
LABEL_54:
            CPL_CallEntry((HANDLE *)v19, a1, 5u, v20, *((_QWORD *)ItemPtr + 3));
            v16 = 1;
            goto LABEL_55;
          }
          WideCharToMultiByte(0, 0x400u, lpWideCharStr, -1, v24, cbMultiByte, 0LL, 0LL);
          v16 = CPL_CallEntry((HANDLE *)v19, a1, 9u, v20, (__int64)v25) != 0;
          LocalFree(v25);
        }
        if ( !v16 )
        {
          goto LABEL_54;
        }
LABEL_55:
        CPL_RemoveWindowProps(a1, (struct CPLAPPLETID *)&v36);
      }
    }
LABEL_56:
    CPL_ReleaseModuleReference(v19);
    goto LABEL_57;
  }
LABEL_14:
  if ( !v31 )
  {
    CoUninitialize();
  }
  return v16;
}

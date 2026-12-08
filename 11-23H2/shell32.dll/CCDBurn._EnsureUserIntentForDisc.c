/*
 * XREFs of ?_EnsureUserIntentForDisc@CCDBurn@@CA?AW4DialogResult@CPrepareDiscDialog@@PEAUHWND__@@HPEBGH@Z
 * Callers:
 *     ?_DoDrop@CCDBurn@@AEAAJPEAUIDataObject@@H@Z
 *     ?CDBurn_EnsureUserIntentForDisc@@YAJPEAUHWND__@@HH@Z
 * Callees:
 *     ??$SafeRelease@VCSuppressAutoplay@@@@YAXPEAPEAVCSuppressAutoplay@@@Z
 *     ??2@YAPEAX_K@Z
 *     ?_GetCachedMediaInfo@CCDBurn@@CAJPEBG0PEAXK@Z
 *     ?_RegisterAutoplayCanceller@CSuppressAutoplay@@AEAAJXZ
 *     ?_StagingAreaHasFiles@CCDBurn@@CAHPEBG@Z
 *     ?_UnregisterAutoplayCanceller@CSuppressAutoplay@@AEAAJXZ
 *     ?_UserChoseMastered@CCDBurn@@CAHPEBG@Z
 *     ?CDBurn_IsLiveFS@@YAXPEBGPEAH@Z
 *     ?CDBurn_OnMediaChange@@YAJHPEBG@Z
 *     ?IsValidMediaPresent@@YAHPEAUHWND__@@HHH@Z
 *     ?ShowPrepareDiscDialog@CUdfFormatter@@SA?AW4DialogResult@CPrepareDiscDialog@@PEAUHWND__@@HH@Z
 *     __security_check_cookie
 *     WPP_SF_
 *     WPP_SF_dD
 *     WPP_SF_s
 */

__int64 __fastcall CCDBurn::_EnsureUserIntentForDisc(HWND a1, __int64 a2, const unsigned __int16 *a3, int a4)
{
  int v6; // esi
  unsigned int v8; // edi
  WPP_TRACE_CONTROL_BLOCK *v9; // rcx
  unsigned __int16 v10; // dx
  int v11; // r9d
  int v12; // r14d
  CSuppressAutoplay *v13; // rax
  __int64 v14; // r8
  CSuppressAutoplay *v15; // rbx
  const char *v16; // r9
  CSuppressAutoplay *v18; // [rsp+30h] [rbp-30h] BYREF
  int v19; // [rsp+38h] [rbp-28h] BYREF
  int v20; // [rsp+3Ch] [rbp-24h] BYREF
  DWORD pcbData; // [rsp+40h] [rbp-20h] BYREF
  WCHAR pszRoot[2]; // [rsp+48h] [rbp-18h] BYREF

  v6 = a2;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control->Flags[0] & 8) != 0 )
  {
    WPP_SF_dD(WPP_GLOBAL_Control->Logger, a2, (__int64)a3, a2, a4);
  }
  v8 = 1;
  if ( (unsigned int)IsValidMediaPresent(0LL, v6, a4 == 0, 0) != 2 )
  {
    goto LABEL_19;
  }
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control->Flags[0] & 8) != 0 )
  {
    WPP_SF_(WPP_GLOBAL_Control->Logger, 0x16u, (__int64)&WPP_2c171f8589b6374cb5d8377d0b4c3925_Traceguids);
  }
  if ( (unsigned int)CCDBurn::_StagingAreaHasFiles(a3) )
  {
    v9 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control || (WPP_GLOBAL_Control->Flags[0] & 8) == 0 )
    {
      return 3;
    }
    v10 = 23;
LABEL_48:
    WPP_SF_(v9->Logger, v10, (__int64)&WPP_2c171f8589b6374cb5d8377d0b4c3925_Traceguids);
    return 3;
  }
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control->Flags[0] & 8) != 0 )
  {
    WPP_SF_(WPP_GLOBAL_Control->Logger, 0x18u, (__int64)&WPP_2c171f8589b6374cb5d8377d0b4c3925_Traceguids);
  }
  if ( a1 || (v11 = 0, !a4) )
  {
    v11 = 1;
  }
  if ( (unsigned int)IsValidMediaPresent(a1, v6, a4 == 0, v11) == 1 )
  {
LABEL_19:
    v20 = 0;
    if ( (unsigned int)CCDBurn::_GetCachedMediaInfo(a3, L"Set", &v20, 4u) )
    {
      PathBuildRootW(pszRoot, v6);
      if ( pszRoot[0] )
      {
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && (WPP_GLOBAL_Control->Flags[0] & 8) != 0 )
        {
          WPP_SF_(WPP_GLOBAL_Control->Logger, 0x19u, (__int64)&WPP_2c171f8589b6374cb5d8377d0b4c3925_Traceguids);
        }
        CDBurn_OnMediaChange(1, pszRoot);
      }
    }
    CDBurn_IsLiveFS(a3, (int *)pszRoot);
    if ( *(_DWORD *)pszRoot )
    {
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 8) != 0 )
      {
        WPP_SF_(WPP_GLOBAL_Control->Logger, 0x1Au, (__int64)&WPP_2c171f8589b6374cb5d8377d0b4c3925_Traceguids);
      }
      return 2;
    }
    else
    {
      v19 = 1;
      CCDBurn::_GetCachedMediaInfo(a3, L"Blank Disc", &v19, 4u);
      if ( !v19 || (unsigned int)CCDBurn::_UserChoseMastered(a3) || !a1 )
      {
        v9 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 8) == 0 )
        {
          return 3;
        }
        v10 = 28;
        goto LABEL_48;
      }
      *(_DWORD *)pszRoot = 0;
      pcbData = 4;
      v12 = 0;
      if ( !SHGetValueW(
              HKEY_CURRENT_USER,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\CD Burning",
              L"DefaultToMastered",
              0LL,
              pszRoot,
              &pcbData) )
      {
        v12 = *(_DWORD *)pszRoot;
      }
      v13 = (CSuppressAutoplay *)operator new(0x28uLL);
      v18 = v13;
      v15 = v13;
      if ( v13 )
      {
        *((_QWORD *)v13 + 1) = 1LL;
        *(_QWORD *)v13 = &CSuppressAutoplay::`vftable';
        v18 = v13;
        *((_DWORD *)v13 + 8) = 0;
        *((GUID *)v13 + 1) = GUID_NULL;
        *((_DWORD *)v13 + 3) = v6;
        *((GUID *)v13 + 1) = CLSID_PrepareDiscCancelAutoPlay;
        CSuppressAutoplay::_RegisterAutoplayCanceller((const IID *)v13);
      }
      else
      {
        v15 = 0LL;
        v18 = 0LL;
      }
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 8) != 0 )
      {
        v16 = "mastered";
        if ( !v12 )
        {
          v16 = "LiveFS";
        }
        WPP_SF_s(WPP_GLOBAL_Control->Logger, 0x1Bu, v14, v16);
      }
      v8 = CUdfFormatter::ShowPrepareDiscDialog(a1, v6, v12);
      if ( v15 )
      {
        CSuppressAutoplay::_UnregisterAutoplayCanceller(v15);
        SafeRelease<CSuppressAutoplay>(&v18);
      }
    }
  }
  return v8;
}

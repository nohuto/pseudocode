/*
 * XREFs of ?_EnsureUserIntentForDisc@CCDBurn@@CA?AW4DialogResult@CPrepareDiscDialog@@PEAUHWND__@@HPEBGH@Z @ 0x180264E14
 * Callers:
 *     ?CDBurn_EnsureUserIntentForDisc@@YAJPEAUHWND__@@HH@Z @ 0x18025CFDC (-CDBurn_EnsureUserIntentForDisc@@YAJPEAUHWND__@@HH@Z.c)
 *     ?_DoDrop@CCDBurn@@AEAAJPEAUIDataObject@@H@Z @ 0x180263B20 (-_DoDrop@CCDBurn@@AEAAJPEAUIDataObject@@H@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180082A00 (--2@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?CDBurn_IsLiveFS@@YAXPEBGPEAH@Z @ 0x18019F0FC (-CDBurn_IsLiveFS@@YAXPEBGPEAH@Z.c)
 *     ??$SafeRelease@VCSuppressAutoplay@@@@YAXPEAPEAVCSuppressAutoplay@@@Z @ 0x18025C638 (--$SafeRelease@VCSuppressAutoplay@@@@YAXPEAPEAVCSuppressAutoplay@@@Z.c)
 *     ?CDBurn_OnMediaChange@@YAJHPEBG@Z @ 0x18025D7A0 (-CDBurn_OnMediaChange@@YAJHPEBG@Z.c)
 *     ?_GetCachedMediaInfo@CCDBurn@@CAJPEBG0PEAXK@Z @ 0x180265FC0 (-_GetCachedMediaInfo@CCDBurn@@CAJPEBG0PEAXK@Z.c)
 *     ?_StagingAreaHasFiles@CCDBurn@@CAHPEBG@Z @ 0x18026BC18 (-_StagingAreaHasFiles@CCDBurn@@CAHPEBG@Z.c)
 *     ?_UserChoseMastered@CCDBurn@@CAHPEBG@Z @ 0x18026CF58 (-_UserChoseMastered@CCDBurn@@CAHPEBG@Z.c)
 *     WPP_SF_ @ 0x18026E20C (WPP_SF_.c)
 *     WPP_SF_dD @ 0x18026E908 (WPP_SF_dD_ea_18026E908.c)
 *     WPP_SF_s @ 0x18026EA30 (WPP_SF_s_ea_18026EA30.c)
 *     ?ShowPrepareDiscDialog@CUdfFormatter@@SA?AW4DialogResult@CPrepareDiscDialog@@PEAUHWND__@@HH@Z @ 0x18053A180 (-ShowPrepareDiscDialog@CUdfFormatter@@SA-AW4DialogResult@CPrepareDiscDialog@@PEAUHWND__@@HH@Z.c)
 *     ?IsValidMediaPresent@@YAHPEAUHWND__@@HHH@Z @ 0x18053B04C (-IsValidMediaPresent@@YAHPEAUHWND__@@HHH@Z.c)
 *     ?_RegisterAutoplayCanceller@CSuppressAutoplay@@AEAAJXZ @ 0x18053BA50 (-_RegisterAutoplayCanceller@CSuppressAutoplay@@AEAAJXZ.c)
 *     ?_UnregisterAutoplayCanceller@CSuppressAutoplay@@AEAAJXZ @ 0x18053BB34 (-_UnregisterAutoplayCanceller@CSuppressAutoplay@@AEAAJXZ.c)
 */

__int64 __fastcall CCDBurn::_EnsureUserIntentForDisc(HWND a1, __int64 a2, const unsigned __int16 *a3, int a4)
{
  unsigned int v6; // esi
  unsigned int v8; // edi
  _QWORD *v9; // rcx
  __int64 v10; // rdx
  int v11; // r9d
  unsigned int v12; // r14d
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
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    WPP_SF_dD(*((_QWORD *)WPP_GLOBAL_Control + 2), a2, a3, (unsigned int)a2, a4);
  v8 = 1;
  if ( (unsigned int)IsValidMediaPresent(0LL, v6, a4 == 0, 0) != 2 )
    goto LABEL_19;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 22LL, &WPP_2c171f8589b6374cb5d8377d0b4c3925_Traceguids);
  if ( (unsigned int)CCDBurn::_StagingAreaHasFiles(a3) )
  {
    v9 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0 )
      return 3;
    v10 = 23LL;
LABEL_48:
    WPP_SF_(v9[2], v10, &WPP_2c171f8589b6374cb5d8377d0b4c3925_Traceguids);
    return 3;
  }
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 24LL, &WPP_2c171f8589b6374cb5d8377d0b4c3925_Traceguids);
  if ( a1 || (v11 = 0, !a4) )
    v11 = 1;
  if ( (unsigned int)IsValidMediaPresent(a1, v6, a4 == 0, v11) == 1 )
  {
LABEL_19:
    v20 = 0;
    if ( CCDBurn::_GetCachedMediaInfo(a3, L"Set", &v20, 4u) )
    {
      PathBuildRootW(pszRoot, v6);
      if ( pszRoot[0] )
      {
        if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 25LL, &WPP_2c171f8589b6374cb5d8377d0b4c3925_Traceguids);
        CDBurn_OnMediaChange(1, pszRoot);
      }
    }
    CDBurn_IsLiveFS(a3, (int *)pszRoot);
    if ( *(_DWORD *)pszRoot )
    {
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 26LL, &WPP_2c171f8589b6374cb5d8377d0b4c3925_Traceguids);
      return 2;
    }
    else
    {
      v19 = 1;
      CCDBurn::_GetCachedMediaInfo(a3, L"Blank Disc", &v19, 4u);
      if ( !v19 || (unsigned int)CCDBurn::_UserChoseMastered(a3) || !a1 )
      {
        v9 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0 )
          return 3;
        v10 = 28LL;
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
        v12 = *(_DWORD *)pszRoot;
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
        CSuppressAutoplay::_RegisterAutoplayCanceller(v13);
      }
      else
      {
        v15 = 0LL;
        v18 = 0LL;
      }
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
      {
        v16 = "mastered";
        if ( !v12 )
          v16 = "LiveFS";
        WPP_SF_s(*((_QWORD *)WPP_GLOBAL_Control + 2), 27LL, v14, v16);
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

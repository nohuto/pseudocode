/*
 * XREFs of ?_ExecErrorMsgBox@@YAXPEAUHWND__@@PEBG1K@Z @ 0x180317614
 * Callers:
 *     SHExecuteErrorMessageBox @ 0x180317F60 (SHExecuteErrorMessageBox.c)
 * Callees:
 *     SHSysErrorMessageBox @ 0x180263D84 (SHSysErrorMessageBox.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_Dlp_Error@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18031714C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_Dlp_Error@@@details@wil@@QEAAX_NW4Reporti.c)
 *     ?ShowAdminInfoUrlIfConfigured@@YAIPEAUHWND__@@PEBG@Z @ 0x180317358 (-ShowAdminInfoUrlIfConfigured@@YAIPEAUHWND__@@PEBG@Z.c)
 *     ?ShowDiagnosticsDlgForNetError@@YA_NPEAUHWND__@@KPEBG@Z @ 0x180317404 (-ShowDiagnosticsDlgForNetError@@YA_NPEAUHWND__@@KPEBG@Z.c)
 *     ?ShowSecurityZoneDialog@@YAJKKPEBGPEAUHWND__@@PEAUIUnknown@@PEAPEAUISecurityZoneChecker@@PEAH@Z @ 0x180317530 (-ShowSecurityZoneDialog@@YAJKKPEBGPEAUHWND__@@PEAUIUnknown@@PEAPEAUISecurityZoneChecker@@PEAH@Z.c)
 */

void __fastcall _ExecErrorMsgBox(HWND a1, const unsigned __int16 *a2, const unsigned __int16 *a3, DWORD a4)
{
  int v4; // edi
  __int64 v5; // rbx

  v4 = 0;
  v5 = (__int64)a3;
  if ( !a3 )
    v5 = (__int64)a2;
  if ( a4 > 0x312 )
  {
    if ( a4 <= 0x485 )
    {
      switch ( a4 )
      {
        case 0x485u:
          return;
        case 0x47Eu:
          LOWORD(v4) = 8453;
          goto LABEL_66;
        case 0x47Fu:
          LOWORD(v4) = 8454;
          goto LABEL_66;
        case 0x480u:
          LOWORD(v4) = 8455;
          goto LABEL_66;
        case 0x481u:
          LOWORD(v4) = 8462;
          goto LABEL_66;
        case 0x482u:
          LOWORD(v4) = 8456;
          goto LABEL_66;
        case 0x483u:
          LOWORD(v4) = 8460;
          goto LABEL_66;
        case 0x484u:
          LOWORD(v4) = 8459;
          goto LABEL_66;
      }
      goto LABEL_56;
    }
    if ( a4 == 1223 )
      return;
    if ( a4 != 1260 )
    {
      switch ( a4 )
      {
        case 0x8000000A:
          return;
        case 0x80041002:
          LOWORD(v4) = 8466;
          goto LABEL_66;
        case 0xFFFFFFFE:
          ShowSecurityZoneDialog((__int64)a1, (__int64)a2, a2, a1);
          return;
        case 0xFFFFFFFF:
          LOWORD(v4) = 9729;
          if ( !a3 )
            v5 = 9728LL;
          goto LABEL_66;
      }
      goto LABEL_56;
    }
    v4 = ShowAdminInfoUrlIfConfigured(a1, (const unsigned __int16 *)v5);
    goto LABEL_65;
  }
  if ( a4 == 786 )
    return;
  if ( a4 > 0xE )
  {
    if ( a4 == 32 )
    {
      LOWORD(v4) = 8457;
      goto LABEL_66;
    }
    if ( a4 != 67 && a4 != 121 )
    {
      if ( a4 != 161 )
      {
        if ( a4 == 193 || a4 == 216 )
        {
          LOWORD(v4) = 9743;
          v5 = 9741LL;
          goto LABEL_66;
        }
        if ( a4 == 346 )
          return;
        goto LABEL_56;
      }
LABEL_30:
      LOWORD(v4) = 8463;
      goto LABEL_66;
    }
    if ( !ShowDiagnosticsDlgForNetError(a1, a4, a2) )
      v4 = 6211;
LABEL_65:
    if ( !v4 )
      return;
    goto LABEL_66;
  }
  switch ( a4 )
  {
    case 0xEu:
LABEL_20:
      LOWORD(v4) = 8448;
      goto LABEL_66;
    case 0u:
      return;
    case 2u:
      if ( !ShowDiagnosticsDlgForNetError(a1, 2, a2) )
        v4 = 8449;
      goto LABEL_65;
    case 3u:
      goto LABEL_30;
    case 4u:
      LOWORD(v4) = 8451;
      goto LABEL_66;
    case 5u:
      if ( !ShowDiagnosticsDlgForNetError(a1, 5, a2) )
        v4 = 8452;
      goto LABEL_65;
    case 8u:
      goto LABEL_20;
    case 0xBu:
      LOWORD(v4) = 8461;
LABEL_66:
      ShellMessageBoxW(g_hinst, a1, (LPCWSTR)(unsigned __int16)v4, (LPCWSTR)v5, 0x10u, a2);
      return;
  }
LABEL_56:
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Dlp_Error>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_Dlp_Error>::GetImpl'::`2'::impl,
    1u);
  if ( a4 == 446 )
  {
    LOWORD(v4) = 8467;
    goto LABEL_66;
  }
  if ( !ShowDiagnosticsDlgForNetError(a1, a4, a2) )
    SHSysErrorMessageBox(a1, (LPCWSTR)v5, 4230, a4, a2, 0x10u);
}

/*
 * XREFs of ?_ExecErrorMsgBox@@YAXPEAUHWND__@@PEBG1K@Z @ 0x18038C714
 * Callers:
 *     SHExecuteErrorMessageBox @ 0x18038D050 (SHExecuteErrorMessageBox.c)
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ID56287097@@@details@wil@@QEAA_NXZ @ 0x18010B9C0 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_ID56287097@@@details@wil@@QEAA_NX.c)
 *     MessageBoxHelper::ShellMessageBoxTextScaled_unsigned_short_const___ @ 0x18011D370 (MessageBoxHelper--ShellMessageBoxTextScaled_unsigned_short_const___.c)
 *     SHSysErrorMessageBox @ 0x1802A6598 (SHSysErrorMessageBox.c)
 *     ?ShowAdminInfoUrlIfConfigured@@YAIPEAUHWND__@@PEBG@Z @ 0x18038C45C (-ShowAdminInfoUrlIfConfigured@@YAIPEAUHWND__@@PEBG@Z.c)
 *     ?ShowDiagnosticsDlgForNetError@@YA_NPEAUHWND__@@KPEBG@Z @ 0x18038C508 (-ShowDiagnosticsDlgForNetError@@YA_NPEAUHWND__@@KPEBG@Z.c)
 *     ?ShowSecurityZoneDialog@@YAJKKPEBGPEAUHWND__@@PEAUIUnknown@@PEAPEAUISecurityZoneChecker@@PEAH@Z @ 0x18038C630 (-ShowSecurityZoneDialog@@YAJKKPEBGPEAUHWND__@@PEAUIUnknown@@PEAPEAUISecurityZoneChecker@@PEAH@Z.c)
 */

void __fastcall _ExecErrorMsgBox(HWND hWnd, const unsigned __int16 *a2, const unsigned __int16 *a3, DWORD a4)
{
  __int64 v4; // rbx
  int v8; // edi
  char v9; // al
  int v10; // ecx
  __int64 v11; // rcx
  __int64 fuStyle; // [rsp+20h] [rbp-28h]

  v4 = (__int64)a3;
  if ( !a3 )
    v4 = (__int64)a2;
  if ( a4 > 0x312 )
  {
    if ( a4 <= 0x485 )
    {
      switch ( a4 )
      {
        case 0x485u:
          return;
        case 0x47Eu:
          LOWORD(v8) = 8453;
          break;
        case 0x47Fu:
          LOWORD(v8) = 8454;
          break;
        case 0x480u:
          LOWORD(v8) = 8455;
          break;
        case 0x481u:
          LOWORD(v8) = 8462;
          break;
        case 0x482u:
          LOWORD(v8) = 8456;
          break;
        case 0x483u:
          LOWORD(v8) = 8460;
          break;
        case 0x484u:
          LOWORD(v8) = 8459;
          break;
        default:
          goto LABEL_58;
      }
      goto LABEL_66;
    }
    switch ( a4 )
    {
      case 0x4C7u:
        return;
      case 0x4ECu:
        v8 = ShowAdminInfoUrlIfConfigured(hWnd, (const unsigned __int16 *)v4);
        goto LABEL_65;
      case 0x8000000A:
        return;
      case 0x80041002:
        LOWORD(v8) = 8466;
        goto LABEL_66;
      case 0xFFFFFFFE:
        ShowSecurityZoneDialog((__int64)hWnd, (__int64)a2, a2, hWnd);
        return;
      case 0xFFFFFFFF:
        LOWORD(v8) = 9729;
        if ( !a3 )
          v4 = 9728LL;
        goto LABEL_66;
    }
LABEL_56:
    if ( a4 != 446 )
      goto LABEL_58;
    LOWORD(v8) = 8467;
LABEL_66:
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID56287097>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID56287097>::GetImpl'::`2'::impl) )
    {
      LOBYTE(v11) = 1;
      MessageBoxHelper::ShellMessageBoxTextScaled_unsigned_short_const___(
        v11,
        hWnd,
        (const WCHAR *)(unsigned __int16)v8,
        (const WCHAR *)v4,
        fuStyle,
        (__int64)a2);
    }
    else
    {
      ShellMessageBoxW(g_hinst, hWnd, (LPCWSTR)(unsigned __int16)v8, (LPCWSTR)v4, 0x10u, a2);
    }
    return;
  }
  if ( a4 == 786 )
    return;
  if ( a4 > 0xE )
  {
    switch ( a4 )
    {
      case 0x20u:
        LOWORD(v8) = 8457;
        goto LABEL_66;
      case 0x43u:
      case 0x79u:
        v9 = ShowDiagnosticsDlgForNetError(hWnd, a4, a2);
        v10 = 6211;
LABEL_16:
        v8 = 0;
        if ( !v9 )
          v8 = v10;
LABEL_65:
        if ( !v8 )
          return;
        goto LABEL_66;
      case 0xA1u:
        goto LABEL_31;
      case 0xC1u:
      case 0xD8u:
        LOWORD(v8) = 9743;
        v4 = 9741LL;
        goto LABEL_66;
      case 0x15Au:
        return;
    }
    goto LABEL_56;
  }
  switch ( a4 )
  {
    case 0xEu:
LABEL_21:
      LOWORD(v8) = 8448;
      goto LABEL_66;
    case 0u:
      return;
    case 2u:
      v9 = ShowDiagnosticsDlgForNetError(hWnd, 2, a2);
      v10 = 8449;
      goto LABEL_16;
    case 3u:
LABEL_31:
      LOWORD(v8) = 8463;
      goto LABEL_66;
    case 4u:
      LOWORD(v8) = 8451;
      goto LABEL_66;
    case 5u:
      v9 = ShowDiagnosticsDlgForNetError(hWnd, 5, a2);
      v10 = 8452;
      goto LABEL_16;
    case 8u:
      goto LABEL_21;
    case 0xBu:
      LOWORD(v8) = 8461;
      goto LABEL_66;
  }
LABEL_58:
  if ( !ShowDiagnosticsDlgForNetError(hWnd, a4, a2) )
    SHSysErrorMessageBox(hWnd, (LPCWSTR)v4, 4230, a4, a2, 0x10u);
}

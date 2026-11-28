/*
 * XREFs of ?IsAllowedModeSwitch@TabletModeController@@AEBA_NW4_TABLETMODESTATE@@@Z @ 0x1803DA910
 * Callers:
 *     ?SetModeInternal@TabletModeController@@AEAAJW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z @ 0x1803DB4A0 (-SetModeInternal@TabletModeController@@AEAAJW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z.c)
 * Callees:
 *     GetSidStringFromToken @ 0x18001D95C (GetSidStringFromToken.c)
 *     ?IsPPIEdition@@YA_NXZ @ 0x18001E33C (-IsPPIEdition@@YA_NXZ.c)
 *     IsUserSidAssignedAccessMultiApp @ 0x18001E608 (IsUserSidAssignedAccessMultiApp.c)
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180092FC0 (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_Hub_InternalDevTools@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1803DB284 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_Hub_InternalDevTools@@@details@wil@@QEAAX.c)
 */

char __fastcall TabletModeController::IsAllowedModeSwitch(__int64 a1, int a2)
{
  char v4; // bl
  BOOL v5; // edi
  bool v6; // di
  LSTATUS ValueW; // eax
  signed int v8; // edx
  bool v9; // zf
  LPWSTR StringSid[4]; // [rsp+40h] [rbp-20h] BYREF
  DWORD pdwType; // [rsp+80h] [rbp+20h] BYREF
  unsigned int pvData; // [rsp+88h] [rbp+28h] BYREF
  DWORD pcbData; // [rsp+90h] [rbp+30h] BYREF

  if ( a2 == *(_DWORD *)(a1 + 192) )
    return 0;
  v4 = 1;
  if ( IsPPIEdition() )
  {
    if ( IsPPIEdition() )
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_Hub_InternalDevTools>::ReportUsage(
        &`wil::Feature<__WilFeatureTraits_Feature_Hub_InternalDevTools>::GetImpl'::`2'::impl,
        0LL);
  }
  else
  {
    if ( a2 == 1 )
      return v4;
    memset(StringSid, 0, 24);
    v5 = (int)GetSidStringFromToken((HANDLE)0xFFFFFFFFFFFFFFFCLL, StringSid) >= 0
      && IsUserSidAssignedAccessMultiApp((__int64)StringSid[0]);
    Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)StringSid);
    if ( !v5 )
      return v4;
  }
  pdwType = 0;
  pcbData = 4;
  v6 = 0;
  ValueW = RegGetValueW(
             HKEY_LOCAL_MACHINE,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell",
             L"AllowPPITabletModeExit",
             0x10000012u,
             &pdwType,
             &pvData,
             &pcbData);
  v8 = ValueW;
  if ( ValueW )
  {
    if ( ValueW == 234 )
    {
      LOWORD(v8) = 13;
    }
    else if ( ValueW <= 0 )
    {
      goto LABEL_22;
    }
  }
  else
  {
    LOWORD(v8) = 13;
    if ( pdwType == 4 )
    {
      v9 = pvData == 1;
      if ( pvData <= 1 )
      {
LABEL_14:
        v8 = 0;
        v6 = v9;
        goto LABEL_22;
      }
    }
    else if ( pcbData == 4 && (unsigned __int16)(pvData - 48) <= 1u )
    {
      v9 = (_WORD)pvData == 49;
      goto LABEL_14;
    }
  }
  v8 = (unsigned __int16)v8 | 0x80070000;
LABEL_22:
  v4 = 0;
  if ( v8 >= 0 )
    return v6;
  return v4;
}

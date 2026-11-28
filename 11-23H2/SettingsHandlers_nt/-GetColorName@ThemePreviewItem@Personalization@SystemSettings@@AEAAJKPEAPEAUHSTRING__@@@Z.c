/*
 * XREFs of ?GetColorName@ThemePreviewItem@Personalization@SystemSettings@@AEAAJKPEAPEAUHSTRING__@@@Z @ 0x18017B51C
 * Callers:
 *     ?GetProperty@ThemePreviewItem@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18017B9D0 (-GetProperty@ThemePreviewItem@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspec.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001EDC8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetResourceStringById@@YAJPEBGPEAUIResourceMap@Core@Resources@ApplicationModel@Windows@@PEAPEAUHSTRING__@@@Z @ 0x180055834 (-GetResourceStringById@@YAJPEBGPEAUIResourceMap@Core@Resources@ApplicationModel@Windows@@PEAPEAU.c)
 */

__int64 __fastcall SystemSettings::Personalization::ThemePreviewItem::GetColorName(
        SystemSettings::Personalization::ThemePreviewItem *this,
        int a2,
        HSTRING *a3)
{
  unsigned int v4; // r10d
  const wchar_t *v5; // rcx
  int ResourceStringById; // eax
  unsigned int v7; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = ((unsigned __int8)a2 << 16) | BYTE2(a2) | a2 & 0xFF00;
  if ( v4 <= 0x6ACC00 )
  {
    if ( v4 == 6999040 )
    {
      v5 = L"SystemSettings_Personalize_Color_ColorDescription_TurfGreen";
      goto LABEL_107;
    }
    if ( v4 > 0x457584 )
    {
      if ( v4 > 0x585A5D )
      {
        switch ( v4 )
        {
          case 0x59544Au:
            v5 = L"SystemSettings_Personalize_Color_ColorDescription_GrayDark";
            goto LABEL_107;
          case 0x5E00EAu:
            v5 = L"SystemSettings_Personalize_Color_ColorDescription_RoseBright";
            goto LABEL_107;
          case 0x5F737Eu:
            v5 = L"SystemSettings_Personalize_Color_ColorDescription_Camouflage";
            goto LABEL_107;
          case 0x606848u:
            v5 = L"SystemSettings_Personalize_Color_ColorDescription_Moss";
            goto LABEL_107;
          case 0x647C64u:
            v5 = L"SystemSettings_Personalize_Color_ColorDescription_LiddyGreen";
            goto LABEL_107;
        }
      }
      else
      {
        switch ( v4 )
        {
          case 0x585A5Du:
            v5 = L"SystemSettings_Personalize_Color_ColorDescription_GrayBrown";
            goto LABEL_107;
          case 0x484A4Cu:
            v5 = L"SystemSettings_Personalize_Color_ColorDescription_Storm";
            goto LABEL_107;
          case 0x5069EFu:
            v5 = L"SystemSettings_Personalize_Color_ColorDescription_PaleRust";
            goto LABEL_107;
          case 0x5200C3u:
            v5 = L"SystemSettings_Personalize_Color_ColorDescription_Rose";
            goto LABEL_107;
          case 0x545E52u:
            v5 = L"SystemSettings_Personalize_Color_ColorDescription_Sage";
            goto LABEL_107;
          case 0x5648E7u:
            v5 = L"SystemSettings_Personalize_Color_ColorDescription_PaleRed";
            goto LABEL_107;
        }
      }
    }
    else
    {
      if ( v4 == 4552068 )
      {
        v5 = L"SystemSettings_Personalize_Color_ColorDescription_CamouflageDesert";
        goto LABEL_107;
      }
      if ( v4 > 0x1050CA )
      {
        switch ( v4 )
        {
          case 0x107C10u:
            v5 = L"SystemSettings_Personalize_Color_ColorDescription_Green";
            goto LABEL_107;
          case 0x2311E8u:
            v5 = L"SystemSettings_Personalize_Color_ColorDescription_Red";
            goto LABEL_107;
          case 0x3834D1u:
            v5 = L"SystemSettings_Personalize_Color_ColorDescription_BrickRed";
            goto LABEL_107;
          case 0x3E8910u:
            v5 = L"SystemSettings_Personalize_Color_ColorDescription_SportGreen";
            goto LABEL_107;
          case 0x4343FFu:
            v5 = L"SystemSettings_Personalize_Color_ColorDescription_ModRed";
            goto LABEL_107;
        }
      }
      else
      {
        switch ( v4 )
        {
          case 0x1050CAu:
            v5 = L"SystemSettings_Personalize_Color_ColorDescription_OrangeDark";
            goto LABEL_107;
          case 0u:
            v5 = L"SystemSettings_Personalize_Color_ColorDescription_Black";
            goto LABEL_107;
          case 0x8CFFu:
            v5 = L"SystemSettings_Personalize_Color_ColorDescription_Gold";
            goto LABEL_107;
          case 0xB9FFu:
            v5 = L"SystemSettings_Personalize_Color_ColorDescription_YellowGold";
            goto LABEL_107;
          case 0x13BDAu:
            v5 = L"SystemSettings_Personalize_Color_ColorDescription_Rust";
            goto LABEL_107;
          case 0x58249u:
            v5 = L"SystemSettings_Personalize_Color_ColorDescription_MeadowGreen";
            goto LABEL_107;
          case 0xC63F7u:
            v5 = L"SystemSettings_Personalize_Color_ColorDescription_OrangeBright";
            goto LABEL_107;
        }
      }
    }
    goto LABEL_101;
  }
  if ( v4 <= 0x981788 )
  {
    if ( v4 == 9967496 )
    {
      v5 = L"SystemSettings_Personalize_Color_ColorDescription_VioletRed";
      goto LABEL_107;
    }
    if ( v4 > 0x7E7969 )
    {
      switch ( v4 )
      {
        case 0x878303u:
          v5 = L"SystemSettings_Personalize_Color_ColorDescription_SeafoamTeal";
          goto LABEL_107;
        case 0x89009Au:
          v5 = L"SystemSettings_Personalize_Color_ColorDescription_Orchid";
          goto LABEL_107;
        case 0x8A7668u:
          v5 = L"SystemSettings_Personalize_Color_ColorDescription_SteelBlue";
          goto LABEL_107;
        case 0x8C00E3u:
          v5 = L"SystemSettings_Personalize_Color_ColorDescription_PlumLight";
          goto LABEL_107;
        case 0x94B200u:
          v5 = L"SystemSettings_Personalize_Color_ColorDescription_MintLight";
          goto LABEL_107;
      }
    }
    else
    {
      switch ( v4 )
      {
        case 0x7E7969u:
          v5 = L"SystemSettings_Personalize_Color_ColorDescription_BlueGray";
          goto LABEL_107;
        case 0x6B5C51u:
          v5 = L"SystemSettings_Personalize_Color_ColorDescription_MetalBlue";
          goto LABEL_107;
        case 0x737C56u:
          v5 = L"SystemSettings_Personalize_Color_ColorDescription_PaleMoss";
          goto LABEL_107;
        case 0x74757Au:
          v5 = L"SystemSettings_Personalize_Color_ColorDescription_Gray";
          goto LABEL_107;
        case 0x748501u:
          v5 = L"SystemSettings_Personalize_Color_ColorDescription_MintDark";
          goto LABEL_107;
        case 0x767676u:
          v5 = L"SystemSettings_Personalize_Color_ColorDescription_Overcast";
          goto LABEL_107;
        case 0x7700BFu:
          v5 = L"SystemSettings_Personalize_Color_ColorDescription_Plum";
          goto LABEL_107;
      }
    }
    goto LABEL_101;
  }
  if ( v4 <= 0xBC9900 )
  {
    switch ( v4 )
    {
      case 0xBC9900u:
        v5 = L"SystemSettings_Personalize_Color_ColorDescription_CoolBlueBright";
        goto LABEL_107;
      case 0x9A7D2Du:
        v5 = L"SystemSettings_Personalize_Color_ColorDescription_CoolBlue";
        goto LABEL_107;
      case 0xA94D74u:
        v5 = L"SystemSettings_Personalize_Color_ColorDescription_IrisSpring";
        goto LABEL_107;
      case 0xB16300u:
        v5 = L"SystemSettings_Personalize_Color_ColorDescription_NavyBlue";
        goto LABEL_107;
      case 0xB339C2u:
        v5 = L"SystemSettings_Personalize_Color_ColorDescription_OrchidLight";
        goto LABEL_107;
      case 0xB86487u:
        v5 = L"SystemSettings_Personalize_Color_ColorDescription_IrisPastel";
        goto LABEL_107;
    }
    goto LABEL_101;
  }
  switch ( v4 )
  {
    case 0xC246B1u:
      v5 = L"SystemSettings_Personalize_Color_ColorDescription_VioletRedLight";
      break;
    case 0xC3B700u:
      v5 = L"SystemSettings_Personalize_Color_ColorDescription_Seafoam";
      break;
    case 0xD6696Bu:
      v5 = L"SystemSettings_Personalize_Color_ColorDescription_PurpleShadowDark";
      break;
    case 0xD77800u:
      v5 = L"SystemSettings_Personalize_Color_ColorDescription_DefaultBlue";
      break;
    case 0xD88C8Eu:
      v5 = L"SystemSettings_Personalize_Color_ColorDescription_PurpleShadow";
      break;
    default:
LABEL_101:
      v5 = L"SystemSettings_Personalize_Color_ColorDescription_Unknown";
      break;
  }
LABEL_107:
  ResourceStringById = GetResourceStringById(
                         (const WCHAR *)v5,
                         *(struct Windows::ApplicationModel::Resources::Core::IResourceMap **)(*((_QWORD *)this + 38)
                                                                                             + 64LL),
                         a3);
  v7 = ResourceStringById;
  if ( ResourceStringById >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x19E,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themepreview.cpp",
    (const char *)(unsigned int)ResourceStringById);
  return v7;
}

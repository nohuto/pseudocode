/*
 * XREFs of ConvertDMMScalingToGdiScaling
 * Callers:
 *     ?GetDisplayModeFromPath@DMMVIDPNPRESENTPATH@@QEBAJ_NAEAU_DXGK_DISPLAYMODE_INFO@@@Z
 *     ?PopulatePublicGdiDisplayModeInfo@VIDPN_MGR@@SAJ_K000W4_D3DDDI_VIDEO_SIGNAL_SCANLINE_ORDERING@@W4_D3DKMDT_VIDPN_PRESENT_PATH_ROTATION@@W4_D3DKMDT_VIDPN_PRESENT_PATH_SCALING@@QEAU_devicemodeW@@@Z
 *     _BmlGetPathModalityForAdapter
 *     _PopulateDisplayModeFromPresentPath
 * Callees:
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall ConvertDMMScalingToGdiScaling(int a1, struct _D3DDDI_RATIONAL *a2)
{
  unsigned int v3; // esi

  v3 = 1;
  switch ( a1 )
  {
    case 1:
      goto LABEL_2;
    case 2:
      a2->Numerator = 2;
      return v3;
    case 3:
      a2->Numerator = 1;
      return v3;
    case 4:
    case 5:
    case 255:
LABEL_2:
      a2->Numerator = 0;
      break;
    default:
      WdLogSingleEntry1(3LL, a1);
      if ( a1 == 253 )
      {
        WdLogSingleEntry1(1LL, 156LL);
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"DmmScaling != D3DKMDT_VPPS_PREFERRED",
          156LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      a2->Numerator = 0;
      return 0;
  }
  return v3;
}

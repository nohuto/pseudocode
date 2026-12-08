/*
 * XREFs of ConvertVideoStandardType
 * Callers:
 *     ?ConvertVideoSignalInfo@@YAJPEBU_VideoModeDescriptor@@PEAU_D3DKMDT_VIDEO_SIGNAL_INFO@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall ConvertVideoStandardType(int a1, struct _D3DKMDT_VIDEO_SIGNAL_INFO *a2)
{
  if ( a1 > 14 )
  {
    if ( a1 <= 21 )
    {
      switch ( a1 )
      {
        case 21:
          a2->VideoStandard = D3DKMDT_VSS_SECAM_K;
          break;
        case 15:
          a2->VideoStandard = D3DKMDT_VSS_PAL_N;
          break;
        case 16:
          a2->VideoStandard = D3DKMDT_VSS_PAL_NC;
          break;
        case 17:
          a2->VideoStandard = D3DKMDT_VSS_SECAM_B;
          break;
        case 18:
          a2->VideoStandard = D3DKMDT_VSS_SECAM_D;
          break;
        case 19:
          a2->VideoStandard = D3DKMDT_VSS_SECAM_G;
          break;
        default:
          a2->VideoStandard = D3DKMDT_VSS_SECAM_H;
          break;
      }
      return 0LL;
    }
    switch ( a1 )
    {
      case 22:
        a2->VideoStandard = D3DKMDT_VSS_SECAM_K1;
        return 0LL;
      case 23:
        a2->VideoStandard = D3DKMDT_VSS_SECAM_L;
        return 0LL;
      case 24:
        a2->VideoStandard = D3DKMDT_VSS_SECAM_L1;
        return 0LL;
      case 25:
        a2->VideoStandard = D3DKMDT_VSS_EIA_861;
        return 0LL;
      case 26:
        a2->VideoStandard = D3DKMDT_VSS_EIA_861A;
        return 0LL;
      case 27:
        a2->VideoStandard = D3DKMDT_VSS_EIA_861B;
        return 0LL;
    }
  }
  else
  {
    if ( a1 == 14 )
    {
      a2->VideoStandard = D3DKMDT_VSS_PAL_D;
      return 0LL;
    }
    if ( a1 > 7 )
    {
      switch ( a1 )
      {
        case 8:
          a2->VideoStandard = D3DKMDT_VSS_NTSC_443;
          break;
        case 9:
          a2->VideoStandard = D3DKMDT_VSS_PAL_B;
          break;
        case 10:
          a2->VideoStandard = D3DKMDT_VSS_PAL_B1;
          break;
        case 11:
          a2->VideoStandard = D3DKMDT_VSS_PAL_G;
          break;
        case 12:
          a2->VideoStandard = D3DKMDT_VSS_PAL_H;
          break;
        default:
          a2->VideoStandard = D3DKMDT_VSS_PAL_I;
          break;
      }
      return 0LL;
    }
    switch ( a1 )
    {
      case 7:
        a2->VideoStandard = D3DKMDT_VSS_NTSC_J;
        return 0LL;
      case 0:
        a2->VideoStandard = D3DKMDT_VSS_OTHER;
        return 0LL;
      case 1:
        a2->VideoStandard = D3DKMDT_VSS_VESA_DMT;
        return 0LL;
      case 2:
        a2->VideoStandard = D3DKMDT_VSS_VESA_GTF;
        return 0LL;
      case 3:
        a2->VideoStandard = D3DKMDT_VSS_VESA_CVT;
        return 0LL;
      case 4:
        a2->VideoStandard = D3DKMDT_VSS_IBM;
        return 0LL;
      case 5:
        a2->VideoStandard = D3DKMDT_VSS_APPLE;
        return 0LL;
      case 6:
        a2->VideoStandard = D3DKMDT_VSS_NTSC_M;
        return 0LL;
    }
  }
  WdLogSingleEntry1(2LL, a1);
  a2->VideoStandard = D3DKMDT_VSS_UNINITIALIZED;
  return 3223192354LL;
}

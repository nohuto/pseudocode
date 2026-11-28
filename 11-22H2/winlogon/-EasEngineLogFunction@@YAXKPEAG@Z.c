/*
 * XREFs of ?EasEngineLogFunction@@YAXKPEAG@Z @ 0x1400A5300
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_S @ 0x14001A890 (WPP_SF_S_ea_14001A890.c)
 */

void __fastcall EasEngineLogFunction(int a1, unsigned __int16 *a2)
{
  CUser *v3; // rcx
  __int64 v4; // rdx

  switch ( a1 )
  {
    case 1:
      v3 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v4 = 63LL;
LABEL_20:
        WPP_SF_S(*((_QWORD *)v3 + 2), v4, (__int64)&WPP_8d12472ee3e0397472f1167aeb1d1409_Traceguids, (__int64)a2);
      }
      break;
    case 2:
      v3 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
      {
        v4 = 64LL;
        goto LABEL_20;
      }
      break;
    case 4:
      v3 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        v4 = 65LL;
        goto LABEL_20;
      }
      break;
    default:
      v3 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        v4 = 66LL;
        goto LABEL_20;
      }
      break;
  }
}

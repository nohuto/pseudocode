/*
 * XREFs of ?EasEngineLogFunction@@YAXKPEAG@Z @ 0x14008ECE0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_S @ 0x140011E50 (WPP_SF_S.c)
 */

void __fastcall EasEngineLogFunction(int a1, unsigned __int16 *a2)
{
  CUser *v2; // rcx
  __int64 v3; // rdx

  switch ( a1 )
  {
    case 1:
      v2 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v3 = 63LL;
LABEL_20:
        WPP_SF_S(*((_QWORD *)v2 + 2), v3, &WPP_8d12472ee3e0397472f1167aeb1d1409_Traceguids);
      }
      break;
    case 2:
      v2 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
      {
        v3 = 64LL;
        goto LABEL_20;
      }
      break;
    case 4:
      v2 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        v3 = 65LL;
        goto LABEL_20;
      }
      break;
    default:
      v2 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        v3 = 66LL;
        goto LABEL_20;
      }
      break;
  }
}

/*
 * XREFs of ?DisplayMessage_Callback@@YAXPEAXPEBG@Z @ 0x14009EAC0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_S @ 0x14001A8A0 (WPP_SF_S_ea_14001A8A0.c)
 */

void __fastcall DisplayMessage_Callback(void *a1, const unsigned __int16 *a2)
{
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_S(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      14LL,
      (__int64)&WPP_a88459c8c9a5338a5d9ddef4657124bb_Traceguids,
      (__int64)a2);
  }
  WlDisplayStatus((__int64)a2, 0LL, 0x10u);
}

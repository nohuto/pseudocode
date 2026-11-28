/*
 * XREFs of ?DisplayMessage_Callback@@YAXPEAXPEBG@Z @ 0x14009D980
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_S @ 0x14001A890 (WPP_SF_S_ea_14001A890.c)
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
      (__int64)&WPP_9016762fa3503c488f8f48ecd7770513_Traceguids,
      (__int64)a2);
  }
  WlDisplayStatus((__int64)a2, 0LL, 0x10u);
}

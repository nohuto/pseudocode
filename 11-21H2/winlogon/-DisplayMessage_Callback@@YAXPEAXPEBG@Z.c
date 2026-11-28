/*
 * XREFs of ?DisplayMessage_Callback@@YAXPEAXPEBG@Z @ 0x140087100
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_S @ 0x140011E50 (WPP_SF_S.c)
 */

void __fastcall DisplayMessage_Callback(void *a1, const unsigned __int16 *a2)
{
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_S(*((_QWORD *)WPP_GLOBAL_Control + 2), 14LL, &WPP_94112b7c6ab4396d7170fc0ef1927827_Traceguids);
  }
  WlDisplayStatus(a2, 0LL, 16LL);
}

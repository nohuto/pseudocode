/*
 * XREFs of ?WLGeneric_Logged_On_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140016420
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_ @ 0x14000F060 (WPP_SF_.c)
 */

void __fastcall WLGeneric_Logged_On_Exit(HANDLE *a1)
{
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 238LL, &WPP_44af6cbab6063eb4ca11f274f4c77880_Traceguids);
  }
  WaitForSingleObject(a1[4], 0xFFFFFFFF);
  RtlEnterCriticalSection(&g_LogoffThreadCritSec);
  g_SafeToSwitch = 0;
  RtlLeaveCriticalSection(&g_LogoffThreadCritSec);
}

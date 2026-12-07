/*
 * XREFs of ?ConstructInitialMessageForSubscriber@@YAXPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPONENT@@PEAGK@Z
 * Callers:
 *     ?InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     WPP_SF_D
 */

void __fastcall ConstructInitialMessageForSubscriber(
        struct _NOTIFICATION_CLIENT_DEF *a1,
        struct _NOTIFICATION_COMPONENT *a2,
        unsigned __int16 *a3)
{
  DWORD LastError; // eax

  *a3 = 0;
  if ( Buffer[0] || LoadStringW(0LL, 0x770u, Buffer, 128) )
  {
    StringCchPrintfW(a3, 128LL, Buffer, (char *)a2 + 34);
  }
  else
  {
    Buffer[0] = 0;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      LastError = GetLastError();
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x4Eu,
        (__int64)&WPP_f7a3383c625735e892a0eb5d0db2fd2a_Traceguids,
        LastError);
    }
  }
}

/*
 * XREFs of ?UserSessionSwitchBlock_End@@YAXXZ
 * Callers:
 *     ?xxxUserPowerEventCalloutWorker@@YAJPEAU_WIN32_POWEREVENT_PARAMETERS@@@Z
 *     PowerOffMonitor
 *     PowerOnMonitor
 *     UserPowerStateCallout
 * Callees:
 *     ??0ReEnterLeaveCrit@@QEAA@XZ
 *     UserSessionSwitchLeaveCrit
 */

void UserSessionSwitchBlock_End(void)
{
  __int64 v0; // rcx
  char v1; // [rsp+30h] [rbp+8h] BYREF

  ReEnterLeaveCrit::ReEnterLeaveCrit((ReEnterLeaveCrit *)&v1);
  if ( !--gnPoSessionSwitchBlockCount )
  {
    gfSessionSwitchBlock = 0;
  }
  if ( !v1 )
  {
    UserSessionSwitchLeaveCrit(v0);
  }
}

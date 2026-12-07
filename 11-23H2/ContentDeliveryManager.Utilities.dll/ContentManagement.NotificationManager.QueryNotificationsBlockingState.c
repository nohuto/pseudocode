/*
 * XREFs of ?QueryNotificationsBlockingState@NotificationManager@ContentManagement@@UEAAJPEAW4NotificationsBlockingStateFlags@2@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetActionCenterQuietHoursState@NotificationManager@ContentManagement@@AEAAJPEA_N@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall ContentManagement::NotificationManager::QueryNotificationsBlockingState(
        ContentManagement::NotificationManager *this,
        enum ContentManagement::NotificationsBlockingStateFlags *a2)
{
  int v3; // ebx
  ContentManagement::NotificationManager *v4; // rcx
  HRESULT ActionCenterQuietHoursState; // edi
  __int64 v6; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  bool v9; // [rsp+38h] [rbp+10h] BYREF
  QUERY_USER_NOTIFICATION_STATE pquns; // [rsp+40h] [rbp+18h] BYREF

  *(_DWORD *)a2 = 0;
  v3 = 0;
  ActionCenterQuietHoursState = SHQueryUserNotificationState(&pquns);
  if ( ActionCenterQuietHoursState < 0 )
  {
    v6 = 203LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v6,
      (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\dll\\contentmanagementbroker.cpp",
      (const char *)(unsigned int)ActionCenterQuietHoursState);
    return (unsigned int)ActionCenterQuietHoursState;
  }
  switch ( pquns )
  {
    case QUNS_BUSY:
      v3 = 1;
      break;
    case QUNS_PRESENTATION_MODE:
      v3 = 4;
      break;
    case QUNS_QUIET_TIME:
      v3 = 2;
      break;
  }
  ActionCenterQuietHoursState = ContentManagement::NotificationManager::GetActionCenterQuietHoursState(v4, &v9);
  if ( ActionCenterQuietHoursState < 0 )
  {
    v6 = 221LL;
    goto LABEL_3;
  }
  if ( v9 )
  {
    v3 |= 8u;
  }
  *(_DWORD *)a2 = v3;
  return 0LL;
}

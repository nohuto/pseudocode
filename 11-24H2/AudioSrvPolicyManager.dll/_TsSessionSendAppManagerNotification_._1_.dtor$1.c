/*
 * XREFs of _TsSessionSendAppManagerNotification_::_1_::dtor$1
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_ptr@UMEDIAMANAGER_NOTIFICATION_BLOCK@@U?$default_delete@UMEDIAMANAGER_NOTIFICATION_BLOCK@@@std@@@std@@QEAA@XZ
 */

void __fastcall TsSessionSendAppManagerNotification_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  std::unique_ptr<MEDIAMANAGER_NOTIFICATION_BLOCK>::~unique_ptr<MEDIAMANAGER_NOTIFICATION_BLOCK>((void **)(a2 + 48));
}

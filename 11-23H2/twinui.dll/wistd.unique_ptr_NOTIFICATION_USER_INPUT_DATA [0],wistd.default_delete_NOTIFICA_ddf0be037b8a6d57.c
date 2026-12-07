/*
 * XREFs of ??1?$unique_ptr@$$BY0A@UNOTIFICATION_USER_INPUT_DATA@@U?$default_delete@$$BY0A@UNOTIFICATION_USER_INPUT_DATA@@@wistd@@@wistd@@QEAA@XZ
 * Callers:
 *     ?ActivateSystemHandlerInExplorerProcess@CNotificationManager@@UEAAJPEBG0U_GUID@@HPEBQEBG2K@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall wistd::unique_ptr<NOTIFICATION_USER_INPUT_DATA [0],wistd::default_delete<NOTIFICATION_USER_INPUT_DATA [0]>>::~unique_ptr<NOTIFICATION_USER_INPUT_DATA [0],wistd::default_delete<NOTIFICATION_USER_INPUT_DATA [0]>>(
        __int64 *a1)
{
  __int64 result; // rax

  result = *a1;
  *a1 = 0LL;
  if ( result )
  {
    return operator delete(result);
  }
  return result;
}

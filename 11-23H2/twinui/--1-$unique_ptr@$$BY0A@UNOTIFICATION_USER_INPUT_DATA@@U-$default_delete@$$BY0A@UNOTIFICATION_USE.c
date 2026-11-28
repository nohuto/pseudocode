/*
 * XREFs of ??1?$unique_ptr@$$BY0A@UNOTIFICATION_USER_INPUT_DATA@@U?$default_delete@$$BY0A@UNOTIFICATION_USER_INPUT_DATA@@@wistd@@@wistd@@QEAA@XZ @ 0x1802E3414
 * Callers:
 *     ?ActivateSystemHandlerInExplorerProcess@CNotificationManager@@UEAAJPEBG0U_GUID@@HPEBQEBG2K@Z @ 0x1802E34B0 (-ActivateSystemHandlerInExplorerProcess@CNotificationManager@@UEAAJPEBG0U_GUID@@HPEBQEBG2K@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall wistd::unique_ptr<NOTIFICATION_USER_INPUT_DATA [0],wistd::default_delete<NOTIFICATION_USER_INPUT_DATA [0]>>::~unique_ptr<NOTIFICATION_USER_INPUT_DATA [0],wistd::default_delete<NOTIFICATION_USER_INPUT_DATA [0]>>(
        void **a1)
{
  void *v1; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    operator delete(v1);
}

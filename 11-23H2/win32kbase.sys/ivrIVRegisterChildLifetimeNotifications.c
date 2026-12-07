/*
 * XREFs of ?ivrIVRegisterChildLifetimeNotifications@@YAJPEAU_ETHREAD@@0P6AJPEAX@ZKPEAPEAX@Z
 * Callers:
 *     ?Initialize@CIVChannel@@QEAAXXZ
 * Callees:
 *     _guard_dispatch_icall_nop
 */

int __fastcall ivrIVRegisterChildLifetimeNotifications(
        struct _ETHREAD *a1,
        struct _ETHREAD *a2,
        int (*a3)(void *),
        unsigned int a4)
{
  if ( gpfnIVRegisterChildLifetimeNotifications )
  {
    return gpfnIVRegisterChildLifetimeNotifications(a1, a2, (int (*)(void *))CIVChannel::sOnChildNotification, a4, 0LL);
  }
  else
  {
    return -1073741637;
  }
}

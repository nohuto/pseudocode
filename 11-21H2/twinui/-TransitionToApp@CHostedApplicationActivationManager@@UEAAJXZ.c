/*
 * XREFs of ?TransitionToApp@CHostedApplicationActivationManager@@UEAAJXZ @ 0x180147CE0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CHostedApplicationActivationManager::TransitionToApp(CHostedApplicationActivationManager *this)
{
  if ( !*((_BYTE *)this + 66) )
  {
    *((_BYTE *)this + 66) = 1;
    (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 18) + 64LL))(
      *((_QWORD *)this + 18),
      *((unsigned int *)this + 28),
      *((_QWORD *)this + 21));
    SetEvent(*((HANDLE *)this + 19));
  }
  return 0LL;
}

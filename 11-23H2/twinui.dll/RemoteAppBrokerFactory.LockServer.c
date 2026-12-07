/*
 * XREFs of ?LockServer@RemoteAppBrokerFactory@@UEAAJH@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall RemoteAppBrokerFactory::LockServer(RemoteAppBrokerFactory *this, int a2)
{
  __int64 v2; // rax

  v2 = *(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_;
  if ( a2 )
  {
    (*(void (**)(void))(v2 + 8))();
  }
  else
  {
    (*(void (**)(void))(v2 + 16))();
  }
  return 0LL;
}

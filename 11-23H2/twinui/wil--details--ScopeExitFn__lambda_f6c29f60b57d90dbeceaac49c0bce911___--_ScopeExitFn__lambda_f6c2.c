/*
 * XREFs of wil::details::ScopeExitFn__lambda_f6c29f60b57d90dbeceaac49c0bce911___::_ScopeExitFn__lambda_f6c29f60b57d90dbeceaac49c0bce911___ @ 0x180349A24
 * Callers:
 *     ?_DoStartProjecting@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0PEAUIImmersiveMonitor@@PEBGW4GlomFlags@1@3PEAUIProjectionContext@@@Z @ 0x18034D300 (-_DoStartProjecting@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0PEAUIImmersiveMonitor@@.c)
 * Callees:
 *     _lambda_f6c29f60b57d90dbeceaac49c0bce911_::operator() @ 0x180349BA4 (_lambda_f6c29f60b57d90dbeceaac49c0bce911_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_f6c29f60b57d90dbeceaac49c0bce911___::_ScopeExitFn__lambda_f6c29f60b57d90dbeceaac49c0bce911___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 24) )
  {
    *(_BYTE *)(a1 + 24) = 0;
    return lambda_f6c29f60b57d90dbeceaac49c0bce911_::operator()();
  }
  return result;
}

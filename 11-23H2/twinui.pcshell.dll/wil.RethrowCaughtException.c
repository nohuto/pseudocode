/*
 * XREFs of ?RethrowCaughtException@wil@@YAXXZ
 * Callers:
 *     ?ExceptionThrown@FeatureFunctorHost@details@wil@@UEAAJPEAX@Z
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall wil::RethrowCaughtException(wil *this)
{
  if ( wil::details::g_pfnRethrow )
  {
    wil::details::g_pfnRethrow();
  }
}

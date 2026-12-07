/*
 * XREFs of ??R?$default_delete@VCProcessAttributionObserver@@@std@@QEBAXPEAVCProcessAttributionObserver@@@Z
 * Callers:
 *     _anonymous_namespace_::State::_State
 *     _anonymous_namespace_::State::State
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall std::default_delete<CProcessAttributionObserver>::operator()(
        __int64 a1,
        __int64 (__fastcall ***a2)(_QWORD, __int64))
{
  __int64 result; // rax

  if ( a2 )
  {
    return (**a2)(a2, 1LL);
  }
  return result;
}

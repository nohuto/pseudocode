/*
 * XREFs of _lambda_64d4bc03b744523bf0a09f0a60f54854_::__lambda_64d4bc03b744523bf0a09f0a60f54854_
 * Callers:
 *     _CGlobalRudeWindowManager::ForEachWindow__lambda_3e8fb796d8558a0099281f478115428e____::_1_::dtor$1
 *     _CGlobalRudeWindowManager::ForEachWindow__lambda_8fda44886fd2153a186b4a4a7446e511____::_1_::dtor$1
 *     _CImmersiveMonitorManager::_RaiseRotationUiaNotification_::_1_::dtor$2
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

_QWORD *__fastcall lambda_64d4bc03b744523bf0a09f0a60f54854_::__lambda_64d4bc03b744523bf0a09f0a60f54854_(_QWORD *a1)
{
  _QWORD *result; // rax
  __int64 v2; // rcx

  result = a1;
  v2 = *a1;
  if ( v2 )
  {
    *result = 0LL;
    return (_QWORD *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  return result;
}

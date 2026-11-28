/*
 * XREFs of _lambda_64d4bc03b744523bf0a09f0a60f54854_::__lambda_64d4bc03b744523bf0a09f0a60f54854_ @ 0x18035C310
 * Callers:
 *     _CGlobalRudeWindowManager::ForEachWindow__lambda_8fda44886fd2153a186b4a4a7446e511____::_1_::dtor$1 @ 0x1800DDE58 (_CGlobalRudeWindowManager--ForEachWindow__lambda_8fda44886fd2153a186b4a4a7446e511____--_1_--dtor.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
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

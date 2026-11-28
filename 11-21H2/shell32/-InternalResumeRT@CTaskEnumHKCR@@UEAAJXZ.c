/*
 * XREFs of ?InternalResumeRT@CTaskEnumHKCR@@UEAAJXZ @ 0x1800EE240
 * Callers:
 *     <none>
 * Callees:
 *     ?_AddFromHKCR@CTaskEnumHKCR@@AEAAXXZ @ 0x18008AD60 (-_AddFromHKCR@CTaskEnumHKCR@@AEAAXXZ.c)
 */

__int64 __fastcall CTaskEnumHKCR::InternalResumeRT(CTaskEnumHKCR *this)
{
  CTaskEnumHKCR::_AddFromHKCR(this);
  return 0LL;
}

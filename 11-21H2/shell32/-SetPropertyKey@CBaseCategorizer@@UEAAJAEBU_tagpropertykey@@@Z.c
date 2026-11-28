/*
 * XREFs of ?SetPropertyKey@CBaseCategorizer@@UEAAJAEBU_tagpropertykey@@@Z @ 0x1800F0640
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CBaseCategorizer::SetPropertyKey(CBaseCategorizer *this, const struct _tagpropertykey *a2)
{
  *(struct _tagpropertykey *)((char *)this + 8) = *a2;
  return 0LL;
}

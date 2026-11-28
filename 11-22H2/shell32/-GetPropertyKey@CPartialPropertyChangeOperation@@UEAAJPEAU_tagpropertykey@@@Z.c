/*
 * XREFs of ?GetPropertyKey@CPartialPropertyChangeOperation@@UEAAJPEAU_tagpropertykey@@@Z @ 0x1800E8270
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CPartialPropertyChangeOperation::GetPropertyKey(
        CPartialPropertyChangeOperation *this,
        struct _tagpropertykey *a2)
{
  *a2 = *(struct _tagpropertykey *)((char *)this + 32);
  return 0LL;
}

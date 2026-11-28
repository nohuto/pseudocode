/*
 * XREFs of ?GetPropertyKey@CPropertyValue@@UEAAJPEAU_tagpropertykey@@@Z @ 0x1800EEDE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CPropertyValue::GetPropertyKey(CPropertyValue *this, struct _tagpropertykey *a2)
{
  *a2 = *(struct _tagpropertykey *)((_BYTE *)this + 2);
  return 0LL;
}

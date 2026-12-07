/*
 * XREFs of ?SetPropertyKey@CAggregateMultipleValues@@UEAAJAEBU_tagpropertykey@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?IUnknown_SetPropertyKey@@YAJPEAUIUnknown@@AEBU_tagpropertykey@@@Z
 */

__int64 __fastcall CAggregateMultipleValues::SetPropertyKey(struct IUnknown **this, const struct _tagpropertykey *a2)
{
  return IUnknown_SetPropertyKey(this[2], a2);
}

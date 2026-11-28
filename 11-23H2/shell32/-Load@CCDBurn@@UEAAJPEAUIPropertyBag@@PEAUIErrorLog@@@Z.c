/*
 * XREFs of ?Load@CCDBurn@@UEAAJPEAUIPropertyBag@@PEAUIErrorLog@@@Z @ 0x18025F090
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CCDBurn::Load(IUnknown **this, const struct _GUID *a2, struct IErrorLog *a3)
{
  return CCDBurn::InitNew(this, a2);
}

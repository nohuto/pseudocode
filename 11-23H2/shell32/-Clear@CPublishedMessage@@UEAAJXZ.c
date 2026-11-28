/*
 * XREFs of ?Clear@CPublishedMessage@@UEAAJXZ @ 0x1805A9680
 * Callers:
 *     <none>
 * Callees:
 *     DPA_EnumCallback @ 0x1800DD5D4 (DPA_EnumCallback.c)
 *     DPA_DeleteAllPtrs @ 0x18068ADC4 (DPA_DeleteAllPtrs.c)
 */

__int64 __fastcall CPublishedMessage::Clear(HDPA *this)
{
  struct _DPA *v2; // rcx

  DPA_EnumCallback(this[7], (PFNDAENUMCALLBACK)DPA_ReleaseCB<IUnknown>, 0LL);
  v2 = this[7];
  if ( v2 )
    DPA_DeleteAllPtrs(v2);
  return 0LL;
}

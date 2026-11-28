/*
 * XREFs of sub_180068228 @ 0x180068228
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180068228(__int64 a1, __int64 a2)
{
  char v2; // of

  if ( !v2 )
    JUMPOUT(0x180068202LL);
  BYTE1(a2) = 65;
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IImmersiveContextMenuOwnerDrawHelper>::AddRef(
           a1,
           a2);
}

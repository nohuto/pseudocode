/*
 * XREFs of ?GetInPlaceContext@CMVPRichEditOleCallback@@UEAAJPEAPEAUIOleInPlaceFrame@@PEAPEAUIOleInPlaceUIWindow@@PEAUtagOIFI@@@Z @ 0x1800F31F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CMVPRichEditOleCallback::GetInPlaceContext(
        CMVPRichEditOleCallback *this,
        struct IOleInPlaceFrame **a2,
        struct IOleInPlaceUIWindow **a3,
        struct tagOIFI *a4)
{
  __int64 result; // rax

  *a2 = 0LL;
  result = 2147500033LL;
  *a3 = 0LL;
  return result;
}

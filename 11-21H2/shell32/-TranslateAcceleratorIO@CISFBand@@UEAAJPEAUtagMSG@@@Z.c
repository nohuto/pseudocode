/*
 * XREFs of ?TranslateAcceleratorIO@CISFBand@@UEAAJPEAUtagMSG@@@Z @ 0x1805B8CC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CISFBand::TranslateAcceleratorIO(HWND *this, struct tagMSG *a2)
{
  unsigned int v2; // ebx

  v2 = 0;
  if ( !SendMessageW(this[6], 0x200Au, 0LL, (LPARAM)a2) )
    return (unsigned int)-2147467263;
  return v2;
}

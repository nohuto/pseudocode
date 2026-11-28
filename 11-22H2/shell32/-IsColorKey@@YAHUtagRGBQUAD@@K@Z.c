/*
 * XREFs of ?IsColorKey@@YAHUtagRGBQUAD@@K@Z @ 0x1801A7252
 * Callers:
 *     ?_ApplyAlphaToDragBitmap@CDragDropHelper@@AEAAHHPEAPEAX@Z @ 0x1801A7458 (-_ApplyAlphaToDragBitmap@CDragDropHelper@@AEAAHHPEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall IsColorKey(struct tagRGBQUAD a1, int a2)
{
  return a1.rgbBlue - (unsigned int)BYTE2(a2) + 5 <= 0xA
      && a1.rgbGreen - (unsigned int)BYTE1(a2) + 5 <= 0xA
      && a1.rgbRed - (unsigned int)(unsigned __int8)a2 + 5 <= 0xA;
}

/*
 * XREFs of IsSpecialUrl @ 0x1800EC67C
 * Callers:
 *     ?_UpdateFromTLClient@CTravelEntry@@IEAAJPEAUIUnknown@@PEAPEAUIStream@@H@Z @ 0x1800B9E68 (-_UpdateFromTLClient@CTravelEntry@@IEAAJPEAUIUnknown@@PEAPEAUIStream@@H@Z.c)
 * Callees:
 *     GetUrlSchemeW @ 0x1800EC6A0 (GetUrlSchemeW.c)
 */

_BOOL8 IsSpecialUrl()
{
  return (unsigned int)GetUrlSchemeW() - 15 <= 2;
}

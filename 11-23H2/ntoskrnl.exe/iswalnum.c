/*
 * XREFs of iswalnum
 * Callers:
 *     GetAttributeName
 *     IsEncodedAttributeChar
 *     PiDrvDbFindSystemFilePathToken
 * Callees:
 *     iswctype
 */

int __cdecl iswalnum(wint_t C)
{
  return iswctype(C, 0x107u);
}

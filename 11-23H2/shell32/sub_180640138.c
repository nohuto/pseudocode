/*
 * XREFs of sub_180640138 @ 0x180640138
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// positive sp value has been detected, the output may be wrong!
int __fastcall sub_180640138(CExtractConstIcon *a1, struct IPropertyBag *a2, struct IErrorLog *a3)
{
  char v3; // of
  char v4; // al

  if ( !v3 )
    JUMPOUT(0x180640133LL);
  _AL = v4 ^ 0xE2;
  __asm { xlat }
  return CExtractConstIcon::Load(a1, a2, a3);
}

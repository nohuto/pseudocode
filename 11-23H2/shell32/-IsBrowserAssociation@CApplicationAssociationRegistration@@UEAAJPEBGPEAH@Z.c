/*
 * XREFs of ?IsBrowserAssociation@CApplicationAssociationRegistration@@UEAAJPEBGPEAH@Z @ 0x18034B080
 * Callers:
 *     <none>
 * Callees:
 *     ?IsBrowserExtension@@YA_NPEBG@Z @ 0x180656C20 (-IsBrowserExtension@@YA_NPEBG@Z.c)
 */

__int64 __fastcall CApplicationAssociationRegistration::IsBrowserAssociation(
        CApplicationAssociationRegistration *this,
        const unsigned __int16 *a2,
        int *a3)
{
  *a3 = IsBrowserExtension(a2);
  return 0LL;
}

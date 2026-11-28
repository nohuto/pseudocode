/*
 * XREFs of ?QueryInterface@CActiveDesktop@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1805E1D80
 * Callers:
 *     ?QueryInterface@CActiveDesktop@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18017F480 (-QueryInterface@CActiveDesktop@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CActiveDesktop@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18017F4A0 (-QueryInterface@CActiveDesktop@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CActiveDesktop@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18017F4C0 (-QueryInterface@CActiveDesktop@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CActiveDesktop@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18017F4E0 (-QueryInterface@CActiveDesktop@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     CActiveDesktop_CreateInstance @ 0x1805E2AD0 (CActiveDesktop_CreateInstance.c)
 * Callees:
 *     IsEqualGUID @ 0x1800A1250 (IsEqualGUID.c)
 *     ?_Initialize@CActiveDesktop@@AEAAXXZ @ 0x1805E26E0 (-_Initialize@CActiveDesktop@@AEAAXXZ.c)
 */

HRESULT __fastcall CActiveDesktop::QueryInterface(CActiveDesktop *this, GUID *rguid1, void **a3)
{
  if ( IsEqualGUID(rguid1, &IID_IActiveDesktop) )
    CActiveDesktop::_Initialize(this);
  return QISearch(this, (LPCQITAB)&off_180710010, rguid1, a3);
}

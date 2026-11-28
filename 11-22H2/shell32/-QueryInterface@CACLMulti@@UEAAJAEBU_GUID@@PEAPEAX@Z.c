/*
 * XREFs of ?QueryInterface@CACLMulti@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801C60A0
 * Callers:
 *     ?QueryInterface@CACLMulti@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801762B0 (-QueryInterface@CACLMulti@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CACLMulti@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801762D0 (-QueryInterface@CACLMulti@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CACLMulti@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801762F0 (-QueryInterface@CACLMulti@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CACLMulti@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180176310 (-QueryInterface@CACLMulti@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CACLMulti::QueryInterface(CACLMulti *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_1806E19A0, a2, a3);
}

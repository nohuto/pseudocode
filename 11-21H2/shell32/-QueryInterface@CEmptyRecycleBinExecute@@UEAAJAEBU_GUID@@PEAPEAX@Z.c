/*
 * XREFs of ?QueryInterface@CEmptyRecycleBinExecute@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18038D3D0
 * Callers:
 *     ?QueryInterface@CEmptyRecycleBinExecute@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18013ECC0 (-QueryInterface@CEmptyRecycleBinExecute@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CEmptyRecycleBinExecute@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18013ECE0 (-QueryInterface@CEmptyRecycleBinExecute@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CEmptyRecycleBinExecute@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18013ED00 (-QueryInterface@CEmptyRecycleBinExecute@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CEmptyRecycleBinExecute::QueryInterface(
        CEmptyRecycleBinExecute *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch(this, &`CEmptyRecycleBinExecute::QueryInterface'::`2'::qit, a2, a3);
}

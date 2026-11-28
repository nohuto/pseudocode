/*
 * XREFs of ?QueryInterface@CUICommand@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801A61C0
 * Callers:
 *     ?QueryInterface@CUICommand@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18016C3B0 (-QueryInterface@CUICommand@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CUICommand@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18016C3D0 (-QueryInterface@CUICommand@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CUICommand@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18016C3F0 (-QueryInterface@CUICommand@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CUICommand::QueryInterface(CUICommand *this, const struct _GUID *a2, void **a3)
{
  return QISearch((char *)this - 8, &stru_1806DF8E0, a2, a3);
}

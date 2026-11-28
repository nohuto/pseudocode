/*
 * XREFs of ?QueryInterface@CSimpleUICommand@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802EBD30
 * Callers:
 *     ?QueryInterface@CSimpleUICommand@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18016C390 (-QueryInterface@CSimpleUICommand@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CSimpleUICommand::QueryInterface(CSimpleUICommand *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_1806DF890, a2, a3);
}

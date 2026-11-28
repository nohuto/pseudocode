/*
 * XREFs of ?QueryInterface@CExtractIcon@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F99E0
 * Callers:
 *     SHCreateDefaultExtractIcon @ 0x1800F9910 (SHCreateDefaultExtractIcon.c)
 *     ?QueryInterface@CExtractIcon@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18013B040 (-QueryInterface@CExtractIcon@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CExtractIcon@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18013B060 (-QueryInterface@CExtractIcon@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall CExtractIcon::QueryInterface(CExtractIcon *this, IID *riid, void **ppv)
{
  int result; // eax

  result = QISearch(this, &`CExtractIcon::QueryInterface'::`2'::qit, riid, ppv);
  if ( result < 0 )
    return QISearch(this, &`CExtractIconBase::QueryInterface'::`2'::qit, riid, ppv);
  return result;
}

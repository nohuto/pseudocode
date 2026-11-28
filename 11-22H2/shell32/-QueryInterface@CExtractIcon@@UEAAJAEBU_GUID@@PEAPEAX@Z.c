/*
 * XREFs of ?QueryInterface@CExtractIcon@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180352330
 * Callers:
 *     ?QueryInterface@CExtractIcon@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18016EC70 (-QueryInterface@CExtractIcon@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CExtractIcon@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18016EC90 (-QueryInterface@CExtractIcon@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     SHCreateDefaultExtractIcon @ 0x180352880 (SHCreateDefaultExtractIcon.c)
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

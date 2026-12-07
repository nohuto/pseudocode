/*
 * XREFs of CTryHarderFactory_CreateInstance
 * Callers:
 *     ?_AddTryHarderPinnedItems@CDefView@@AEAAJPEAUIObjectCollection@@PEBG@Z
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     ?Release@CTryHarderFactory@@UEAAKXZ
 */

__int64 __fastcall CTryHarderFactory_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  _DWORD *v6; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = operator new(0x20uLL);
  if ( v6 )
  {
    v6[2] = 1;
    *(_QWORD *)v6 = &CTryHarderFactory::`vftable';
    v5 = QISearch(v6, &`CTryHarderFactory::QueryInterface'::`2'::qit, a2, a3);
    CTryHarderFactory::Release((CTryHarderFactory *)v6);
  }
  return v5;
}

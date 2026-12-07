/*
 * XREFs of CDocPropShExt_CreateInstance
 * Callers:
 *     <none>
 * Callees:
 *     ??0CSummaryPage@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?Release@CSummaryPage@@UEAAKXZ
 */

__int64 __fastcall CDocPropShExt_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // ebx
  CSummaryPage *v6; // rax
  CSummaryPage *v7; // rax
  CSummaryPage *v8; // rdi

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (CSummaryPage *)operator new(0x70uLL);
  if ( v6 )
  {
    v7 = CSummaryPage::CSummaryPage(v6);
    v8 = v7;
    if ( v7 )
    {
      v5 = QISearch(v7, &stru_1806E13A0, a2, a3);
      CSummaryPage::Release(v8);
    }
  }
  return v5;
}

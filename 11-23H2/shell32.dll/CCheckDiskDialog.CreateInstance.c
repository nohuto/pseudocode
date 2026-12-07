/*
 * XREFs of ?CreateInstance@CCheckDiskDialog@@SAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     CCheckDiskDialog_CreateInstance
 * Callees:
 *     ??0CCheckDiskDialog@@AEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?Release@CCheckDiskDialog@@UEAAKXZ
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CCheckDiskDialog::CreateInstance(IID *riid, void **ppv)
{
  unsigned int v4; // edi
  CCheckDiskDialog *v5; // rax
  CCheckDiskDialog *v6; // rbx

  *ppv = 0LL;
  v4 = -2147024882;
  v5 = (CCheckDiskDialog *)operator new(0x130uLL);
  if ( v5 )
  {
    v6 = CCheckDiskDialog::CCheckDiskDialog(v5);
  }
  else
  {
    v6 = 0LL;
  }
  if ( v6 )
  {
    v4 = QISearch(v6, &`CCheckDiskDialog::QueryInterface'::`2'::qit, riid, ppv);
    CCheckDiskDialog::Release(v6);
  }
  return v4;
}

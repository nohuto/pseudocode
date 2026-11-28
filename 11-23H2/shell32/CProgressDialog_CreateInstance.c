/*
 * XREFs of CProgressDialog_CreateInstance @ 0x180033290
 * Callers:
 *     <none>
 * Callees:
 *     ??0CProgressDialog@@QEAA@XZ @ 0x180033350 (--0CProgressDialog@@QEAA@XZ.c)
 *     ?Release@CProgressDialog@@UEAAKXZ @ 0x1800336F0 (-Release@CProgressDialog@@UEAAKXZ.c)
 *     ?InitProgressDialog@CProgressDialog@@QEAAJXZ @ 0x180033760 (-InitProgressDialog@CProgressDialog@@QEAAJXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18007BDD0 (--2@YAPEAX_K@Z.c)
 */

__int64 __fastcall CProgressDialog_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  HRESULT inited; // ebx
  CProgressDialog *v6; // rax
  CProgressDialog *v7; // rax
  CProgressDialog *v8; // rdi

  *a3 = 0LL;
  inited = -2147024882;
  v6 = (CProgressDialog *)operator new(0x138uLL);
  if ( v6 )
  {
    v7 = CProgressDialog::CProgressDialog(v6);
    v8 = v7;
    if ( v7 )
    {
      inited = CProgressDialog::InitProgressDialog(v7);
      if ( inited >= 0 )
        inited = QISearch(v8, &stru_1806C54F0, a2, a3);
      CProgressDialog::Release(v8);
    }
  }
  return (unsigned int)inited;
}

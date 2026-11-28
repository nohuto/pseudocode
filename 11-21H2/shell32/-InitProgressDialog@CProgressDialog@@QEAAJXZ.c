/*
 * XREFs of ?InitProgressDialog@CProgressDialog@@QEAAJXZ @ 0x18001ABE4
 * Callers:
 *     CProgressDialog_CreateInstance @ 0x18001AAE0 (CProgressDialog_CreateInstance.c)
 * Callees:
 *     ??0CProgressTimer@@QEAA@XZ @ 0x18001AE28 (--0CProgressTimer@@QEAA@XZ.c)
 *     ?Release@CProgressTimer@@UEAAKXZ @ 0x18001AE90 (-Release@CProgressTimer@@UEAAKXZ.c)
 *     ??$SafeRelease@UIProgressTimer@@@@YAXPEAPEAUIProgressTimer@@@Z @ 0x18001B1D0 (--$SafeRelease@UIProgressTimer@@@@YAXPEAPEAUIProgressTimer@@@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x18009BFD0 (--2@YAPEAX_K@Z.c)
 */

__int64 __fastcall CProgressDialog::InitProgressDialog(CProgressDialog *this)
{
  void **v1; // rsi
  unsigned int v2; // edi
  CProgressTimer *v3; // rax
  CProgressTimer *v4; // rax
  CProgressTimer *v5; // rbx

  v1 = (void **)((char *)this + 80);
  SafeRelease<IProgressTimer>((char *)this + 80);
  *v1 = 0LL;
  v2 = -2147024882;
  v3 = (CProgressTimer *)operator new(0x2320uLL);
  if ( v3 )
  {
    v4 = CProgressTimer::CProgressTimer(v3);
    v5 = v4;
    if ( v4 )
    {
      v2 = QISearch(v4, &stru_180610540, &GUID_bddc4e42_14a4_47d3_ae67_145b979c65e8, v1);
      CProgressTimer::Release(v5);
    }
  }
  return v2;
}

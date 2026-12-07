/*
 * XREFs of ?InitProgressDialog@CProgressDialog@@QEAAJXZ
 * Callers:
 *     CProgressDialog_CreateInstance
 * Callees:
 *     ??$SafeRelease@UIProgressTimer@@@@YAXPEAPEAUIProgressTimer@@@Z
 *     ??0CProgressTimer@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?Release@CProgressTimer@@UEAAKXZ
 */

__int64 __fastcall CProgressDialog::InitProgressDialog(CProgressDialog *this)
{
  void **v1; // rsi
  unsigned int v2; // edi
  CProgressTimer *v3; // rax
  CProgressTimer *v4; // rax
  CProgressTimer *v5; // rbx

  v1 = (void **)((char *)this + 80);
  SafeRelease<IProgressTimer>((__int64 *)this + 10);
  *v1 = 0LL;
  v2 = -2147024882;
  v3 = (CProgressTimer *)operator new(0x2320uLL);
  if ( v3 )
  {
    v4 = CProgressTimer::CProgressTimer(v3);
    v5 = v4;
    if ( v4 )
    {
      v2 = QISearch(v4, &stru_1806C5780, &GUID_bddc4e42_14a4_47d3_ae67_145b979c65e8, v1);
      CProgressTimer::Release(v5);
    }
  }
  return v2;
}

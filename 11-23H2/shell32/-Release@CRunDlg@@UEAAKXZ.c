/*
 * XREFs of ?Release@CRunDlg@@UEAAKXZ @ 0x18031C290
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 *     ??1CRunDlg@@AEAA@XZ @ 0x180319898 (--1CRunDlg@@AEAA@XZ.c)
 */

__int64 __fastcall CRunDlg::Release(CRunDlg *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    CRunDlg::~CRunDlg(this);
    operator delete(this);
  }
  return v2;
}

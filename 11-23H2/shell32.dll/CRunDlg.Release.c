/*
 * XREFs of ?Release@CRunDlg@@UEAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??1CRunDlg@@AEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

__int64 __fastcall CRunDlg::Release(CRunDlg *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    CRunDlg::~CRunDlg((HTHEME *)this);
    operator delete(this);
  }
  return v2;
}

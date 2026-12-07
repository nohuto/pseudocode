/*
 * XREFs of ?Release@CProgressDialog@@UEAAKXZ
 * Callers:
 *     ??1CProgressDialogUI@@UEAA@XZ
 *     ?_ThreadProc@CProgressDialog@@AEAAKXZ
 *     ?Release@CProgressDialog@@W7EAAKXZ
 *     ?Release@CProgressDialog@@WBA@EAAKXZ
 *     ?Release@CProgressDialog@@WBI@EAAKXZ
 *     ?Release@CProgressDialog@@WCA@EAAKXZ
 *     ?Release@CProgressDialog@@WCI@EAAKXZ
 *     ?Release@CProgressDialog@@WDA@EAAKXZ
 *     ?Release@CProgressDialog@@WEA@EAAKXZ
 *     CProgressDialog_CreateInstance
 * Callees:
 *     ??1CProgressDialog@@EEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

__int64 __fastcall CProgressDialog::Release(CProgressDialog *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 18);
  if ( !v2 && this )
  {
    CProgressDialog::~CProgressDialog(this);
    operator delete(this);
  }
  return v2;
}

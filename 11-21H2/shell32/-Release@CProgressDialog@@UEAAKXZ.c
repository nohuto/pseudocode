/*
 * XREFs of ?Release@CProgressDialog@@UEAAKXZ @ 0x18001AFE0
 * Callers:
 *     ?_ThreadProc@CProgressDialog@@AEAAKXZ @ 0x18001A8BC (-_ThreadProc@CProgressDialog@@AEAAKXZ.c)
 *     CProgressDialog_CreateInstance @ 0x18001AAE0 (CProgressDialog_CreateInstance.c)
 *     ??1CProgressDialogUI@@UEAA@XZ @ 0x18001AC6C (--1CProgressDialogUI@@UEAA@XZ.c)
 *     ?Release@CProgressDialog@@W7EAAKXZ @ 0x1801437E0 (-Release@CProgressDialog@@W7EAAKXZ.c)
 *     ?Release@CProgressDialog@@WBA@EAAKXZ @ 0x180143800 (-Release@CProgressDialog@@WBA@EAAKXZ.c)
 *     ?Release@CProgressDialog@@WBI@EAAKXZ @ 0x180143820 (-Release@CProgressDialog@@WBI@EAAKXZ.c)
 *     ?Release@CProgressDialog@@WCA@EAAKXZ @ 0x180143840 (-Release@CProgressDialog@@WCA@EAAKXZ.c)
 *     ?Release@CProgressDialog@@WCI@EAAKXZ @ 0x180143860 (-Release@CProgressDialog@@WCI@EAAKXZ.c)
 *     ?Release@CProgressDialog@@WDA@EAAKXZ @ 0x180143880 (-Release@CProgressDialog@@WDA@EAAKXZ.c)
 *     ?Release@CProgressDialog@@WEA@EAAKXZ @ 0x1801438A0 (-Release@CProgressDialog@@WEA@EAAKXZ.c)
 * Callees:
 *     ??1CProgressDialog@@EEAA@XZ @ 0x18001B110 (--1CProgressDialog@@EEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 */

__int64 __fastcall CProgressDialog::Release(CProgressDialog *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 18);
  if ( !v2 && this )
  {
    CProgressDialog::~CProgressDialog(this);
    operator delete(this, 0x138uLL);
  }
  return v2;
}

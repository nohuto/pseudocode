/*
 * XREFs of ?Release@CProgressDialog@@UEAAKXZ @ 0x180037320
 * Callers:
 *     ??1CProgressDialogUI@@UEAA@XZ @ 0x1800361D4 (--1CProgressDialogUI@@UEAA@XZ.c)
 *     CProgressDialog_CreateInstance @ 0x180036EC0 (CProgressDialog_CreateInstance.c)
 *     ?_ThreadProc@CProgressDialog@@AEAAKXZ @ 0x1800370D0 (-_ThreadProc@CProgressDialog@@AEAAKXZ.c)
 *     ?Release@CProgressDialog@@W7EAAKXZ @ 0x180178C50 (-Release@CProgressDialog@@W7EAAKXZ.c)
 *     ?Release@CProgressDialog@@WBA@EAAKXZ @ 0x180178C70 (-Release@CProgressDialog@@WBA@EAAKXZ.c)
 *     ?Release@CProgressDialog@@WBI@EAAKXZ @ 0x180178C90 (-Release@CProgressDialog@@WBI@EAAKXZ.c)
 *     ?Release@CProgressDialog@@WCA@EAAKXZ @ 0x180178CB0 (-Release@CProgressDialog@@WCA@EAAKXZ.c)
 *     ?Release@CProgressDialog@@WCI@EAAKXZ @ 0x180178CD0 (-Release@CProgressDialog@@WCI@EAAKXZ.c)
 *     ?Release@CProgressDialog@@WDA@EAAKXZ @ 0x180178CF0 (-Release@CProgressDialog@@WDA@EAAKXZ.c)
 *     ?Release@CProgressDialog@@WEA@EAAKXZ @ 0x180178D10 (-Release@CProgressDialog@@WEA@EAAKXZ.c)
 * Callees:
 *     ??1CProgressDialog@@EEAA@XZ @ 0x18003700C (--1CProgressDialog@@EEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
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

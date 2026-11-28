/*
 * XREFs of ?Release@CProgressDialog@@UEAAKXZ @ 0x1800336F0
 * Callers:
 *     ??1CProgressDialogUI@@UEAA@XZ @ 0x1800325A4 (--1CProgressDialogUI@@UEAA@XZ.c)
 *     CProgressDialog_CreateInstance @ 0x180033290 (CProgressDialog_CreateInstance.c)
 *     ?_ThreadProc@CProgressDialog@@AEAAKXZ @ 0x1800334A0 (-_ThreadProc@CProgressDialog@@AEAAKXZ.c)
 *     ?Release@CProgressDialog@@W7EAAKXZ @ 0x1801791A0 (-Release@CProgressDialog@@W7EAAKXZ.c)
 *     ?Release@CProgressDialog@@WBA@EAAKXZ @ 0x1801791C0 (-Release@CProgressDialog@@WBA@EAAKXZ.c)
 *     ?Release@CProgressDialog@@WBI@EAAKXZ @ 0x1801791E0 (-Release@CProgressDialog@@WBI@EAAKXZ.c)
 *     ?Release@CProgressDialog@@WCA@EAAKXZ @ 0x180179200 (-Release@CProgressDialog@@WCA@EAAKXZ.c)
 *     ?Release@CProgressDialog@@WCI@EAAKXZ @ 0x180179220 (-Release@CProgressDialog@@WCI@EAAKXZ.c)
 *     ?Release@CProgressDialog@@WDA@EAAKXZ @ 0x180179240 (-Release@CProgressDialog@@WDA@EAAKXZ.c)
 *     ?Release@CProgressDialog@@WEA@EAAKXZ @ 0x180179260 (-Release@CProgressDialog@@WEA@EAAKXZ.c)
 * Callees:
 *     ??1CProgressDialog@@EEAA@XZ @ 0x1800333DC (--1CProgressDialog@@EEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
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

/*
 * XREFs of ?ShowDialog@CColumnDlg@@QEAAJPEAUHWND__@@@Z @ 0x1804BA8A8
 * Callers:
 *     DoCustomizeColumns @ 0x1804BB688 (DoCustomizeColumns.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800722D0 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     SHFusionDialogBoxParam @ 0x1805DF328 (SHFusionDialogBoxParam.c)
 */

__int64 __fastcall CColumnDlg::ShowDialog(CColumnDlg *this, HWND a2)
{
  unsigned __int64 v3; // rdx
  int v5; // ebx

  *((_DWORD *)this + 9) = 0;
  v3 = *((unsigned int *)this + 8);
  *((_QWORD *)this + 3) = 0LL;
  if ( is_mul_ok(v3, 0x1CuLL) )
  {
    v5 = CTLocalAllocPolicy::Alloc(this, 64, 28 * v3, (void **)this + 3);
    if ( v5 >= 0 )
      SHFusionDialogBoxParam(g_hinst, (LPCWSTR)0x448, a2, (DLGPROC)CColumnDlg::s_DlgProc, (LPARAM)this);
  }
  else
  {
    return (unsigned int)-2147024362;
  }
  return (unsigned int)v5;
}

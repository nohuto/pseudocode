/*
 * XREFs of ?Run@CFormatEngine@@UEAAJPEAUHWND__@@@Z @ 0x1802AA790
 * Callers:
 *     <none>
 * Callees:
 *     ResultFromKnownLastError @ 0x18009CA34 (ResultFromKnownLastError.c)
 *     SHFusionDialogBoxParam @ 0x18068C210 (SHFusionDialogBoxParam.c)
 */

signed int __fastcall CFormatEngine::Run(CFormatEngine *this, HWND a2)
{
  signed int result; // eax

  result = -2147418113;
  if ( *((_QWORD *)this + 106) )
  {
    if ( SHFusionDialogBoxParam(g_hinst, (LPCWSTR)0x7000, a2, (DLGPROC)FormatDlgProc, (LPARAM)this) <= 0 )
      return ResultFromKnownLastError();
    else
      return 0;
  }
  return result;
}

/*
 * XREFs of ?_ApplyMultipleThreadProc@CFilePropSheetPage@@AEAAHXZ @ 0x18046932C
 * Callers:
 *     ?s_ApplyMultipleThreadProc@CFilePropSheetPage@@SAKPEAX@Z @ 0x18047ABF0 (-s_ApplyMultipleThreadProc@CFilePropSheetPage@@SAKPEAX@Z.c)
 * Callees:
 *     memcmp_0 @ 0x1801690AC (memcmp_0.c)
 *     ?ApplyMultipleFileAttributes@CFilePropSheetPage@@QEAAHXZ @ 0x180459304 (-ApplyMultipleFileAttributes@CFilePropSheetPage@@QEAAHXZ.c)
 *     ?_UpdateSizeField@CFilePropSheetPage@@IEAAXPEBU_WIN32_FIND_DATAW@@@Z @ 0x18047A648 (-_UpdateSizeField@CFilePropSheetPage@@IEAAXPEBU_WIN32_FIND_DATAW@@@Z.c)
 *     SHFusionDialogBoxParam @ 0x18068C210 (SHFusionDialogBoxParam.c)
 */

__int64 __fastcall CFilePropSheetPage::_ApplyMultipleThreadProc(CFilePropSheetPage *this)
{
  HWND *v2; // rdi
  HWND v3; // r8

  if ( memcmp_0((char *)this + 1304, (char *)this + 1332, 0x1CuLL) )
  {
    v2 = (HWND *)((char *)this + 16);
    if ( *((_DWORD *)this + 325) )
    {
      v3 = *v2;
      if ( !*v2 )
        v3 = (HWND)*((_QWORD *)this + 171);
      if ( !(unsigned int)SHFusionDialogBoxParam(
                            g_hinst,
                            (LPCWSTR)0x420,
                            v3,
                            (DLGPROC)CFilePropSheetPage::s_RecursivePromptDlgProc,
                            (LPARAM)this) )
        goto LABEL_7;
    }
    if ( (unsigned int)CFilePropSheetPage::ApplyMultipleFileAttributes(this) )
      CFilePropSheetPage::_UpdateSizeField(this, 0LL);
    else
LABEL_7:
      SetWindowLongPtrW(*v2, 0, 2LL);
  }
  SetEvent(*((HANDLE *)this + 172));
  return 1LL;
}

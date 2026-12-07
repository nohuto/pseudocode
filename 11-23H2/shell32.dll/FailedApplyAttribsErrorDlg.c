/*
 * XREFs of FailedApplyAttribsErrorDlg
 * Callers:
 *     ?_ApplyFileAttributesRetainElevatedHelper@CFilePropSheetPage@@IEAAHPEBGPEAUHWND__@@PEAH@Z
 *     ?EncryptionWarningDlgProc@@YA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     SHFusionDialogBoxParam
 */

INT_PTR __fastcall FailedApplyAttribsErrorDlg(HWND hWndParent, LPARAM a2)
{
  INT_PTR result; // rax

  result = SHFusionDialogBoxParam(g_hinst, (LPCWSTR)0x422, hWndParent, (DLGPROC)FailedApplyAttribDlgProc, a2);
  if ( !(_DWORD)result )
  {
    return 2LL;
  }
  return result;
}

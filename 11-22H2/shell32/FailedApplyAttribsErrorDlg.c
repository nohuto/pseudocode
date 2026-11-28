/*
 * XREFs of FailedApplyAttribsErrorDlg @ 0x18047B958
 * Callers:
 *     ?EncryptionWarningDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x180459F20 (-EncryptionWarningDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_ApplyFileAttributesRetainElevatedHelper@CFilePropSheetPage@@IEAAHPEBGPEAUHWND__@@PEAH@Z @ 0x180469474 (-_ApplyFileAttributesRetainElevatedHelper@CFilePropSheetPage@@IEAAHPEBGPEAUHWND__@@PEAH@Z.c)
 * Callees:
 *     SHFusionDialogBoxParam @ 0x18068CC50 (SHFusionDialogBoxParam.c)
 */

__int64 __fastcall FailedApplyAttribsErrorDlg(HWND hWndParent, LPARAM a2)
{
  __int64 result; // rax

  result = SHFusionDialogBoxParam(g_hinst, (LPCWSTR)0x422, hWndParent, (DLGPROC)FailedApplyAttribDlgProc, a2);
  if ( !(_DWORD)result )
    return 2LL;
  return result;
}

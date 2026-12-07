/*
 * XREFs of ?ApplyRecursiveFolderAttribs@CFilePropSheetPage@@QEAAHPEBG@Z
 * Callers:
 *     ?ApplySingleFileAttributes@CFilePropSheetPage@@QEAAHXZ
 *     ?ApplySingleFileAttributesNoDlg@CEncryptFilePropSheetPage@@QEAAHPEAUHWND__@@@Z
 *     EncryptDirectory
 * Callees:
 *     ??$SafeRelease@UIFilePropSheetPageHelper@@@@YAXPEAPEAUIFilePropSheetPageHelper@@@Z
 *     ?_ApplyRecursiveFolderAttribsRetainElevatedHelper@CFilePropSheetPage@@IEAAHPEBG@Z
 *     ?SHCoInitialize@@YAJXZ
 */

_BOOL8 __fastcall CFilePropSheetPage::ApplyRecursiveFolderAttribs(CFilePropSheetPage *this, const unsigned __int16 *a2)
{
  HRESULT v4; // edi
  BOOL v5; // ebx

  v4 = SHCoInitialize();
  v5 = CFilePropSheetPage::_ApplyRecursiveFolderAttribsRetainElevatedHelper(this, a2);
  SafeRelease<IFilePropSheetPageHelper>((__int64 *)this + 178);
  if ( !v4 )
  {
    CoUninitialize();
  }
  return v5;
}

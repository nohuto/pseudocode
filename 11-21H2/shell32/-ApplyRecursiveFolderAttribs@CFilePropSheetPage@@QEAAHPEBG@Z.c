/*
 * XREFs of ?ApplyRecursiveFolderAttribs@CFilePropSheetPage@@QEAAHPEBG@Z @ 0x180507744
 * Callers:
 *     ?ApplySingleFileAttributesNoDlg@CEncryptFilePropSheetPage@@QEAAHPEAUHWND__@@@Z @ 0x1803AE618 (-ApplySingleFileAttributesNoDlg@CEncryptFilePropSheetPage@@QEAAHPEAUHWND__@@@Z.c)
 *     ?ApplySingleFileAttributes@CFilePropSheetPage@@QEAAHXZ @ 0x1803D9F00 (-ApplySingleFileAttributes@CFilePropSheetPage@@QEAAHXZ.c)
 *     EncryptDirectory @ 0x1803F6F2C (EncryptDirectory.c)
 * Callees:
 *     ?SHCoInitialize@@YAJXZ @ 0x1800BA9E4 (-SHCoInitialize@@YAJXZ.c)
 *     ??$SafeRelease@UIFilePropSheetPageHelper@@@@YAXPEAPEAUIFilePropSheetPageHelper@@@Z @ 0x1803D9B48 (--$SafeRelease@UIFilePropSheetPageHelper@@@@YAXPEAPEAUIFilePropSheetPageHelper@@@Z.c)
 *     ?_ApplyRecursiveFolderAttribsRetainElevatedHelper@CFilePropSheetPage@@IEAAHPEBG@Z @ 0x180508304 (-_ApplyRecursiveFolderAttribsRetainElevatedHelper@CFilePropSheetPage@@IEAAHPEBG@Z.c)
 */

__int64 __fastcall CFilePropSheetPage::ApplyRecursiveFolderAttribs(
        CFilePropSheetPage *this,
        const unsigned __int16 *a2)
{
  HRESULT v4; // edi
  unsigned int v5; // ebx

  v4 = SHCoInitialize();
  v5 = CFilePropSheetPage::_ApplyRecursiveFolderAttribsRetainElevatedHelper(this, a2);
  SafeRelease<IFilePropSheetPageHelper>((__int64 *)this + 178);
  if ( !v4 )
    CoUninitialize();
  return v5;
}

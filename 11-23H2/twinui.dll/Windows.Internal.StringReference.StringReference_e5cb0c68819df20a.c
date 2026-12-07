/*
 * XREFs of ??$?0$01@StringReference@Internal@Windows@@QEAA@AEAY01$$CBG@Z
 * Callers:
 *     ?_ShouldGenerateCallerSpecifiedFilterLeafConditions@CViewFilterFactory@@AEAA_NXZ
 *     ?CheckFileExtension@CFileExtensionVector@@SAJPEAUHSTRING__@@W4EXTENSIONFORMATOPTIONS@@III@Z
 *     ?FillFileTypesArray@@YAJPEAU?$IVectorView@PEAUHSTRING__@@@Collections@Foundation@Windows@@PEAV?$CDPACoTaskMem@G@@@Z
 *     ?InitializeOpenExtensionVector@CFilePickerController@@IEAAJPEAU?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@Z
 *     ?InitializeSaveExtensionVector@CFilePickerController@@IEAAJXZ
 *     ?s_InitializePickerParams@CStorageLibraryUI@@CAJPEAUIShellItem@@PEAVCPickerParameters@@@Z
 * Callees:
 *     <none>
 */

HSTRING *__fastcall Windows::Internal::StringReference::StringReference(
        HSTRING *string,
        const unsigned __int16 (*a2)[2])
{
  if ( WindowsCreateStringReference(L"*", 1u, (HSTRING_HEADER *)(string + 1), string) < 0 )
  {
    RaiseException(0xC000000D, 1u, 0, 0LL);
  }
  return string;
}

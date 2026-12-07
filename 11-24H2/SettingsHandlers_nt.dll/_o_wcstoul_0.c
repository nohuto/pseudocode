/*
 * XREFs of _o_wcstoul_0
 * Callers:
 *     ?_CacheCustomProfiles@InputProfileSettings@@AEAA_NXZ
 *     ?_CompactIdFromKlid@InputProfileSettings@@AEAAJIPEAG@Z
 *     ?_DeleteImmDSwitchHotkeys@InputProfileSettings@@AEAAXI@Z
 *     ?_ReadProfileFromPreload@InputProfileSettings@@AEAAPEAVKeyboardInputProfile@@PEBG@Z
 *     ?EnableIme@InstallLayoutOrTipPrivateHelpers@@SAXGPEAG0AEAVCInputList@@1_NAEAVCInputDllRegKey@@33@Z
 *     ?EnumCtfRegistry@InstallLayoutOrTipPrivateHelpers@@SAXAEAVCInputList@@AEAVCInputDllRegKey@@_N22@Z
 *     ?GetHKLFromLayout@@YAPEAUHKL__@@GK@Z
 *     ?IsKeyboardHiddenDummyLayout@InstallLayoutOrTipPrivateHelpers@@SA_NGKAEAVCInputDllRegKey@@@Z
 *     ?ReadKeyboardRegistry@InstallLayoutOrTipPrivateHelpers@@SAXAEAVCInputList@@AEAVCInputDllRegKey@@111@Z
 *     ?ReadSortOrder@InstallLayoutOrTipPrivateHelpers@@SAXAEAVCInputDllRegKey@@0AEAVCSortOrder@@@Z
 * Callees:
 *     <none>
 */

// attributes: thunk
unsigned int __cdecl o_wcstoul_0(const wchar_t *String, wchar_t **EndPtr, int Radix)
{
  return wcstoul(String, EndPtr, Radix);
}

/*
 * XREFs of ?Close@CInputDllRegKey@@QEAAJXZ @ 0x180296924
 * Callers:
 *     ?Open@CMyRegKey@@QEAAJPEAUHKEY__@@PEBGK@Z @ 0x180296CD0 (-Open@CMyRegKey@@QEAAJPEAUHKEY__@@PEBGK@Z.c)
 *     ??1InputProfileSettings@@QEAA@XZ @ 0x1802974A4 (--1InputProfileSettings@@QEAA@XZ.c)
 *     ?Create@CMyRegKey@@QEAAJPEAUHKEY__@@PEBGPEAGKKPEAU_SECURITY_ATTRIBUTES@@PEAK@Z @ 0x180297664 (-Create@CMyRegKey@@QEAAJPEAUHKEY__@@PEBGPEAGKKPEAU_SECURITY_ATTRIBUTES@@PEAK@Z.c)
 *     ?_CompactIdFromKlid@InputProfileSettings@@AEAAJIPEAG@Z @ 0x180298A10 (-_CompactIdFromKlid@InputProfileSettings@@AEAAJIPEAG@Z.c)
 *     ?_DeleteImmDSwitchHotkeys@InputProfileSettings@@AEAAXI@Z @ 0x180298C04 (-_DeleteImmDSwitchHotkeys@InputProfileSettings@@AEAAXI@Z.c)
 *     ?_GetTsfImeCapabilities@InputProfileSettings@@AEAA_NAEBU_GUID@@0GPEAKPEAU2@@Z @ 0x180298F14 (-_GetTsfImeCapabilities@InputProfileSettings@@AEAA_NAEBU_GUID@@0GPEAKPEAU2@@Z.c)
 *     ?_OpenRegistryKeys@InputProfileSettings@@AEAA_NPEBG0000@Z @ 0x18029931C (-_OpenRegistryKeys@InputProfileSettings@@AEAA_NPEBG0000@Z.c)
 *     ?_ReadProfileFromPreload@InputProfileSettings@@AEAAPEAVKeyboardInputProfile@@PEBG@Z @ 0x1802999B0 (-_ReadProfileFromPreload@InputProfileSettings@@AEAAPEAVKeyboardInputProfile@@PEBG@Z.c)
 *     ?Create@CInputDllRegKey@@QEAAJPEAUHKEY__@@PEBGPEAGKKPEAU_SECURITY_ATTRIBUTES@@PEAK@Z @ 0x18029ADB4 (-Create@CInputDllRegKey@@QEAAJPEAUHKEY__@@PEBGPEAGKKPEAU_SECURITY_ATTRIBUTES@@PEAK@Z.c)
 *     ?EnableIme@InstallLayoutOrTipPrivateHelpers@@SAXGPEAG0AEAVCInputList@@1_NAEAVCInputDllRegKey@@33@Z @ 0x18029B2CC (-EnableIme@InstallLayoutOrTipPrivateHelpers@@SAXGPEAG0AEAVCInputList@@1_NAEAVCInputDllRegKey@@33.c)
 *     ?EnumCtfRegistry@InstallLayoutOrTipPrivateHelpers@@SAXAEAVCInputList@@AEAVCInputDllRegKey@@_N22@Z @ 0x18029BCEC (-EnumCtfRegistry@InstallLayoutOrTipPrivateHelpers@@SAXAEAVCInputList@@AEAVCInputDllRegKey@@_N22@.c)
 *     ?InstallLayoutOrTipPrivateWorker@@YAHPEBGK@Z @ 0x18029C5D0 (-InstallLayoutOrTipPrivateWorker@@YAHPEBGK@Z.c)
 *     ?IsValidKeyboard@InstallLayoutOrTipPrivateHelpers@@SA_NKAEAVCInputDllRegKey@@@Z @ 0x18029D00C (-IsValidKeyboard@InstallLayoutOrTipPrivateHelpers@@SA_NKAEAVCInputDllRegKey@@@Z.c)
 *     ?Open@CInputDllRegKey@@QEAAJPEAUHKEY__@@PEBGK@Z @ 0x18029D394 (-Open@CInputDllRegKey@@QEAAJPEAUHKEY__@@PEBGK@Z.c)
 *     ?ReadKeyboardRegistry@InstallLayoutOrTipPrivateHelpers@@SAXAEAVCInputList@@AEAVCInputDllRegKey@@111@Z @ 0x18029DA08 (-ReadKeyboardRegistry@InstallLayoutOrTipPrivateHelpers@@SAXAEAVCInputList@@AEAVCInputDllRegKey@@.c)
 *     ?ReadSortOrder@InstallLayoutOrTipPrivateHelpers@@SAXAEAVCInputDllRegKey@@0AEAVCSortOrder@@@Z @ 0x18029DC08 (-ReadSortOrder@InstallLayoutOrTipPrivateHelpers@@SAXAEAVCInputDllRegKey@@0AEAVCSortOrder@@@Z.c)
 *     ?RecurseDeleteKey@CInputDllRegKey@@QEAAJPEBGH@Z @ 0x18029DFBC (-RecurseDeleteKey@CInputDllRegKey@@QEAAJPEBGH@Z.c)
 *     ?WriteImeRegistry@InstallLayoutOrTipPrivateHelpers@@SAXAEAVCInputList@@AEAVCInputDllRegKey@@@Z @ 0x18029E6B4 (-WriteImeRegistry@InstallLayoutOrTipPrivateHelpers@@SAXAEAVCInputList@@AEAVCInputDllRegKey@@@Z.c)
 *     ?WriteSortOrder@InstallLayoutOrTipPrivateHelpers@@SAXAEAVCInputDllRegKey@@0AEAVCSortOrder@@@Z @ 0x18029EB40 (-WriteSortOrder@InstallLayoutOrTipPrivateHelpers@@SAXAEAVCInputDllRegKey@@0AEAVCSortOrder@@@Z.c)
 *     ?Init@CCicCategory@@QEAAXPEAGAEBU_GUID@@@Z @ 0x1802A0BA0 (-Init@CCicCategory@@QEAAXPEAGAEBU_GUID@@@Z.c)
 * Callees:
 *     <none>
 */

LSTATUS __fastcall CInputDllRegKey::Close(CInputDllRegKey *this)
{
  LSTATUS result; // eax
  HKEY v3; // rcx

  result = 0;
  v3 = (HKEY)*((_QWORD *)this + 1);
  if ( v3 )
  {
    result = RegCloseKey(v3);
    *((_QWORD *)this + 1) = 0LL;
  }
  return result;
}

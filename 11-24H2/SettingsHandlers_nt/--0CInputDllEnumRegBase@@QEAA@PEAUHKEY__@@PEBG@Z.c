/*
 * XREFs of ??0CInputDllEnumRegBase@@QEAA@PEAUHKEY__@@PEBG@Z @ 0x18029A6C8
 * Callers:
 *     ?EnableIme@InstallLayoutOrTipPrivateHelpers@@SAXGPEAG0AEAVCInputList@@1_NAEAVCInputDllRegKey@@33@Z @ 0x18029B2CC (-EnableIme@InstallLayoutOrTipPrivateHelpers@@SAXGPEAG0AEAVCInputList@@1_NAEAVCInputDllRegKey@@33.c)
 *     ?EnumCtfRegistry@InstallLayoutOrTipPrivateHelpers@@SAXAEAVCInputList@@AEAVCInputDllRegKey@@_N22@Z @ 0x18029BCEC (-EnumCtfRegistry@InstallLayoutOrTipPrivateHelpers@@SAXAEAVCInputList@@AEAVCInputDllRegKey@@_N22@.c)
 *     ?ReadKeyboardRegistry@InstallLayoutOrTipPrivateHelpers@@SAXAEAVCInputList@@AEAVCInputDllRegKey@@111@Z @ 0x18029DA08 (-ReadKeyboardRegistry@InstallLayoutOrTipPrivateHelpers@@SAXAEAVCInputList@@AEAVCInputDllRegKey@@.c)
 *     ?ReadSortOrder@InstallLayoutOrTipPrivateHelpers@@SAXAEAVCInputDllRegKey@@0AEAVCSortOrder@@@Z @ 0x18029DC08 (-ReadSortOrder@InstallLayoutOrTipPrivateHelpers@@SAXAEAVCInputDllRegKey@@0AEAVCSortOrder@@@Z.c)
 *     ?Init@CCicCategory@@QEAAXPEAGAEBU_GUID@@@Z @ 0x1802A0BA0 (-Init@CCicCategory@@QEAAXPEAGAEBU_GUID@@@Z.c)
 * Callees:
 *     ?Open@CInputDllRegKey@@QEAAJPEAUHKEY__@@PEBGK@Z @ 0x18029D394 (-Open@CInputDllRegKey@@QEAAJPEAUHKEY__@@PEBGK@Z.c)
 */

CInputDllEnumRegBase *__fastcall CInputDllEnumRegBase::CInputDllEnumRegBase(
        CInputDllEnumRegBase *this,
        HKEY a2,
        const WCHAR *a3)
{
  *((_QWORD *)this + 1) = 0LL;
  *((_DWORD *)this + 4) = 0;
  *(_QWORD *)this = &CInputDllEnumRegBase::`vftable';
  CInputDllRegKey::Open(this, a2, a3, 0x20019u);
  return this;
}

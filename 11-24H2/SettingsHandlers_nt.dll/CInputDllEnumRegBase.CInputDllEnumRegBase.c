/*
 * XREFs of ??0CInputDllEnumRegBase@@QEAA@PEAUHKEY__@@PEBG@Z
 * Callers:
 *     ?EnableIme@InstallLayoutOrTipPrivateHelpers@@SAXGPEAG0AEAVCInputList@@1_NAEAVCInputDllRegKey@@33@Z
 *     ?EnumCtfRegistry@InstallLayoutOrTipPrivateHelpers@@SAXAEAVCInputList@@AEAVCInputDllRegKey@@_N22@Z
 *     ?Init@CCicCategory@@QEAAXPEAGAEBU_GUID@@@Z
 *     ?ReadKeyboardRegistry@InstallLayoutOrTipPrivateHelpers@@SAXAEAVCInputList@@AEAVCInputDllRegKey@@111@Z
 *     ?ReadSortOrder@InstallLayoutOrTipPrivateHelpers@@SAXAEAVCInputDllRegKey@@0AEAVCSortOrder@@@Z
 * Callees:
 *     ?Open@CInputDllRegKey@@QEAAJPEAUHKEY__@@PEBGK@Z
 */

CInputDllEnumRegBase *__fastcall CInputDllEnumRegBase::CInputDllEnumRegBase(
        CInputDllEnumRegBase *this,
        HKEY a2,
        const unsigned __int16 *a3)
{
  *((_QWORD *)this + 1) = 0LL;
  *((_DWORD *)this + 4) = 0;
  *(_QWORD *)this = &CInputDllEnumRegBase::`vftable';
  CInputDllRegKey::Open(this, a2, a3, 0x20019u);
  return this;
}

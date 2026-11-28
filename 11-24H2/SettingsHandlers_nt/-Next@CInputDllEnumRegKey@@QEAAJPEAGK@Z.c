/*
 * XREFs of ?Next@CInputDllEnumRegKey@@QEAAJPEAGK@Z @ 0x18029D0B8
 * Callers:
 *     ?EnableIme@InstallLayoutOrTipPrivateHelpers@@SAXGPEAG0AEAVCInputList@@1_NAEAVCInputDllRegKey@@33@Z @ 0x18029B2CC (-EnableIme@InstallLayoutOrTipPrivateHelpers@@SAXGPEAG0AEAVCInputList@@1_NAEAVCInputDllRegKey@@33.c)
 *     ?EnumCtfRegistry@InstallLayoutOrTipPrivateHelpers@@SAXAEAVCInputList@@AEAVCInputDllRegKey@@_N22@Z @ 0x18029BCEC (-EnumCtfRegistry@InstallLayoutOrTipPrivateHelpers@@SAXAEAVCInputList@@AEAVCInputDllRegKey@@_N22@.c)
 *     ?ReadSortOrder@InstallLayoutOrTipPrivateHelpers@@SAXAEAVCInputDllRegKey@@0AEAVCSortOrder@@@Z @ 0x18029DC08 (-ReadSortOrder@InstallLayoutOrTipPrivateHelpers@@SAXAEAVCInputDllRegKey@@0AEAVCSortOrder@@@Z.c)
 *     ?Init@CCicCategory@@QEAAXPEAGAEBU_GUID@@@Z @ 0x1802A0BA0 (-Init@CCicCategory@@QEAAXPEAGAEBU_GUID@@@Z.c)
 * Callees:
 *     <none>
 */

LSTATUS __fastcall CInputDllEnumRegKey::Next(CInputDllEnumRegKey *this, WCHAR *a2, DWORD a3)
{
  LSTATUS result; // eax
  DWORD v6; // edx
  __int64 v7; // rcx
  DWORD cchName; // [rsp+50h] [rbp+8h] BYREF

  if ( !*((_QWORD *)this + 1) )
    return -2147467259;
  v6 = *((_DWORD *)this + 4);
  cchName = a3;
  *((_DWORD *)this + 4) = v6 + 1;
  result = RegEnumKeyExW(*((HKEY *)this + 1), v6, a2, &cchName, 0LL, 0LL, 0LL, 0LL);
  if ( a3 )
  {
    v7 = a3 - 1;
    if ( result )
      v7 = 0LL;
    a2[v7] = 0;
  }
  return result;
}

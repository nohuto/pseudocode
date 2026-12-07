/*
 * XREFs of ?BandIDCompare@@YAHPEBW4ZBID@@0_J@Z
 * Callers:
 *     ?AddBandDependency@CBandWorkArea@@UEAAJW4ZBID@@@Z
 *     ?Search@?$CDSA_Base@W4ZBID@@@@QEBAHPEBW4ZBID@@HP6AH00_J@Z1I@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall BandIDCompare(const enum ZBID *a1, const enum ZBID *a2)
{
  return (unsigned int)(*(_DWORD *)a2 - *(_DWORD *)a1);
}

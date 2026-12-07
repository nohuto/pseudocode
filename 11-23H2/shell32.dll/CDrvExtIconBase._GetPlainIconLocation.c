/*
 * XREFs of ?_GetPlainIconLocation@CDrvExtIconBase@@AEAAJPEAGIPEAHPEAI@Z
 * Callers:
 *     ?_GetIconLocationW@CDrvExtIconBase@@UEAAJIPEAGIPEAHPEAI@Z
 * Callees:
 *     ?GetShellIconLocationParts@@YAJW4SHSTOCKICONID@@PEAGIPEAH@Z
 *     ?GetSuperPlainDriveIcon@CMountPoint@@SA?AW4SHSTOCKICONID@@PEBGI@Z
 */

__int64 __fastcall CDrvExtIconBase::_GetPlainIconLocation(
        LPCWSTR *this,
        char *a2,
        unsigned int a3,
        int *a4,
        unsigned int *a5)
{
  UINT DriveTypeW; // eax
  unsigned int SuperPlainDriveIcon; // eax

  *a5 = 4;
  DriveTypeW = GetDriveTypeW(this[3]);
  SuperPlainDriveIcon = CMountPoint::GetSuperPlainDriveIcon(this[3], DriveTypeW);
  return GetShellIconLocationParts(SuperPlainDriveIcon, a2, a3, a4);
}

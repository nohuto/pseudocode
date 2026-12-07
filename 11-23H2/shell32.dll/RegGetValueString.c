/*
 * XREFs of RegGetValueString
 * Callers:
 *     ?_FindKnownCustomEventDeviceFromContainer@CAutoPlayParams@@AEAAJPEAG0_K@Z
 *     ?_GetLegacyRegIconLabel@CMountPoint@@IEAAHPEAGKH@Z
 *     ?_SaveKnownCustomEventInfo@CAutoPlayParams@@AEAAJAEBU_GUID@@PEBG@Z
 *     ?Reg_ShellOpenForExtension@@YAHPEBGPEAGH1H0@Z
 *     CheckWinIniForAssocs
 * Callees:
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z
 */

__int64 __fastcall RegGetValueString(
        HKEY a1,
        unsigned __int16 *a2,
        unsigned __int16 *a3,
        unsigned __int16 *a4,
        unsigned int a5)
{
  unsigned int v9; // ebx

  v9 = 0;
  if ( !GetSystemMetrics(67) )
  {
    return SHRegGetStringEx(a1, a2, a3, 2u, a4, a5) == 0;
  }
  return v9;
}

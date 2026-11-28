/*
 * XREFs of RegGetValueString @ 0x1801A3C14
 * Callers:
 *     ?_GetLegacyRegIconLabel@CMountPoint@@IEAAHPEAGKH@Z @ 0x1801ABBC0 (-_GetLegacyRegIconLabel@CMountPoint@@IEAAHPEAGKH@Z.c)
 *     ?Reg_ShellOpenForExtension@@YAHPEBGPEAGH1H0@Z @ 0x18029C2F8 (-Reg_ShellOpenForExtension@@YAHPEBGPEAGH1H0@Z.c)
 *     CheckWinIniForAssocs @ 0x1802A17D0 (CheckWinIniForAssocs.c)
 *     ?_FindKnownCustomEventDeviceFromContainer@CAutoPlayParams@@AEAAJPEAG0_K@Z @ 0x18035E600 (-_FindKnownCustomEventDeviceFromContainer@CAutoPlayParams@@AEAAJPEAG0_K@Z.c)
 *     ?_SaveKnownCustomEventInfo@CAutoPlayParams@@AEAAJAEBU_GUID@@PEBG@Z @ 0x18036025C (-_SaveKnownCustomEventInfo@CAutoPlayParams@@AEAAJAEBU_GUID@@PEBG@Z.c)
 * Callees:
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z @ 0x1800D6D80 (-SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z.c)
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
    return SHRegGetStringEx(a1, a2, a3, 2u, a4, a5) == 0;
  return v9;
}

/*
 * XREFs of ?SHRegValueExists@@YAHPEAUHKEY__@@PEBGPEAK@Z @ 0x1802B67BC
 * Callers:
 *     ?_AddItemsFromKey@@YAXPEAU_DCA@@PEAUHKEY__@@PEBG2W4DCAADDFLAGS@@QEAHQEBQEBGI0@Z @ 0x1800C5430 (-_AddItemsFromKey@@YAXPEAU_DCA@@PEAUHKEY__@@PEBG2W4DCAADDFLAGS@@QEAHQEBQEBGI0@Z.c)
 *     ?_CheckKeyForShellNew@@YAHPEBG0PEAPEAUHKEY__@@PEAUNEWOBJECTINFO@@@Z @ 0x1801D8F50 (-_CheckKeyForShellNew@@YAHPEBG0PEAPEAUHKEY__@@PEAUNEWOBJECTINFO@@@Z.c)
 *     ?_IsMenuHandlerOptIn@@YA_NPEBG@Z @ 0x1801DBD6A (-_IsMenuHandlerOptIn@@YA_NPEBG@Z.c)
 *     ?DoesValueExist@CAppPathReader@@QEAAHPEBG@Z @ 0x1802B5B20 (-DoesValueExist@CAppPathReader@@QEAAHPEBG@Z.c)
 *     _AppSupportsType @ 0x18033F718 (_AppSupportsType.c)
 *     ?_GetConfigFlags@@YAXPEAUHKEY__@@PEAK@Z @ 0x1805E8960 (-_GetConfigFlags@@YAXPEAUHKEY__@@PEAK@Z.c)
 *     ?_GetNewFileInfoForNewObjectInfo@@YAXPEBUNEWOBJECTINFO@@PEAUNEWFILEINFO@@@Z @ 0x1805E8C88 (-_GetNewFileInfoForNewObjectInfo@@YAXPEBUNEWOBJECTINFO@@PEAUNEWFILEINFO@@@Z.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall SHRegValueExists(HKEY a1, const unsigned __int16 *a2, unsigned int *a3)
{
  return RegQueryValueExW(a1, a2, 0LL, a3, 0LL, 0LL) == 0;
}

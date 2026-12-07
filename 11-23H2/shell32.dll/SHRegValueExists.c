/*
 * XREFs of ?SHRegValueExists@@YAHPEAUHKEY__@@PEBGPEAK@Z
 * Callers:
 *     ?_AddItemsFromKey@@YAXPEAU_DCA@@PEAUHKEY__@@PEBG2W4DCAADDFLAGS@@QEAHQEBQEBGI0@Z
 *     ?_CheckKeyForShellNew@@YAHPEBG0PEAPEAUHKEY__@@PEAUNEWOBJECTINFO@@@Z
 *     ?_GetConfigFlags@@YAXPEAUHKEY__@@PEAK@Z
 *     ?_GetNewFileInfoForNewObjectInfo@@YAXPEBUNEWOBJECTINFO@@PEAUNEWFILEINFO@@@Z
 *     ?_IsMenuHandlerOptIn@@YA_NPEBG@Z
 *     ?DoesValueExist@CAppPathReader@@QEAAHPEBG@Z
 *     _AppSupportsType
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall SHRegValueExists(HKEY a1, const unsigned __int16 *a2, unsigned int *a3)
{
  return RegQueryValueExW(a1, a2, 0LL, a3, 0LL, 0LL) == 0;
}

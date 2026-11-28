/*
 * XREFs of EnumStateClear @ 0x18004C584
 * Callers:
 *     RegSetValueExW @ 0x180047270 (RegSetValueExW.c)
 *     RegQueryInfoKeyW @ 0x180048A20 (RegQueryInfoKeyW.c)
 *     RegCreateKeyExInternalW @ 0x180048FC0 (RegCreateKeyExInternalW.c)
 *     RegNotifyChangeKeyValue @ 0x180049CC0 (RegNotifyChangeKeyValue.c)
 *     RegEnumKeyExW @ 0x18004A2B0 (RegEnumKeyExW.c)
 *     RegOpenKeyExInternalW @ 0x18004A6F0 (RegOpenKeyExInternalW.c)
 *     BaseRegCloseKeyInternal @ 0x18004C150 (BaseRegCloseKeyInternal.c)
 *     CLOSE_LOCAL_HANDLE_INTERNAL @ 0x18004C310 (CLOSE_LOCAL_HANDLE_INTERNAL.c)
 *     RegCloseKey @ 0x18004C5F0 (RegCloseKey.c)
 *     EnumTableGetNextEnum @ 0x180050F10 (EnumTableGetNextEnum.c)
 *     BaseRegEnumKeyOld @ 0x180051C40 (BaseRegEnumKeyOld.c)
 *     KeyStateListDestroy @ 0x180053834 (KeyStateListDestroy.c)
 *     EnumStateDestroy @ 0x1800F6C40 (EnumStateDestroy.c)
 * Callees:
 *     EnumSubtreeStateClear @ 0x1800530B0 (EnumSubtreeStateClear.c)
 */

void *__fastcall EnumStateClear(_QWORD *a1)
{
  void *v2; // rcx

  v2 = (void *)a1[6];
  if ( v2 && (void *)a1[4] != v2 || (v2 = (void *)a1[5]) != 0LL && (void *)a1[4] != v2 )
    NtClose(v2);
  EnumSubtreeStateClear(a1 + 8);
  EnumSubtreeStateClear(a1 + 47);
  return memset_0(a1, 0, 0x2B0uLL);
}

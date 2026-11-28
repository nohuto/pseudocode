/*
 * XREFs of IsBaseRegCloseKeyPresent @ 0x1800B78D4
 * Callers:
 *     RegEnumValueA @ 0x180002160 (RegEnumValueA.c)
 *     RegCreateKeyExInternalW @ 0x180043C10 (RegCreateKeyExInternalW.c)
 *     RegOpenKeyExInternalA @ 0x180043FF0 (RegOpenKeyExInternalA.c)
 *     RegQueryInfoKeyW @ 0x1800447E0 (RegQueryInfoKeyW.c)
 *     RegQueryValueExA @ 0x180044B20 (RegQueryValueExA.c)
 *     RegEnumValueW @ 0x1800450E0 (RegEnumValueW.c)
 *     RegEnumKeyExW @ 0x180045F40 (RegEnumKeyExW.c)
 *     RegQueryValueExW @ 0x180046FC0 (RegQueryValueExW.c)
 *     RegOpenKeyExInternalW @ 0x180047310 (RegOpenKeyExInternalW.c)
 *     RegCloseKey @ 0x180048310 (RegCloseKey.c)
 *     RegSetValueExW @ 0x180049290 (RegSetValueExW.c)
 *     RegSetValueExA @ 0x180060BD0 (RegSetValueExA.c)
 *     RegCreateKeyExInternalA @ 0x180061380 (RegCreateKeyExInternalA.c)
 *     RegSetKeySecurity @ 0x180061580 (RegSetKeySecurity.c)
 *     RegGetKeySecurity @ 0x180061800 (RegGetKeySecurity.c)
 *     RegEnumKeyExA @ 0x180067A10 (RegEnumKeyExA.c)
 *     RegDeleteKeyExInternalW @ 0x18006B3D0 (RegDeleteKeyExInternalW.c)
 *     RegDeleteValueW @ 0x18006B980 (RegDeleteValueW.c)
 *     BaseRegCloseKeyInternal @ 0x1800708B0 (BaseRegCloseKeyInternal.c)
 *     RegQueryMultipleValuesW @ 0x180071580 (RegQueryMultipleValuesW.c)
 *     RegQueryInfoKeyA @ 0x180078DB0 (RegQueryInfoKeyA.c)
 *     RegDeleteValueA @ 0x1800817B0 (RegDeleteValueA.c)
 *     RegFlushKey @ 0x180082DF0 (RegFlushKey.c)
 *     RegLoadKeyW @ 0x1800B2DD0 (RegLoadKeyW.c)
 *     RegUnLoadKeyW @ 0x1800B2F10 (RegUnLoadKeyW.c)
 *     BaseRegQueryInfoKeyOldInternal @ 0x1800C2FD8 (BaseRegQueryInfoKeyOldInternal.c)
 *     BaseRegQueryValueInternal @ 0x1800C3648 (BaseRegQueryValueInternal.c)
 *     BaseRegEnumKeyOld @ 0x1800C46F4 (BaseRegEnumKeyOld.c)
 *     BaseRegEnumValueOld @ 0x1800C4BEC (BaseRegEnumValueOld.c)
 *     BaseRegSetValueInternal @ 0x1800C566C (BaseRegSetValueInternal.c)
 *     RegLoadKeyA @ 0x180115320 (RegLoadKeyA.c)
 *     RegUnLoadKeyA @ 0x1801154F0 (RegUnLoadKeyA.c)
 *     RegQueryMultipleValuesA @ 0x180115610 (RegQueryMultipleValuesA.c)
 *     RegRestoreKeyA @ 0x180115DA0 (RegRestoreKeyA.c)
 *     RegRestoreKeyW @ 0x180115EF0 (RegRestoreKeyW.c)
 *     RegSaveKeyExA @ 0x180116000 (RegSaveKeyExA.c)
 *     RegSaveKeyExW @ 0x1801161D0 (RegSaveKeyExW.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x1800B9C00 (ApiSetQueryApiSetPresence_0.c)
 */

char IsBaseRegCloseKeyPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_180338B48 == 1 )
    return 1;
  if ( dword_180338B48 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"FH", &v1) < 0 )
    return 0;
  result = v1;
  dword_180338B48 = 2 - (v1 != 0);
  return result;
}

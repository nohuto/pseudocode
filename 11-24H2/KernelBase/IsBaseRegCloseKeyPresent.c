/*
 * XREFs of IsBaseRegCloseKeyPresent @ 0x180127320
 * Callers:
 *     RegCreateKeyExInternalA @ 0x180046BC0 (RegCreateKeyExInternalA.c)
 *     RegSetValueExA @ 0x180046F50 (RegSetValueExA.c)
 *     RegSetValueExW @ 0x180047270 (RegSetValueExW.c)
 *     BaseRegSetValueInternal @ 0x1800477A0 (BaseRegSetValueInternal.c)
 *     RegQueryInfoKeyA @ 0x180047A50 (RegQueryInfoKeyA.c)
 *     BaseRegQueryInfoKeyOldInternal @ 0x1800483B0 (BaseRegQueryInfoKeyOldInternal.c)
 *     RegQueryInfoKeyW @ 0x180048A20 (RegQueryInfoKeyW.c)
 *     RegCreateKeyExInternalW @ 0x180048FC0 (RegCreateKeyExInternalW.c)
 *     RegNotifyChangeKeyValue @ 0x180049CC0 (RegNotifyChangeKeyValue.c)
 *     RegEnumKeyExW @ 0x18004A2B0 (RegEnumKeyExW.c)
 *     RegOpenKeyExInternalW @ 0x18004A6F0 (RegOpenKeyExInternalW.c)
 *     BaseRegCloseKeyInternal @ 0x18004C150 (BaseRegCloseKeyInternal.c)
 *     CLOSE_LOCAL_HANDLE_INTERNAL @ 0x18004C310 (CLOSE_LOCAL_HANDLE_INTERNAL.c)
 *     RegCloseKey @ 0x18004C5F0 (RegCloseKey.c)
 *     RegQueryValueExW @ 0x18004D780 (RegQueryValueExW.c)
 *     BaseRegQueryValueInternal @ 0x18004F410 (BaseRegQueryValueInternal.c)
 *     RegEnumKeyExA @ 0x180050B60 (RegEnumKeyExA.c)
 *     BaseRegEnumKeyOld @ 0x180051C40 (BaseRegEnumKeyOld.c)
 *     RegSetKeySecurity @ 0x1800880D0 (RegSetKeySecurity.c)
 *     RegQueryValueExA @ 0x180088F90 (RegQueryValueExA.c)
 *     RegOpenKeyExInternalA @ 0x1800893E0 (RegOpenKeyExInternalA.c)
 *     RegDeleteValueW @ 0x1800A96A0 (RegDeleteValueW.c)
 *     RegDeleteKeyExInternalW @ 0x1800A9C80 (RegDeleteKeyExInternalW.c)
 *     RegEnumValueW @ 0x1800AC0D0 (RegEnumValueW.c)
 *     BaseRegEnumValueOld @ 0x1800AC310 (BaseRegEnumValueOld.c)
 *     RegGetKeySecurity @ 0x1800DFAC0 (RegGetKeySecurity.c)
 *     RegQueryMultipleValuesW @ 0x1800E1BA0 (RegQueryMultipleValuesW.c)
 *     RegDeleteValueA @ 0x1800E2480 (RegDeleteValueA.c)
 *     RegFlushKey @ 0x1800FFE30 (RegFlushKey.c)
 *     RegLoadKeyA @ 0x180101850 (RegLoadKeyA.c)
 *     RegLoadKeyW @ 0x180101A30 (RegLoadKeyW.c)
 *     RegSaveKeyExW @ 0x18010A090 (RegSaveKeyExW.c)
 *     RegUnLoadKeyW @ 0x18010DAB0 (RegUnLoadKeyW.c)
 *     RegEnumValueA @ 0x18013A7C0 (RegEnumValueA.c)
 *     RegUnLoadKeyA @ 0x18013B0A0 (RegUnLoadKeyA.c)
 *     RegQueryMultipleValuesA @ 0x18013B250 (RegQueryMultipleValuesA.c)
 *     RegRestoreKeyA @ 0x18013B9A0 (RegRestoreKeyA.c)
 *     RegRestoreKeyW @ 0x18013BAF0 (RegRestoreKeyW.c)
 *     RegSaveKeyExA @ 0x18013BC00 (RegSaveKeyExA.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x180129A29 (ApiSetQueryApiSetPresence_0.c)
 */

char IsBaseRegCloseKeyPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1803AEC88 == 1 )
    return 1;
  if ( dword_1803AEC88 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"FH", &v1) < 0 )
    return 0;
  result = v1;
  dword_1803AEC88 = 2 - (v1 != 0);
  return result;
}

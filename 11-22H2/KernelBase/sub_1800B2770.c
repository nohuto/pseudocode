/*
 * XREFs of sub_1800B2770 @ 0x1800B2770
 * Callers:
 *     RegGetKeySecurity @ 0x18000B730 (RegGetKeySecurity.c)
 *     RegSetKeySecurity @ 0x18000B9D0 (RegSetKeySecurity.c)
 *     RegOpenKeyExInternalA @ 0x18002C150 (RegOpenKeyExInternalA.c)
 *     RegSetValueExW @ 0x18002C370 (RegSetValueExW.c)
 *     sub_18002C5D4 @ 0x18002C5D4 (sub_18002C5D4.c)
 *     RegCreateKeyExInternalW @ 0x18002C7E0 (RegCreateKeyExInternalW.c)
 *     RegEnumValueW @ 0x18002CE20 (RegEnumValueW.c)
 *     sub_18002D320 @ 0x18002D320 (sub_18002D320.c)
 *     RegQueryValueExA @ 0x18002D9E0 (RegQueryValueExA.c)
 *     RegQueryInfoKeyW @ 0x18002DF80 (RegQueryInfoKeyW.c)
 *     RegEnumKeyExW @ 0x18002EC50 (RegEnumKeyExW.c)
 *     RegOpenKeyExInternalW @ 0x18002FA90 (RegOpenKeyExInternalW.c)
 *     RegQueryValueExW @ 0x18002FD60 (RegQueryValueExW.c)
 *     sub_180030480 @ 0x180030480 (sub_180030480.c)
 *     sub_180031090 @ 0x180031090 (sub_180031090.c)
 *     sub_180031C30 @ 0x180031C30 (sub_180031C30.c)
 *     RegCloseKey @ 0x180032040 (RegCloseKey.c)
 *     RegDeleteKeyExInternalW @ 0x18005E6E0 (RegDeleteKeyExInternalW.c)
 *     RegDeleteValueA @ 0x18005EDE0 (RegDeleteValueA.c)
 *     RegDeleteValueW @ 0x18005F130 (RegDeleteValueW.c)
 *     RegQueryMultipleValuesW @ 0x18005F330 (RegQueryMultipleValuesW.c)
 *     RegEnumKeyExA @ 0x180063210 (RegEnumKeyExA.c)
 *     RegSetValueExA @ 0x180069000 (RegSetValueExA.c)
 *     RegCreateKeyExInternalA @ 0x180069320 (RegCreateKeyExInternalA.c)
 *     sub_18006DA88 @ 0x18006DA88 (sub_18006DA88.c)
 *     RegQueryInfoKeyA @ 0x180072AC0 (RegQueryInfoKeyA.c)
 *     RegEnumValueA @ 0x180077E00 (RegEnumValueA.c)
 *     RegFlushKey @ 0x180085E50 (RegFlushKey.c)
 *     RegSaveKeyExW @ 0x1800AB0C0 (RegSaveKeyExW.c)
 *     RegUnLoadKeyW @ 0x1800B0420 (RegUnLoadKeyW.c)
 *     RegLoadKeyW @ 0x1800B14D0 (RegLoadKeyW.c)
 *     RegLoadKeyA @ 0x18014F350 (RegLoadKeyA.c)
 *     RegUnLoadKeyA @ 0x18014F520 (RegUnLoadKeyA.c)
 *     RegQueryMultipleValuesA @ 0x18014F640 (RegQueryMultipleValuesA.c)
 *     RegRestoreKeyA @ 0x18014FDE0 (RegRestoreKeyA.c)
 *     RegRestoreKeyW @ 0x18014FF30 (RegRestoreKeyW.c)
 *     RegSaveKeyExA @ 0x180150040 (RegSaveKeyExA.c)
 * Callees:
 *     ApiSetQueryApiSetPresence @ 0x1800B4B80 (ApiSetQueryApiSetPresence.c)
 */

char __fastcall sub_1800B2770()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_180381BC8 == 1 )
    return 1;
  if ( dword_180381BC8 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence(L"FH", &v1) < 0 )
    return 0;
  result = v1;
  dword_180381BC8 = 2 - (v1 != 0);
  return result;
}

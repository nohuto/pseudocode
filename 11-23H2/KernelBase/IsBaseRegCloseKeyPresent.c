/*
 * XREFs of IsBaseRegCloseKeyPresent @ 0x1800B2660
 * Callers:
 *     RegGetKeySecurity @ 0x18000B730 (RegGetKeySecurity.c)
 *     RegSetKeySecurity @ 0x18000B9D0 (RegSetKeySecurity.c)
 *     RegOpenKeyExInternalA @ 0x18002C150 (RegOpenKeyExInternalA.c)
 *     RegSetValueExW @ 0x18002C370 (RegSetValueExW.c)
 *     LocalBaseRegSetValue @ 0x18002C5D4 (LocalBaseRegSetValue.c)
 *     RegCreateKeyExInternalW @ 0x18002C7E0 (RegCreateKeyExInternalW.c)
 *     RegEnumValueW @ 0x18002CE20 (RegEnumValueW.c)
 *     LocalBaseRegEnumValue @ 0x18002D320 (LocalBaseRegEnumValue.c)
 *     RegQueryValueExA @ 0x18002D9E0 (RegQueryValueExA.c)
 *     RegQueryInfoKeyW @ 0x18002DF80 (RegQueryInfoKeyW.c)
 *     RegEnumKeyExW @ 0x18002EC50 (RegEnumKeyExW.c)
 *     RegOpenKeyExInternalW @ 0x18002FA90 (RegOpenKeyExInternalW.c)
 *     RegQueryValueExW @ 0x18002FD60 (RegQueryValueExW.c)
 *     LocalBaseRegQueryValue @ 0x180030480 (LocalBaseRegQueryValue.c)
 *     LocalBaseRegEnumKey @ 0x180031090 (LocalBaseRegEnumKey.c)
 *     LocalBaseRegQueryInfoKey @ 0x180031C30 (LocalBaseRegQueryInfoKey.c)
 *     RegCloseKey @ 0x180032040 (RegCloseKey.c)
 *     RegDeleteKeyExInternalW @ 0x18005E5D0 (RegDeleteKeyExInternalW.c)
 *     RegDeleteValueA @ 0x18005ECD0 (RegDeleteValueA.c)
 *     RegDeleteValueW @ 0x18005F020 (RegDeleteValueW.c)
 *     RegQueryMultipleValuesW @ 0x18005F220 (RegQueryMultipleValuesW.c)
 *     RegEnumKeyExA @ 0x180063100 (RegEnumKeyExA.c)
 *     RegSetValueExA @ 0x180068EF0 (RegSetValueExA.c)
 *     RegCreateKeyExInternalA @ 0x180069210 (RegCreateKeyExInternalA.c)
 *     BaseRegCloseKeyInternal @ 0x18006D978 (BaseRegCloseKeyInternal.c)
 *     RegQueryInfoKeyA @ 0x1800729B0 (RegQueryInfoKeyA.c)
 *     RegEnumValueA @ 0x180077CF0 (RegEnumValueA.c)
 *     RegFlushKey @ 0x180085D40 (RegFlushKey.c)
 *     RegSaveKeyExW @ 0x1800AAFB0 (RegSaveKeyExW.c)
 *     RegUnLoadKeyW @ 0x1800B0310 (RegUnLoadKeyW.c)
 *     RegLoadKeyW @ 0x1800B13C0 (RegLoadKeyW.c)
 *     RegLoadKeyA @ 0x180147C40 (RegLoadKeyA.c)
 *     RegUnLoadKeyA @ 0x180147E10 (RegUnLoadKeyA.c)
 *     RegQueryMultipleValuesA @ 0x180147F30 (RegQueryMultipleValuesA.c)
 *     RegRestoreKeyA @ 0x1801486D0 (RegRestoreKeyA.c)
 *     RegRestoreKeyW @ 0x180148820 (RegRestoreKeyW.c)
 *     RegSaveKeyExA @ 0x180148930 (RegSaveKeyExA.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x1800B4A70 (ApiSetQueryApiSetPresence_0.c)
 */

char __fastcall IsBaseRegCloseKeyPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_180376BC8 == 1 )
    return 1;
  if ( dword_180376BC8 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"FH", &v1) < 0 )
    return 0;
  result = v1;
  dword_180376BC8 = 2 - (v1 != 0);
  return result;
}

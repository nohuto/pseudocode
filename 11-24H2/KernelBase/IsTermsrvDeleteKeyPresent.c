/*
 * XREFs of IsTermsrvDeleteKeyPresent @ 0x180129D54
 * Callers:
 *     LoadStringBaseExW @ 0x180019810 (LoadStringBaseExW.c)
 *     LoadStringW @ 0x18001CCB0 (LoadStringW.c)
 *     BaseRegSetValueInternal @ 0x1800477A0 (BaseRegSetValueInternal.c)
 *     BaseRegCreateMultipartKey @ 0x180048030 (BaseRegCreateMultipartKey.c)
 *     BaseRegCreateKeyInternal @ 0x180049580 (BaseRegCreateKeyInternal.c)
 *     BaseRegOpenKeyInternal @ 0x18004AF90 (BaseRegOpenKeyInternal.c)
 *     RegSetKeySecurity @ 0x1800880D0 (RegSetKeySecurity.c)
 *     RegDeleteValueW @ 0x1800A96A0 (RegDeleteValueW.c)
 *     BaseRegDeleteKeyExInternal @ 0x1800A9DCC (BaseRegDeleteKeyExInternal.c)
 *     BaseDllFormatMessage @ 0x1800B82D0 (BaseDllFormatMessage.c)
 *     LocalOpenClassesRoot @ 0x1800CDD10 (LocalOpenClassesRoot.c)
 *     OpenClassesRootInternal @ 0x1800CDE44 (OpenClassesRootInternal.c)
 *     BaseRegDeleteValueInternal @ 0x1800E2580 (BaseRegDeleteValueInternal.c)
 *     GetWindowsDirectoryW @ 0x1800F4170 (GetWindowsDirectoryW.c)
 *     GetWindowsDirectoryA @ 0x180107D50 (GetWindowsDirectoryA.c)
 *     BaseRegRestoreKeyInternal @ 0x1801948A8 (BaseRegRestoreKeyInternal.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x180129A29 (ApiSetQueryApiSetPresence_0.c)
 */

char __fastcall IsTermsrvDeleteKeyPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1803AEE48 == 1 )
    return 1;
  if ( dword_1803AEE48 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0((__int64)L"FH", (__int64)&v1) < 0 )
    return 0;
  result = v1;
  dword_1803AEE48 = 2 - (v1 != 0);
  return result;
}

/*
 * XREFs of IsTermsrvDeleteKeyPresent @ 0x1800B4D9C
 * Callers:
 *     LocalBaseRegSetKeySecurity @ 0x18000BC60 (LocalBaseRegSetKeySecurity.c)
 *     LoadStringBaseExW @ 0x18000D400 (LoadStringBaseExW.c)
 *     GetWindowsDirectoryW @ 0x1800113C0 (GetWindowsDirectoryW.c)
 *     BaseDllFormatMessage @ 0x180022144 (BaseDllFormatMessage.c)
 *     BaseRegCreateMultipartKey @ 0x18002A838 (BaseRegCreateMultipartKey.c)
 *     LocalBaseRegSetValue @ 0x18002C5D4 (LocalBaseRegSetValue.c)
 *     LocalBaseRegCreateKey @ 0x18002CA70 (LocalBaseRegCreateKey.c)
 *     LocalBaseRegOpenKey @ 0x180030940 (LocalBaseRegOpenKey.c)
 *     OpenClassesRootInternal @ 0x18005E360 (OpenClassesRootInternal.c)
 *     LocalBaseRegDeleteKeyEx @ 0x18005E6AC (LocalBaseRegDeleteKeyEx.c)
 *     LocalBaseRegDeleteValue @ 0x18005F0C8 (LocalBaseRegDeleteValue.c)
 *     GetWindowsDirectoryA @ 0x1800F7D70 (GetWindowsDirectoryA.c)
 *     LocalBaseRegRestoreKey @ 0x18017D534 (LocalBaseRegRestoreKey.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x1800B4A70 (ApiSetQueryApiSetPresence_0.c)
 */

char IsTermsrvDeleteKeyPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_180376D68 == 1 )
    return 1;
  if ( dword_180376D68 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0((__int64)L"FH", (__int64)&v1) < 0 )
    return 0;
  result = v1;
  dword_180376D68 = 2 - (v1 != 0);
  return result;
}

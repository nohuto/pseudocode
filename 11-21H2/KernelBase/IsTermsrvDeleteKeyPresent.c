/*
 * XREFs of IsTermsrvDeleteKeyPresent @ 0x1800B9F2C
 * Callers:
 *     BaseDllFormatMessage @ 0x18003FC84 (BaseDllFormatMessage.c)
 *     OpenClassesRootInternal @ 0x180068A90 (OpenClassesRootInternal.c)
 *     BaseRegCreateMultipartKey @ 0x180069528 (BaseRegCreateMultipartKey.c)
 *     LoadStringBaseExW @ 0x18008A290 (LoadStringBaseExW.c)
 *     GetWindowsDirectoryW @ 0x18008C750 (GetWindowsDirectoryW.c)
 *     GetWindowsDirectoryA @ 0x1800AF0D0 (GetWindowsDirectoryA.c)
 *     BaseRegCreateKeyInternal @ 0x1800C3D98 (BaseRegCreateKeyInternal.c)
 *     BaseRegOpenKeyInternal @ 0x1800C4304 (BaseRegOpenKeyInternal.c)
 *     BaseRegDeleteValueInternal @ 0x1800C4580 (BaseRegDeleteValueInternal.c)
 *     BaseRegDeleteKeyExInternal @ 0x1800C4A58 (BaseRegDeleteKeyExInternal.c)
 *     BaseRegSetKeySecurityInternal @ 0x1800C5184 (BaseRegSetKeySecurityInternal.c)
 *     BaseRegRestoreKeyInternal @ 0x1800C526C (BaseRegRestoreKeyInternal.c)
 *     BaseRegSetValueInternal @ 0x1800C566C (BaseRegSetValueInternal.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x1800B9C00 (ApiSetQueryApiSetPresence_0.c)
 */

char IsTermsrvDeleteKeyPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_180338CD8 == 1 )
    return 1;
  if ( dword_180338CD8 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0((__int64)L"FH", (__int64)&v1) < 0 )
    return 0;
  result = v1;
  dword_180338CD8 = 2 - (v1 != 0);
  return result;
}

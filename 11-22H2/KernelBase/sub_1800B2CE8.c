/*
 * XREFs of sub_1800B2CE8 @ 0x1800B2CE8
 * Callers:
 *     sub_18004F380 @ 0x18004F380 (sub_18004F380.c)
 *     ReplaceFileExInternal @ 0x180065890 (ReplaceFileExInternal.c)
 *     BasepNotifyTrackingService @ 0x180066D70 (BasepNotifyTrackingService.c)
 *     sub_18012FAF0 @ 0x18012FAF0 (sub_18012FAF0.c)
 *     CreateDirectoryExW @ 0x180131270 (CreateDirectoryExW.c)
 * Callees:
 *     ApiSetQueryApiSetPresence @ 0x1800B4B80 (ApiSetQueryApiSetPresence.c)
 */

char sub_1800B2CE8()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_180381C00 == 1 )
    return 1;
  if ( dword_180381C00 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence(L">@", &v1) < 0 )
    return 0;
  result = v1;
  dword_180381C00 = 2 - (v1 != 0);
  return result;
}

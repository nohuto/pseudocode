/*
 * XREFs of _OpenMuiStringCache @ 0x180039150
 * Callers:
 *     LoadStringByReference @ 0x180039C40 (LoadStringByReference.c)
 * Callees:
 *     OpenRegKeyForUser @ 0x1800395BC (OpenRegKeyForUser.c)
 *     RtlStringCchPrintfW @ 0x180039A88 (RtlStringCchPrintfW.c)
 *     _RefreshCacheForUser @ 0x18007F064 (_RefreshCacheForUser.c)
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
 *     memset_0 @ 0x1800C606F (memset_0.c)
 */

__int64 __fastcall OpenMuiStringCache(PHANDLE KeyHandle, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int refreshed; // ebx
  NTSTATUS v9; // eax
  bool v10; // zf
  _BYTE v12[1104]; // [rsp+30h] [rbp-488h] BYREF

  refreshed = 0;
  memset_0(v12, 0, sizeof(v12));
  if ( KeyHandle && a2 && a3 )
  {
    v9 = RtlStringCchPrintfW(v12, 552LL, L"%s\\%s\\%s", a2, a3, a4);
    v10 = v9 == 0;
    if ( v9 >= 0 )
    {
      v9 = OpenRegKeyForUser(KeyHandle, &word_1802606E0, 2);
      v10 = v9 == 0;
      if ( v9 < 0 )
      {
        refreshed = RefreshCacheForUser(a3, a2);
        if ( refreshed )
          return refreshed;
        v9 = OpenRegKeyForUser(KeyHandle, &word_1802606E0, 2);
        v10 = v9 == 0;
      }
    }
    if ( !v10 )
      return RtlNtStatusToDosError(v9);
    return refreshed;
  }
  return 87LL;
}

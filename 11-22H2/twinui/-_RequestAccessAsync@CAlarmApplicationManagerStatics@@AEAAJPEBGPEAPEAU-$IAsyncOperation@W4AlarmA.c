/*
 * XREFs of ?_RequestAccessAsync@CAlarmApplicationManagerStatics@@AEAAJPEBGPEAPEAU?$IAsyncOperation@W4AlarmAccessStatus@Background@ApplicationModel@Windows@@@Foundation@Windows@@@Z @ 0x1802C6D68
 * Callers:
 *     ?RequestAccessAsync@CAlarmApplicationManagerStatics@@UEAAJPEAPEAU?$IAsyncOperation@W4AlarmAccessStatus@Background@ApplicationModel@Windows@@@Foundation@Windows@@@Z @ 0x1802C67F0 (-RequestAccessAsync@CAlarmApplicationManagerStatics@@UEAAJPEAPEAU-$IAsyncOperation@W4AlarmAccess.c)
 * Callees:
 *     ?_CheckAlarmCapable@CAlarmApplicationManagerStatics@@AEAAJPEBG@Z @ 0x1802C6B84 (-_CheckAlarmCapable@CAlarmApplicationManagerStatics@@AEAAJPEBG@Z.c)
 *     ?_CreateAsyncOperation@CAlarmApplicationManagerStatics@@AEAAJPEAUHWND__@@PEBGPEAPEAU?$IAsyncOperation@W4AlarmAccessStatus@Background@ApplicationModel@Windows@@@Foundation@Windows@@@Z @ 0x1802C6C68 (-_CreateAsyncOperation@CAlarmApplicationManagerStatics@@AEAAJPEAUHWND__@@PEBGPEAPEAU-$IAsyncOper.c)
 *     ?GetCallerWindow@@YAJPEAPEAUHWND__@@@Z @ 0x1802C7330 (-GetCallerWindow@@YAJPEAPEAUHWND__@@@Z.c)
 */

__int64 __fastcall CAlarmApplicationManagerStatics::_RequestAccessAsync(
        HWND a1,
        const unsigned __int16 *a2,
        __int64 *a3)
{
  __int64 result; // rax
  CAlarmApplicationManagerStatics *v6; // rcx
  __int64 v7; // rcx
  HWND v8; // [rsp+30h] [rbp+8h] BYREF

  v8 = a1;
  *a3 = 0LL;
  result = GetCallerWindow(&v8);
  if ( (int)result >= 0 )
  {
    result = CAlarmApplicationManagerStatics::_CheckAlarmCapable(v6, a2);
    if ( (int)result >= 0 )
      return CAlarmApplicationManagerStatics::_CreateAsyncOperation(v7, (__int64)v8, (const WCHAR *)a2, a3);
  }
  return result;
}

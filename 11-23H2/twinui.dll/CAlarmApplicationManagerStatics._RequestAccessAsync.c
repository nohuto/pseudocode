/*
 * XREFs of ?_RequestAccessAsync@CAlarmApplicationManagerStatics@@AEAAJPEBGPEAPEAU?$IAsyncOperation@W4AlarmAccessStatus@Background@ApplicationModel@Windows@@@Foundation@Windows@@@Z
 * Callers:
 *     ?RequestAccessAsync@CAlarmApplicationManagerStatics@@UEAAJPEAPEAU?$IAsyncOperation@W4AlarmAccessStatus@Background@ApplicationModel@Windows@@@Foundation@Windows@@@Z
 * Callees:
 *     ?_CheckAlarmCapable@CAlarmApplicationManagerStatics@@AEAAJPEBG@Z
 *     ?_CreateAsyncOperation@CAlarmApplicationManagerStatics@@AEAAJPEAUHWND__@@PEBGPEAPEAU?$IAsyncOperation@W4AlarmAccessStatus@Background@ApplicationModel@Windows@@@Foundation@Windows@@@Z
 *     ?GetCallerWindow@@YAJPEAPEAUHWND__@@@Z
 */

__int64 __fastcall CAlarmApplicationManagerStatics::_RequestAccessAsync(HWND a1, unsigned __int16 **a2, __int64 *a3)
{
  __int64 result; // rax
  CAlarmApplicationManagerStatics *v6; // rcx
  __int64 v7; // rcx
  HWND v8; // [rsp+30h] [rbp+8h] BYREF

  v8 = a1;
  *a3 = 0LL;
  result = GetCallerWindow(&v8, a2);
  if ( (int)result >= 0 )
  {
    result = CAlarmApplicationManagerStatics::_CheckAlarmCapable(v6, (const unsigned __int16 *)a2);
    if ( (int)result >= 0 )
    {
      return CAlarmApplicationManagerStatics::_CreateAsyncOperation(v7, (__int64)v8, (const unsigned __int16 *)a2, a3);
    }
  }
  return result;
}

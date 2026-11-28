/*
 * XREFs of ?CancelPendingComTaskPoolTasks@@YAXK_N@Z @ 0x18007AE50
 * Callers:
 *     ??1CImmersiveMonitorNotificationServiceProxy@@EEAA@XZ @ 0x18007AC54 (--1CImmersiveMonitorNotificationServiceProxy@@EEAA@XZ.c)
 *     ??1CImmersiveMonitorManager@@EEAA@XZ @ 0x1802DAAA0 (--1CImmersiveMonitorManager@@EEAA@XZ.c)
 *     ??1CSplashScreenDCompVisual@SplashScreen@@QEAA@XZ @ 0x18041CCA0 (--1CSplashScreenDCompVisual@SplashScreen@@QEAA@XZ.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18003BAD4 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ??$QueueTask@V_lambda_a847f980382ff80e4546269ffbdc31c5_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@W4TaskOptions@12@K$$QEAV_lambda_a847f980382ff80e4546269ffbdc31c5_@@@Z @ 0x18007AF04 (--$QueueTask@V_lambda_a847f980382ff80e4546269ffbdc31c5_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 *     ??$QueueTask@V_lambda_dff7b450e7eee25fd5a246545de8ddb9_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@W4TaskOptions@12@K$$QEAV_lambda_dff7b450e7eee25fd5a246545de8ddb9_@@@Z @ 0x1802DA60C (--$QueueTask@V_lambda_dff7b450e7eee25fd5a246545de8ddb9_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CancelPendingComTaskPoolTasks(unsigned int a1)
{
  __int64 v2; // rcx
  char *Event; // rbx
  signed int Error; // edi
  char *v5; // rcx
  char *v6; // [rsp+40h] [rbp+18h] BYREF

  v6 = 0LL;
  Event = (char *)CreateEventExW(0LL, 0LL, 1u, 0x1F0003u);
  if ( Event || (Error = ResultFromKnownLastError(), Error >= 0) )
  {
    v6 = Event;
    Error = Windows::Internal::ComTaskPool::QueueTask<_lambda_a847f980382ff80e4546269ffbdc31c5_>(v2, 258LL, a1, &v6);
    if ( Error >= 0 )
      WaitForSingleObjectEx(Event, 0xFFFFFFFF, 0);
  }
  v5 = Event - 1;
  if ( (unsigned __int64)(Event - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(Event);
  if ( Error < 0 )
    Windows::Internal::ComTaskPool::QueueTask<_lambda_dff7b450e7eee25fd5a246545de8ddb9_>(v5, 258LL, a1);
}

/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a9005cedfc79e9258bf70649fd3120c6___::CTaskWrapper__lambda_a9005cedfc79e9258bf70649fd3120c6_____lambda_a9005cedfc79e9258bf70649fd3120c6___ @ 0x1803F0390
 * Callers:
 *     Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_a9005cedfc79e9258bf70649fd3120c6___ @ 0x1803F073C (Windows--Internal--ComTaskPool--QueueTaskWithDelay__lambda_a9005cedfc79e9258bf70649fd3120c6___.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x18002FB50 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 */

_QWORD *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a9005cedfc79e9258bf70649fd3120c6___::CTaskWrapper__lambda_a9005cedfc79e9258bf70649fd3120c6_____lambda_a9005cedfc79e9258bf70649fd3120c6___(
        _QWORD *a1,
        _QWORD *a2)
{
  _QWORD *v4; // rcx
  _QWORD *v5; // rcx

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>((__int64)a1);
  a1[2] = *a2;
  v4 = a2 + 2;
  a1[3] = a2[1];
  a1[4] = 0LL;
  if ( a1 + 4 != a2 + 2 )
  {
    a1[4] = *v4;
    *v4 = 0LL;
  }
  v5 = a2 + 3;
  a1[5] = 0LL;
  if ( a1 + 5 != a2 + 3 )
  {
    a1[5] = *v5;
    *v5 = 0LL;
  }
  *a1 = &off_18047F620;
  return a1;
}

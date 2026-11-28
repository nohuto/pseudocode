/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_23e32a2460c17fd3b67c72ba12d99d25___::CTaskWrapper__lambda_23e32a2460c17fd3b67c72ba12d99d25_____lambda_23e32a2460c17fd3b67c72ba12d99d25___ @ 0x180433DF0
 * Callers:
 *     Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_23e32a2460c17fd3b67c72ba12d99d25___ @ 0x180433EA4 (Windows--Internal--ComTaskPool--QueueTaskWithDelay__lambda_23e32a2460c17fd3b67c72ba12d99d25___.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x1800DE78C (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_23e32a2460c17fd3b67c72ba12d99d25___::CTaskWrapper__lambda_23e32a2460c17fd3b67c72ba12d99d25_____lambda_23e32a2460c17fd3b67c72ba12d99d25___(
        __int64 a1,
        __int64 a2)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>(a1);
  *(_QWORD *)(a1 + 16) = 0LL;
  if ( a1 + 16 != a2 )
  {
    *(_QWORD *)(a1 + 16) = *(_QWORD *)a2;
    *(_QWORD *)a2 = 0LL;
  }
  *(_DWORD *)(a1 + 24) = *(_DWORD *)(a2 + 8);
  *(_QWORD *)(a1 + 28) = *(_QWORD *)(a2 + 12);
  *(_DWORD *)(a1 + 36) = *(_DWORD *)(a2 + 20);
  *(_QWORD *)a1 = &off_180642DC8;
  return a1;
}

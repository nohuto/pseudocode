/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_c82e80b7a6759365815fdf8a597352b8___
 * Callers:
 *     ?Start@OneShotTimer@@UEAAJKPEAUITimerCallback@@@Z
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_c82e80b7a6759365815fdf8a597352b8___(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        _QWORD *a4)
{
  _QWORD *v7; // rax
  _QWORD *v8; // rbx
  DWORD CurrentThreadId; // eax
  unsigned int v10; // ebx
  __int64 v12[3]; // [rsp+30h] [rbp-18h] BYREF

  v7 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  v8 = v7;
  if ( v7 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>((__int64)v7);
    v8[2] = 0LL;
    if ( v8 + 2 != a4 )
    {
      v8[2] = *a4;
      *a4 = 0LL;
    }
    *v8 = off_18047DE60;
  }
  else
  {
    v8 = 0LL;
  }
  CurrentThreadId = GetCurrentThreadId();
  v10 = SHTaskPoolQueueTask(2LL, 0LL, CurrentThreadId, a2, (__int64)v8, a3, v8);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(v12);
  return v10;
}

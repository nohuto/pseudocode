/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_7c275908253fd5ede1da53b70045915f___::CTaskWrapper__lambda_7c275908253fd5ede1da53b70045915f_____lambda_7c275908253fd5ede1da53b70045915f___ @ 0x180300894
 * Callers:
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_7c275908253fd5ede1da53b70045915f___ @ 0x180300A24 (Windows--Internal--ComTaskPool--QueueTask__lambda_7c275908253fd5ede1da53b70045915f___.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x1800DE78C (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 */

_QWORD *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_7c275908253fd5ede1da53b70045915f___::CTaskWrapper__lambda_7c275908253fd5ede1da53b70045915f_____lambda_7c275908253fd5ede1da53b70045915f___(
        _QWORD *a1,
        __int64 *a2)
{
  __int64 v4; // rax
  _QWORD *v5; // rcx

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>((__int64)a1);
  v4 = *a2;
  v5 = a2 + 1;
  *a2 = 0LL;
  a1[2] = v4;
  a1[3] = 0LL;
  if ( a1 + 3 != a2 + 1 )
  {
    a1[3] = *v5;
    *v5 = 0LL;
  }
  a1[4] = a2[2];
  a1[5] = a2[3];
  *a1 = &off_180638688;
  return a1;
}

/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_d73b1e61c7ee256011cecfcd7737e203___::CTaskWrapper__lambda_d73b1e61c7ee256011cecfcd7737e203_____lambda_d73b1e61c7ee256011cecfcd7737e203___ @ 0x1801A61FC
 * Callers:
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_d73b1e61c7ee256011cecfcd7737e203___ @ 0x1801A6734 (Windows--Internal--ComTaskPool--QueueTask__lambda_d73b1e61c7ee256011cecfcd7737e203___.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x18002FB40 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 */

_QWORD *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_d73b1e61c7ee256011cecfcd7737e203___::CTaskWrapper__lambda_d73b1e61c7ee256011cecfcd7737e203_____lambda_d73b1e61c7ee256011cecfcd7737e203___(
        _QWORD *a1,
        _QWORD *a2)
{
  _QWORD *v4; // rcx
  _QWORD *v5; // rdx

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>((__int64)a1);
  a1[3] = a2[1];
  v4 = a2 + 2;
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
  *a1 = &off_18045E720;
  return a1;
}

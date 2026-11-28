/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_ec35056f10c499b6710c55ffc513df3c___::CTaskWrapper__lambda_ec35056f10c499b6710c55ffc513df3c_____lambda_ec35056f10c499b6710c55ffc513df3c___ @ 0x1801865A8
 * Callers:
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_ec35056f10c499b6710c55ffc513df3c___ @ 0x180186B30 (Windows--Internal--ComTaskPool--QueueTask__lambda_ec35056f10c499b6710c55ffc513df3c___.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x1800576E0 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 */

_QWORD *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_ec35056f10c499b6710c55ffc513df3c___::CTaskWrapper__lambda_ec35056f10c499b6710c55ffc513df3c_____lambda_ec35056f10c499b6710c55ffc513df3c___(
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
  *a1 = &off_18045B878;
  return a1;
}

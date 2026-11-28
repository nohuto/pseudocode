/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a27433ebf3a4158068749ca98eba61b6___::CTaskWrapper__lambda_a27433ebf3a4158068749ca98eba61b6_____lambda_a27433ebf3a4158068749ca98eba61b6___ @ 0x1803D8C7C
 * Callers:
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_a27433ebf3a4158068749ca98eba61b6___ @ 0x1803D90E4 (Windows--Internal--ComTaskPool--QueueTask__lambda_a27433ebf3a4158068749ca98eba61b6___.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x1800576E0 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a27433ebf3a4158068749ca98eba61b6___::CTaskWrapper__lambda_a27433ebf3a4158068749ca98eba61b6_____lambda_a27433ebf3a4158068749ca98eba61b6___(
        __int64 a1,
        _DWORD *a2)
{
  _QWORD *v4; // rcx
  _QWORD *v5; // rcx

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>(a1);
  *(_DWORD *)(a1 + 16) = *a2;
  v4 = a2 + 2;
  *(_DWORD *)(a1 + 20) = a2[1];
  *(_QWORD *)(a1 + 24) = 0LL;
  if ( (_DWORD *)(a1 + 24) != a2 + 2 )
  {
    *(_QWORD *)(a1 + 24) = *v4;
    *v4 = 0LL;
  }
  v5 = a2 + 4;
  *(_QWORD *)(a1 + 32) = 0LL;
  if ( (_DWORD *)(a1 + 32) != a2 + 4 )
  {
    *(_QWORD *)(a1 + 32) = *v5;
    *v5 = 0LL;
  }
  *(_QWORD *)a1 = &off_18047B738;
  return a1;
}

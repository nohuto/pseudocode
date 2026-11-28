/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_841a6e6400368edc84ed65e73b42ce27___::CTaskWrapper__lambda_841a6e6400368edc84ed65e73b42ce27_____lambda_841a6e6400368edc84ed65e73b42ce27___ @ 0x1803C1B20
 * Callers:
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_841a6e6400368edc84ed65e73b42ce27___ @ 0x1803C1FE8 (Windows--Internal--ComTaskPool--QueueTask__lambda_841a6e6400368edc84ed65e73b42ce27___.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x18002FB40 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_841a6e6400368edc84ed65e73b42ce27___::CTaskWrapper__lambda_841a6e6400368edc84ed65e73b42ce27_____lambda_841a6e6400368edc84ed65e73b42ce27___(
        __int64 a1,
        __int64 a2)
{
  __int64 v4; // rax
  __int64 *v5; // rbx
  __int64 *v6; // rdx
  __int64 v7; // rax
  __int64 v8; // rcx

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>(a1);
  *(_QWORD *)(a1 + 16) = 0LL;
  if ( a1 + 16 != a2 )
  {
    *(_QWORD *)(a1 + 16) = *(_QWORD *)a2;
    *(_QWORD *)a2 = 0LL;
  }
  *(_DWORD *)(a1 + 24) = *(_DWORD *)(a2 + 8);
  v4 = *(_QWORD *)(a2 + 16);
  v5 = (__int64 *)(a2 + 24);
  *(_QWORD *)(a1 + 32) = v4;
  v6 = (__int64 *)(a1 + 40);
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_QWORD *)(a1 + 48) = 0LL;
  if ( (__int64 *)(a1 + 40) != v5 )
  {
    *(_QWORD *)(a1 + 48) = v5[1];
    v7 = *v5;
    v5[1] = 0LL;
    v8 = *v6;
    *v6 = v7;
    *v5 = v8;
  }
  *(_QWORD *)a1 = &off_18047C088;
  return a1;
}

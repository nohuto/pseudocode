/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_3cbec7393ee10b9f4401c970f9c1e83d__&_::CTaskWrapper__lambda_3cbec7393ee10b9f4401c970f9c1e83d__&___lambda_3cbec7393ee10b9f4401c970f9c1e83d__&_ @ 0x1800BF4A0
 * Callers:
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_3cbec7393ee10b9f4401c970f9c1e83d__&_ @ 0x1800BFA5C (Windows--Internal--ComTaskPool--QueueTask__lambda_3cbec7393ee10b9f4401c970f9c1e83d__-_.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18001199C (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x18002FB40 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 */

_QWORD *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_3cbec7393ee10b9f4401c970f9c1e83d____::CTaskWrapper__lambda_3cbec7393ee10b9f4401c970f9c1e83d______lambda_3cbec7393ee10b9f4401c970f9c1e83d____(
        _QWORD *a1,
        __int64 *a2)
{
  __int64 v4; // rcx

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>((__int64)a1);
  v4 = *a2;
  a1[2] = *a2;
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
  a1[3] = a2[1];
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(a1 + 3);
  *a1 = &off_180452E08;
  return a1;
}

/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_74f8a39bf29c5a4f272734fe9df91109__&_::CTaskWrapper__lambda_74f8a39bf29c5a4f272734fe9df91109__&___lambda_74f8a39bf29c5a4f272734fe9df91109__&_ @ 0x1800B6408
 * Callers:
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_74f8a39bf29c5a4f272734fe9df91109__&_ @ 0x1800B6868 (Windows--Internal--ComTaskPool--QueueTask__lambda_74f8a39bf29c5a4f272734fe9df91109__-_.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x1800576E0 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x1800746E4 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

_QWORD *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_74f8a39bf29c5a4f272734fe9df91109____::CTaskWrapper__lambda_74f8a39bf29c5a4f272734fe9df91109______lambda_74f8a39bf29c5a4f272734fe9df91109____(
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
  *a1 = &off_18044FA48;
  return a1;
}

/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_4c144d0472278951df3f38dffae13bc2__&_::CTaskWrapper__lambda_4c144d0472278951df3f38dffae13bc2__&___lambda_4c144d0472278951df3f38dffae13bc2__&_ @ 0x1802088CC
 * Callers:
 *     Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_4c144d0472278951df3f38dffae13bc2__&_ @ 0x180208C1C (Windows--Internal--ComTaskPool--QueueTaskWithDelay__lambda_4c144d0472278951df3f38dffae13bc2__-_.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x1800104F8 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x1800576E0 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x18006C3E0 (-SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x1800746E4 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_4c144d0472278951df3f38dffae13bc2____::CTaskWrapper__lambda_4c144d0472278951df3f38dffae13bc2______lambda_4c144d0472278951df3f38dffae13bc2____(
        __int64 a1,
        __int64 *a2)
{
  volatile int *v4; // rdx
  __int64 v5; // rcx

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>(a1);
  v5 = *a2;
  *(_QWORD *)(a1 + 16) = *a2;
  if ( v5 )
    Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(v5 + 20), v4);
  *(_OWORD *)(a1 + 24) = *(_OWORD *)(a2 + 1);
  *(_QWORD *)(a1 + 40) = a2[3];
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)(a1 + 40));
  *(_QWORD *)(a1 + 48) = a2[4];
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)(a1 + 48));
  *(_DWORD *)(a1 + 56) = *((_DWORD *)a2 + 10);
  *(_QWORD *)a1 = &off_180465428;
  return a1;
}

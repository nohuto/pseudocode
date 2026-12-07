/*
 * XREFs of Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_da2275e54fc1f0666cf165c961738c3f_____lambda_da2275e54fc1f0666cf165c961738c3f___
 * Callers:
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_da2275e54fc1f0666cf165c961738c3f___
 * Callees:
 *     ??0?$function@$$A6AXXZ@std@@QEAA@$$QEAV01@@Z
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Internal@Windows@@@Details@WRL@Microsoft@@UEAAKXZ
 */

// Hidden C++ exception states: #wind=4
volatile signed __int32 **__fastcall Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_da2275e54fc1f0666cf165c961738c3f_____lambda_da2275e54fc1f0666cf165c961738c3f___(
        volatile signed __int32 **a1,
        __int64 a2)
{
  volatile signed __int32 *v4; // rax
  volatile signed __int32 *v5; // rdi

  *a1 = 0LL;
  v4 = (volatile signed __int32 *)operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
  v5 = v4;
  if ( v4 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>((__int64)v4);
    std::function<void (void)>::function<void (void)>((__int64)(v5 + 4), a2);
    *((_QWORD *)v5 + 6) = *(_QWORD *)(a2 + 32);
    *(_QWORD *)v5 = off_18047F498;
    if ( *a1 )
    {
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>::Release(*a1);
    }
    *a1 = v5;
    v5 = 0LL;
  }
  if ( v5 )
  {
    operator delete((__int64)v5);
  }
  return a1;
}

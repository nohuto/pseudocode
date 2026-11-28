/*
 * XREFs of ?Execute@CActionExecutionBroker@@UEAAJPEAUIActionArgs@Actions@ApplicationModel@Windows@@@Z @ 0x1801512D0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x1800127E4 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1800506B0 (-SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_5c1731f1a19dd4c91cdcd828b0a3bc27___ @ 0x1801503E8 (Windows--Internal--ComTaskPool--QueueTask__lambda_5c1731f1a19dd4c91cdcd828b0a3bc27___.c)
 *     _lambda_5c1731f1a19dd4c91cdcd828b0a3bc27_::_lambda_5c1731f1a19dd4c91cdcd828b0a3bc27_ @ 0x18015052C (_lambda_5c1731f1a19dd4c91cdcd828b0a3bc27_--_lambda_5c1731f1a19dd4c91cdcd828b0a3bc27_.c)
 *     ?InternalRelease@?$ComPtr@VCActionExecutionBroker@@@WRL@Microsoft@@IEAAKXZ @ 0x180151508 (-InternalRelease@-$ComPtr@VCActionExecutionBroker@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall CActionExecutionBroker::Execute(
        CActionExecutionBroker *this,
        struct Windows::ApplicationModel::Actions::IActionArgs *a2)
{
  volatile int *v4; // rdx
  char *v5; // r8
  signed __int64 v6; // rax
  signed __int64 v7; // rtt
  _QWORD *v8; // rax
  __int64 v9; // rcx
  unsigned int v10; // eax
  __int64 v11; // rcx
  unsigned int v12; // ebx
  __int64 v14; // [rsp+20h] [rbp-18h] BYREF
  __int64 v15; // [rsp+28h] [rbp-10h]
  struct Windows::ApplicationModel::Actions::IActionArgs *v16; // [rsp+48h] [rbp+10h] BYREF
  char *v17; // [rsp+50h] [rbp+18h] BYREF

  if ( a2 )
  {
    v16 = a2;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v16);
    v5 = (char *)this - 16;
    v17 = (char *)this - 16;
    if ( this != (CActionExecutionBroker *)16 )
    {
      v6 = *((_QWORD *)v5 + 19);
      while ( v6 >= 0 )
      {
        if ( (_DWORD)v6 != 0x7FFFFFFF )
        {
          v7 = v6;
          v6 = _InterlockedCompareExchange64((volatile signed __int64 *)v5 + 19, v6 + 1, v6);
          if ( v7 != v6 )
            continue;
        }
        goto LABEL_9;
      }
      Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(2 * v6 + 16), v4);
    }
LABEL_9:
    v8 = lambda_5c1731f1a19dd4c91cdcd828b0a3bc27_::_lambda_5c1731f1a19dd4c91cdcd828b0a3bc27_(
           &v14,
           (volatile int *)&v17,
           &v16);
    v10 = Windows::Internal::ComTaskPool::QueueTask__lambda_5c1731f1a19dd4c91cdcd828b0a3bc27___(v9, v8);
    v11 = v15;
    v12 = v10;
    if ( v15 )
    {
      v15 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
    }
    Microsoft::WRL::ComPtr<CActionExecutionBroker>::InternalRelease(&v14);
    Microsoft::WRL::ComPtr<CActionExecutionBroker>::InternalRelease(&v17);
    (*(void (__fastcall **)(struct Windows::ApplicationModel::Actions::IActionArgs *))(*(_QWORD *)a2 + 16LL))(a2);
  }
  else
  {
    return (unsigned int)-2147467261;
  }
  return v12;
}

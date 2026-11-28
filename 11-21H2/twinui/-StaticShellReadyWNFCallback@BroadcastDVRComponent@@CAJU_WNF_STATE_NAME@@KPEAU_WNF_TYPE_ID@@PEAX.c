/*
 * XREFs of ?StaticShellReadyWNFCallback@BroadcastDVRComponent@@CAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z @ 0x18006A3C0
 * Callers:
 *     <none>
 * Callees:
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_5e3513c216c4aa17901f526f5b36627d___ @ 0x18006A448 (Windows--Internal--ComTaskPool--QueueTask__lambda_5e3513c216c4aa17901f526f5b36627d___.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x1800746E4 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall BroadcastDVRComponent::StaticShellReadyWNFCallback(
        WNF_STATE_NAME a1,
        __int64 a2,
        PWNF_TYPE_ID a3,
        unsigned int *a4)
{
  __int64 v5; // rdx
  __int64 v6; // rcx
  unsigned int *v8; // [rsp+48h] [rbp+20h] BYREF

  v8 = a4;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v8);
  v8 = a4;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v8);
  Windows::Internal::ComTaskPool::QueueTask__lambda_5e3513c216c4aa17901f526f5b36627d___(v6, v5, a4[60], &v8);
  if ( v8 )
    (*(void (__fastcall **)(unsigned int *))(*(_QWORD *)v8 + 16LL))(v8);
  (*(void (__fastcall **)(unsigned int *))(*(_QWORD *)a4 + 16LL))(a4);
  return 0LL;
}

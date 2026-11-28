/*
 * XREFs of Windows::Internal::COperationLambdaVar_1__lambda_4af098f92d5666742543a53418d89411__Windows::Internal::CBasicResult_unsigned_char_0__IShellItem_IShellItem_::UnmarshalAndCall_0_1_ @ 0x1803CE748
 * Callers:
 *     Windows::Internal::COperationLambdaVar_1__lambda_4af098f92d5666742543a53418d89411__Windows::Internal::CBasicResult_unsigned_char_0__IShellItem_IShellItem_::Run @ 0x1803D4730 (Windows--Internal--COperationLambdaVar_1__lambda_4af098f92d5666742543a53418d89411___ea_1803D4730.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     Windows::Internal::type_details::MakeNotAgile_IShellItem_ @ 0x1803CE68C (Windows--Internal--type_details--MakeNotAgile_IShellItem_.c)
 *     _lambda_4af098f92d5666742543a53418d89411_::operator() @ 0x1803CF9E0 (_lambda_4af098f92d5666742543a53418d89411_--operator().c)
 */

__int64 __fastcall Windows::Internal::COperationLambdaVar_1__lambda_4af098f92d5666742543a53418d89411__Windows::Internal::CBasicResult_unsigned_char_0__IShellItem_IShellItem_::UnmarshalAndCall_0_1_(
        __int64 a1,
        unsigned int *a2,
        int *a3,
        __int64 a4)
{
  void *v8; // rbx
  void **NotAgile_IShellItem; // rax
  unsigned int v10; // eax
  void *v11; // rcx
  unsigned int v12; // ebx
  void *v13; // rcx
  void *v15; // [rsp+30h] [rbp-28h] BYREF
  void *v16; // [rsp+60h] [rbp+8h] BYREF

  v8 = *Windows::Internal::type_details::MakeNotAgile_IShellItem_(&v15, (Microsoft::WRL::AgileRef *)(a1 + 72), a3);
  NotAgile_IShellItem = Windows::Internal::type_details::MakeNotAgile_IShellItem_(
                          &v16,
                          (Microsoft::WRL::AgileRef *)(a1 + 64),
                          a3);
  v10 = lambda_4af098f92d5666742543a53418d89411_::operator()(
          a1 + 8,
          *a2,
          (unsigned int)*a3,
          *NotAgile_IShellItem,
          v8,
          a4);
  v11 = v16;
  v12 = v10;
  if ( v16 )
  {
    v16 = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v11 + 16LL))(v11);
  }
  v13 = v15;
  if ( v15 )
  {
    v15 = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v13 + 16LL))(v13);
  }
  return v12;
}

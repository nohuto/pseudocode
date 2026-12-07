/*
 * XREFs of Windows::Internal::COperationLambdaVar_1__lambda_4af098f92d5666742543a53418d89411__Windows::Internal::CBasicResult_unsigned_char_0__IShellItem_IShellItem_::UnmarshalAndCall_0_1_
 * Callers:
 *     Windows::Internal::COperationLambdaVar_1__lambda_4af098f92d5666742543a53418d89411__Windows::Internal::CBasicResult_unsigned_char_0__IShellItem_IShellItem_::Run
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 *     _lambda_4af098f92d5666742543a53418d89411_::operator()
 *     Windows::Internal::type_details::MakeNotAgile_IShellItem_
 */

__int64 __fastcall Windows::Internal::COperationLambdaVar_1__lambda_4af098f92d5666742543a53418d89411__Windows::Internal::CBasicResult_unsigned_char_0__IShellItem_IShellItem_::UnmarshalAndCall_0_1_(
        __int64 a1,
        unsigned int *a2,
        int *a3,
        Windows::Internal::CResultBase *a4)
{
  struct IShellItem *v8; // rbx
  void **NotAgile_IShellItem; // rax
  unsigned int v10; // eax
  void *v11; // rcx
  unsigned int v12; // ebx
  void *v13; // rcx
  void *v15; // [rsp+30h] [rbp-28h] BYREF
  void *v16; // [rsp+60h] [rbp+8h] BYREF

  v8 = (struct IShellItem *)*Windows::Internal::type_details::MakeNotAgile_IShellItem_(
                               &v15,
                               (Microsoft::WRL::AgileRef *)(a1 + 72),
                               a3);
  NotAgile_IShellItem = Windows::Internal::type_details::MakeNotAgile_IShellItem_(
                          &v16,
                          (Microsoft::WRL::AgileRef *)(a1 + 64),
                          a3);
  v10 = lambda_4af098f92d5666742543a53418d89411_::operator()(
          a1 + 8,
          *a2,
          (void *)(unsigned int)*a3,
          (struct IShellItem *)*NotAgile_IShellItem,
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

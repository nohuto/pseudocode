/*
 * XREFs of Windows::Internal::type_details::MakeNotAgile_IShellItem_
 * Callers:
 *     Windows::Internal::COperationLambdaVar_1__lambda_4af098f92d5666742543a53418d89411__Windows::Internal::CBasicResult_unsigned_char_0__IShellItem_IShellItem_::UnmarshalAndCall_0_1_
 * Callees:
 *     ?InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z
 */

void **__fastcall Windows::Internal::type_details::MakeNotAgile_IShellItem_(
        void **a1,
        Microsoft::WRL::AgileRef *this,
        int *a3)
{
  *a1 = 0LL;
  if ( *a3 >= 0 )
  {
    *a3 = Microsoft::WRL::AgileRef::InternalResolve(this, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, a1);
  }
  return a1;
}

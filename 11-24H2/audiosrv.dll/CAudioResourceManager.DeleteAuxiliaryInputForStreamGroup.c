/*
 * XREFs of ?DeleteAuxiliaryInputForStreamGroup@CAudioResourceManager@@QEAAXAEBVWeakRef@WRL@Microsoft@@PEBG@Z
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_0a934de8e0ca018258fd518f6b914e8b__void_::_Do_call
 * Callees:
 *     _lambda_62bb85b558299d82bb4c5e75b377b735_::_lambda_62bb85b558299d82bb4c5e75b377b735_
 *     _lambda_8f2fa588ddd8708b7323abdd7a6df538_::operator()
 */

void __fastcall CAudioResourceManager::DeleteAuxiliaryInputForStreamGroup(
        CAudioResourceManager *this,
        const struct Microsoft::WRL::WeakRef *a2,
        const unsigned __int16 *a3)
{
  _QWORD *v3; // rax
  _QWORD v4[5]; // [rsp+20h] [rbp-28h] BYREF
  const unsigned __int16 *v5; // [rsp+60h] [rbp+18h] BYREF

  v5 = a3;
  v3 = lambda_62bb85b558299d82bb4c5e75b377b735_::_lambda_62bb85b558299d82bb4c5e75b377b735_(
         v4,
         (__int64)a2,
         (__int64)&v5,
         (__int64)this);
  lambda_8f2fa588ddd8708b7323abdd7a6df538_::operator()((__int64)v3);
}

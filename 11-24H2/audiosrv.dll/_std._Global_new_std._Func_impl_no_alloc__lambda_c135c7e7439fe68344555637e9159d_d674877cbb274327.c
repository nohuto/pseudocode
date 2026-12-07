/*
 * XREFs of _std::_Global_new_std::_Func_impl_no_alloc__lambda_c135c7e7439fe68344555637e9159d17__long_SystemEffectDescriptor___SystemEffectChainDescriptor_____lambda_c135c7e7439fe68344555637e9159d17____::_2_::_Guard_type::__Guard_type
 * Callers:
 *     std::_Global_new_std::_Func_impl_no_alloc__lambda_c135c7e7439fe68344555637e9159d17__long_SystemEffectDescriptor___SystemEffectChainDescriptor_____lambda_c135c7e7439fe68344555637e9159d17___
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

void __fastcall std::_Global_new_std::_Func_impl_no_alloc__lambda_c135c7e7439fe68344555637e9159d17__long_SystemEffectDescriptor___SystemEffectChainDescriptor_____lambda_c135c7e7439fe68344555637e9159d17____::_2_::_Guard_type::__Guard_type(
        void **a1)
{
  void *v1; // rcx

  v1 = *a1;
  if ( v1 )
  {
    operator delete(v1, (const struct std::nothrow_t *)0xC0);
  }
}

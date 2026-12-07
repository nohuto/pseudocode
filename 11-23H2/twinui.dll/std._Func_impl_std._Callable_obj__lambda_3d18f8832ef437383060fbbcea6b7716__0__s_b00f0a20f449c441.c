/*
 * XREFs of std::_Func_impl_std::_Callable_obj__lambda_3d18f8832ef437383060fbbcea6b7716__0__std::allocator_std::_Func_class_long_Windows::Foundation::Collections::IPropertySet___std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____long_Windows::Foundation::Collections::IPropertySet___std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Do_call
 * Callers:
 *     <none>
 * Callees:
 *     ?ActivateExtensionForExperienceWithPropertySetAndPlugin@@YAJPEBG0U_GUID@@PEAUIInspectable@@0PEAUIPropertySet@Collections@Foundation@Windows@@W4ActivateApplicationForExperienceOptions@@PEAK@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall std::_Func_impl_std::_Callable_obj__lambda_3d18f8832ef437383060fbbcea6b7716__0__std::allocator_std::_Func_class_long_Windows::Foundation::Collections::IPropertySet___std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____long_Windows::Foundation::Collections::IPropertySet___std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Do_call(
        __int64 a1,
        struct Windows::Foundation::Collections::IPropertySet **a2)
{
  struct Windows::Foundation::Collections::IPropertySet *v2; // r8
  const unsigned __int16 *v3; // rdx
  const unsigned __int16 **v4; // rax
  const unsigned __int16 *v5; // r10
  __int64 v6; // r9
  int v7; // eax
  unsigned int v8; // ebx
  const unsigned __int16 *v10; // [rsp+20h] [rbp-38h]
  __int128 v11; // [rsp+40h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v2 = *a2;
  v3 = *(const unsigned __int16 **)(a1 + 32);
  if ( v3 )
  {
    v3 = *(const unsigned __int16 **)v3;
  }
  v4 = *(const unsigned __int16 ***)(a1 + 16);
  if ( v4 )
  {
    v5 = *v4;
  }
  else
  {
    v5 = 0LL;
  }
  v10 = *(const unsigned __int16 **)(*(_QWORD *)(a1 + 8) + 240LL);
  v6 = *(_QWORD *)(a1 + 64);
  v11 = *(_OWORD *)(a1 + 48);
  v7 = ActivateExtensionForExperienceWithPropertySetAndPlugin(v5, v3, &v11, v6, v10, v2);
  v8 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      943LL,
      (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      (const char *)(unsigned int)v7);
  }
  return v8;
}

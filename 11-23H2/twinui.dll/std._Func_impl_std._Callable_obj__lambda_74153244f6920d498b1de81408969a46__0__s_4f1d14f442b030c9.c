/*
 * XREFs of std::_Func_impl_std::_Callable_obj__lambda_74153244f6920d498b1de81408969a46__0__std::allocator_std::_Func_class_long_Windows::Foundation::Collections::IPropertySet___std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____long_Windows::Foundation::Collections::IPropertySet___std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Do_call
 * Callers:
 *     <none>
 * Callees:
 *     ?ActivateApplicationForExperienceWithPropertySet@@YAJPEBG00PEAUIPropertySet@Collections@Foundation@Windows@@W4ActivateApplicationForExperienceOptions@@PEAK@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall std::_Func_impl_std::_Callable_obj__lambda_74153244f6920d498b1de81408969a46__0__std::allocator_std::_Func_class_long_Windows::Foundation::Collections::IPropertySet___std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____long_Windows::Foundation::Collections::IPropertySet___std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Do_call(
        _QWORD *a1,
        struct Windows::Foundation::Collections::IPropertySet **a2)
{
  struct Windows::Foundation::Collections::IPropertySet *v2; // r9
  const WCHAR *v3; // rdx
  const unsigned __int16 *v4; // r8
  char **v5; // rax
  char *v6; // rcx
  int v7; // eax
  unsigned int v8; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v2 = *a2;
  v3 = (const WCHAR *)a1[4];
  v4 = *(const unsigned __int16 **)(a1[1] + 240LL);
  if ( v3 )
  {
    v3 = *(const WCHAR **)v3;
  }
  v5 = (char **)a1[2];
  if ( v5 )
  {
    v6 = *v5;
  }
  else
  {
    v6 = 0LL;
  }
  v7 = ActivateApplicationForExperienceWithPropertySet(v6, v3, v4, v2, 0, 0LL);
  v8 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      842LL,
      (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      (const char *)(unsigned int)v7);
  }
  return v8;
}

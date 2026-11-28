/*
 * XREFs of std::_Func_impl_std::_Callable_obj__lambda_3d18f8832ef437383060fbbcea6b7716__0__std::allocator_std::_Func_class_long_Windows::Foundation::Collections::IPropertySet___std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____long_Windows::Foundation::Collections::IPropertySet___std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Do_call @ 0x1800C0C60
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059440 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ActivateExtensionForExperienceWithPropertySetAndPlugin@@YAJPEBG0U_GUID@@PEAUIInspectable@@0PEAUIPropertySet@Collections@Foundation@Windows@@W4ActivateApplicationForExperienceOptions@@PEAK@Z @ 0x18024F87C (-ActivateExtensionForExperienceWithPropertySetAndPlugin@@YAJPEBG0U_GUID@@PEAUIInspectable@@0PEAU.c)
 */

__int64 __fastcall std::_Func_impl_std::_Callable_obj__lambda_3d18f8832ef437383060fbbcea6b7716__0__std::allocator_std::_Func_class_long_Windows::Foundation::Collections::IPropertySet___std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____long_Windows::Foundation::Collections::IPropertySet___std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Do_call(
        __int64 a1,
        __int64 *a2)
{
  __int64 v2; // r8
  _QWORD *v3; // rdx
  __int64 *v4; // rax
  __int64 v5; // r10
  __int64 v6; // r9
  int v7; // eax
  unsigned int v8; // ebx
  int v10[2]; // [rsp+20h] [rbp-38h]
  __int128 v11; // [rsp+40h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v2 = *a2;
  v3 = *(_QWORD **)(a1 + 32);
  if ( v3 )
    v3 = (_QWORD *)*v3;
  v4 = *(__int64 **)(a1 + 16);
  if ( v4 )
    v5 = *v4;
  else
    v5 = 0LL;
  *(_QWORD *)v10 = *(_QWORD *)(*(_QWORD *)(a1 + 8) + 240LL);
  v6 = *(_QWORD *)(a1 + 64);
  v11 = *(_OWORD *)(a1 + 48);
  v7 = ActivateExtensionForExperienceWithPropertySetAndPlugin(v5, v3, &v11, v6, *(_QWORD *)v10, v2);
  v8 = v7;
  if ( v7 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3AF,
      (int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      (const char *)(unsigned int)v7);
  return v8;
}

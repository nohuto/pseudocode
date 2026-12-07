/*
 * XREFs of ?NumTabItems@AppViewDataSourceAdapter@@UEAAIXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$com_ptr_t@UIApplicationView@@Uerr_returncode_policy@wil@@@wil@@QEAA@PEAUIApplicationView@@@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBIUhstring@winrt@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ
 *     ?IsTabWindowOwner@@YA_NPEAUIApplicationView@@@Z
 */

__int64 __fastcall AppViewDataSourceAdapter::NumTabItems(AppViewDataSourceAdapter *this)
{
  unsigned int v2; // ebx
  __int64 v3; // rdx
  struct IApplicationView *v4; // rdx
  struct IApplicationView *v6; // [rsp+30h] [rbp+8h] BYREF
  __int64 v7; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0;
  v3 = **((_QWORD **)this - 4);
  v7 = v3;
  while ( v3 != *((_QWORD *)this - 4) )
  {
    wil::com_ptr_t<IApplicationView,wil::err_returncode_policy>::com_ptr_t<IApplicationView,wil::err_returncode_policy>(
      &v6,
      *(_QWORD *)(v3 + 32));
    if ( IsTabWindowOwner((__int64 (__fastcall ***)(ApplicationViewHelpers *, GUID *, __int64 *))v6, v4) )
    {
      ++v2;
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v6);
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned int const,winrt::hstring>>>,std::_Iterator_base0>::operator++(&v7);
    v3 = v7;
  }
  return v2;
}

/*
 * XREFs of ??1?$unique_storage@U?$resource_policy@PEAXP6AHPEAX@Z$1?CloseStateContainer@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x18011D4FC
 * Callers:
 *     _lambda_e1223ddafb89013a0364618988eda786_::operator() @ 0x18011D564 (_lambda_e1223ddafb89013a0364618988eda786_--operator().c)
 * Callees:
 *     CloseStateContainer @ 0x1800496C0 (CloseStateContainer.c)
 */

__int64 __fastcall wil::details::unique_storage<wil::details::resource_policy<void *,int (*)(void *),&int CloseStateContainer(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,int (*)(void *),&int CloseStateContainer(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(
        HKEY **a1)
{
  HKEY *v1; // rcx
  __int64 result; // rax

  v1 = *a1;
  if ( v1 )
    return CloseStateContainer(v1);
  return result;
}

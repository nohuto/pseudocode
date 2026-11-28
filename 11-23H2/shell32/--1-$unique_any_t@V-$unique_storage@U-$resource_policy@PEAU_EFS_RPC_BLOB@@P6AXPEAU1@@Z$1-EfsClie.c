/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_EFS_RPC_BLOB@@P6AXPEAU1@@Z$1?EfsClientFreeKeyInfo@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180459234
 * Callers:
 *     ?IsLegacyEfsFile@EdpHelpers@@YA_NPEBG@Z @ 0x180467C94 (-IsLegacyEfsFile@EdpHelpers@@YA_NPEBG@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_EFS_RPC_BLOB *,void (*)(_EFS_RPC_BLOB *),&void EfsClientFreeKeyInfo(_EFS_RPC_BLOB *),wistd::integral_constant<unsigned __int64,0>,_EFS_RPC_BLOB *,_EFS_RPC_BLOB *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_EFS_RPC_BLOB *,void (*)(_EFS_RPC_BLOB *),&void EfsClientFreeKeyInfo(_EFS_RPC_BLOB *),wistd::integral_constant<unsigned __int64,0>,_EFS_RPC_BLOB *,_EFS_RPC_BLOB *,0,std::nullptr_t>>>(
        __int64 *a1)
{
  __int64 v1; // rcx
  __int64 result; // rax

  v1 = *a1;
  if ( v1 )
    return EfsClientFreeKeyInfo(v1);
  return result;
}

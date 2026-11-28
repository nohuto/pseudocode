/*
 * XREFs of ??1?$unique_storage@U?$resource_policy@PEAUAPPEXECUTIONALIASINFOEX@@P6AXPEAU1@@Z$1?FreeAppExecutionAliasInfoEx@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1802BF5C4
 * Callers:
 *     App_IsLFNAware @ 0x1802BFCA8 (App_IsLFNAware.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall wil::details::unique_storage<wil::details::resource_policy<APPEXECUTIONALIASINFOEX *,void (*)(APPEXECUTIONALIASINFOEX *),&void FreeAppExecutionAliasInfoEx(APPEXECUTIONALIASINFOEX *),wistd::integral_constant<unsigned __int64,0>,APPEXECUTIONALIASINFOEX *,APPEXECUTIONALIASINFOEX *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<APPEXECUTIONALIASINFOEX *,void (*)(APPEXECUTIONALIASINFOEX *),&void FreeAppExecutionAliasInfoEx(APPEXECUTIONALIASINFOEX *),wistd::integral_constant<unsigned __int64,0>,APPEXECUTIONALIASINFOEX *,APPEXECUTIONALIASINFOEX *,0,std::nullptr_t>>(
        _QWORD *a1)
{
  __int64 result; // rax

  if ( *a1 )
    return FreeAppExecutionAliasInfoEx();
  return result;
}

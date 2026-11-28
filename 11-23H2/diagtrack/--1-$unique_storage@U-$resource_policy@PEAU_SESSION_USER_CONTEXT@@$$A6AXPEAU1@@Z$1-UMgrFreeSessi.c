/*
 * XREFs of ??1?$unique_storage@U?$resource_policy@PEAU_SESSION_USER_CONTEXT@@$$A6AXPEAU1@@Z$1?UMgrFreeSessionUsers@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1801AE570
 * Callers:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_SESSION_USER_CONTEXT@@$$A6AXPEAU1@@Z$1?UMgrFreeSessionUsers@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1801AE544 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_SESSION_USER_CONTEXT@@$$A6AXPEAU1@@Z.c)
 *     ?AddNewUsers@UserManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801AEAFC (-AddNewUsers@UserManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?DoCaptureState@UserManager@Diagnostics@Microsoft@@UEBAXXZ @ 0x1801AF060 (-DoCaptureState@UserManager@Diagnostics@Microsoft@@UEBAXXZ.c)
 * Callees:
 *     ??$invoke@P6AXPEAU_SESSION_USER_CONTEXT@@@ZAEAPEAU1@@wistd@@YAX$$QEAP6AXPEAU_SESSION_USER_CONTEXT@@@ZAEAPEAU1@@Z @ 0x1801ADBAC (--$invoke@P6AXPEAU_SESSION_USER_CONTEXT@@@ZAEAPEAU1@@wistd@@YAX$$QEAP6AXPEAU_SESSION_USER_CONTEX.c)
 */

__int64 __fastcall wil::details::unique_storage<wil::details::resource_policy<_SESSION_USER_CONTEXT *,void (_SESSION_USER_CONTEXT *),&void UMgrFreeSessionUsers(_SESSION_USER_CONTEXT *),wistd::integral_constant<unsigned __int64,0>,_SESSION_USER_CONTEXT *,_SESSION_USER_CONTEXT *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_SESSION_USER_CONTEXT *,void (_SESSION_USER_CONTEXT *),&void UMgrFreeSessionUsers(_SESSION_USER_CONTEXT *),wistd::integral_constant<unsigned __int64,0>,_SESSION_USER_CONTEXT *,_SESSION_USER_CONTEXT *,0,std::nullptr_t>>(
        __int64 *a1)
{
  __int64 result; // rax
  __int64 v2; // [rsp+30h] [rbp+8h] BYREF
  __int64 (__fastcall *v3)(_QWORD); // [rsp+38h] [rbp+10h] BYREF

  result = *a1;
  if ( *a1 )
  {
    v2 = *a1;
    v3 = (__int64 (__fastcall *)(_QWORD))UMgrFreeSessionUsers;
    return wistd::invoke<void (*)(_SESSION_USER_CONTEXT *),_SESSION_USER_CONTEXT * &>(&v3, &v2);
  }
  return result;
}

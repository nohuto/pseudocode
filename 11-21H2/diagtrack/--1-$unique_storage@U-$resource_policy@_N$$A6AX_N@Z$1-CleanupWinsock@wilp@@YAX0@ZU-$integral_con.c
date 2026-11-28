/*
 * XREFs of ??1?$unique_storage@U?$resource_policy@_N$$A6AX_N@Z$1?CleanupWinsock@wilp@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@_N_N$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1801D1F2C
 * Callers:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@_N$$A6AX_N@Z$1?CleanupWinsock@wilp@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@_N_N$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1801D1E64 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@_N$$A6AX_N@Z$1-CleanupWinsock@wilp@@YAX0@.c)
 *     ??1Agent@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801D1F64 (--1Agent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1AgentManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801E1C50 (--1AgentManager@Diagnostics@Microsoft@@UEAA@XZ.c)
 * Callees:
 *     ??$invoke@P6AX_N@ZAEA_N@wistd@@YAX$$QEAP6AX_N@ZAEA_N@Z @ 0x1801D170C (--$invoke@P6AX_N@ZAEA_N@wistd@@YAX$$QEAP6AX_N@ZAEA_N@Z.c)
 */

char __fastcall wil::details::unique_storage<wil::details::resource_policy<bool,void (bool),&void wilp::CleanupWinsock(bool),wistd::integral_constant<unsigned __int64,0>,bool,bool,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<bool,void (bool),&void wilp::CleanupWinsock(bool),wistd::integral_constant<unsigned __int64,0>,bool,bool,0,std::nullptr_t>>(
        char *a1)
{
  char result; // al
  char v2; // [rsp+30h] [rbp+8h] BYREF
  void (__fastcall *v3)(wilp *__hidden, bool); // [rsp+38h] [rbp+10h] BYREF

  result = *a1;
  if ( *a1 )
  {
    v2 = *a1;
    v3 = wilp::CleanupWinsock;
    return wistd::invoke<void (*)(bool),bool &>((__int64 (__fastcall **)(_QWORD))&v3, &v2);
  }
  return result;
}

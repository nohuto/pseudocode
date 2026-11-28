/*
 * XREFs of ?reset@?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?UnlockAndFreeResource@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180113470
 * Callers:
 *     _anonymous_namespace_::details::GetDialogTemplate @ 0x1801123D8 (_anonymous_namespace_--details--GetDialogTemplate.c)
 *     _anonymous_namespace_::details::GetDialogTemplate_0 @ 0x180120990 (_anonymous_namespace_--details--GetDialogTemplate_0.c)
 *     _anonymous_namespace_::details::GetDialogTemplate_1 @ 0x1801257A8 (_anonymous_namespace_--details--GetDialogTemplate_1.c)
 *     _anonymous_namespace_::details::GetDialogTemplate_2 @ 0x180125E24 (_anonymous_namespace_--details--GetDialogTemplate_2.c)
 *     _anonymous_namespace_::details::GetDialogTemplate_3 @ 0x180126F7C (_anonymous_namespace_--details--GetDialogTemplate_3.c)
 *     _anonymous_namespace_::details::GetDialogTemplate_4 @ 0x1801380E8 (_anonymous_namespace_--details--GetDialogTemplate_4.c)
 * Callees:
 *     ??1last_error_context@wil@@QEAA@XZ @ 0x1800DA588 (--1last_error_context@wil@@QEAA@XZ.c)
 *     ?UnlockAndFreeResource@@YAXPEAX@Z @ 0x180113224 (-UnlockAndFreeResource@@YAXPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void UnlockAndFreeResource(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::reset(
        void **a1,
        void *a2)
{
  void *v4; // rdi
  char v5; // [rsp+30h] [rbp+8h] BYREF
  DWORD LastError; // [rsp+34h] [rbp+Ch]

  v4 = *a1;
  if ( *a1 )
  {
    v5 = 0;
    LastError = GetLastError();
    UnlockAndFreeResource(v4);
    wil::last_error_context::~last_error_context((wil::last_error_context *)&v5);
  }
  *a1 = a2;
}

/*
 * XREFs of ?reset@?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?UnlockAndFreeResource@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180114E80
 * Callers:
 *     _anonymous_namespace_::details::GetDialogTemplate @ 0x180113DE8 (_anonymous_namespace_--details--GetDialogTemplate.c)
 *     _anonymous_namespace_::details::GetDialogTemplate_0 @ 0x180121FF0 (_anonymous_namespace_--details--GetDialogTemplate_0.c)
 *     _anonymous_namespace_::details::GetDialogTemplate_1 @ 0x180126B68 (_anonymous_namespace_--details--GetDialogTemplate_1.c)
 *     _anonymous_namespace_::details::GetDialogTemplate_2 @ 0x1801271E4 (_anonymous_namespace_--details--GetDialogTemplate_2.c)
 *     _anonymous_namespace_::details::GetDialogTemplate_3 @ 0x1801285AC (_anonymous_namespace_--details--GetDialogTemplate_3.c)
 *     _anonymous_namespace_::details::GetDialogTemplate_4 @ 0x180138EB8 (_anonymous_namespace_--details--GetDialogTemplate_4.c)
 * Callees:
 *     ??1last_error_context@wil@@QEAA@XZ @ 0x1800DAE18 (--1last_error_context@wil@@QEAA@XZ.c)
 *     ?UnlockAndFreeResource@@YAXPEAX@Z @ 0x180114C34 (-UnlockAndFreeResource@@YAXPEAX@Z.c)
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

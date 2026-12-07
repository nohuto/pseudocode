/*
 * XREFs of ?reset@?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?UnlockAndFreeResource@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z
 * Callers:
 *     _anonymous_namespace_::details::GetDialogTemplate
 *     _anonymous_namespace_::details::GetDialogTemplate_0
 *     _anonymous_namespace_::details::GetDialogTemplate_1
 *     _anonymous_namespace_::details::GetDialogTemplate_2
 *     _anonymous_namespace_::details::GetDialogTemplate_3
 *     _anonymous_namespace_::details::GetDialogTemplate_4
 * Callees:
 *     ??1last_error_context@wil@@QEAA@XZ
 *     ?UnlockAndFreeResource@@YAXPEAX@Z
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

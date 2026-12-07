/*
 * XREFs of ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?UnlockAndFreeResource@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@IEAA@XZ
 * Callers:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?UnlockAndFreeResource@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     _anonymous_namespace_::details::GetDialogTemplate
 *     _anonymous_namespace_::details::GetDialogTemplate_0
 *     _anonymous_namespace_::details::GetDialogTemplate_1
 *     _anonymous_namespace_::details::GetDialogTemplate_2
 *     _anonymous_namespace_::details::GetDialogTemplate_3
 *     _anonymous_namespace_::details::GetDialogTemplate_4
 * Callees:
 *     ?UnlockAndFreeResource@@YAXPEAX@Z
 */

void __fastcall wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void UnlockAndFreeResource(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void UnlockAndFreeResource(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(
        void **a1)
{
  void *v1; // rcx

  v1 = *a1;
  if ( v1 )
  {
    UnlockAndFreeResource(v1);
  }
}

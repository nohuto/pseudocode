/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6APEAXPEAX@Z$1?GlobalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180165638
 * Callers:
 *     ?DoCommand@CActivationErrorPopup@@AEAAJIPEBG@Z @ 0x180167364 (-DoCommand@CActivationErrorPopup@@AEAAJIPEBG@Z.c)
 *     _CActivationErrorPopup::DoCommand_::_1_::dtor$2 @ 0x1801678BC (_CActivationErrorPopup--DoCommand_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

HGLOBAL __fastcall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * GlobalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * GlobalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>(
        void **a1)
{
  void *v1; // rcx
  HGLOBAL result; // rax

  v1 = *a1;
  if ( v1 )
    return GlobalFree(v1);
  return result;
}

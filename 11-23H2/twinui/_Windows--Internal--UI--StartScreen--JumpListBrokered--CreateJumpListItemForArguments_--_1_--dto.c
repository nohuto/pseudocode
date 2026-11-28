/*
 * XREFs of _Windows::Internal::UI::StartScreen::JumpListBrokered::CreateJumpListItemForArguments_::_1_::dtor$0 @ 0x1802B09BC
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Windows::Internal::UI::StartScreen::JumpListBrokered::CreateJumpListItemForArguments_::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)(a2 + 152));
}

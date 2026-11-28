/*
 * XREFs of ?is_valid@?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEBA_NXZ @ 0x1802A10A4
 * Callers:
 *     ?_IsMenuHandlerRegisteredForNativeCpu@@YA_NPEBG@Z @ 0x180643BC8 (-_IsMenuHandlerRegisteredForNativeCpu@@YA_NPEBG@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::is_valid(
        _QWORD *a1)
{
  return (unsigned __int64)(*a1 - 1LL) <= 0xFFFFFFFFFFFFFFFDuLL;
}

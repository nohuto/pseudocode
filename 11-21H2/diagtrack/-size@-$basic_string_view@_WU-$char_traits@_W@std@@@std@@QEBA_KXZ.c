/*
 * XREFs of ?size@?$basic_string_view@_WU?$char_traits@_W@std@@@std@@QEBA_KXZ @ 0x180132584
 * Callers:
 *     ?CopyDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0PEBU_SECURITY_ATTRIBUTES@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@6@AEAV?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@KKPEAX@Z @ 0x180236A10 (-CopyDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::wstring_view::size(__int64 a1)
{
  return *(_QWORD *)(a1 + 8);
}

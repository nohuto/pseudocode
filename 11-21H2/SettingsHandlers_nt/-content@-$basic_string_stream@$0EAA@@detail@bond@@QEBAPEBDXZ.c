/*
 * XREFs of ?content@?$basic_string_stream@$0EAA@@detail@bond@@QEBAPEBDXZ @ 0x1800648A4
 * Callers:
 *     ?EofException@InputBuffer@bond@@IEBAXI@Z @ 0x18005EAC4 (-EofException@InputBuffer@bond@@IEBAXI@Z.c)
 *     ?UnknownProtocolException@bond@@YAXXZ @ 0x180060E0C (-UnknownProtocolException@bond@@YAXXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall bond::detail::basic_string_stream<1024>::content(__int64 a1)
{
  return *(_QWORD *)(a1 + 1072);
}

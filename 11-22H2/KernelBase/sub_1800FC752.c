/*
 * XREFs of sub_1800FC752 @ 0x1800FC752
 * Callers:
 *     sub_18014C814 @ 0x18014C814 (sub_18014C814.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800FC752(__int64 a1, const WCHAR *a2, WCHAR *a3, DWORD a4)
{
  return SHExpandEnvironmentStringsW(a2, a3, a4);
}

/*
 * XREFs of ?Close@SecureZeroData@details@wil@@SAXU123@@Z @ 0x140016AFC
 * Callers:
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXUSecureZeroData@details@wil@@@_E$1?Close@123@SAX0@ZU?$integral_constant@_K$0A@@wistd@@U123@PEAX$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x14006BAD0 (--1-$unique_storage@U-$resource_policy@PEAXP6AXUSecureZeroData@details@wil@@@_E$1-Close@123@SAX0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall wil::details::SecureZeroData::Close(__int64 a1)
{
  __int64 result; // rax

  result = 0LL;
  memset(*(void **)a1, 0, *(_QWORD *)(a1 + 8));
  return result;
}

/*
 * XREFs of ?last_error@details@tip@@YAPEBUFailureInfo@wil@@AEBV?$vector@VStoredFailureInfo@wil@@V?$allocator@VStoredFailureInfo@wil@@@std@@@std@@@Z @ 0x1800B5C2C
 * Callers:
 *     ?evaluate_and_report@?$test_common_data@$0A@@details@tip@@AEAAX_J@Z @ 0x1800B5668 (-evaluate_and_report@-$test_common_data@$0A@@details@tip@@AEAAX_J@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall tip::details::last_error(__int64 *a1)
{
  __int64 v1; // r9
  int v2; // r8d
  __int64 v3; // rdx
  __int64 result; // rax
  int v5; // ecx

  v1 = a1[1];
  v2 = 0;
  v3 = *a1;
  result = 0LL;
  while ( v3 != v1 )
  {
    v5 = *(_DWORD *)(v3 + 8);
    if ( v5 != v2 )
      result = v3;
    v3 += 168LL;
    if ( v5 == v2 )
      v5 = v2;
    v2 = v5;
  }
  return result;
}

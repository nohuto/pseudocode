/*
 * XREFs of ?IsSourceAppOrShareBrokerUnderDebugger@@YA_NPEBG@Z @ 0x180398074
 * Callers:
 *     ?_PopulateUI@SharingUI@@EEAAJPEAUIUnknown@@@Z @ 0x18039ABE0 (-_PopulateUI@SharingUI@@EEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     ?IsAppBeingDebugged@ApiPolicyChecker@CallerIdentity@@YAJPEBGPEAH@Z @ 0x18040E0E8 (-IsAppBeingDebugged@ApiPolicyChecker@CallerIdentity@@YAJPEBGPEAH@Z.c)
 */

char __fastcall IsSourceAppOrShareBrokerUnderDebugger(CallerIdentity::ApiPolicyChecker *a1, __int64 a2, int *a3)
{
  char v3; // bl
  int v5; // [rsp+30h] [rbp+8h] BYREF

  v3 = 0;
  v5 = 0;
  if ( a1 )
  {
    CallerIdentity::ApiPolicyChecker::IsAppBeingDebugged(a1, (const unsigned __int16 *)&v5, a3);
    if ( v5 )
      return 1;
  }
  if ( IsDebuggerPresent() )
    return 1;
  return v3;
}

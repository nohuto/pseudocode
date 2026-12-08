/*
 * XREFs of ApiSetQueryApiSetPresence
 * Callers:
 *     <none>
 * Callees:
 *     ApiSetResolveToHost
 *     LdrpLogDllState
 */

BOOL ApiSetQueryApiSetPresence(PCUNICODE_STRING Namespace, PBOOLEAN Present)
{
  _BYTE *ApiSetMap; // rbx
  int v5; // ebx
  __int16 v6; // cx
  _WORD v8[12]; // [rsp+30h] [rbp-18h] BYREF

  ApiSetMap = NtCurrentPeb()->ApiSetMap;
  LdrpLogDllState(0LL, &Namespace->Length, 5328);
  v5 = ApiSetResolveToHost(ApiSetMap, &Namespace->Length, 0LL, (char *)Present, (UNICODE_STRING *)v8);
  if ( v5 >= 0 && *Present )
  {
    if ( v8[0] )
    {
      v6 = 5329;
    }
    else
    {
      v6 = 5330;
    }
  }
  else
  {
    v6 = 5331;
  }
  LdrpLogDllState(0LL, &Namespace->Length, v6);
  if ( v5 < 0 )
  {
    return v5;
  }
  if ( !v8[0] )
  {
    if ( *Present )
    {
      *Present = 0;
    }
  }
  return 0;
}

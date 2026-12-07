/*
 * XREFs of DbgPrompt
 * Callers:
 *     LdrpGenericExceptionFilter
 *     RtlAssert
 * Callees:
 *     DebugPrompt
 */

ULONG DbgPrompt(PCCH Prompt, PCH Response, ULONG Length)
{
  __int64 v3; // rax
  _BYTE v5[2]; // [rsp+20h] [rbp-28h] BYREF
  __int16 v6; // [rsp+22h] [rbp-26h]
  PCH v7; // [rsp+28h] [rbp-20h]
  __int16 v8; // [rsp+30h] [rbp-18h] BYREF
  PCCH v9; // [rsp+38h] [rbp-10h]

  v6 = Length;
  v3 = -1LL;
  v7 = Response;
  do
  {
    ++v3;
  }
  while ( Prompt[v3] );
  v9 = Prompt;
  v8 = v3;
  return DebugPrompt((__int64)&v8, (__int64)v5);
}

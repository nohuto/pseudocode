/*
 * XREFs of KiTpParseInstruction
 * Callers:
 *     KiTpSetupCompletion
 * Callees:
 *     KiTpEmulateInstruction
 *     KiTpParseInstructionPrefix
 */

__int64 __fastcall KiTpParseInstruction(char *a1)
{
  __int64 result; // rax

  result = KiTpParseInstructionPrefix(a1);
  if ( (int)result >= 0 )
  {
    return KiTpEmulateInstruction((unsigned __int8 *)a1, 0LL);
  }
  return result;
}

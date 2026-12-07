/*
 * XREFs of RtlUpperChar
 * Callers:
 *     RtlCompareString
 *     RtlEqualString
 *     RtlPrefixString
 *     RtlUpperString
 * Callees:
 *     RtlpIsUtf8Process
 */

// local variable allocation has failed, the output may be wrong!
CHAR RtlUpperChar(CHAR Character)
{
  __int64 v1; // rdx
  int v2; // r8d
  CHAR v3; // cl

  RtlpIsUtf8Process(Character, v1, v2);
  if ( (unsigned __int8)(v3 - 97) <= 0x19u )
  {
    return v3 ^ 0x20;
  }
  return v3;
}

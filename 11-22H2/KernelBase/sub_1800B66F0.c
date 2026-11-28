/*
 * XREFs of sub_1800B66F0 @ 0x1800B66F0
 * Callers:
 *     sub_1800B6740 @ 0x1800B6740 (sub_1800B6740.c)
 * Callees:
 *     sub_1800B6660 @ 0x1800B6660 (sub_1800B6660.c)
 */

const IMAGE_DELAYLOAD_DESCRIPTOR *sub_1800B66F0()
{
  const IMAGE_DELAYLOAD_DESCRIPTOR *result; // rax
  char v1; // r8

  result = sub_1800B6660((const IMAGE_DELAYLOAD_DESCRIPTOR *)&off_180366860);
  v1 = 0;
  while ( result )
  {
    if ( BYTE1(result->TimeDateStamp) == v1 && BYTE2(result->TimeDateStamp) == v1 && LOBYTE(result->TimeDateStamp) == v1 )
      _InterlockedAnd(*(volatile signed __int32 **)&result->Attributes.AllAttributes, 0xFFFFFFC5);
    result = sub_1800B6660((const IMAGE_DELAYLOAD_DESCRIPTOR *)((char *)result + 56));
  }
  return result;
}

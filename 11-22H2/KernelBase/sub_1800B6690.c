/*
 * XREFs of sub_1800B6690 @ 0x1800B6690
 * Callers:
 *     sub_1800B65FC @ 0x1800B65FC (sub_1800B65FC.c)
 * Callees:
 *     sub_1800B6660 @ 0x1800B6660 (sub_1800B6660.c)
 *     sub_1800B6884 @ 0x1800B6884 (sub_1800B6884.c)
 */

const IMAGE_DELAYLOAD_DESCRIPTOR *sub_1800B6690()
{
  const IMAGE_DELAYLOAD_DESCRIPTOR *result; // rax
  const IMAGE_DELAYLOAD_DESCRIPTOR *i; // rcx
  const IMAGE_DELAYLOAD_DESCRIPTOR *v2; // rbx

  result = (const IMAGE_DELAYLOAD_DESCRIPTOR *)(unsigned int)_InterlockedExchange(&dword_1803838F0, 0);
  if ( (_DWORD)result )
  {
    for ( i = (const IMAGE_DELAYLOAD_DESCRIPTOR *)&off_180366860;
          ;
          i = (const IMAGE_DELAYLOAD_DESCRIPTOR *)((char *)v2 + 56) )
    {
      result = sub_1800B6660(i);
      v2 = result;
      if ( !result )
        break;
      if ( (**(_DWORD **)&result->ModuleHandleRVA & 1) != 0 )
        sub_1800B6884(result->UnloadInformationTableRVA, *(_QWORD *)&result->ModuleHandleRVA, sub_1800B69F0);
    }
  }
  return result;
}

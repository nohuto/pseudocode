/*
 * XREFs of IntpAllocateGroupContext
 * Callers:
 *     IntpReconstructPartitionGroupFromKernel
 * Callees:
 *     <none>
 */

char *__fastcall IntpAllocateGroupContext(__int64 a1, unsigned __int8 a2)
{
  char *result; // rax
  unsigned __int8 v4; // cl
  _BYTE *v5; // rdx

  result = (char *)ExAllocatePool2(POOL_FLAG_PAGED, 16LL * a2 + 8, 'IpcA');
  v4 = 0;
  if ( result )
  {
    *(_WORD *)result = 0;
    result[2] = a2;
    if ( a2 )
    {
      v5 = result + 8;
      do
      {
        *v5 = v4++;
        v5 += 16;
      }
      while ( v4 < a2 );
    }
  }
  return result;
}

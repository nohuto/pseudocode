/*
 * XREFs of VrpProcessBufferParameter
 * Callers:
 *     VrpPostEnumerateKey
 *     VrpPostQueryKey
 * Callees:
 *     ExAllocatePool2
 */

__int64 __fastcall VrpProcessBufferParameter(char a1, __int64 a2, unsigned int a3, _QWORD *a4)
{
  unsigned int v4; // ebx
  PVOID Pool2; // rax

  v4 = 0;
  Pool2 = 0LL;
  if ( a1 == 1 )
  {
    if ( a3 && (Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, a3, 'geRV')) == 0LL )
    {
      return (unsigned int)-1073741670;
    }
    else
    {
      *a4 = Pool2;
    }
  }
  else
  {
    *a4 = a2;
  }
  return v4;
}

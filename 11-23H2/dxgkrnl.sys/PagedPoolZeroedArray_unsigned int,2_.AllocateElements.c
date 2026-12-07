/*
 * XREFs of ?AllocateElements@?$PagedPoolZeroedArray@I$01@@QEAAPEAII@Z
 * Callers:
 *     ?SubmitCommand@DXGHWQUEUE@@QEAAJPEBU_D3DKMT_SUBMITCOMMANDTOHWQUEUE@@_N@Z
 * Callees:
 *     memset
 */

PVOID __fastcall PagedPoolZeroedArray<unsigned int,2>::AllocateElements(PVOID *a1, unsigned int a2)
{
  PVOID result; // rax
  void *v5; // rcx

  if ( a2 <= 2 )
  {
    v5 = a1 + 1;
    *a1 = v5;
    if ( a2 )
    {
      memset(v5, 0, 4LL * a2);
    }
  }
  else
  {
    if ( 0xFFFFFFFFFFFFFFFFuLL / a2 < 4 )
    {
      return 0LL;
    }
    *a1 = ExAllocatePool2(POOL_FLAG_PAGED, 4LL * a2, 'KgxD');
  }
  result = *a1;
  *((_DWORD *)a1 + 4) = a2;
  return result;
}

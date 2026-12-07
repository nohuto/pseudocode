/*
 * XREFs of DifpExFreePoolWithTag_LwSP_Enter
 * Callers:
 *     <none>
 * Callees:
 *     ExIsSpecialPoolAddress
 */

__int64 __fastcall DifpExFreePoolWithTag_LwSP_Enter(__int64 a1)
{
  __int64 result; // rax

  result = ExIsSpecialPoolAddress(*(_QWORD *)(a1 + 16));
  if ( (_DWORD)result )
  {
    _InterlockedIncrement64(&LwSPAllocatedSpecialPools);
  }
  DifpSpecialPoolEnabled = 0;
  return result;
}

/*
 * XREFs of CcBuildUpHighPriorityMappings
 * Callers:
 *     CcGetVirtualAddress
 * Callees:
 *     MmReserveViewInSystemCache
 */

unsigned __int64 __fastcall CcBuildUpHighPriorityMappings(__int64 a1, __int64 a2, __int64 a3, _DWORD *a4)
{
  __int64 v4; // r8
  unsigned __int64 result; // rax
  unsigned __int64 *v8; // r14
  unsigned int v9; // ebx
  unsigned int i; // edi

  v4 = *(unsigned int *)(a1 + 1248);
  result = (unsigned int)CcMinimumFreeHighPriorityVacbs;
  if ( (unsigned int)v4 < CcMinimumFreeHighPriorityVacbs )
  {
    v8 = (unsigned __int64 *)(a2 + 16);
    v9 = CcMinimumFreeHighPriorityVacbs - v4;
    if ( CcMinimumFreeHighPriorityVacbs - (int)v4 <= (unsigned int)CcMinimumFreeHighPriorityVacbs )
    {
      for ( i = 0; i < v9; v8 += 5 )
      {
        if ( i >= 0xCCC )
        {
          break;
        }
        result = MmReserveViewInSystemCache(*(_BYTE ***)(a1 + 8), a2, v4, a4);
        *v8 = result;
        if ( !result )
        {
          break;
        }
        ++*(_DWORD *)(a2 + 4);
        ++i;
      }
    }
  }
  return result;
}

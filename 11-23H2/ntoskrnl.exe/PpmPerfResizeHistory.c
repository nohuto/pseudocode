/*
 * XREFs of PpmPerfResizeHistory
 * Callers:
 *     PpmPerfResizeHistoryAll
 *     PpmRegisterPerfStates
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     PpmGetPerfPolicyClass
 *     PpmPerfResetHistory
 */

__int64 __fastcall PpmPerfResizeHistory(__int64 a1)
{
  unsigned int v2; // edi
  unsigned __int8 PerfPolicyClass; // al
  __int64 v4; // rcx
  _DWORD *v5; // rcx
  int v6; // ebp
  _DWORD *Pool2; // rax

  v2 = 0;
  PerfPolicyClass = PpmGetPerfPolicyClass((_BYTE *)a1);
  v5 = *(_DWORD **)(v4 + 32);
  v6 = *((unsigned __int8 *)&PpmCurrentProfile[55 * dword_140C3D8AC + 8] + PerfPolicyClass);
  if ( v5 )
  {
    if ( *v5 == v6 )
    {
      return v2;
    }
    ExFreePoolWithTag(v5, 'pMPP');
    *(_QWORD *)(a1 + 32) = 0LL;
  }
  if ( (unsigned __int8)v6 > 1u )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, (unsigned int)(12 * v6 + 44), 'pMPP');
    if ( Pool2 )
    {
      *Pool2 = v6;
      *(_QWORD *)(a1 + 32) = Pool2;
      PpmPerfResetHistory(a1);
    }
    else
    {
      return (unsigned int)-1073741670;
    }
  }
  return v2;
}

/*
 * XREFs of CrmRegistrationCreateActivity
 * Callers:
 *     CrmRegistrationStartWithActivity
 *     CrmSrvActivityAllocate
 * Callees:
 *     CrmActivityDereference
 *     CrmActivityInitialize
 *     CrmActivityStart
 *     CrmRegistrationAddActivity
 */

__int64 __fastcall CrmRegistrationCreateActivity(PRTL_SRWLOCK SRWLock, unsigned int a2, int *a3, WNF_STATE_NAME **a4)
{
  WNF_STATE_NAME *Heap; // rax
  unsigned int v9; // edi
  WNF_STATE_NAME *v10; // rbx
  int v11; // r14d

  Heap = (WNF_STATE_NAME *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0xF0uLL);
  v9 = 0;
  v10 = Heap;
  if ( Heap )
  {
    CrmActivityInitialize((__int64)Heap, (__int64)SRWLock);
    v11 = CrmActivityStart((__int64)v10, (__int64)SRWLock, a2, a3, &SRWLock[9]);
    if ( v11 < 0 )
    {
      CrmActivityDereference(v10);
      return (unsigned int)v11;
    }
    else
    {
      if ( a4 )
      {
        if ( _InterlockedIncrement64((volatile signed __int64 *)&v10[2]) <= 1 )
        {
          __fastfail(0xEu);
        }
        *a4 = v10;
      }
      CrmRegistrationAddActivity(SRWLock, (_RTL_SRWLOCK *)v10);
    }
  }
  else
  {
    return (unsigned int)-1073741801;
  }
  return v9;
}

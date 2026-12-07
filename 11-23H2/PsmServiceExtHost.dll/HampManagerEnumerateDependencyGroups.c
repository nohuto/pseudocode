/*
 * XREFs of ?HampManagerEnumerateDependencyGroups@@YAPEAU_HAM_DEPENDENCY_GROUP@@PEAU_HOST_ACTIVITY_MANAGER@@PEAU1@@Z
 * Callers:
 *     ?HampManagerRundown@@YAXPEAU_HOST_ACTIVITY_MANAGER@@@Z
 * Callees:
 *     ?HampDepGroupDereference@@YAXPEAU_HAM_DEPENDENCY_GROUP@@@Z
 *     ?HampManagerAcquireLockShared@@YAXPEAU_HOST_ACTIVITY_MANAGER@@@Z
 *     ?HampManagerReleaseLockShared@@YAXPEAU_HOST_ACTIVITY_MANAGER@@@Z
 */

_RTL_SRWLOCK *__fastcall HampManagerEnumerateDependencyGroups(_RTL_SRWLOCK *a1, volatile signed __int64 *P)
{
  _RTL_SRWLOCK *v4; // rbp
  __int64 v5; // rdx
  _RTL_SRWLOCK *v6; // r14
  _RTL_SRWLOCK *Ptr; // rbx
  signed __int64 v8; // rax
  unsigned __int64 i; // rcx
  signed __int64 v10; // rtt
  _RTL_SRWLOCK *v11; // rsi

  v4 = 0LL;
  HampManagerAcquireLockShared(a1, (__int64)P);
  v6 = a1 + 62;
  if ( P )
  {
    Ptr = (_RTL_SRWLOCK *)*((_QWORD *)P + 5);
  }
  else
  {
    Ptr = (_RTL_SRWLOCK *)v6->Ptr;
  }
  while ( Ptr != v6 )
  {
    v4 = Ptr - 5;
    _m_prefetchw(&Ptr[7]);
    v8 = (signed __int64)Ptr[7].Ptr;
    for ( i = v8 + 1; i > 1; i = v8 + 1 )
    {
      v10 = v8;
      v8 = _InterlockedCompareExchange64((volatile signed __int64 *)&v4[12], i, v8);
      if ( v10 == v8 )
      {
        goto LABEL_12;
      }
    }
    if ( i != 1 )
    {
      __fastfail(0xEu);
    }
    Ptr = (_RTL_SRWLOCK *)Ptr->Ptr;
  }
LABEL_12:
  HampManagerReleaseLockShared(a1, v5);
  v11 = 0LL;
  if ( Ptr != v6 )
  {
    v11 = v4;
  }
  if ( P )
  {
    HampDepGroupDereference(P);
  }
  return v11;
}

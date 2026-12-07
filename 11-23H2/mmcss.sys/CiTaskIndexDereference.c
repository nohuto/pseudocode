/*
 * XREFs of CiTaskIndexDereference
 * Callers:
 *     CiCreateTaskIndexClientFromThread
 *     CiDispatchClose
 *     CiDispatchCreateTaskIndexClient
 *     CiThreadCleanup
 *     CiThreadCreate
 * Callees:
 *     CiAcquireTaskIndexListLock
 *     CiReleaseTaskIndexListLock
 *     CiSchedulerRemoveTaskIndex
 *     CiTaskIndexRemove
 */

void __fastcall CiTaskIndexDereference(_QWORD *P)
{
  signed __int64 v2; // rax
  signed __int64 v3; // rcx
  bool v4; // zf
  signed __int64 v5; // rtt
  signed __int64 v6; // rax
  bool v7; // sf
  bool v8; // of
  signed __int64 v9; // rax

  _m_prefetchw(P + 6);
  v2 = P[6];
  v3 = v2 - 1;
  v4 = v2 == 1;
  if ( v2 - 1 <= 0 )
  {
LABEL_4:
    if ( !v4 )
    {
      __fastfail(0xEu);
    }
    CiAcquireTaskIndexListLock();
    v6 = _InterlockedExchangeAdd64(P + 6, 0xFFFFFFFFFFFFFFFFuLL);
    v8 = __OFSUB__(v6, 1LL);
    v4 = v6 == 1;
    v7 = v6 - 1 < 0;
    v9 = v6 - 1;
    if ( v7 ^ v8 | v4 )
    {
      if ( v9 )
      {
        __fastfail(0xEu);
      }
      CiTaskIndexRemove((__int64)P);
      CiReleaseTaskIndexListLock();
      if ( P )
      {
        CiSchedulerRemoveTaskIndex((__int64)P);
        ExFreePoolWithTag(P, 0);
      }
    }
    else
    {
      CiReleaseTaskIndexListLock();
    }
  }
  else
  {
    while ( 1 )
    {
      v5 = v2;
      v2 = _InterlockedCompareExchange64(P + 6, v3, v2);
      if ( v5 == v2 )
      {
        break;
      }
      v3 = v2 - 1;
      v4 = v2 == 1;
      if ( v2 - 1 <= 0 )
      {
        goto LABEL_4;
      }
    }
  }
}

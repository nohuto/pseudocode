/*
 * XREFs of ?unsubscribe@failure_subscription_manager@details@wil@@QEAAXKPEAUHWILFAILUREWATCH__@@K@Z @ 0x180133734
 * Callers:
 *     WilFailureWatcherUnsubscribe @ 0x180133B50 (WilFailureWatcherUnsubscribe.c)
 * Callees:
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x180041E0C (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     GetProcessHeap @ 0x1800435F0 (GetProcessHeap.c)
 *     ?record_usage@failure_subscription_manager@details@wil@@AEAAXKAEBUWilFailureSubscriptionInfo@@K@Z @ 0x180133178 (-record_usage@failure_subscription_manager@details@wil@@AEAAXKAEBUWilFailureSubscriptionInfo@@K@.c)
 */

void __fastcall wil::details::failure_subscription_manager::unsubscribe(
        _RTL_SRWLOCK *this,
        int a2,
        struct HWILFAILUREWATCH__ *a3,
        int a4)
{
  _RTL_SRWLOCK *v5; // rdi
  int v6; // r11d
  __int64 v7; // rdx
  struct HWILFAILUREWATCH__ *v8; // rax
  _QWORD *v9; // rcx
  __int64 v10; // rax
  HANDLE v11; // rax
  struct HWILFAILUREWATCH__ *Ptr; // rax
  _QWORD *v13; // rcx
  HANDLE ProcessHeap; // rax
  PRTL_SRWLOCK SRWLock; // [rsp+30h] [rbp+8h] BYREF

  SRWLock = this;
  v5 = (_RTL_SRWLOCK *)wil::details::g_failure_subscription_manager;
  v6 = a2;
  if ( *((_DWORD *)a3 + 5) )
    wil::details::failure_subscription_manager::record_usage(
      wil::details::g_failure_subscription_manager,
      a2,
      (struct HWILFAILUREWATCH__ *)((char *)a3 + 16),
      a4);
  v7 = *((_QWORD *)a3 + 11);
  if ( !v7 )
  {
    wil::AcquireSRWLockExclusive(&SRWLock, v5 + 10);
    Ptr = (struct HWILFAILUREWATCH__ *)v5[11].Ptr;
    if ( Ptr == a3 )
    {
      v5[11].Ptr = *(PVOID *)((char *)a3 + 80);
LABEL_23:
      ProcessHeap = GetProcessHeap();
      RtlFreeHeap(ProcessHeap, 0, a3);
    }
    else
    {
      while ( Ptr )
      {
        v13 = (_QWORD *)((char *)Ptr + 80);
        Ptr = (struct HWILFAILUREWATCH__ *)*((_QWORD *)Ptr + 10);
        if ( Ptr == a3 )
        {
          *v13 = *((_QWORD *)a3 + 10);
          goto LABEL_23;
        }
      }
    }
    goto LABEL_24;
  }
  if ( *(_DWORD *)(v7 + 16) != v6 )
  {
    wil::AcquireSRWLockExclusive(&SRWLock, (_RTL_SRWLOCK *)(v7 + 24));
    *(_QWORD *)a3 = -1LL;
LABEL_24:
    if ( SRWLock )
      RtlReleaseSRWLockExclusive(SRWLock);
    return;
  }
  if ( (*(_BYTE *)(v7 + 32) & 1) != 0 )
  {
    *(_QWORD *)a3 = -1LL;
  }
  else
  {
    v8 = *(struct HWILFAILUREWATCH__ **)v7;
    if ( *(struct HWILFAILUREWATCH__ **)v7 == a3 )
    {
      *(_QWORD *)v7 = *((_QWORD *)a3 + 10);
LABEL_13:
      v10 = *((_QWORD *)a3 + 11);
      if ( *(_QWORD *)(v10 + 8) )
      {
        *((_QWORD *)a3 + 11) = 0LL;
        v11 = GetProcessHeap();
        RtlFreeHeap(v11, 0, a3);
      }
      else
      {
        *(_QWORD *)(v10 + 8) = a3;
      }
    }
    else
    {
      while ( v8 )
      {
        v9 = (_QWORD *)((char *)v8 + 80);
        v8 = (struct HWILFAILUREWATCH__ *)*((_QWORD *)v8 + 10);
        if ( v8 == a3 )
        {
          *v9 = *((_QWORD *)a3 + 10);
          goto LABEL_13;
        }
      }
    }
  }
}

/*
 * XREFs of ?HampClientRundownObjects@@YAXPEAU_HAM_CLIENT_CONTEXT@@@Z
 * Callers:
 *     ?HampClientDestroy@@YAXPEAU_CEM_RC_OBJECT@@@Z
 * Callees:
 *     ?HampActClose@@YAJPEAU_HAM_ACTIVITY@@@Z
 *     ?HampActTerminate@@YAJPEAU_HAM_ACTIVITY@@W4_HAM_TERMINATE_TYPE@@W4_HAM_TERMINATE_REASON@@PEA_KKK@Z
 *     ?HampClientAcquireLockExclusive@@YAXPEAU_HAM_CLIENT_CONTEXT@@@Z
 *     ?HampClientGetFirstActivity@@YAPEAU_HAM_ACTIVITY@@PEAU_HAM_CLIENT_CONTEXT@@K@Z
 *     ?HampClientPkgClose@@YAJPEAU_HAM_CLIENT_PACKAGE_CONTEXT@@@Z
 *     ?HampClientReleaseLockExclusive@@YAXPEAU_HAM_CLIENT_CONTEXT@@@Z
 *     CemRcObjectDereference
 *     CemRcTableGetFirst
 *     CemRcTableGetNext
 *     RmpWnfCleanupPendingCallbackList
 */

void __fastcall HampClientRundownObjects(_RTL_SRWLOCK *a1, __int64 a2)
{
  struct _HAM_CLIENT_CONTEXT *i; // rbx
  struct _HAM_ACTIVITY *FirstActivity; // rax
  __int64 v4; // rdx
  struct _HAM_ACTIVITY *v5; // rdi
  _RTL_SRWLOCK **j; // rax
  _RTL_SRWLOCK **v7; // rdi
  _RTL_SRWLOCK *v8; // rcx

  for ( i = (struct _HAM_CLIENT_CONTEXT *)a1; ; a1 = (_RTL_SRWLOCK *)i )
  {
    HampClientAcquireLockExclusive(a1, a2);
    FirstActivity = HampClientGetFirstActivity(i);
    v5 = FirstActivity;
    if ( !FirstActivity )
    {
      break;
    }
    if ( _InterlockedIncrement64((volatile signed __int64 *)FirstActivity + 3) <= 1 )
    {
      __fastfail(0xEu);
    }
    HampClientReleaseLockExclusive(i, v4);
    if ( !*((_BYTE *)i + 164) && (*((_BYTE *)i + 160) & 1) != 0 )
    {
      HampActTerminate((__int64)v5, 1u, 6656, 0LL, 0, 0);
    }
    HampActClose(v5);
    CemRcObjectDereference(v5);
  }
  HampClientReleaseLockExclusive(i, v4);
  for ( j = (_RTL_SRWLOCK **)CemRcTableGetFirst((_RTL_SRWLOCK *)i + 9); ; j = (_RTL_SRWLOCK **)CemRcTableGetNext(v7) )
  {
    v7 = j;
    if ( !j )
    {
      break;
    }
    HampClientPkgClose(j);
  }
  if ( (*((_BYTE *)i + 144) & 1) == 0 )
  {
    v8 = (_RTL_SRWLOCK *)*((_QWORD *)i + 16);
    if ( v8 )
    {
      RmpWnfCleanupPendingCallbackList(v8);
    }
  }
}

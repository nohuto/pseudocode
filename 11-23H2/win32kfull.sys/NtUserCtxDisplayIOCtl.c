/*
 * XREFs of NtUserCtxDisplayIOCtl
 * Callers:
 *     <none>
 * Callees:
 *     CtxDisplayIOCtl
 *     memmove
 *     PopAndFreeAlwaysW32ThreadLock
 *     PushW32ThreadLock
 */

__int64 __fastcall NtUserCtxDisplayIOCtl(char a1, volatile void *a2, unsigned int a3)
{
  SIZE_T v3; // r14
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 CurrentProcess; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r9
  __int64 v12; // r8
  unsigned int v13; // edi
  __int64 v14; // rax
  void *v15; // rbx
  __int128 v17; // [rsp+30h] [rbp-28h] BYREF
  __int64 v18; // [rsp+40h] [rbp-18h]

  v3 = a3;
  v17 = 0LL;
  v18 = 0LL;
  EnterCrit(0LL, 0LL);
  CurrentProcess = PsGetCurrentProcess(v7, v6);
  v12 = gpepCSRSS;
  if ( CurrentProcess == gpepCSRSS )
  {
    ProbeForRead(a2, v3, 1u);
    v14 = Win32AllocPoolWithQuotaZInit(v3, 1950643029LL);
    v15 = (void *)v14;
    if ( !v14 )
    {
      ExRaiseStatus(STATUS_NO_MEMORY);
    }
    PushW32ThreadLock(v14, &v17, (__int64)Win32FreePool);
    memmove(v15, (const void *)a2, v3);
    v13 = CtxDisplayIOCtl(a1, (__int64)v15, v3);
    if ( v15 )
    {
      PopAndFreeAlwaysW32ThreadLock((__int64)&v17);
    }
  }
  else
  {
    v13 = -1073741790;
  }
  UserSessionSwitchLeaveCrit(v10, v9, v12, v11);
  return v13;
}

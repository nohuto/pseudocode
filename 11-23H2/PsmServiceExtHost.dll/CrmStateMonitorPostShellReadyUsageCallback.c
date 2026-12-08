/*
 * XREFs of CrmStateMonitorPostShellReadyUsageCallback
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     CrmLogStateMonitorStateSet
 *     CrmStateMonitorLogDataGet
 */

void __fastcall CrmStateMonitorPostShellReadyUsageCallback(__int64 a1, int a2, unsigned int *a3)
{
  unsigned int v3; // esi
  __int64 v4; // rax
  unsigned int *v6; // rdi
  unsigned int v7; // ecx
  _DWORD *v8; // rax
  unsigned int *i; // rbx
  _DWORD v10[4]; // [rsp+20h] [rbp-98h] BYREF
  _BYTE v11[112]; // [rsp+30h] [rbp-88h] BYREF

  v3 = *a3;
  v4 = 88LL;
  if ( a2 != 24 )
  {
    v4 = 112LL;
  }
  v6 = (unsigned int *)(a1 - v4);
  RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)(a1 - v4 + 8));
  v6[4] = GetCurrentThreadId();
  if ( a2 == 24 )
  {
    v6[(v6[40]++ & 3) + 36] = v3;
  }
  else
  {
    v6[(v6[45]++ & 3) + 41] = v3;
  }
  if ( v6[40] >= 4 && v6[45] >= 4 )
  {
    v7 = 0;
    v8 = v6 + 41;
    while ( *(v8 - 5) <= 0x1Eu && *v8 <= 0x1Eu )
    {
      ++v7;
      ++v8;
      if ( v7 >= 4 )
      {
        v10[0] = 1;
        CrmStateMonitorLogDataGet((__int64)v6, (__int64)v11, v10);
        **((_DWORD **)v6 + 5) = v10[0];
        for ( i = (unsigned int *)*((_QWORD *)v6 + 3); i != v6 + 6; i = *(unsigned int **)i )
        {
          (*((void (__fastcall **)(unsigned int *, _QWORD, _DWORD *))i - 1))(i - 2, *v6, v10);
        }
        CrmLogStateMonitorStateSet((_RTL_SRWLOCK *)v6, (__int64)v11);
        goto LABEL_14;
      }
    }
  }
  v10[0] = 0;
LABEL_14:
  v6[4] = 0;
  RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)v6 + 1);
}

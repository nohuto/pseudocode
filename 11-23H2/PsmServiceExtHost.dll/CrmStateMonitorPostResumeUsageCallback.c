/*
 * XREFs of CrmStateMonitorPostResumeUsageCallback
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     CrmLogStateMonitorStateSet
 *     CrmStateMonitorLogDataGet
 */

void __fastcall CrmStateMonitorPostResumeUsageCallback(__int64 a1, int a2, unsigned int *a3)
{
  unsigned int v3; // esi
  __int64 v4; // rax
  unsigned int *v6; // rdi
  _DWORD *v7; // rdx
  _DWORD *v8; // rcx
  unsigned int v9; // ecx
  _DWORD *v10; // rax
  unsigned int *i; // rbx
  _DWORD v12[4]; // [rsp+20h] [rbp-98h] BYREF
  _BYTE v13[112]; // [rsp+30h] [rbp-88h] BYREF

  v3 = *a3;
  v4 = 96LL;
  if ( a2 != 24 )
  {
    v4 = 120LL;
  }
  v6 = (unsigned int *)(a1 - v4);
  RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)(a1 - v4 + 8));
  v6[4] = GetCurrentThreadId();
  v7 = v6 + 47;
  v8 = v6 + 42;
  if ( a2 == 24 )
  {
    v6[((*v8)++ & 3) + 38] = v3;
  }
  else
  {
    v6[((*v7)++ & 3) + 43] = v3;
  }
  if ( *v8 >= 4u && *v7 >= 4u )
  {
    v9 = 0;
    v10 = v6 + 43;
    while ( *(v10 - 5) <= 0x1Eu && *v10 <= 0x1Eu )
    {
      ++v9;
      ++v10;
      if ( v9 >= 4 )
      {
        v12[0] = 1;
        CrmStateMonitorLogDataGet((__int64)v6, (__int64)v13, v12);
        **((_DWORD **)v6 + 5) = v12[0];
        for ( i = (unsigned int *)*((_QWORD *)v6 + 3); i != v6 + 6; i = *(unsigned int **)i )
        {
          (*((void (__fastcall **)(unsigned int *, _QWORD, _DWORD *))i - 1))(i - 2, *v6, v12);
        }
        CrmLogStateMonitorStateSet((_RTL_SRWLOCK *)v6, (__int64)v13);
        goto LABEL_15;
      }
    }
  }
  v12[0] = 0;
LABEL_15:
  v6[4] = 0;
  RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)v6 + 1);
}

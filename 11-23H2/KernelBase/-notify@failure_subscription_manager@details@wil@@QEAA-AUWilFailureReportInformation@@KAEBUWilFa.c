/*
 * XREFs of ?notify@failure_subscription_manager@details@wil@@QEAA?AUWilFailureReportInformation@@KAEBUWilFailureReport@@KK@Z @ 0x180016694
 * Callers:
 *     WilFailureNotifyWatchers @ 0x180016620 (WilFailureNotifyWatchers.c)
 * Callees:
 *     ?report@feature_reporting_tracker@details@wil@@QEAAXW4ReportKind@23@W4ReportProperties@23@IW4WilFailureSubscriptionIdKind@@GPEBUWilFailureCodeLocation@@PEBUWilFailureReport@@_N@Z @ 0x1800167F4 (-report@feature_reporting_tracker@details@wil@@QEAAXW4ReportKind@23@W4ReportProperties@23@IW4Wil.c)
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x180041E0C (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800EBF10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?get_report_properties@failure_subscription_manager@details@wil@@AEAA?AW4ReportProperties@23@W4WilFailureProperties@@AEA_N1@Z @ 0x180132F20 (-get_report_properties@failure_subscription_manager@details@wil@@AEAA-AW4ReportProperties@23@W4W.c)
 */

_QWORD *__fastcall wil::details::failure_subscription_manager::notify(
        __int64 a1,
        _QWORD *a2,
        unsigned int a3,
        _DWORD *a4,
        int a5)
{
  wil::details::failure_subscription_manager *v5; // rsi
  _QWORD *v7; // r14
  unsigned __int64 v8; // r15
  unsigned __int64 v9; // rdx
  char v10; // r13
  unsigned __int64 v11; // rcx
  __int64 i; // rbx
  int v13; // edi
  unsigned int v14; // ebx
  unsigned int v15; // r14d
  char v16; // al
  __int64 v17; // r11
  __int64 *v19; // rbx
  __int64 j; // rdi
  __int16 v21; // r8
  char k; // dl
  bool v23; // al
  __int64 m; // rbx
  __int64 v25; // r8
  __int64 v26; // rdx
  _DWORD *v27; // rcx
  _DWORD *v28; // rax
  char report_properties; // al
  __int64 v30; // rdx
  __int64 v31; // r8
  __int64 v32; // r11
  char v33; // [rsp+50h] [rbp-59h] BYREF
  _BYTE v34[3]; // [rsp+51h] [rbp-58h] BYREF
  unsigned int v35; // [rsp+54h] [rbp-55h]
  PRTL_SRWLOCK SRWLock; // [rsp+58h] [rbp-51h] BYREF
  _QWORD *v37; // [rsp+60h] [rbp-49h]
  _DWORD v38[16]; // [rsp+70h] [rbp-39h] BYREF

  v5 = wil::details::g_failure_subscription_manager;
  *a2 = 0LL;
  v35 = a3;
  v7 = a2;
  v37 = a2;
  *(_DWORD *)a2 = _InterlockedIncrement((volatile signed __int32 *)v5 + 24);
  v34[0] = 1;
  v8 = 0LL;
  v33 = 1;
  v9 = a3 / 0xAuLL;
  v10 = 0;
  v11 = a3 % 0xAuLL;
  for ( i = *((_QWORD *)v5 + v11); i; i = *(_QWORD *)(i + 8) )
  {
    if ( *(_DWORD *)i == a3 )
    {
      v19 = (__int64 *)(i + 16);
      if ( v19 )
      {
        for ( j = *v19; j; j = *(_QWORD *)(j + 80) )
        {
          if ( *(_QWORD *)j != -1LL )
          {
            if ( *(_QWORD *)j )
            {
              wil::AcquireSRWLockExclusive(&SRWLock, v19 + 3);
              *((_WORD *)v19 + 16) |= 1u;
              (*(void (__fastcall **)(_QWORD, _DWORD *, _QWORD *))j)(*(_QWORD *)(j + 8), a4, v7);
              v11 = (unsigned __int64)SRWLock;
              *((_WORD *)v19 + 16) &= ~1u;
              if ( v11 )
                RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)v11);
            }
            v21 = *(_WORD *)(j + 16);
            if ( (v21 & 0xE000) != 0 )
            {
              v11 = j + 56;
              for ( k = *(_DWORD *)(j + 56) == 0; v11 != j + 68; k |= v23 )
              {
                v23 = *(_DWORD *)v11 == *a4;
                v11 += 4LL;
              }
              if ( k )
              {
                if ( (v21 & 0x2000) != 0 )
                {
                  *((_BYTE *)v7 + 4) = 1;
                }
                else if ( v21 >= 0 )
                {
                  if ( (v21 & 0x4000) != 0 )
                    *((_BYTE *)v7 + 4) = 2;
                }
                else
                {
                  *((_BYTE *)v7 + 4) = 3;
                }
              }
            }
          }
        }
        if ( *((_BYTE *)v7 + 4) == 2 )
          return v7;
        for ( m = *v19; m; m = *(_QWORD *)(m + 80) )
        {
          if ( *(_QWORD *)m != -1LL )
          {
            if ( *(_DWORD *)(m + 20) )
            {
              v10 = 1;
              LOBYTE(v25) = wil::details::failure_subscription_manager::get_report_properties(
                              v11,
                              *(unsigned __int16 *)(m + 16),
                              v34,
                              &v33);
              LOBYTE(v26) = 3;
              wil::details::feature_reporting_tracker::report((char *)v5 + 424, v26, v25);
              if ( v8 < 0x10 )
                v38[v8++] = *(_DWORD *)(m + 20);
            }
          }
        }
      }
      break;
    }
  }
  if ( *((_BYTE *)v7 + 4) != 2 )
  {
    v13 = *((_DWORD *)v5 + 105);
    v14 = 0;
    v15 = v35;
    do
    {
      v16 = v13--;
      v17 = 5LL * (v16 & 0xF);
      if ( (unsigned int)(a5 - *((_DWORD *)v5 + 5 * (v16 & 0xF) + 28)) > 0xFA )
        break;
      v27 = &v38[v8];
      v28 = v38;
      if ( v38 == v27 )
      {
LABEL_42:
        report_properties = wil::details::failure_subscription_manager::get_report_properties(
                              v27,
                              *((unsigned __int16 *)v5 + 2 * v17 + 54),
                              v34,
                              &v33);
        LOBYTE(v31) = report_properties;
        if ( *((_DWORD *)v5 + v32 + 29) == v15 )
          LOBYTE(v31) = report_properties | 0x10;
        LOBYTE(v30) = 4;
        v10 = 1;
        wil::details::feature_reporting_tracker::report((char *)v5 + 424, v30, v31);
      }
      else
      {
        v9 = *((unsigned int *)v5 + v17 + 25);
        while ( *v28 != (_DWORD)v9 )
        {
          if ( ++v28 == v27 )
            goto LABEL_42;
        }
      }
      ++v14;
    }
    while ( v14 < 0x10 );
    v7 = v37;
    if ( !v10 )
    {
      LOBYTE(v9) = 5;
      wil::details::feature_reporting_tracker::report((char *)v5 + 424, v9, 0LL);
    }
  }
  return v7;
}

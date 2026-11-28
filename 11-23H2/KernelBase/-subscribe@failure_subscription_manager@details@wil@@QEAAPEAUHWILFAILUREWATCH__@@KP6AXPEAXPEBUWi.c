/*
 * XREFs of ?subscribe@failure_subscription_manager@details@wil@@QEAAPEAUHWILFAILUREWATCH__@@KP6AXPEAXPEBUWilFailureReport@@PEAUWilFailureReportInformation@@@Z0PEBUWilFailureSubscriptionInfo@@@Z @ 0x180133434
 * Callers:
 *     WilFailureWatcherSubscribe @ 0x180133AB0 (WilFailureWatcherSubscribe.c)
 * Callees:
 *     ?report@feature_reporting_tracker@details@wil@@QEAAXW4ReportKind@23@W4ReportProperties@23@IW4WilFailureSubscriptionIdKind@@GPEBUWilFailureCodeLocation@@PEBUWilFailureReport@@_N@Z @ 0x1800167F4 (-report@feature_reporting_tracker@details@wil@@QEAAXW4ReportKind@23@W4ReportProperties@23@IW4Wil.c)
 *     ?ProcessHeapAlloc@details@wil@@YAPEAXK_K@Z @ 0x180043580 (-ProcessHeapAlloc@details@wil@@YAPEAXK_K@Z.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 *     ?get_or_create_local@?$thread_storage@Uthread_data@details@wil@@@details@wil@@QEAAPEAUthread_data@23@K@Z @ 0x180132E94 (-get_or_create_local@-$thread_storage@Uthread_data@details@wil@@@details@wil@@QEAAPEAUthread_dat.c)
 */

struct HWILFAILUREWATCH__ *__fastcall wil::details::failure_subscription_manager::subscribe(
        wil::details::failure_subscription_manager *this,
        unsigned int a2,
        void (*a3)(void *, const struct WilFailureReport *, struct WilFailureReportInformation *),
        void *a4,
        const struct WilFailureSubscriptionInfo *a5)
{
  wil::details::failure_subscription_manager *v5; // r13
  _QWORD *v9; // rbx
  __int64 local; // rax
  _QWORD *v11; // rdi
  _QWORD *v12; // rax
  __int16 v13; // ax
  __int64 v14; // xmm1_8
  unsigned __int16 v15; // r10
  char v16; // r11
  __int64 v17; // r8
  char v18; // dl
  __int64 v19; // r8
  char v20; // dl
  _QWORD v22[6]; // [rsp+50h] [rbp-68h] BYREF
  __int64 v23; // [rsp+80h] [rbp-38h]

  v5 = wil::details::g_failure_subscription_manager;
  v9 = 0LL;
  local = wil::details::thread_storage<wil::details::thread_data>::get_or_create_local(
            (__int64)wil::details::g_failure_subscription_manager,
            a2);
  v11 = (_QWORD *)local;
  if ( local )
  {
    v9 = *(_QWORD **)local;
    if ( *(_QWORD *)local && *v9 == -1LL )
    {
      *(_QWORD *)local = v9[10];
    }
    else
    {
      v9 = *(_QWORD **)(local + 8);
      *(_QWORD *)(local + 8) = 0LL;
      if ( !v9 )
      {
        *(_DWORD *)(local + 16) = a2;
        v12 = wil::details::ProcessHeapAlloc(8u, 0x60uLL);
        v9 = v12;
        if ( !v12 )
          return (struct HWILFAILUREWATCH__ *)v9;
        v12[11] = v11;
      }
    }
    *v9 = a3;
    v9[1] = a4;
    if ( a5 )
    {
      *((_OWORD *)v9 + 1) = *(_OWORD *)a5;
      *((_OWORD *)v9 + 2) = *((_OWORD *)a5 + 1);
      *((_OWORD *)v9 + 3) = *((_OWORD *)a5 + 2);
      v9[8] = *((_QWORD *)a5 + 6);
      v13 = *(_WORD *)a5;
      if ( (*(_WORD *)a5 & 0x40) != 0 )
      {
        v14 = *((_QWORD *)a5 + 4);
        v15 = *((_WORD *)a5 + 1);
        v16 = *((_BYTE *)a5 + 8);
        v17 = 1LL;
        memset(&v22[2], 0, 24);
        v18 = (v13 & 1) != 0;
        LOBYTE(v22[2]) = 4;
        v22[5] = v14;
        *(_OWORD *)v22 = 0LL;
        LODWORD(v22[0]) = -2147024228;
        *(_OWORD *)&v22[3] = *((_OWORD *)a5 + 1);
        if ( (v13 & 2) != 0 )
          v18 |= 2u;
        LOBYTE(v17) = v18;
        wil::details::feature_reporting_tracker::report(
          (wil::details::failure_subscription_manager *)((char *)v5 + 424),
          2u,
          (const struct WilFailureReport *)v17,
          *((unsigned int *)a5 + 1),
          v16,
          v15,
          0LL,
          (unsigned int *)v22,
          1);
      }
      else if ( (v13 & 0x30) != 0 )
      {
        v19 = 1LL;
        v20 = (v13 & 1) != 0;
        if ( (v13 & 2) != 0 )
          v20 |= 2u;
        LOBYTE(v19) = v20;
        wil::details::feature_reporting_tracker::report(
          (wil::details::failure_subscription_manager *)((char *)v5 + 424),
          (v13 & 0x20) != 0,
          (const struct WilFailureReport *)v19,
          *((unsigned int *)a5 + 1),
          *((_BYTE *)a5 + 8),
          *((_WORD *)a5 + 1),
          (unsigned int *)a5 + 4,
          0LL,
          (v13 & 4) != 0);
      }
    }
    else
    {
      *((_OWORD *)v9 + 1) = 0LL;
      v23 = 0LL;
      *((_OWORD *)v9 + 2) = 0LL;
      *((_OWORD *)v9 + 3) = 0LL;
      v9[8] = v23;
    }
    v9[9] = 0LL;
    v9[10] = *v11;
    *v11 = v9;
  }
  return (struct HWILFAILUREWATCH__ *)v9;
}

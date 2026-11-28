/*
 * XREFs of ?s_DevQueryCallback@InputDialDeviceObserver@InputDialCommon@@CAXPEAUHDEVQUERY__@@PEAXPEBU_DEV_QUERY_RESULT_ACTION_DATA@@@Z @ 0x180085480
 * Callers:
 *     <none>
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x1800408C0 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall InputDialCommon::InputDialDeviceObserver::s_DevQueryCallback(
        struct HDEVQUERY__ *a1,
        _QWORD *a2,
        const struct _DEV_QUERY_RESULT_ACTION_DATA *a3)
{
  void (__fastcall ***v5)(_QWORD, __int64); // rcx
  void (__fastcall **v6)(_QWORD, __int64); // rax
  __int64 v7; // rdx

  if ( *(_DWORD *)a3 )
  {
    if ( *(_DWORD *)a3 == 1 )
    {
      if ( ++*(_DWORD *)a2 != 1 )
        return;
      InputDial::InputDialTraceProvider::Info(
        "ShellCommonDesktopBase\\Internal\\ShellCommonDesktopBase\\Inc\\inputdial\\InputDialCommon.h",
        "na",
        0x1A0u,
        "_DevQueryCallback: DevQueryResultAdd _cDevice=%d",
        1);
      v5 = (void (__fastcall ***)(_QWORD, __int64))a2[2];
      v6 = *v5;
      LOBYTE(v7) = 1;
    }
    else
    {
      if ( *(_DWORD *)a3 != 3 )
        return;
      if ( (*(_DWORD *)a2)-- != 1 )
        return;
      InputDial::InputDialTraceProvider::Info(
        "ShellCommonDesktopBase\\Internal\\ShellCommonDesktopBase\\Inc\\inputdial\\InputDialCommon.h",
        "na",
        0x1A7u,
        "_DevQueryCallback: DevQueryResultRemove _cDevice=%d",
        0);
      v5 = (void (__fastcall ***)(_QWORD, __int64))a2[2];
      v6 = *v5;
      v7 = 0LL;
    }
    (*v6)(v5, v7);
    return;
  }
  if ( *((_DWORD *)a3 + 2) == 1 )
  {
    InputDial::InputDialTraceProvider::Info(
      "ShellCommonDesktopBase\\Internal\\ShellCommonDesktopBase\\Inc\\inputdial\\InputDialCommon.h",
      "na",
      0x1AEu,
      "_DevQueryCallback: DevQueryResultStateChange _cDevice=%d",
      *(_DWORD *)a2);
    if ( !*(_DWORD *)a2 )
      (**(void (__fastcall ***)(_QWORD, _QWORD))a2[2])(a2[2], 0LL);
  }
}

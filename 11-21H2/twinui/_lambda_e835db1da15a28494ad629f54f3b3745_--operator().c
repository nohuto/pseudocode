/*
 * XREFs of _lambda_e835db1da15a28494ad629f54f3b3745_::operator() @ 0x1800A2604
 * Callers:
 *     CGlobalRudeWindowManager::ForEachConnectedMonitor__lambda_7e3e8e67a7902c6d9660894283b7359e___ @ 0x1800A24B0 (CGlobalRudeWindowManager--ForEachConnectedMonitor__lambda_7e3e8e67a7902c6d9660894283b7359e___.c)
 * Callees:
 *     ??A?$unordered_map@PEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@U?$hash@PEAUHMONITOR__@@@std@@U?$equal_to@PEAUHMONITOR__@@@5@V?$allocator@U?$pair@QEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@@5@@std@@QEAAAEAUMonitorRudeWindowData@CGlobalRudeWindowManager@@AEBQEAUHMONITOR__@@@Z @ 0x1800A2690 (--A-$unordered_map@PEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@U-$hash@PEAU.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801759A8 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

char __fastcall lambda_e835db1da15a28494ad629f54f3b3745_::operator()(_QWORD *a1, __int64 a2)
{
  int v3; // eax
  __int64 v4; // rax
  __int64 v5; // rbx
  __int64 v6; // r8
  __int64 v7; // rdx
  int v9; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  char v11; // [rsp+38h] [rbp+10h] BYREF

  v3 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)a2 + 40LL))(a2, &v11);
  if ( v3 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x250,
      (unsigned int)"shell\\twinui\\rudewindowmanager\\lib\\globalrudewindowmanager.cpp",
      (const char *)(unsigned int)v3,
      v9);
  v4 = std::unordered_map<HMONITOR__ *,CGlobalRudeWindowManager::MonitorRudeWindowData>::operator[](*a1, &v11);
  v5 = v4;
  if ( *(_DWORD *)(v4 + 16) )
  {
    if ( !*(_QWORD *)(v4 + 8) )
      *(_QWORD *)(v4 + 8) = *(_QWORD *)a1[1];
  }
  else
  {
    v6 = *(_QWORD *)v4;
    v4 = a1[1];
    v7 = *(_QWORD *)v4;
    *(_QWORD *)(v5 + 8) = *(_QWORD *)v4;
    if ( v6 )
    {
      LOBYTE(v4) = -(*(char (__fastcall **)(_QWORD))(**(_QWORD **)(a1[2] + 800LL) + 32LL))(*(_QWORD *)(a1[2] + 800LL));
      *(_DWORD *)(v5 + 16) = 2 - ((_BYTE)v4 != 0);
    }
    else
    {
      *(_QWORD *)v5 = v7;
      *(_DWORD *)(v5 + 16) = 1;
    }
  }
  return v4;
}

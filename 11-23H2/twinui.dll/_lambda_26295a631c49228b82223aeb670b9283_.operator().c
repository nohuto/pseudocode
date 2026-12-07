/*
 * XREFs of _lambda_26295a631c49228b82223aeb670b9283_::operator()
 * Callers:
 *     _lambda_325102eee1d98565c0b42945d3bbb5df_::operator()
 * Callees:
 *     ??A?$unordered_map@PEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@U?$hash@PEAUHMONITOR__@@@std@@U?$equal_to@PEAUHMONITOR__@@@5@V?$allocator@U?$pair@QEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@@5@@std@@QEAAAEAUMonitorRudeWindowData@CGlobalRudeWindowManager@@AEBQEAUHMONITOR__@@@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

char __fastcall lambda_26295a631c49228b82223aeb670b9283_::operator()(__int64 a1, __int64 a2)
{
  int v3; // eax
  __int64 *v4; // rax
  __int64 *v5; // rbx
  __int64 v6; // r8
  __int64 v7; // rdx
  int v9; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  unsigned __int8 v11; // [rsp+38h] [rbp+10h] BYREF

  v3 = (*(__int64 (__fastcall **)(__int64, unsigned __int8 *))(*(_QWORD *)a2 + 40LL))(a2, &v11);
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      592LL,
      (__int64)"shell\\twinui\\rudewindowmanager\\lib\\globalrudewindowmanager.cpp",
      (const char *)(unsigned int)v3,
      v9);
  }
  v4 = std::unordered_map<HMONITOR__ *,CGlobalRudeWindowManager::MonitorRudeWindowData>::operator[](
         *(__int64 ***)a1,
         &v11);
  v5 = v4;
  if ( *((_DWORD *)v4 + 4) )
  {
    if ( !v4[1] )
    {
      v4[1] = **(_QWORD **)(a1 + 8);
    }
  }
  else
  {
    v6 = *v4;
    v4 = *(__int64 **)(a1 + 8);
    v7 = *v4;
    v5[1] = *v4;
    if ( v6 )
    {
      LOBYTE(v4) = -(*(char (__fastcall **)(_QWORD))(**(_QWORD **)(*(_QWORD *)(a1 + 16) + 800LL) + 32LL))(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 800LL));
      *((_DWORD *)v5 + 4) = 2 - ((_BYTE)v4 != 0);
    }
    else
    {
      *v5 = v7;
      *((_DWORD *)v5 + 4) = 1;
    }
  }
  return (char)v4;
}

/*
 * XREFs of ?FlushToRegistry@BandwidthMonitor@Diagnostics@Microsoft@@QEAAXXZ @ 0x180111924
 * Callers:
 *     ?OnWorkItemCompletion@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXXZ @ 0x18007BE54 (-OnWorkItemCompletion@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ??1BandwidthMonitor@Diagnostics@Microsoft@@UEAA@XZ @ 0x180194964 (--1BandwidthMonitor@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?FlushToRegistry@Tenant@Diagnostics@Microsoft@@UEAAXXZ @ 0x1802BCB60 (-FlushToRegistry@Tenant@Diagnostics@Microsoft@@UEAAXXZ.c)
 * Callees:
 *     ?SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1_KK@Z @ 0x18001EFA0 (-SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ??$?0_K@?$storage_type@V?$extent_type@$0?0@details@gsl@@@?$span@$$CBW4byte@gsl@@$0?0@gsl@@QEAA@PEBW4byte@2@_K@Z @ 0x180033650 (--$-0_K@-$storage_type@V-$extent_type@$0-0@details@gsl@@@-$span@$$CBW4byte@gsl@@$0-0@gsl@@QEAA@P.c)
 *     ??0?$extent_type@$0?0@details@gsl@@QEAA@_K@Z @ 0x180033F40 (--0-$extent_type@$0-0@details@gsl@@QEAA@_K@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003D554 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetBinary@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1V?$span@$$CBW4byte@gsl@@$0?0@gsl@@K@Z @ 0x180111B08 (-SetBinary@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 */

void __fastcall Microsoft::Diagnostics::BandwidthMonitor::FlushToRegistry(
        Microsoft::Diagnostics::BandwidthMonitor *this)
{
  _QWORD *v1; // rbx
  char *v3; // rax
  __int64 v4; // r9
  _QWORD *v5; // r14
  int v6; // eax
  _QWORD *v7; // rax
  __int64 v8; // r9
  int v9; // eax
  __int64 v10; // rsi
  __int64 v11; // rdx
  __int64 v12; // rcx
  int v13; // ecx
  int v14; // eax
  int v15[4]; // [rsp+30h] [rbp-30h] BYREF
  int v16[4]; // [rsp+40h] [rbp-20h] BYREF
  int v17[4]; // [rsp+50h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]

  v1 = (_QWORD *)((char *)this + 16);
  v3 = (char *)this + 16;
  if ( *((_QWORD *)this + 5) >= 8uLL )
    v3 = (char *)*v1;
  v4 = *((_QWORD *)this + 40);
  v5 = (_QWORD *)((char *)this + 32);
  *(_QWORD *)v15 = v3;
  *(_QWORD *)&v15[2] = *((_QWORD *)this + 4);
  *(_OWORD *)v16 = *(_OWORD *)&off_180375358;
  v6 = Microsoft::Diagnostics::Utils::Registry::SetQword(HKEY_LOCAL_MACHINE, (__int64)v15, (__int64)v16, v4, 0);
  if ( v6 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xBC,
      (int)"onecore\\base\\telemetry\\utc\\service\\asimov\\bandwidthmonitor.cpp",
      (const char *)(unsigned int)v6);
  v7 = v1;
  v8 = *((unsigned int *)this + 82);
  if ( v1[3] >= 8uLL )
    v7 = (_QWORD *)*v1;
  *(_QWORD *)v15 = v7;
  *(_QWORD *)&v15[2] = *v5;
  *(_OWORD *)v16 = *(_OWORD *)&off_180375378;
  v9 = Microsoft::Diagnostics::Utils::Registry::SetQword(HKEY_LOCAL_MACHINE, (__int64)v15, (__int64)v16, v8, 0);
  if ( v9 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xBD,
      (int)"onecore\\base\\telemetry\\utc\\service\\asimov\\bandwidthmonitor.cpp",
      (const char *)(unsigned int)v9);
  v10 = *((_QWORD *)this + 6);
  gsl::details::extent_type<-1>::extent_type<-1>(v16, (*((_QWORD *)this + 7) - v10) >> 3);
  if ( *(_QWORD *)v16 == -1LL || !v10 && *(_QWORD *)v16 || *(_QWORD *)v16 >= 0x1FFFFFFFFFFFFFFFuLL )
  {
    _o_terminate(v12, v11);
    __debugbreak();
    JUMPOUT(0x180111AFFLL);
  }
  gsl::span<enum gsl::byte const,-1>::storage_type<gsl::details::extent_type<-1>>::storage_type<gsl::details::extent_type<-1>>(
    v16,
    v10,
    8LL * *(_QWORD *)v16);
  if ( v1[3] >= 8uLL )
    v1 = (_QWORD *)*v1;
  *(_QWORD *)&v15[2] = *v5;
  *(_QWORD *)v15 = v1;
  *(_OWORD *)v17 = *(_OWORD *)&off_180375368;
  v14 = Microsoft::Diagnostics::Utils::Registry::SetBinary(v13, (int)v15, (int)v17, (int)v16, 0);
  if ( v14 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xBE,
      (int)"onecore\\base\\telemetry\\utc\\service\\asimov\\bandwidthmonitor.cpp",
      (const char *)(unsigned int)v14);
}

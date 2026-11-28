/*
 * XREFs of ?FlushToRegistry@BandwidthMonitor@Diagnostics@Microsoft@@QEAAXXZ @ 0x18015C4FC
 * Callers:
 *     ?OnWorkItemCompletion@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXXZ @ 0x18007A2A4 (-OnWorkItemCompletion@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ??1BandwidthMonitor@Diagnostics@Microsoft@@UEAA@XZ @ 0x18019930C (--1BandwidthMonitor@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?FlushToRegistry@Tenant@Diagnostics@Microsoft@@UEAAXXZ @ 0x1802827F0 (-FlushToRegistry@Tenant@Diagnostics@Microsoft@@UEAAXXZ.c)
 * Callees:
 *     ??$?0_K@?$storage_type@V?$extent_type@$0?0@details@gsl@@@?$span@$$CBW4byte@gsl@@$0?0@gsl@@QEAA@PEBW4byte@2@_K@Z @ 0x1800889C0 (--$-0_K@-$storage_type@V-$extent_type@$0-0@details@gsl@@@-$span@$$CBW4byte@gsl@@$0-0@gsl@@QEAA@P.c)
 *     ??0?$extent_type@$0?0@details@gsl@@QEAA@_K@Z @ 0x180088A80 (--0-$extent_type@$0-0@details@gsl@@QEAA@_K@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090D94 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1_KK@Z @ 0x180098DDC (-SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ?SetBinary@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1V?$span@$$CBW4byte@gsl@@$0?0@gsl@@K@Z @ 0x18015C6D4 (-SetBinary@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 */

void __fastcall Microsoft::Diagnostics::BandwidthMonitor::FlushToRegistry(
        Microsoft::Diagnostics::BandwidthMonitor *this)
{
  _QWORD *v1; // rbx
  bool v3; // cf
  char *v4; // rax
  __int64 v5; // rcx
  __int64 v6; // r9
  int v7; // eax
  _QWORD *v8; // rax
  __int64 v9; // r9
  int v10; // eax
  __int64 v11; // rsi
  __int64 v12; // rdx
  __int64 v13; // rcx
  int v14; // ecx
  __int64 v15; // rax
  int v16; // eax
  int v17[4]; // [rsp+30h] [rbp-30h] BYREF
  int v18[4]; // [rsp+40h] [rbp-20h] BYREF
  int v19[4]; // [rsp+50h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]

  v1 = (_QWORD *)((char *)this + 16);
  v3 = *((_QWORD *)this + 5) < 8uLL;
  v4 = (char *)this + 16;
  v5 = *((_QWORD *)this + 4);
  if ( !v3 )
    v4 = (char *)*v1;
  v6 = *((_QWORD *)this + 40);
  *(_QWORD *)&v17[2] = v5;
  *(_QWORD *)v17 = v4;
  *(_OWORD *)v18 = *(_OWORD *)&off_180336B08;
  v7 = Microsoft::Diagnostics::Utils::Registry::SetQword(HKEY_LOCAL_MACHINE, (__int64)v17, (__m128i *)v18, v6, 0);
  if ( v7 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xBC,
      (int)"onecore\\base\\telemetry\\utc\\service\\asimov\\bandwidthmonitor.cpp",
      (const char *)(unsigned int)v7);
  v8 = v1;
  v9 = *((unsigned int *)this + 82);
  if ( v1[3] >= 8uLL )
    v8 = (_QWORD *)*v1;
  *(_QWORD *)&v17[2] = v1[2];
  *(_QWORD *)v17 = v8;
  *(_OWORD *)v18 = *(_OWORD *)&off_180336AE8;
  v10 = Microsoft::Diagnostics::Utils::Registry::SetQword(HKEY_LOCAL_MACHINE, (__int64)v17, (__m128i *)v18, v9, 0);
  if ( v10 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xBD,
      (int)"onecore\\base\\telemetry\\utc\\service\\asimov\\bandwidthmonitor.cpp",
      (const char *)(unsigned int)v10);
  v11 = *((_QWORD *)this + 6);
  gsl::details::extent_type<-1>::extent_type<-1>(v18, (*((_QWORD *)this + 7) - v11) >> 3);
  if ( *(_QWORD *)v18 == -1LL || !v11 && *(_QWORD *)v18 || *(_QWORD *)v18 >= 0x1FFFFFFFFFFFFFFFuLL )
  {
    _o_terminate(v13, v12);
    __debugbreak();
    JUMPOUT(0x18015C6CELL);
  }
  gsl::span<enum gsl::byte const,-1>::storage_type<gsl::details::extent_type<-1>>::storage_type<gsl::details::extent_type<-1>>(
    v18,
    v11,
    8LL * *(_QWORD *)v18);
  v15 = v1[2];
  if ( v1[3] >= 8uLL )
    v1 = (_QWORD *)*v1;
  *(_QWORD *)v17 = v1;
  *(_QWORD *)&v17[2] = v15;
  *(_OWORD *)v19 = *(_OWORD *)&off_180336AF8;
  v16 = Microsoft::Diagnostics::Utils::Registry::SetBinary(v14, (int)v17, (int)v19, (int)v18, 0);
  if ( v16 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xBE,
      (int)"onecore\\base\\telemetry\\utc\\service\\asimov\\bandwidthmonitor.cpp",
      (const char *)(unsigned int)v16);
}

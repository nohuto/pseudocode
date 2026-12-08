/*
 * XREFs of ?BoostPriority@CSingleViewShellExperience@@QEAAXW4PriorityBoostReason@1@@Z
 * Callers:
 *     ?Launch@CSingleViewShellExperience@@QEAAJXZ
 *     ?Show@CControlCenterExperienceManager@@UEAAJPEAUHSTRING__@@EEEE_K11@Z
 *     ?ShowViewAsync@CSingleViewShellExperience@@AEAAJW4ShowOptions@1@@Z
 * Callees:
 *     ??$OnPriorityBoostRequested@PEBGPEBGAEAW4PriorityBoostReason@CSingleViewShellExperience@@AEA_NHAEA_N@SingleViewExperienceTelemetry@@SAX$$QEAPEBG0AEAW4PriorityBoostReason@CSingleViewShellExperience@@AEA_N$$QEAH2@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?BoostDiskIo@CSingleViewShellExperience@@AEAAXXZ
 *     ?EnsureUnboostCallback@CSingleViewShellExperience@@AEAAJXZ
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_TIMER@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

char __fastcall CSingleViewShellExperience::BoostPriority(__int64 a1, int a2)
{
  int v3; // eax
  HSTRING v4; // rcx
  PCWSTR StringRawBuffer; // rax
  HSTRING v6; // rcx
  __int64 v8; // rcx
  int v9; // eax
  PTP_TIMER *v10; // rdi
  _TP_TIMER *ThreadpoolTimer; // rax
  __int64 v12; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  _FILETIME pftDueTime; // [rsp+50h] [rbp+8h] BYREF
  int v15; // [rsp+58h] [rbp+10h] BYREF
  PCWSTR v16; // [rsp+60h] [rbp+18h] BYREF
  PCWSTR v17; // [rsp+68h] [rbp+20h] BYREF

  v15 = a2;
  if ( a2 )
  {
    if ( a2 != 1 )
    {
      goto LABEL_6;
    }
    if ( (*(_BYTE *)(a1 + 132) & 0x20) != 0 )
    {
      goto LABEL_6;
    }
    if ( *(_BYTE *)(a1 + 140) )
    {
      goto LABEL_6;
    }
    *(_BYTE *)(a1 + 140) = 1;
    v3 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 88) + 120LL))(*(_QWORD *)(a1 + 88), a1);
    if ( v3 >= 0 )
    {
      goto LABEL_6;
    }
    v12 = 1203LL;
LABEL_16:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      v12,
      (__int64)"shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
      (const char *)(unsigned int)v3);
    goto LABEL_6;
  }
  CSingleViewShellExperience::BoostDiskIo((CSingleViewShellExperience *)a1);
  if ( !*(_BYTE *)(a1 + 141) )
  {
    v8 = *(_QWORD *)(a1 + 88);
    *(_BYTE *)(a1 + 141) = 1;
    v9 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v8 + 120LL))(v8, a1);
    if ( v9 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1147LL,
        (__int64)"shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
        (const char *)(unsigned int)v9);
    }
  }
  v3 = CSingleViewShellExperience::EnsureUnboostCallback((CSingleViewShellExperience *)a1);
  if ( v3 < 0 )
  {
    v12 = 1150LL;
    goto LABEL_16;
  }
  v10 = (PTP_TIMER *)(a1 + 144);
  pftDueTime = (_FILETIME)-300000000LL;
  if ( !*(_QWORD *)(a1 + 144) )
  {
    ThreadpoolTimer = CreateThreadpoolTimer(
                        (PTP_TIMER_CALLBACK)lambda_acbcada56500a27ebda644c8cbf644cb_::_lambda_invoker_cdecl_,
                        (PVOID)a1,
                        0LL);
    wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>>::reset(
      (_TP_TIMER **)(a1 + 144),
      ThreadpoolTimer);
  }
  if ( *v10 )
  {
    SetThreadpoolTimer(*v10, &pftDueTime, 0, 0);
  }
LABEL_6:
  v4 = *(HSTRING *)(a1 + 16);
  pftDueTime.dwLowDateTime = 0;
  StringRawBuffer = WindowsGetStringRawBuffer(v4, 0LL);
  v6 = *(HSTRING *)(a1 + 8);
  v16 = StringRawBuffer;
  v17 = WindowsGetStringRawBuffer(v6, 0LL);
  return SingleViewExperienceTelemetry::OnPriorityBoostRequested<unsigned short const *,unsigned short const *,enum CSingleViewShellExperience::PriorityBoostReason &,bool &,int,bool &>(
           (__int64 *)&v17,
           (__int64 *)&v16,
           &v15,
           (char *)(a1 + 141),
           &pftDueTime,
           (char *)(a1 + 140));
}

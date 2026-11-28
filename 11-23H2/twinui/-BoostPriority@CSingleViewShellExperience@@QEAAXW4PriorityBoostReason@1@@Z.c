/*
 * XREFs of ?BoostPriority@CSingleViewShellExperience@@QEAAXW4PriorityBoostReason@1@@Z @ 0x1802521D4
 * Callers:
 *     ?Launch@CSingleViewShellExperience@@QEAAJXZ @ 0x1802524EC (-Launch@CSingleViewShellExperience@@QEAAJXZ.c)
 *     ?ShowViewAsync@CSingleViewShellExperience@@AEAAJW4ShowOptions@1@@Z @ 0x1802536D8 (-ShowViewAsync@CSingleViewShellExperience@@AEAAJW4ShowOptions@1@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059224 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_TIMER@@@Z @ 0x180083B54 (-reset@-$unique_storage@U-$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1-Destroy@-$DestroyThread.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ?EnsureUnboostCallback@CSingleViewShellExperience@@AEAAJXZ @ 0x180108818 (-EnsureUnboostCallback@CSingleViewShellExperience@@AEAAJXZ.c)
 *     ??$OnPriorityBoostRequested@PEBGPEBGAEAW4PriorityBoostReason@CSingleViewShellExperience@@AEA_NHAEA_N@SingleViewExperienceTelemetry@@SAX$$QEAPEBG0AEAW4PriorityBoostReason@CSingleViewShellExperience@@AEA_N$$QEAH2@Z @ 0x1802511D0 (--$OnPriorityBoostRequested@PEBGPEBGAEAW4PriorityBoostReason@CSingleViewShellExperience@@AEA_NHA.c)
 *     ?BoostDiskIo@CSingleViewShellExperience@@AEAAXXZ @ 0x180252194 (-BoostDiskIo@CSingleViewShellExperience@@AEAAXXZ.c)
 */

char __fastcall CSingleViewShellExperience::BoostPriority(__int64 a1, int a2)
{
  int v3; // eax
  __int64 v4; // rdx
  __int64 v5; // rcx
  int v6; // eax
  PTP_TIMER *v7; // rdi
  _TP_TIMER *ThreadpoolTimer; // rax
  HSTRING v9; // rcx
  PCWSTR StringRawBuffer; // rax
  HSTRING v11; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  _FILETIME pftDueTime; // [rsp+50h] [rbp+8h] BYREF
  int v15; // [rsp+58h] [rbp+10h] BYREF
  PCWSTR v16; // [rsp+60h] [rbp+18h] BYREF
  PCWSTR v17; // [rsp+68h] [rbp+20h] BYREF

  v15 = a2;
  if ( a2 )
  {
    if ( a2 == 1 && (*(_BYTE *)(a1 + 132) & 0x20) == 0 && !*(_BYTE *)(a1 + 140) )
    {
      *(_BYTE *)(a1 + 140) = 1;
      v3 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 88) + 120LL))(*(_QWORD *)(a1 + 88), a1);
      if ( v3 < 0 )
      {
        v4 = 1203LL;
LABEL_12:
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)v4,
          (int)"shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
          (const char *)(unsigned int)v3);
      }
    }
  }
  else
  {
    CSingleViewShellExperience::BoostDiskIo((CSingleViewShellExperience *)a1);
    if ( !*(_BYTE *)(a1 + 141) )
    {
      v5 = *(_QWORD *)(a1 + 88);
      *(_BYTE *)(a1 + 141) = 1;
      v6 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v5 + 120LL))(v5, a1);
      if ( v6 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x47B,
          (int)"shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
          (const char *)(unsigned int)v6);
    }
    v3 = CSingleViewShellExperience::EnsureUnboostCallback((CSingleViewShellExperience *)a1);
    if ( v3 < 0 )
    {
      v4 = 1150LL;
      goto LABEL_12;
    }
    v7 = (PTP_TIMER *)(a1 + 144);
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
    if ( *v7 )
      SetThreadpoolTimer(*v7, &pftDueTime, 0, 0);
  }
  v9 = *(HSTRING *)(a1 + 16);
  pftDueTime.dwLowDateTime = 0;
  StringRawBuffer = WindowsGetStringRawBuffer(v9, 0LL);
  v11 = *(HSTRING *)(a1 + 8);
  v16 = StringRawBuffer;
  v17 = WindowsGetStringRawBuffer(v11, 0LL);
  return SingleViewExperienceTelemetry::OnPriorityBoostRequested<unsigned short const *,unsigned short const *,enum CSingleViewShellExperience::PriorityBoostReason &,bool &,int,bool &>(
           (__int64 *)&v17,
           (__int64 *)&v16,
           &v15,
           (char *)(a1 + 141),
           (int *)&pftDueTime,
           (char *)(a1 + 140));
}

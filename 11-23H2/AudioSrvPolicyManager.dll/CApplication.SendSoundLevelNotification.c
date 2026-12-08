/*
 * XREFs of ?SendSoundLevelNotification@CApplication@@IEAAXW4__MIDL___MIDL_itf_audiosrv_0000_0000_0004@@@Z
 * Callers:
 *     ?ProcessPendingSoundLevelNotification@CApplication@@IEAAXXZ
 *     ?SoundLevelChangeCompletionCallback@CApplication@@KAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z
 * Callees:
 *     ?GetNext@?$CAtlList@PEAVCProcess@@V?$CElementTraits@PEAVCProcess@@@ATL@@@ATL@@QEAAAEAPEAVCProcess@@AEAPEAU__POSITION@@@Z
 *     ?SendPBMNotification@CProcess@@QEAAJW4__MIDL___MIDL_itf_audiosrv_0000_0000_0003@@@Z
 *     McTemplateU0zq_EventWriteTransfer
 *     WPP_SF_d
 *     WPP_SF_SSd
 */

void __fastcall CApplication::SendSoundLevelNotification(__int64 a1, int a2)
{
  _RTL_CRITICAL_SECTION *v2; // rbx
  WPP_TRACE_CONTROL_BLOCK *v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // rbp
  WPP_TRACE_CONTROL_BLOCK *v8; // rcx
  __int64 v9; // [rsp+28h] [rbp-20h]
  _QWORD *v10; // [rsp+50h] [rbp+8h] BYREF

  v2 = (_RTL_CRITICAL_SECTION *)(a1 + 32);
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 32));
  v5 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x40000000) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    WPP_SF_d(WPP_GLOBAL_Control->Logger, 0xDu, &WPP_d2b18dfaf0d53a5ff7c874f5bc62056c_Traceguids, a2);
  }
  v10 = *(_QWORD **)(a1 + 72);
  while ( v10 )
  {
    v7 = *ATL::CAtlList<CProcess *,ATL::CElementTraits<CProcess *>>::GetNext((__int64)v5, &v10);
    if ( (*(_BYTE *)(v7 + 448) & 1) != 0 && !*(_DWORD *)(v7 + 416) )
    {
      v8 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 0x40000000) != 0
        && WPP_GLOBAL_Control->Level >= 4u )
      {
        LODWORD(v9) = *(_DWORD *)(v7 + 160);
        WPP_SF_SSd(
          WPP_GLOBAL_Control->Logger,
          0xEu,
          &WPP_d2b18dfaf0d53a5ff7c874f5bc62056c_Traceguids,
          L"SoundLevelChanged",
          *(const wchar_t **)(a1 + 24),
          v9);
      }
      if ( Microsoft_Windows_AudioEnableBits < 0 )
      {
        McTemplateU0zq_EventWriteTransfer((__int64)v8, v6, *(const wchar_t **)(a1 + 24), a2);
      }
      CProcess::SendPBMNotification(v7, 0);
    }
  }
  if ( v2 )
  {
    LeaveCriticalSection(v2);
  }
}

/*
 * XREFs of ?ProcessPendingSoundLevelNotification@CApplication@@IEAAXXZ
 * Callers:
 *     ?ApplyPBMPolicy@CApplicationManager@@QEAAJPEAVCApplication@@IH@Z
 *     ?ApplyPBMPolicyForAllAppsInSession@CApplicationManager@@QEAAJKH@Z
 *     ?OnApplicationInteractivityChanged@CApplicationManager@@QEAAXPEAVCApplication@@@Z
 *     ?OnStreamStopped@CApplicationManager@@QEAAJPEAVCProcess@@PEAUIAudioSessionInfo@@PEAUIAudioStreamInfo@@@Z
 *     ?SoundLevelChangeCompletionCallback@CApplication@@KAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z
 * Callees:
 *     ?GetNext@?$CAtlList@PEAVCProcess@@V?$CElementTraits@PEAVCProcess@@@ATL@@@ATL@@QEAAAEAPEAVCProcess@@AEAPEAU__POSITION@@@Z
 *     ?SendPBMNotification@CProcess@@QEAAJW4__MIDL___MIDL_itf_audiosrv_0000_0000_0003@@@Z
 *     McTemplateU0zq_EventWriteTransfer
 *     WPP_SF_d
 *     WPP_SF_SSd
 */

void __fastcall CApplication::ProcessPendingSoundLevelNotification(CApplication *this)
{
  _RTL_CRITICAL_SECTION *v2; // rsi
  _DWORD *v3; // rdi
  DWORD CurrentThreadId; // eax
  int v5; // r14d
  WPP_TRACE_CONTROL_BLOCK *v6; // rcx
  __int64 *Next; // rax
  __int64 v8; // rdx
  __int64 v9; // r15
  WPP_TRACE_CONTROL_BLOCK *v10; // rcx
  __int64 v11; // [rsp+28h] [rbp-30h]
  _QWORD *v12; // [rsp+60h] [rbp+8h] BYREF

  v2 = (_RTL_CRITICAL_SECTION *)((char *)this + 280);
  v3 = (_DWORD *)((char *)this + 684);
  while ( 1 )
  {
    EnterCriticalSection(v2);
    if ( *((_DWORD *)this + 80) )
    {
      v3 = (_DWORD *)((char *)this + 684);
      if ( *((_DWORD *)this + 80) != GetCurrentThreadId() )
      {
        if ( !v2 )
        {
          return;
        }
        goto LABEL_28;
      }
    }
    if ( *((_DWORD *)this + 81) == *((_DWORD *)this + 82) && !*v3 )
    {
      break;
    }
    CurrentThreadId = GetCurrentThreadId();
    v5 = *((_DWORD *)this + 81);
    *((_DWORD *)this + 80) = CurrentThreadId;
    *((_DWORD *)this + 82) = v5;
    *v3 = 0;
    if ( v2 )
    {
      LeaveCriticalSection(v2);
    }
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 32));
    v6 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x40000000) != 0
      && WPP_GLOBAL_Control->Level >= 4u )
    {
      WPP_SF_d(WPP_GLOBAL_Control->Logger, 0xDu, &WPP_779210261cfa344ddffcdd5800459f11_Traceguids, v5);
    }
    v12 = (_QWORD *)*((_QWORD *)this + 9);
    while ( v12 )
    {
      Next = ATL::CAtlList<CProcess *,ATL::CElementTraits<CProcess *>>::GetNext((__int64)v6, &v12);
      v9 = *Next;
      if ( (*(_BYTE *)(*Next + 488) & 1) != 0 && !*(_DWORD *)(v9 + 456) )
      {
        v10 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && (WPP_GLOBAL_Control->Flags[0] & 0x40000000) != 0
          && WPP_GLOBAL_Control->Level >= 4u )
        {
          LODWORD(v11) = *(_DWORD *)(v9 + 160);
          WPP_SF_SSd(
            WPP_GLOBAL_Control->Logger,
            0xEu,
            &WPP_779210261cfa344ddffcdd5800459f11_Traceguids,
            L"SoundLevelChanged",
            *((const wchar_t **)this + 3),
            v11);
        }
        if ( Microsoft_Windows_AudioEnableBits < 0 )
        {
          McTemplateU0zq_EventWriteTransfer((__int64)v10, v8, *((const wchar_t **)this + 3), v5);
        }
        CProcess::SendPBMNotification(v9, 0);
      }
    }
    if ( this != (CApplication *)-32LL )
    {
      LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 32));
    }
  }
  *((_DWORD *)this + 80) = 0;
  if ( !v2 )
  {
    return;
  }
LABEL_28:
  LeaveCriticalSection(v2);
}

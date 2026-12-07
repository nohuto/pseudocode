/*
 * XREFs of ?StartUserPresencePollingUnderLock@CUser@@AEAAXXZ
 * Callers:
 *     ?StartUserPresencePolling@CUser@@QEAAX_N@Z
 *     ?WLGeneric_PostUnlockActions_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$00@@U?$_tlgWrapperByVal@$03@@U3@U4@U2@U4@U4@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$00@@AEBU?$_tlgWrapperByVal@$03@@56466@Z
 *     ??2@YAPEAX_K@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_WinlogonTSActivityId@@@details@wil@@QEAA_NXZ
 *     ?_tlgGuidIsZero@@YA_NAEBU_GUID@@@Z
 *     ?GetUserPresenceMonitorConfiguration@CUser@@AEAAXPEA_KPEAH@Z
 *     ?IsGoodbyeAllowed@CUser@@AEAAHXZ
 *     ?StopUserPresencePollingUnderLock@CUser@@AEAAXXZ
 *     ?SubscribeForDisplayRequestActivity@CUser@@AEAAJXZ
 *     ?SubscribeForUserPresenceMonitoring@CUser@@AEAAJXZ
 *     __security_check_cookie
 *     WLGetTSActivityId
 *     WPP_SF_
 *     WPP_SF_D
 *     WPP_SF_I
 *     WPP_SF_l
 */

void __fastcall CUser::StartUserPresencePollingUnderLock(CUser *this)
{
  int v1; // r15d
  __int64 v2; // rbx
  int v4; // edi
  bool v5; // r12
  CUser *v6; // rcx
  _BYTE *v7; // rax
  _BYTE *v8; // rax
  char *v9; // rbx
  const GUID *v10; // r14
  const GUID *v11; // rcx
  unsigned __int16 v12; // dx
  BOOL IsGoodbyeAllowed; // eax
  CUser *v14; // rcx
  int v15; // eax
  int v16; // eax
  int v17; // eax
  ULONGLONG v18; // rax
  __int64 v19; // r8
  _TP_TIMER *v20; // rcx
  __int64 v21; // rax
  __int64 v22; // rcx
  bool v23; // [rsp+70h] [rbp-49h] BYREF
  bool v24[3]; // [rsp+71h] [rbp-48h] BYREF
  unsigned int v25; // [rsp+74h] [rbp-45h] BYREF
  int v26; // [rsp+78h] [rbp-41h] BYREF
  int v27; // [rsp+7Ch] [rbp-3Dh] BYREF
  int v28; // [rsp+80h] [rbp-39h] BYREF
  LARGE_INTEGER DueTime; // [rsp+88h] [rbp-31h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+90h] [rbp-29h] BYREF
  __int64 v31; // [rsp+A0h] [rbp-19h] BYREF
  __int64 v32; // [rsp+A8h] [rbp-11h] BYREF
  GUID v33; // [rsp+B0h] [rbp-9h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+C0h] [rbp+7h] BYREF
  void *v35; // [rsp+D0h] [rbp+17h]
  int v36; // [rsp+D8h] [rbp+1Fh]
  int v37; // [rsp+DCh] [rbp+23h]

  v1 = *((_DWORD *)this + 135);
  v2 = *((_QWORD *)this + 9);
  v4 = 0;
  DueTime.QuadPart = 0LL;
  v5 = RtlGetActiveConsoleId() == *(_DWORD *)(v2 + 88);
  v6 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xC2u, (__int64)&WPP_32979bee6e5f341cb9c18901cd947489_Traceguids);
    v6 = WPP_GLOBAL_Control;
  }
  if ( !Block )
  {
    v7 = operator new(0x28uLL);
    if ( v7 )
    {
      *(_DWORD *)v7 = 0;
      v7[4] = 0;
      Block = v7;
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_WinlogonTSActivityId>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_WinlogonTSActivityId>::GetImpl'::`2'::impl) )
      {
        WLGetTSActivityId(&v33);
        v8 = Block;
        *(GUID *)((char *)Block + 24) = v33;
        v8[4] = 1;
      }
      v9 = (char *)Block;
      v10 = (const GUID *)((char *)Block + 8);
      if ( (unsigned int)dword_1400DE788 <= 4 )
      {
        *v10 = 0LL;
      }
      else
      {
        EtwEventActivityIdControl(3u, (LPGUID)((char *)Block + 8));
      }
      *(_DWORD *)v9 = 1;
      if ( (unsigned int)dword_1400DE788 > 4 )
      {
        if ( !v9[4] || _tlgGuidIsZero((const struct _GUID *)(v9 + 24)) )
        {
          v11 = 0LL;
        }
        *(_DWORD *)&EventDescriptor.Level = 260;
        UserData.Ptr = (ULONGLONG)EventInformation;
        *(_DWORD *)&EventDescriptor.Id = 184549376;
        EventDescriptor.Keyword = 0LL;
        UserData.Size = *(unsigned __int16 *)EventInformation;
        v35 = &unk_1400C6AE4;
        UserData.Reserved = 2;
        v36 = 42;
        v37 = 1;
        v25 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
        EtwEventWriteTransfer(RegHandle, &EventDescriptor, v10, v11, 2u, &UserData);
      }
    }
    else
    {
      Block = 0LL;
    }
    v6 = WPP_GLOBAL_Control;
  }
  if ( v1 )
  {
    if ( v6 != (CUser *)&WPP_GLOBAL_Control && (*((_BYTE *)v6 + 28) & 0x20) != 0 && *((_BYTE *)v6 + 25) >= 5u )
    {
      v12 = 195;
LABEL_25:
      WPP_SF_(*((_QWORD *)v6 + 2), v12, (__int64)&WPP_32979bee6e5f341cb9c18901cd947489_Traceguids);
    }
  }
  else if ( v5 )
  {
    IsGoodbyeAllowed = CUser::IsGoodbyeAllowed((HKEY *)this);
    *((_DWORD *)this + 156) = IsGoodbyeAllowed;
    *((_DWORD *)this + 157) = 1;
    if ( IsGoodbyeAllowed )
    {
      v14 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xC6u, (__int64)&WPP_32979bee6e5f341cb9c18901cd947489_Traceguids);
      }
      *((_QWORD *)this + 68) = 30000LL;
      *((_DWORD *)this + 141) = 0;
      *((_DWORD *)this + 140) = 0;
      CUser::GetUserPresenceMonitorConfiguration(v14, (unsigned __int64 *)this + 68, (int *)this + 141);
      v15 = NaDynamicLockStart();
      v4 = v15;
      if ( v15 >= 0 )
      {
        *((_DWORD *)this + 134) = 1;
        v16 = CUser::SubscribeForDisplayRequestActivity((PWNF_USER_SUBSCRIPTION *)this);
        if ( v16 < 0
          && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_D(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0xC8u,
            (__int64)&WPP_32979bee6e5f341cb9c18901cd947489_Traceguids,
            v16);
        }
        v17 = CUser::SubscribeForUserPresenceMonitoring((PWNF_USER_SUBSCRIPTION *)this);
        v4 = v17;
        if ( v17 < 0 )
        {
          if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            WPP_SF_D(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0xC9u,
              (__int64)&WPP_32979bee6e5f341cb9c18901cd947489_Traceguids,
              v17);
          }
          v4 = 0;
        }
        v18 = *((_QWORD *)this + 68) + GetTickCount64();
        *((_QWORD *)this + 69) = v18;
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
        {
          WPP_SF_I(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xCAu, v19, v18);
        }
        if ( *((_QWORD *)this + 72)
          || (v4 = TpAllocTimer((PTP_TIMER *)this + 72, CUser::UserPresenceCallback, this, 0LL), v4 >= 0) )
        {
          v20 = (_TP_TIMER *)*((_QWORD *)this + 72);
          DueTime.QuadPart = -10000LL * *((_QWORD *)this + 68);
          TpSetTimer(v20, &DueTime, 0, 0);
          if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
          {
            WPP_SF_(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0xCCu,
              (__int64)&WPP_32979bee6e5f341cb9c18901cd947489_Traceguids);
          }
          *((_DWORD *)this + 135) = 2;
        }
        else if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
               && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
               && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_D(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0xCBu,
            (__int64)&WPP_32979bee6e5f341cb9c18901cd947489_Traceguids,
            v4);
        }
      }
      else
      {
        if ( (v15 & 0x1FFF0000) == 0x70000 )
        {
          v4 = (unsigned __int16)v15;
          if ( (_WORD)v15 )
          {
            v4 = (unsigned __int16)v15 | 0xC0070000;
          }
        }
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_l(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0xC7u,
            (__int64)&WPP_32979bee6e5f341cb9c18901cd947489_Traceguids,
            v4);
        }
      }
    }
    else
    {
      v4 = -1073741637;
      v6 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        v12 = 197;
        goto LABEL_25;
      }
    }
  }
  else
  {
    v4 = -1073741637;
    if ( v6 != (CUser *)&WPP_GLOBAL_Control && (*((_BYTE *)v6 + 28) & 0x20) != 0 && *((_BYTE *)v6 + 25) >= 5u )
    {
      v12 = 196;
      goto LABEL_25;
    }
  }
  if ( Block )
  {
    WLGetTSActivityId(&v33);
    if ( (unsigned int)dword_1400DE788 > 5
      && (qword_1400DE798 & 0x400000000000LL) != 0
      && (qword_1400DE7A0 & 0x400000000000LL) == qword_1400DE7A0 )
    {
      v27 = *((_DWORD *)this + 141);
      v31 = *((_QWORD *)this + 68);
      v25 = *((_DWORD *)this + 156);
      v21 = *((_QWORD *)this + 9);
      v26 = v4;
      v23 = v5;
      v22 = *(unsigned int *)(v21 + 88);
      *(_QWORD *)&EventDescriptor.Id = &v33;
      v28 = v22;
      v24[0] = v1 != 0;
      v32 = 0x1000000LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByVal<8>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        v22,
        byte_1400C6A0A,
        (const GUID *)((char *)Block + 8),
        &v33,
        (__int64 *)&EventDescriptor,
        (__int64)&v32,
        (__int64)v24,
        (__int64)&v28,
        (__int64)&v23,
        (__int64)&v25,
        (__int64)&v31,
        (__int64)&v27,
        (__int64)&v26);
    }
  }
  if ( v4 < 0 )
  {
    CUser::StopUserPresencePollingUnderLock(this);
  }
}

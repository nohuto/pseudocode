/*
 * XREFs of ?StartUserPresencePollingUnderLock@CUser@@AEAAXXZ @ 0x1400145E0
 * Callers:
 *     ?WLGeneric_PostUnlockActions_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400041F0 (-WLGeneric_PostUnlockActions_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?StartUserPresencePolling@CUser@@QEAAX_N@Z @ 0x14003FDC0 (-StartUserPresencePolling@CUser@@QEAAX_N@Z.c)
 * Callees:
 *     WPP_SF_ @ 0x14000F060 (WPP_SF_.c)
 *     WPP_SF_l @ 0x14001317C (WPP_SF_l.c)
 *     ?IsGoodbyeAllowed@CUser@@AEAAHXZ @ 0x140013EB0 (-IsGoodbyeAllowed@CUser@@AEAAHXZ.c)
 *     ?StopUserPresencePollingUnderLock@CUser@@AEAAXXZ @ 0x1400149D4 (-StopUserPresencePollingUnderLock@CUser@@AEAAXXZ.c)
 *     WPP_SF_D @ 0x140021D1C (WPP_SF_D_ea_140021D1C.c)
 *     ??2@YAPEAX_K@Z @ 0x14003BD08 (--2@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x14003C120 (__security_check_cookie.c)
 *     ?zInternalRelatedId@?$_TlgActivityBase@V?$TraceLoggingActivity@$1?g_WinlogonProvider@@3QEBU_tlgProvider_t@@EB$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsHProvider@@@@$0EAAAAAAAAAAA@$04@@QEBAPEBU_GUID@@XZ @ 0x14003F3EC (-zInternalRelatedId@-$_TlgActivityBase@V-$TraceLoggingActivity@$1-g_WinlogonProvider@@3QEBU_tlgP.c)
 *     ?GetUserPresenceMonitorConfiguration@CUser@@AEAAXPEA_KPEAH@Z @ 0x140084AA8 (-GetUserPresenceMonitorConfiguration@CUser@@AEAAXPEA_KPEAH@Z.c)
 *     ?SubscribeForDisplayRequestActivity@CUser@@AEAAJXZ @ 0x140085D1C (-SubscribeForDisplayRequestActivity@CUser@@AEAAJXZ.c)
 *     ?SubscribeForUserPresenceMonitoring@CUser@@AEAAJXZ @ 0x140085E10 (-SubscribeForUserPresenceMonitoring@CUser@@AEAAJXZ.c)
 *     WPP_SF_I @ 0x140086CC4 (WPP_SF_I.c)
 */

void __fastcall CUser::StartUserPresencePollingUnderLock(CUser *this)
{
  int v2; // esi
  bool v3; // r12
  __int64 v4; // rdi
  bool v5; // r15
  CUser *v6; // rcx
  char *v7; // rax
  _DWORD *v8; // rdi
  const GUID *v9; // r14
  const GUID *v10; // rax
  BOOL IsGoodbyeAllowed; // eax
  __int64 v12; // rax
  int v13; // ecx
  __int64 v14; // rdx
  CUser *v15; // rcx
  int v16; // eax
  int v17; // eax
  _TP_TIMER *v18; // rcx
  bool v19; // [rsp+30h] [rbp-D0h] BYREF
  bool v20; // [rsp+31h] [rbp-CFh] BYREF
  unsigned int v21; // [rsp+34h] [rbp-CCh] BYREF
  int v22; // [rsp+38h] [rbp-C8h] BYREF
  int v23; // [rsp+3Ch] [rbp-C4h] BYREF
  int v24; // [rsp+40h] [rbp-C0h] BYREF
  LARGE_INTEGER DueTime; // [rsp+48h] [rbp-B8h] BYREF
  unsigned int v26; // [rsp+50h] [rbp-B0h]
  __int64 v27; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v28; // [rsp+60h] [rbp-A0h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+68h] [rbp-98h] BYREF
  EVENT_DESCRIPTOR v30; // [rsp+78h] [rbp-88h] BYREF
  void *UserData; // [rsp+88h] [rbp-78h] BYREF
  int v32; // [rsp+90h] [rbp-70h]
  int v33; // [rsp+94h] [rbp-6Ch]
  void *v34; // [rsp+98h] [rbp-68h]
  int v35; // [rsp+A0h] [rbp-60h]
  int v36; // [rsp+A4h] [rbp-5Ch]
  void *v37; // [rsp+B0h] [rbp-50h] BYREF
  int v38; // [rsp+B8h] [rbp-48h]
  int v39; // [rsp+BCh] [rbp-44h]
  void *v40; // [rsp+C0h] [rbp-40h]
  int v41; // [rsp+C8h] [rbp-38h]
  int v42; // [rsp+CCh] [rbp-34h]
  __int64 *v43; // [rsp+D0h] [rbp-30h]
  __int64 v44; // [rsp+D8h] [rbp-28h]
  bool *v45; // [rsp+E0h] [rbp-20h]
  __int64 v46; // [rsp+E8h] [rbp-18h]
  int *v47; // [rsp+F0h] [rbp-10h]
  __int64 v48; // [rsp+F8h] [rbp-8h]
  bool *v49; // [rsp+100h] [rbp+0h]
  __int64 v50; // [rsp+108h] [rbp+8h]
  unsigned int *v51; // [rsp+110h] [rbp+10h]
  __int64 v52; // [rsp+118h] [rbp+18h]
  __int64 *v53; // [rsp+120h] [rbp+20h]
  __int64 v54; // [rsp+128h] [rbp+28h]
  int *v55; // [rsp+130h] [rbp+30h]
  __int64 v56; // [rsp+138h] [rbp+38h]
  int *v57; // [rsp+140h] [rbp+40h]
  __int64 v58; // [rsp+148h] [rbp+48h]

  v2 = 0;
  v3 = *((_DWORD *)this + 135) != 0;
  v4 = *((_QWORD *)this + 9);
  DueTime.QuadPart = 0LL;
  v5 = RtlGetActiveConsoleId() == *(_DWORD *)(v4 + 88);
  v6 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 194LL, &WPP_4ca580da0384367cf4fffbfdad6f9d74_Traceguids);
    v6 = WPP_GLOBAL_Control;
  }
  if ( !Block )
  {
    v7 = (char *)operator new(0x28uLL);
    v8 = v7;
    if ( v7 )
    {
      *(_DWORD *)v7 = 0;
      v9 = (const GUID *)(v7 + 8);
      v7[4] = 0;
      Block = v7;
      if ( (unsigned int)dword_1400C6190 <= 4 )
        *v9 = 0LL;
      else
        EtwEventActivityIdControl(3u, (LPGUID)(v7 + 8));
      *v8 = 1;
      if ( (unsigned int)dword_1400C6190 > 4 )
      {
        v10 = (const GUID *)_TlgActivityBase<TraceLoggingActivity<&_tlgProvider_t const * const g_WinlogonProvider,70368744177664,5,_TlgReflectorTag_Param0IsHProvider>,70368744177664,5>::zInternalRelatedId(v8);
        *(_DWORD *)&EventDescriptor.Level = 260;
        UserData = off_1400C6198;
        *(_DWORD *)&EventDescriptor.Id = 184549376;
        EventDescriptor.Keyword = 0LL;
        v32 = *(unsigned __int16 *)off_1400C6198;
        v34 = &unk_1400AEC80;
        v33 = 2;
        v35 = 42;
        v36 = 1;
        v21 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
        EtwEventWriteTransfer(RegHandle, &EventDescriptor, v9, v10, 2u, (PEVENT_DATA_DESCRIPTOR)&UserData);
      }
    }
    else
    {
      Block = 0LL;
    }
    v6 = WPP_GLOBAL_Control;
  }
  if ( v3 )
  {
    if ( v6 != (CUser *)&WPP_GLOBAL_Control && (*((_BYTE *)v6 + 28) & 0x20) != 0 && *((_BYTE *)v6 + 25) >= 5u )
    {
      v14 = 195LL;
      goto LABEL_33;
    }
  }
  else if ( v5 )
  {
    IsGoodbyeAllowed = CUser::IsGoodbyeAllowed((HKEY *)this);
    *((_DWORD *)this + 156) = IsGoodbyeAllowed;
    *((_DWORD *)this + 157) = 1;
    if ( !IsGoodbyeAllowed )
    {
      v2 = -1073741637;
      v6 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
      {
        goto LABEL_18;
      }
      v14 = 197LL;
LABEL_33:
      WPP_SF_(*((_QWORD *)v6 + 2), v14, &WPP_4ca580da0384367cf4fffbfdad6f9d74_Traceguids);
      goto LABEL_18;
    }
    v15 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 198LL, &WPP_4ca580da0384367cf4fffbfdad6f9d74_Traceguids);
    }
    *((_QWORD *)this + 68) = 30000LL;
    *((_DWORD *)this + 141) = 0;
    *((_DWORD *)this + 140) = 0;
    CUser::GetUserPresenceMonitorConfiguration(v15, (unsigned __int64 *)this + 68, (int *)this + 141);
    v16 = NaDynamicLockStart();
    v2 = v16;
    if ( v16 >= 0 )
    {
      *((_DWORD *)this + 134) = 1;
      v17 = CUser::SubscribeForDisplayRequestActivity(this);
      if ( v17 < 0
        && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_D(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          200LL,
          &WPP_4ca580da0384367cf4fffbfdad6f9d74_Traceguids,
          (unsigned int)v17);
      }
      v2 = CUser::SubscribeForUserPresenceMonitoring(this);
      if ( v2 < 0 )
      {
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_D(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            201LL,
            &WPP_4ca580da0384367cf4fffbfdad6f9d74_Traceguids,
            (unsigned int)v2);
        }
        v2 = 0;
      }
      *((_QWORD *)this + 69) = GetTickCount64() + *((_QWORD *)this + 68);
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_I(*((_QWORD *)WPP_GLOBAL_Control + 2), 202LL);
      }
      if ( *((_QWORD *)this + 72)
        || (v2 = TpAllocTimer((PTP_TIMER *)this + 72, CUser::UserPresenceCallback, this, 0LL), v2 >= 0) )
      {
        v18 = (_TP_TIMER *)*((_QWORD *)this + 72);
        DueTime.QuadPart = -10000LL * *((_QWORD *)this + 68);
        TpSetTimer(v18, &DueTime, 0, 0);
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 204LL, &WPP_4ca580da0384367cf4fffbfdad6f9d74_Traceguids);
        }
        *((_DWORD *)this + 135) = 2;
      }
      else if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
             && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
             && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_D(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          203LL,
          &WPP_4ca580da0384367cf4fffbfdad6f9d74_Traceguids,
          (unsigned int)v2);
      }
    }
    else
    {
      if ( ((v16 >> 16) & 0x1FFF) == 7 )
      {
        v2 = (unsigned __int16)v16;
        if ( (_WORD)v16 )
          v2 = (unsigned __int16)v16 | 0xC0070000;
      }
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_l(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          199LL,
          &WPP_4ca580da0384367cf4fffbfdad6f9d74_Traceguids,
          (unsigned int)v2);
      }
    }
  }
  else
  {
    v2 = -1073741637;
    if ( v6 != (CUser *)&WPP_GLOBAL_Control && (*((_BYTE *)v6 + 28) & 0x20) != 0 && *((_BYTE *)v6 + 25) >= 5u )
    {
      v14 = 196LL;
      goto LABEL_33;
    }
  }
LABEL_18:
  if ( Block
    && (unsigned int)dword_1400C6190 > 5
    && (qword_1400C61A0 & 0x400000000000LL) != 0
    && (qword_1400C61A8 & 0x400000000000LL) == qword_1400C61A8 )
  {
    v23 = *((_DWORD *)this + 141);
    v27 = *((_QWORD *)this + 68);
    v21 = *((_DWORD *)this + 156);
    v12 = *((_QWORD *)this + 9);
    v22 = v2;
    v19 = v5;
    v30.Keyword = 0x400000000000LL;
    v13 = *(_DWORD *)(v12 + 88);
    v57 = &v22;
    v55 = &v23;
    v53 = &v27;
    v51 = &v21;
    v49 = &v19;
    v47 = &v24;
    v45 = &v20;
    v43 = &v28;
    *(_DWORD *)&v30.Level = 5;
    v37 = off_1400C6198;
    v24 = v13;
    v20 = v3;
    v28 = 0x1000000LL;
    v58 = 4LL;
    v56 = 4LL;
    v54 = 8LL;
    v52 = 4LL;
    v50 = 1LL;
    v48 = 4LL;
    v46 = 1LL;
    v44 = 8LL;
    *(_DWORD *)&v30.Id = 184549376;
    v38 = *(unsigned __int16 *)off_1400C6198;
    v40 = &unk_1400AEBBF;
    v39 = 2;
    v41 = 181;
    v42 = 1;
    v26 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EtwEventWriteTransfer(RegHandle, &v30, (LPCGUID)((char *)Block + 8), 0LL, 0xAu, (PEVENT_DATA_DESCRIPTOR)&v37);
  }
  if ( v2 < 0 )
    CUser::StopUserPresencePollingUnderLock(this);
}

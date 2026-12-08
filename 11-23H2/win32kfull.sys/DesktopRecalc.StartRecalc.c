/*
 * XREFs of ?StartRecalc@DesktopRecalc@@YAXPEAUtagWINDOWSTATION@@PEAVCMonitorTopology@@PEBU_GUID@@@Z
 * Callers:
 *     ?OnMonitorRectsChanged@DesktopRecalc@@YAXPEAUtagWINDOWSTATION@@PEAVCMonitorTopology@@PEAU_DXGK_SET_DISPLAY_CONFIG_PARAMS_EX@@@Z
 *     ?OnRapidHpdComparisonFailed@DesktopRecalc@@YAXPEAVCMonitorTopology@@AEBU_GUID@@@Z
 *     ?OnWorkAreaChanged@DesktopRecalc@@YAXPEAVCMonitorTopology@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@@Z
 *     ?CompareToCurrent@CMonitorTopology@@QEBA?AW4CompareResult@1@W4CompareType@1@@Z
 *     ?ShouldMinimizeOnMonitorRemove@DesktopRecalcSettings@@YA_NXZ
 *     ?ShouldSaveAndRestorePreviousRecalcInfos@DesktopRecalcSettings@@YA_NXZ
 *     ?StartRecalcForDesktop@DesktopRecalc@@YAXPEAUtagDESKTOP@@PEAVCMonitorTopology@@W4StartRecalcOption@@@Z
 *     ?TraceLoggingStartingRecalc@@YAXW4_StartRecalcReason@@IIIPEBU_GUID@@HH@Z
 *     _tlgKeywordOn
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_d
 *     WPP_RECORDER_AND_TRACE_SF_sdD
 */

void __fastcall DesktopRecalc::StartRecalc(
        DesktopRecalc *this,
        struct tagWINDOWSTATION *a2,
        struct CMonitorTopology *a3,
        const struct _GUID *a4)
{
  struct tagWINDOWSTATION *v4; // rdi
  int v5; // esi
  char v6; // bl
  int v7; // edi
  char v8; // dl
  __int64 v9; // r8
  __int64 v10; // r9
  int v11; // edi
  char v12; // dl
  __int64 v13; // r8
  __int64 v14; // r9
  WPP_TRACE_CONTROL_BLOCK *v15; // rcx
  char v16; // dl
  char v17; // r8
  __int64 v18; // r9
  DesktopRecalcSettings *v19; // rcx
  __int64 v20; // r14
  const char *v21; // rdx
  ShellWindowManagement *i; // rbx
  int ShouldSaveAndRestorePreviousRecalcInfos; // ebx
  DesktopRecalcSettings *v24; // rcx
  bool v25; // al
  __int64 v26; // r8
  __int64 v27; // r9
  const char *v28; // rax
  __int64 v29; // [rsp+20h] [rbp-60h]
  __int64 MessageFlags; // [rsp+28h] [rbp-58h]
  __int64 v31; // [rsp+30h] [rbp-50h]
  LPGUID MessageGuid; // [rsp+38h] [rbp-48h]
  __int64 v33; // [rsp+60h] [rbp-20h] BYREF
  __int64 v34; // [rsp+68h] [rbp-18h] BYREF
  __int64 v35; // [rsp+70h] [rbp-10h] BYREF
  __int64 v36; // [rsp+C0h] [rbp+40h] BYREF
  struct CMonitorTopology *v37; // [rsp+D0h] [rbp+50h]
  __int64 v38; // [rsp+D8h] [rbp+58h] BYREF

  v37 = a3;
  v36 = (__int64)this;
  LOBYTE(v38) = 0;
  v4 = a2;
  v5 = this == 0LL ? 2 : 0;
  v6 = 1;
  if ( (unsigned int)UserIsDisconnectConnection(this, a2, a3, a4) )
  {
    if ( !DesktopRecalc::pmrLastConnected )
    {
      DesktopRecalc::pmrLastConnected = v4;
      _InterlockedAdd((volatile signed __int32 *)v4, 1u);
      v7 = *((_DWORD *)DesktopRecalc::pmrLastConnected + 1);
      v8 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
        && WPP_GLOBAL_Control->Level >= 4u;
      if ( v8 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_AND_TRACE_SF_d(
          WPP_GLOBAL_Control->Logger,
          v8,
          *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
          gFullLog,
          4u,
          7u,
          0x5Bu,
          (GUID *)&WPP_be08460427f83b68b58b8518e40b91a4_Traceguids,
          *((_DWORD *)DesktopRecalc::pmrLastConnected + 1));
      }
      if ( (unsigned int)dword_1C035F0A0 > 4 && tlgKeywordOn((__int64)&dword_1C035F0A0, 32LL) )
      {
        LODWORD(v36) = v7;
        v38 = (__int64)"Disconnect";
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
          (__int64)&dword_1C035F0A0,
          byte_1C0322C92,
          v9,
          v10,
          (__int64)&v36,
          (void **)&v38);
      }
    }
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
      || WPP_GLOBAL_Control->Level < 4u )
    {
      v6 = 0;
    }
    if ( v6 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v6,
        *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
        (__int64)&WPP_be08460427f83b68b58b8518e40b91a4_Traceguids,
        4u,
        7u,
        0x5Cu,
        (LPGUID)&WPP_be08460427f83b68b58b8518e40b91a4_Traceguids);
    }
    return;
  }
  if ( DesktopRecalc::pmrLastConnected )
  {
    v11 = *((_DWORD *)DesktopRecalc::pmrLastConnected + 1);
    v12 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    if ( v12 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_d(
        WPP_GLOBAL_Control->Logger,
        v12,
        *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
        gFullLog,
        4u,
        7u,
        0x5Du,
        (GUID *)&WPP_be08460427f83b68b58b8518e40b91a4_Traceguids,
        *((_DWORD *)DesktopRecalc::pmrLastConnected + 1));
    }
    if ( (unsigned int)dword_1C035F0A0 > 4 && tlgKeywordOn((__int64)&dword_1C035F0A0, 32LL) )
    {
      LODWORD(v33) = v11;
      v35 = (__int64)"Reconnect";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
        (__int64)&dword_1C035F0A0,
        byte_1C0322C92,
        v13,
        v14,
        (__int64)&v33,
        (void **)&v35);
    }
    v4 = DesktopRecalc::pmrLastConnected;
    DesktopRecalc::pmrLastConnected = 0LL;
    LOBYTE(v38) = 1;
    if ( DesktopRecalc::enableSessionDisconnectBehavior )
    {
      v5 = 1;
      v15 = WPP_GLOBAL_Control;
      v16 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
         && WPP_GLOBAL_Control->Level >= 4u;
      v17 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( !v16 && *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_51;
      }
      v18 = 94LL;
    }
    else
    {
      v15 = WPP_GLOBAL_Control;
      v16 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
         && WPP_GLOBAL_Control->Level >= 4u;
      v17 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( !v16 && *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_51;
      }
      v18 = 95LL;
    }
    WPP_RECORDER_AND_TRACE_SF_(
      v15->Logger,
      v16,
      v17,
      v18,
      4u,
      7u,
      v18,
      (LPGUID)&WPP_be08460427f83b68b58b8518e40b91a4_Traceguids);
  }
LABEL_51:
  LODWORD(v34) = CMonitorTopology::CompareToCurrent(v4, 0);
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (v19 = (DesktopRecalcSettings *)WPP_GLOBAL_Control->Flags[0], ((unsigned __int8)v19 & 0x40) == 0)
    || WPP_GLOBAL_Control->Level < 4u )
  {
    v6 = 0;
  }
  if ( !v6 && *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
  {
    v20 = v36;
  }
  else
  {
    v20 = v36;
    v21 = "for mode change";
    if ( !v36 )
    {
      v21 = "for SPI_SETWORKAREA";
    }
    WPP_RECORDER_AND_TRACE_SF_sdD(
      WPP_GLOBAL_Control->Logger,
      v6,
      *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
      gFullLog,
      v29,
      MessageFlags,
      v31,
      (__int64)MessageGuid,
      v21);
  }
  if ( v20 )
  {
    for ( i = *(ShellWindowManagement **)(v20 + 16); i; i = (ShellWindowManagement *)*((_QWORD *)i + 4) )
    {
      DesktopRecalc::StartRecalcForDesktop(i, (__int64)v4, v5);
    }
  }
  else
  {
    DesktopRecalc::StartRecalcForDesktop(*(ShellWindowManagement **)(gptiCurrent + 464LL), (__int64)v4, v5);
  }
  ShouldSaveAndRestorePreviousRecalcInfos = DesktopRecalcSettings::ShouldSaveAndRestorePreviousRecalcInfos(v19);
  v25 = DesktopRecalcSettings::ShouldMinimizeOnMonitorRemove(v24);
  TraceLoggingStartingRecalc(
    v20 == 0,
    (unsigned int)v34,
    *((_DWORD *)v4 + 2),
    *(_DWORD *)*gpDispInfo,
    (__int64)v37,
    v25,
    ShouldSaveAndRestorePreviousRecalcInfos);
  if ( (unsigned int)dword_1C035F0A0 > 4 && tlgKeywordOn((__int64)&dword_1C035F0A0, 32LL) )
  {
    if ( v20 )
    {
      v28 = "Mode Change";
    }
    else
    {
      v28 = "SPI_SETWORKAREA";
    }
    v34 = (__int64)v28;
    LODWORD(v36) = v27;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
      (__int64)&dword_1C035F0A0,
      byte_1C0322C2C,
      v26,
      v27,
      (__int64)&v36,
      (void **)&v34);
  }
  if ( (_BYTE)v38 && _InterlockedExchangeAdd((volatile signed __int32 *)v4, 0xFFFFFFFF) == 1 )
  {
    Win32FreePool(v4);
  }
}

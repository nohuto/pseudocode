/*
 * XREFs of RIMOnAsyncPnpWorkNotification
 * Callers:
 *     ?OnAsyncPnpWorkNotification@CBaseInput@@AEAAJXZ
 *     NtRIMOnAsyncPnpWorkNotification
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapSz@D@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapSz@D@@@Z
 *     ??0ReEnterLeaveCrit@@QEAA@XZ
 *     ?UnLockExclusive@CInpPushLock@@QEAAXXZ
 *     ?WorkItemTypeToString@InputTraceLogging@@CAPEBDW4tagASYNCPNP_TYPE@@@Z
 *     _tlgKeywordOn
 *     ApiSetPostPointerDeviceInRangeMessage
 *     ApiSetPostPointerDeviceOutOfRangeMessage
 *     ApiSetProcessHidRawInput
 *     HMUnlockObject
 *     isChildPartition
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     PrivateAPI::_anonymous_namespace_::EnterCritInternal
 *     PrivateAPI::_anonymous_namespace_::IsValidGuiContext
 *     RawInputManagerObjectResolveHandle
 *     RIMApiSetIsRemoteConnection
 *     RIMDoAsyncPnpWorkItem
 *     rimDoHandleAnyPnpRemovePendingDevicesWorkItem
 *     rimDoRimDevChangeAsyncWorkItem
 *     rimDoUpdateInputGlobalsWorkItem
 *     RIMFreeAsyncPnpWorkItem
 *     RIMLockExclusive
 *     RIMVirtDeviceClassNotifyAsyncWorkItem
 *     RIMVirtDeviceNotifyAsyncWorkItem
 *     RIMVirtDeviceRootPnpEndSyncAsyncWorkItem
 *     UserSessionSwitchLeaveCrit
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_d
 *     WPP_RECORDER_AND_TRACE_SF_q
 *     WPP_RECORDER_AND_TRACE_SF_qq
 *     WPP_RECORDER_AND_TRACE_SF_qqDdS
 */

__int64 __fastcall RIMOnAsyncPnpWorkNotification(char *a1)
{
  int v2; // r14d
  _QWORD *v3; // rsi
  CInpPushLock *v4; // rbx
  _QWORD *v5; // rdx
  __int64 v6; // rdi
  __int64 v7; // rax
  __int64 v8; // r9
  __int64 v9; // r8
  __int64 v10; // r9
  char v11; // dl
  __int64 v12; // rdx
  const wchar_t *v13; // rax
  unsigned int v14; // ecx
  struct tagTHREADINFO *v15; // rax
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 *v19; // rbx
  __int64 v20; // rax
  int v21; // eax
  WPP_TRACE_CONTROL_BLOCK *v22; // rcx
  __int64 v23; // rax
  __int64 v24; // rcx
  __int64 v25; // rcx
  char v26; // dl
  char v27; // dl
  __int64 v28; // rcx
  __int64 v29; // rcx
  int v30; // eax
  char v31; // dl
  int v33; // [rsp+20h] [rbp-50h]
  int v34; // [rsp+28h] [rbp-48h]
  int v35; // [rsp+30h] [rbp-40h]
  int v36; // [rsp+38h] [rbp-38h]
  __int64 v37; // [rsp+40h] [rbp-30h]
  PVOID Object; // [rsp+B8h] [rbp+48h] BYREF
  __int64 v39; // [rsp+C0h] [rbp+50h] BYREF
  __int64 v40; // [rsp+C8h] [rbp+58h] BYREF

  Object = 0LL;
  v2 = RawInputManagerObjectResolveHandle(a1, 3u, 1, &Object);
  if ( v2 < 0 )
  {
    LODWORD(v37) = 0;
    DbgkWerCaptureLiveKernelDump(
      (__int64)L"win32kbase.sys",
      356LL,
      (__int64)a1,
      (__int64)Object,
      0LL,
      0LL,
      0LL,
      0LL,
      v37);
    goto LABEL_82;
  }
  v3 = Object;
  v4 = (CInpPushLock *)((char *)Object + 352);
  RIMLockExclusive((PULONG_PTR)Object + 44);
  v5 = v3 + 47;
  v6 = v3[47];
  if ( *(_QWORD **)(v6 + 8) != v3 + 47 || (v7 = *(_QWORD *)v6, *(_QWORD *)(*(_QWORD *)v6 + 8LL) != v6) )
  {
    __fastfail(3u);
  }
  *v5 = v7;
  *(_QWORD *)(v7 + 8) = v5;
  CInpPushLock::UnLockExclusive(v4);
  if ( (unsigned int)dword_1C027F830 > 4 && tlgKeywordOn((__int64)&dword_1C027F830, 256LL) )
  {
    Object = (PVOID)InputTraceLogging::WorkItemTypeToString(*(_DWORD *)(v6 + 16));
    v39 = v6;
    v40 = (__int64)v3;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapSz<char>>(
      (__int64)&dword_1C027F830,
      byte_1C024F64F,
      v9,
      v10,
      (__int64)&v40,
      (__int64)&v39,
      &Object);
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v11 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v11 = 0;
  }
  if ( v11 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    HIDWORD(v37) = HIDWORD(v3);
    WPP_RECORDER_AND_TRACE_SF_qq(
      WPP_GLOBAL_Control->Logger,
      v11,
      WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
      gRimLog,
      4u,
      1u,
      0x46u,
      (GUID *)&WPP_f9e9c6706b933e49bdb016a372583459_Traceguids);
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (LOBYTE(v8) = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    LOBYTE(v8) = 0;
  }
  if ( (_BYTE)v8 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v12 = *(_QWORD *)(v6 + 56);
    if ( v12 )
    {
      v13 = *(const wchar_t **)(v12 + 288);
    }
    else
    {
      v13 = *(const wchar_t **)(v6 + 48);
    }
    WPP_RECORDER_AND_TRACE_SF_qqDdS(
      WPP_GLOBAL_Control->Logger,
      v8,
      WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
      v8,
      v33,
      v34,
      v35,
      v36,
      *(_QWORD *)(v6 + 24),
      v12,
      *(_DWORD *)(v6 + 32),
      *(_DWORD *)(v6 + 16),
      v13);
  }
  v14 = *(_DWORD *)(v6 + 16);
  if ( v14 - 2 <= 2 )
  {
    ReEnterLeaveCrit::ReEnterLeaveCrit((ReEnterLeaveCrit *)&Object);
    if ( !RIMApiSetIsRemoteConnection(v28) || isChildPartition(v29) )
    {
      RIMLockExclusive(v3 + 13);
      if ( !*((_BYTE *)v3 + 80) && !*((_BYTE *)v3 + 81) )
      {
        v30 = *(_DWORD *)(v6 + 16);
        if ( v30 == 2 )
        {
          RIMVirtDeviceClassNotifyAsyncWorkItem(v6);
        }
        else if ( v30 == 3 )
        {
          RIMVirtDeviceNotifyAsyncWorkItem(v6);
        }
        else
        {
          RIMVirtDeviceRootPnpEndSyncAsyncWorkItem(v6);
        }
      }
    }
    if ( (_BYTE)Object )
    {
      goto LABEL_79;
    }
    goto LABEL_78;
  }
  if ( v14 <= 1 )
  {
    v2 = RIMDoAsyncPnpWorkItem((__int64)v3, v6);
  }
  else if ( v14 - 5 <= 4 )
  {
    v15 = (struct tagTHREADINFO *)PrivateAPI::_anonymous_namespace_::EnterCritInternal(0);
    gptiCurrent = v15;
    if ( v15 )
    {
      *((_DWORD *)v15 + 389) = 1;
      if ( PrivateAPI::_anonymous_namespace_::IsValidGuiContext(v17, v16, v18) )
      {
        while ( 1 )
        {
          v19 = (__int64 *)gpSharedUserCritDeferredUnlockListHead;
          if ( !gpSharedUserCritDeferredUnlockListHead )
          {
            break;
          }
          gpSharedUserCritDeferredUnlockListHead = (struct tagKERNELHANDLETABLEENTRY *)*((_QWORD *)gpSharedUserCritDeferredUnlockListHead
                                                                                       + 2);
          v20 = *v19;
          v19[2] = 0LL;
          if ( !*(_DWORD *)(v20 + 8) )
          {
            LODWORD(Object) = 0x20000;
            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4237);
          }
          HMUnlockObject(*v19);
        }
      }
    }
    if ( RIMApiSetIsRemoteConnection(v17) )
    {
      v22 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v27 = 1, WPP_GLOBAL_Control->Level < 3u) )
      {
        v27 = 0;
      }
      if ( v27 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v27,
          WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
          gRimLog,
          3u,
          1u,
          0x49u,
          (GUID *)&WPP_f9e9c6706b933e49bdb016a372583459_Traceguids);
      }
      v2 = 0;
    }
    else
    {
      RIMLockExclusive(v3 + 13);
      if ( *((_BYTE *)v3 + 80) || *((_BYTE *)v3 + 81) )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
          || (v26 = 1, WPP_GLOBAL_Control->Level < 3u) )
        {
          v26 = 0;
        }
        if ( v26 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_AND_TRACE_SF_q(
            WPP_GLOBAL_Control->Logger,
            v26,
            WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
            gRimLog,
            3u,
            1u,
            0x48u,
            (GUID *)&WPP_f9e9c6706b933e49bdb016a372583459_Traceguids,
            v3);
        }
      }
      else
      {
        v21 = *(_DWORD *)(v6 + 16);
        switch ( v21 )
        {
          case 5:
            if ( !*(_DWORD *)(v6 + 128) )
            {
              rimDoRimDevChangeAsyncWorkItem(v6);
            }
            break;
          case 6:
            ApiSetProcessHidRawInput(
              (*(_QWORD *)(v6 + 56) + 72LL) & -(__int64)(*(_QWORD *)(v6 + 56) != 0LL),
              *(_QWORD *)(v6 + 120),
              *(_DWORD *)(v6 + 116));
            break;
          case 7:
            v23 = *(_QWORD *)(v6 + 56);
            v24 = v23 + 544;
            if ( !v23 )
            {
              v24 = 472LL;
            }
            v25 = *(_QWORD *)v24;
            if ( *(_DWORD *)(v6 + 112) )
            {
              ApiSetPostPointerDeviceInRangeMessage(v25, 472LL);
            }
            else
            {
              ApiSetPostPointerDeviceOutOfRangeMessage(v25);
            }
            break;
          case 8:
            rimDoUpdateInputGlobalsWorkItem(v6);
            break;
          case 9:
            rimDoHandleAnyPnpRemovePendingDevicesWorkItem(v6);
            break;
        }
      }
      CInpPushLock::UnLockExclusive((CInpPushLock *)(v3 + 13));
    }
LABEL_78:
    UserSessionSwitchLeaveCrit((__int64)v22);
  }
LABEL_79:
  RIMFreeAsyncPnpWorkItem(v6);
  ObfDereferenceObject(v3);
LABEL_82:
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v31 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v31 = 0;
  }
  if ( v31 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v37) = v2;
    WPP_RECORDER_AND_TRACE_SF_d(
      WPP_GLOBAL_Control->Logger,
      v31,
      WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
      gRimLog,
      4u,
      1u,
      0x4Au,
      (GUID *)&WPP_f9e9c6706b933e49bdb016a372583459_Traceguids,
      v37);
  }
  return (unsigned int)v2;
}

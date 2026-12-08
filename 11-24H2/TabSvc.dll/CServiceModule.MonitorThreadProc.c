/*
 * XREFs of ?MonitorThreadProc@CServiceModule@@SAKPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Distance@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@K@std@@@std@@@std@@_K@std@@YAXV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@K@std@@@std@@@0@0AEA_K@Z
 *     ??2@YAPEAX_K@Z
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TabsvcLockDelay@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TabsvcLockDelay@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TabsvcMonitorsHidGamepad@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TabsvcMonitorsHidGamepad@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TSR61092462@@@details@wil@@QEAA_NXZ
 *     ?_ExecuteSecureTeardown@CServiceModule@@IEAAXPEAVCPenSession@@K@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_OnDesktopSwitchReport@CServiceModule@@IEAAXAEBUtagDESKTOP_SWITCH_REPORT@@@Z
 *     ?_ProcessScmEvent@CServiceModule@@IEAAJPEAUScmEvent@1@@Z
 *     ?_ProcessSessionEvents@CServiceModule@@IEAAXPEAVCPenSession@@@Z
 *     ?_ShutdownCoreMessagingThread@CServiceModule@@IEAAJXZ
 *     ?_Tidy@?$deque@UtagDESKTOP_SWITCH_REPORT@@V?$allocator@UtagDESKTOP_SWITCH_REPORT@@@std@@@std@@IEAAXXZ
 *     ?_Xbad_alloc@std@@YAXXZ
 *     ?IsXUsbDevicePresent@@YA_NXZ
 *     ?RegisterForInterfaceConnectionEvents@ControllerDetector@@AEAAJAEBU_GUID@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHCMNOTIFICATION__@@P6AKPEAU1@@Z$1?CM_Unregister_Notification@@YAK0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StartTabletPCRegistryWatcher@CServiceModule@@QEAA_NXZ
 *     ?StopControllerWatcher@CServiceModule@@QEAAXXZ
 *     ?StopTabletPCRegistryWatcher@CServiceModule@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 *     WPP_SF_s
 */

// Hidden C++ exception states: #wind=21
__int64 __fastcall CServiceModule::MonitorThreadProc(void *a1)
{
  struct _HIDP_PREPARSED_DATA *v1; // rdi
  PSRWLOCK v2; // r14
  __int64 Ptr; // rsi
  DWORD LastError; // ebx
  __int64 v5; // rsi
  DWORD v6; // ebx
  __int64 v7; // rcx
  __int64 v8; // rcx
  HANDLE v9; // rbx
  CONFIGRET v10; // eax
  signed int v11; // eax
  unsigned int v12; // ebx
  unsigned __int64 v13; // r9
  __int64 v14; // rdx
  signed int v15; // eax
  PSRWLOCK v16; // rdi
  __int64 v17; // rsi
  DWORD v18; // ebx
  __int64 v19; // rsi
  DWORD v20; // ebx
  __int64 v21; // rcx
  __int64 v22; // rcx
  int v23; // ebx
  size_t v24; // rax
  WCHAR *v25; // rax
  __int64 v26; // rdi
  CONFIGRET Device_Interface_ListW; // eax
  __int64 v28; // rcx
  const WCHAR *i; // rsi
  char *FileW; // rbx
  BOOLEAN v31; // al
  struct _HIDP_PREPARSED_DATA *v32; // rcx
  bool v33; // r15
  __int64 v34; // rax
  PVOID v35; // rcx
  int v36; // eax
  __int64 v37; // r8
  __int64 v38; // rsi
  DWORD v39; // eax
  struct CServiceModule::ScmEvent *v40; // rbx
  PSLIST_ENTRY v41; // rax
  __int64 v42; // r8
  _SLIST_ENTRY *Next; // rcx
  struct CServiceModule::ScmEvent *v44; // rcx
  __int64 v45; // rdi
  __int64 v46; // rbx
  __int64 v47; // r8
  _OWORD *v48; // rax
  _QWORD *v49; // rax
  _HIDP_CAPS **v50; // rcx
  __int64 v51; // rcx
  __int64 v52; // rcx
  __int64 v53; // rcx
  __int64 v54; // rcx
  __int64 v55; // rax
  __int64 v56; // rdx
  unsigned int j; // edi
  __int64 v58; // rbx
  unsigned int v59; // r11d
  __int64 v60; // rax
  __int64 v61; // r9
  __int64 v62; // rdx
  unsigned int v63; // ecx
  __int64 *v64; // rax
  __int64 v65; // rax
  int v66; // r11d
  int v67; // eax
  __int64 v68; // r8
  PHIDP_PREPARSED_DATA PreparsedData; // [rsp+40h] [rbp-C0h] BYREF
  ULONG pulLen; // [rsp+48h] [rbp-B8h] BYREF
  WCHAR *v72; // [rsp+50h] [rbp-B0h]
  PSRWLOCK v73; // [rsp+58h] [rbp-A8h]
  _HIDP_CAPS Capabilities; // [rsp+60h] [rbp-A0h] BYREF
  GUID InterfaceClassGuid; // [rsp+A0h] [rbp-60h] BYREF
  _QWORD v76[2]; // [rsp+B0h] [rbp-50h] BYREF
  GUID v77; // [rsp+C0h] [rbp-40h]
  _BYTE v78[384]; // [rsp+D0h] [rbp-30h] BYREF
  GUID HidGuid; // [rsp+250h] [rbp+150h] BYREF
  __int64 v80; // [rsp+260h] [rbp+160h]
  int v81; // [rsp+268h] [rbp+168h]
  HANDLE Handles[2]; // [rsp+270h] [rbp+170h] BYREF
  __int128 v83; // [rsp+280h] [rbp+180h]
  __int128 v84; // [rsp+290h] [rbp+190h]
  __int64 v85; // [rsp+2A0h] [rbp+1A0h]
  wil::details::in1diag3 *retaddr; // [rsp+2E8h] [rbp+1E8h]

  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0 )
  {
    WPP_SF_s(
      WPP_GLOBAL_Control->Logger,
      0x93u,
      (__int64)&WPP_1e9b6d6580353d9af3ec450f45ad3a40_Traceguids,
      "PENSERVICE_CServiceModule::MonitorThreadProc");
  }
  SetEvent(hEvent);
  (*(void (__fastcall **)(void *))(_Module + 96LL))(&_Module);
  CServiceModule::StartTabletPCRegistryWatcher((CServiceModule *)&_Module);
  if ( !qword_18004C1C0 )
  {
    qword_18004C1C0 = CreateEventW(0LL, 1, 0, 0LL);
  }
  v1 = (struct _HIDP_PREPARSED_DATA *)operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  PreparsedData = v1;
  if ( v1 )
  {
    *(_QWORD *)v1 = 0LL;
    *((_QWORD *)v1 + 1) = 0LL;
    *((_QWORD *)v1 + 2) = 0LL;
    *((_QWORD *)v1 + 3) = 0LL;
  }
  else
  {
    v1 = 0LL;
  }
  v2 = SRWLock;
  if ( v1 != (struct _HIDP_PREPARSED_DATA *)SRWLock )
  {
    if ( SRWLock )
    {
      AcquireSRWLockExclusive(SRWLock);
      Ptr = (__int64)v2[1].Ptr;
      if ( Ptr )
      {
        LastError = GetLastError();
        CM_Unregister_Notification(Ptr);
        SetLastError(LastError);
      }
      v2[1].Ptr = 0LL;
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_TabsvcMonitorsHidGamepad>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TabsvcMonitorsHidGamepad>::GetImpl'::`2'::impl) )
      {
        v5 = (__int64)v2[2].Ptr;
        if ( v5 )
        {
          v6 = GetLastError();
          CM_Unregister_Notification(v5);
          SetLastError(v6);
        }
        v2[2].Ptr = 0LL;
      }
      v2[3].Ptr = 0LL;
      ReleaseSRWLockExclusive(v2);
      v7 = (__int64)v2[2].Ptr;
      if ( v7 )
      {
        CM_Unregister_Notification(v7);
      }
      v8 = (__int64)v2[1].Ptr;
      if ( v8 )
      {
        CM_Unregister_Notification(v8);
      }
      operator delete((__int64)v2);
    }
    SRWLock = (PSRWLOCK)v1;
    v2 = (PSRWLOCK)v1;
  }
  if ( v2 )
  {
    v9 = qword_18004C1C0;
    AcquireSRWLockExclusive(v2);
    v73 = v2;
    v2[3].Ptr = v9;
    if ( !v2[1].Ptr )
    {
      memset_0(v78, 0, sizeof(v78));
      v76[0] = 416LL;
      v76[1] = 0LL;
      v77 = ::InterfaceClassGuid;
      v2[1].Ptr = 0LL;
      v10 = CM_Register_Notification(
              (__int64)v76,
              (__int64)v2,
              (__int64)ControllerDetector::CMEventCallback,
              (__int64)&v2[1]);
      if ( v10 )
      {
        v11 = CM_MapCrToWin32Err(v10, 0x54Fu);
        v12 = v11;
        if ( v11 > 0 )
        {
          v12 = (unsigned __int16)v11 | 0x80070000;
        }
        if ( (v12 & 0x80000000) != 0 )
        {
          v13 = v12;
          v14 = 238LL;
          goto LABEL_33;
        }
      }
    }
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_TabsvcMonitorsHidGamepad>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TabsvcMonitorsHidGamepad>::GetImpl'::`2'::impl) )
    {
      HidGuid = 0LL;
      HidD_GetHidGuid(&HidGuid);
      v15 = ControllerDetector::RegisterForInterfaceConnectionEvents((__int64)v2, (__int128 *)&HidGuid, v2 + 2);
      v12 = v15;
      if ( v15 < 0 )
      {
        v13 = (unsigned int)v15;
        v14 = 245LL;
LABEL_33:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v14,
          (__int64)"drivers\\tablet\\platform\\pen\\penservice\\tpcquery\\controllerdetector.cpp",
          (const char *)v13);
        wil::details::in1diag3::Return_Hr(
          retaddr,
          187LL,
          (__int64)"drivers\\tablet\\platform\\pen\\penservice\\tpcquery\\controllerdetector.cpp",
          (const char *)v12);
        ReleaseSRWLockExclusive(v2);
        v16 = SRWLock;
        if ( SRWLock )
        {
          AcquireSRWLockExclusive(SRWLock);
          v17 = (__int64)v16[1].Ptr;
          if ( v17 )
          {
            v18 = GetLastError();
            CM_Unregister_Notification(v17);
            SetLastError(v18);
          }
          v16[1].Ptr = 0LL;
          if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_TabsvcMonitorsHidGamepad>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TabsvcMonitorsHidGamepad>::GetImpl'::`2'::impl) )
          {
            v19 = (__int64)v16[2].Ptr;
            if ( v19 )
            {
              v20 = GetLastError();
              CM_Unregister_Notification(v19);
              SetLastError(v20);
            }
            v16[2].Ptr = 0LL;
          }
          v16[3].Ptr = 0LL;
          ReleaseSRWLockExclusive(v16);
          v21 = (__int64)v16[2].Ptr;
          if ( v21 )
          {
            CM_Unregister_Notification(v21);
          }
          v22 = (__int64)v16[1].Ptr;
          if ( v22 )
          {
            CM_Unregister_Notification(v22);
          }
          operator delete((__int64)v16);
          SRWLock = 0LL;
        }
        goto LABEL_81;
      }
    }
    if ( IsXUsbDevicePresent() )
    {
LABEL_78:
      v35 = v2[3].Ptr;
      if ( v35 )
      {
        SetEvent(v35);
      }
      goto LABEL_80;
    }
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_TabsvcMonitorsHidGamepad>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TabsvcMonitorsHidGamepad>::GetImpl'::`2'::impl) )
    {
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_TabsvcMonitorsHidGamepad>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TabsvcMonitorsHidGamepad>::GetImpl'::`2'::impl);
      InterfaceClassGuid = 0LL;
      HidD_GetHidGuid(&InterfaceClassGuid);
      pulLen = 0;
      v23 = 0;
      while ( 1 )
      {
        if ( CM_Get_Device_Interface_List_SizeW(&pulLen, &InterfaceClassGuid, 0LL, 0) )
        {
          goto LABEL_80;
        }
        v24 = 2LL * pulLen;
        if ( !is_mul_ok(pulLen, 2uLL) )
        {
          v24 = -1LL;
        }
        v25 = (WCHAR *)operator new[](v24, (const struct std::nothrow_t *)&std::nothrow);
        v26 = (__int64)v25;
        v72 = v25;
        if ( !v25 )
        {
          operator delete[](0LL);
          goto LABEL_80;
        }
        Device_Interface_ListW = CM_Get_Device_Interface_ListW(&InterfaceClassGuid, 0LL, v25, pulLen, 0);
        if ( !Device_Interface_ListW )
        {
          break;
        }
        v28 = v26;
        if ( Device_Interface_ListW != 26 )
        {
          goto LABEL_76;
        }
        operator delete[](v26);
        if ( ++v23 >= 4 )
        {
          goto LABEL_80;
        }
      }
      for ( i = (const WCHAR *)v26; *i; i += v34 + 1 )
      {
        wil::details::FeatureImpl<__WilFeatureTraits_Feature_TabsvcMonitorsHidGamepad>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TabsvcMonitorsHidGamepad>::GetImpl'::`2'::impl);
        FileW = (char *)CreateFileW(i, 0, 3u, 0LL, 3u, 0, 0LL);
        if ( (unsigned __int64)(FileW - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
        {
          PreparsedData = 0LL;
          v31 = HidD_GetPreparsedData(FileW, &PreparsedData);
          v32 = PreparsedData;
          if ( !v31 )
          {
            goto LABEL_61;
          }
          memset(&Capabilities, 0, sizeof(Capabilities));
          if ( HidP_GetCaps(PreparsedData, &Capabilities) != 1114112 )
          {
            v32 = PreparsedData;
LABEL_61:
            if ( v32 )
            {
              HidD_FreePreparsedData(v32);
            }
            CloseHandle(FileW);
            goto LABEL_72;
          }
          v33 = Capabilities.UsagePage == 1 && ((Capabilities.Usage - 4) & 0xFFFA) == 0 && Capabilities.Usage != 9;
          if ( PreparsedData )
          {
            HidD_FreePreparsedData(PreparsedData);
          }
          CloseHandle(FileW);
          if ( v33 )
          {
            operator delete[](v26);
            goto LABEL_78;
          }
        }
LABEL_72:
        v34 = -1LL;
        do
        {
          ++v34;
        }
        while ( i[v34] );
      }
      v28 = v26;
LABEL_76:
      operator delete[](v28);
    }
LABEL_80:
    ReleaseSRWLockExclusive(v2);
  }
LABEL_81:
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_TSR61092462>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TSR61092462>::GetImpl'::`2'::impl) )
  {
    v36 = (*(__int64 (__fastcall **)(void *))(_Module + 128LL))(&_Module);
    if ( v36 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(retaddr, 3221LL, v37, (const char *)(unsigned int)v36);
    }
  }
  *(_OWORD *)Handles = 0LL;
  v83 = 0LL;
  v84 = 0LL;
  v85 = 0LL;
  HidGuid = 0LL;
  v80 = 0LL;
  v81 = 0;
  if ( qword_18004C1A8 )
  {
    Handles[0] = (HANDLE)qword_18004C1A8;
  }
  v38 = qword_18004C1A8 != 0;
  if ( qword_18004C1B0 )
  {
    Handles[qword_18004C1A8 != 0] = (HANDLE)qword_18004C1B0;
    *(&HidGuid.Data1 + (unsigned int)v38) = 1;
    LODWORD(v38) = v38 + 1;
  }
  if ( qword_18004C1C8 )
  {
    Handles[(unsigned int)v38] = (HANDLE)qword_18004C1C8;
    *(&HidGuid.Data1 + (unsigned int)v38) = 2;
    LODWORD(v38) = v38 + 1;
  }
  if ( qword_18004C190 )
  {
    Handles[(unsigned int)v38] = (HANDLE)qword_18004C190;
    *(&HidGuid.Data1 + (unsigned int)v38) = 3;
    LODWORD(v38) = v38 + 1;
  }
  if ( qword_18004C1C0 )
  {
    Handles[(unsigned int)v38] = qword_18004C1C0;
    *(&HidGuid.Data1 + (unsigned int)v38) = 4;
    LODWORD(v38) = v38 + 1;
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_TSR61092462>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TSR61092462>::GetImpl'::`2'::impl)
    && qword_18004C3D8 )
  {
    Handles[(unsigned int)v38] = qword_18004C3D8;
    *(&HidGuid.Data1 + (unsigned int)v38) = 5;
    LODWORD(v38) = v38 + 1;
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_TabsvcLockDelay>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TabsvcLockDelay>::GetImpl'::`2'::impl)
    && (unsigned __int64)(qword_18004C3E0 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    Handles[(unsigned int)v38] = (HANDLE)qword_18004C3E0;
    *(&HidGuid.Data1 + (unsigned int)v38) = 6;
    LODWORD(v38) = v38 + 1;
  }
  while ( 1 )
  {
    v39 = WaitForMultipleObjectsEx(v38, Handles, 0, 0xFFFFFFFF, 1);
    if ( v39 == -1 )
    {
      break;
    }
    if ( v39 < 7 )
    {
      switch ( *(&HidGuid.Data1 + v39) )
      {
        case 0u:
          if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0 )
          {
            WPP_SF_s(
              WPP_GLOBAL_Control->Logger,
              0x96u,
              (__int64)&WPP_1e9b6d6580353d9af3ec450f45ad3a40_Traceguids,
              "PENSERVICE_CServiceModule::MonitorThreadProc");
          }
          v40 = 0LL;
          v41 = InterlockedFlushSList(&ListHead);
          if ( v41 )
          {
            do
            {
              Next = v41->Next;
              v41->Next = (_SLIST_ENTRY *)v40;
              v40 = (struct CServiceModule::ScmEvent *)v41;
              v41 = Next;
            }
            while ( Next );
          }
          while ( v40 )
          {
            CServiceModule::_ProcessScmEvent((const struct _GUID *)&_Module, v40, v42);
            v44 = v40;
            v40 = *(struct CServiceModule::ScmEvent **)v40;
            _aligned_free(v44);
          }
          continue;
        case 1u:
          goto LABEL_166;
        case 2u:
          v45 = dword_18004C23C;
          if ( dword_18004C23C > 0 )
          {
            v46 = 0LL;
            do
            {
              CServiceModule::_ProcessSessionEvents(
                (__int64 **)&_Module,
                *(struct CPenSession **)(qword_18004C230 + 8 * v46++));
            }
            while ( v46 < v45 );
          }
          continue;
        case 3u:
          if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0 )
          {
            WPP_SF_s(
              WPP_GLOBAL_Control->Logger,
              0x97u,
              (__int64)&WPP_1e9b6d6580353d9af3ec450f45ad3a40_Traceguids,
              "PENSERVICE_CServiceModule::MonitorThreadProc");
          }
          CServiceModule::StartTabletPCRegistryWatcher((CServiceModule *)&_Module);
          goto LABEL_120;
        case 4u:
          ResetEvent(qword_18004C1C0);
LABEL_120:
          memset(&Capabilities, 0, 48);
          *(_DWORD *)&Capabilities.Reserved[3] = 11;
          CServiceModule::_ProcessScmEvent(
            (const struct _GUID *)&_Module,
            (struct CServiceModule::ScmEvent *)&Capabilities,
            v47);
          break;
        case 5u:
          if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_TSR61092462>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TSR61092462>::GetImpl'::`2'::impl) )
          {
            ResetEvent(qword_18004C3D8);
            memset(&Capabilities, 0, 40);
            v48 = operator new(0x10uLL);
            if ( !v48 )
            {
              std::_Xbad_alloc();
            }
            *(_QWORD *)&Capabilities.Usage = v48;
            *v48 = 0LL;
            **(_QWORD **)&Capabilities.Usage = &Capabilities;
            AcquireSRWLockExclusive(&stru_18004C3E8);
            v49 = *(_QWORD **)&Capabilities.Usage;
            v50 = (_HIDP_CAPS **)qword_18004C3F0;
            *(_QWORD *)&Capabilities.Usage = qword_18004C3F0;
            qword_18004C3F0 = (__int64)v49;
            if ( *(_QWORD *)&Capabilities.Usage )
            {
              *v50 = &Capabilities;
              v49 = (_QWORD *)qword_18004C3F0;
            }
            if ( v49 )
            {
              *v49 = &qword_18004C3F0;
            }
            v51 = *(_QWORD *)&Capabilities.FeatureReportByteLength;
            *(_QWORD *)&Capabilities.FeatureReportByteLength = qword_18004C3F8;
            qword_18004C3F8 = v51;
            v52 = *(_QWORD *)&Capabilities.Reserved[3];
            *(_QWORD *)&Capabilities.Reserved[3] = qword_18004C400;
            qword_18004C400 = v52;
            v53 = *(_QWORD *)&Capabilities.Reserved[7];
            *(_QWORD *)&Capabilities.Reserved[7] = qword_18004C408;
            qword_18004C408 = v53;
            v54 = *(_QWORD *)&Capabilities.Reserved[11];
            *(_QWORD *)&Capabilities.Reserved[11] = qword_18004C410;
            qword_18004C410 = v54;
            ReleaseSRWLockExclusive(&stru_18004C3E8);
            v55 = *(_QWORD *)&Capabilities.Reserved[11];
            while ( v55 )
            {
              v56 = *(_QWORD *)&Capabilities.Usage ? **(_QWORD **)&Capabilities.Usage : 0LL;
              CServiceModule::_OnDesktopSwitchReport(
                (CServiceModule *)&_Module,
                *(const struct tagDESKTOP_SWITCH_REPORT **)(*(_QWORD *)(v56 + 8)
                                                          + 8
                                                          * (*(_QWORD *)&Capabilities.Reserved[7] & (*(_QWORD *)(v56 + 16) - 1LL))));
              if ( !*(_QWORD *)&Capabilities.Reserved[11] )
              {
                break;
              }
              v55 = *(_QWORD *)&Capabilities.Reserved[11] - 1LL;
              *(_QWORD *)&Capabilities.Reserved[11] = v55;
              if ( v55 )
              {
                ++*(_QWORD *)&Capabilities.Reserved[7];
              }
              else
              {
                *(_QWORD *)&Capabilities.Reserved[7] = 0LL;
              }
            }
            std::deque<tagDESKTOP_SWITCH_REPORT>::_Tidy(&Capabilities);
            operator delete(*(__int64 *)&Capabilities.Usage);
          }
          continue;
        case 6u:
          if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_TabsvcLockDelay>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TabsvcLockDelay>::GetImpl'::`2'::impl) )
          {
            wil::details::FeatureImpl<__WilFeatureTraits_Feature_TabsvcLockDelay>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TabsvcLockDelay>::GetImpl'::`2'::impl);
            for ( j = 0; j < dword_18004C23C; ++j )
            {
              v58 = *(_QWORD *)(qword_18004C230 + 8LL * j);
              if ( v58 )
              {
                wil::details::FeatureImpl<__WilFeatureTraits_Feature_TabsvcLockDelay>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TabsvcLockDelay>::GetImpl'::`2'::impl);
                if ( *(_BYTE *)(v58 + 24) )
                {
                  v59 = *(_DWORD *)(v58 + 12);
                  v60 = *(_QWORD *)(qword_18004C418 + 8);
                  v61 = qword_18004C418;
                  v62 = qword_18004C418;
                  while ( !*(_BYTE *)(v60 + 25) )
                  {
                    v63 = *(_DWORD *)(v60 + 28);
                    if ( v63 >= v59 )
                    {
                      if ( *(_BYTE *)(v62 + 25) && v59 < v63 )
                      {
                        v62 = v60;
                      }
                      v61 = v60;
                      v60 = *(_QWORD *)v60;
                    }
                    else
                    {
                      v60 = *(_QWORD *)(v60 + 16);
                    }
                  }
                  v64 = (__int64 *)(qword_18004C418 + 8);
                  if ( !*(_BYTE *)(v62 + 25) )
                  {
                    v64 = (__int64 *)v62;
                  }
                  v65 = *v64;
                  while ( !*(_BYTE *)(v65 + 25) )
                  {
                    if ( v59 >= *(_DWORD *)(v65 + 28) )
                    {
                      v65 = *(_QWORD *)(v65 + 16);
                    }
                    else
                    {
                      v62 = v65;
                      v65 = *(_QWORD *)v65;
                    }
                  }
                  PreparsedData = 0LL;
                  std::_Distance<std::_Tree_const_iterator<std::_Tree_val<std::_Tree_simple_types<unsigned long>>>,unsigned __int64>(
                    v61,
                    (_QWORD *)v62,
                    &PreparsedData);
                  if ( PreparsedData || ((*(_DWORD *)(v58 + 20) - 1) & 0xFFFFFFFD) == 0 )
                  {
                    wil::details::FeatureImpl<__WilFeatureTraits_Feature_TabsvcLockDelay>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TabsvcLockDelay>::GetImpl'::`2'::impl);
                    *(_BYTE *)(v58 + 24) = 0;
                  }
                  else
                  {
                    CServiceModule::_ExecuteSecureTeardown((CServiceModule *)&_Module, (struct CPenSession *)v58, v66);
                  }
                }
              }
            }
          }
          continue;
        default:
          continue;
      }
    }
  }
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control->Flags[0] & 4) != 0 )
  {
    WPP_SF_s(
      WPP_GLOBAL_Control->Logger,
      0x94u,
      (__int64)&WPP_1e9b6d6580353d9af3ec450f45ad3a40_Traceguids,
      "PENSERVICE_CServiceModule::MonitorThreadProc");
  }
LABEL_166:
  CServiceModule::StopTabletPCRegistryWatcher((CServiceModule *)&_Module);
  CServiceModule::StopControllerWatcher((CServiceModule *)&_Module);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_TSR61092462>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TSR61092462>::GetImpl'::`2'::impl) )
  {
    v67 = CServiceModule::_ShutdownCoreMessagingThread((CServiceModule *)&_Module);
    if ( v67 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(retaddr, 3391LL, v68, (const char *)(unsigned int)v67);
    }
  }
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0 )
  {
    WPP_SF_s(
      WPP_GLOBAL_Control->Logger,
      0x98u,
      (__int64)&WPP_1e9b6d6580353d9af3ec450f45ad3a40_Traceguids,
      "PENSERVICE_CServiceModule::MonitorThreadProc");
  }
  return 0LL;
}

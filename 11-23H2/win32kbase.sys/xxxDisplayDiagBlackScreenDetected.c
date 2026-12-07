/*
 * XREFs of xxxDisplayDiagBlackScreenDetected
 * Callers:
 *     ?DrvProcessWin32kEscape@@YAJPEAU_D3DKMT_ESCAPE@@@Z
 *     VideoPortCalloutThread
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$01@@U?$_tlgWrapperByVal@$03@@U1@U2@U2@U2@U2@U_tlgWrapperBinary@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$01@@AEBU?$_tlgWrapperByVal@$03@@34444AEBU_tlgWrapperBinary@@4@Z
 *     ?DisplayDiagRecordActiveTopology@@YAXPEAUUSER_DETECTED_BLACK_SCREEN_REPORT@@@Z
 *     ?Free@CLeakTrackingAllocator@NSInstrumentation@@QEAAXPEAX@Z
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     DrvDxgkCheckDisplayState
 *     DrvDxgkPollDisplayChildren
 *     HMUnlockObject
 *     memset
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     PrivateAPI::_anonymous_namespace_::EnterCritInternal
 *     UserIsWddmConnectedSession
 *     UserSessionSwitchLeaveCrit
 *     xxxUserSetDisplayConfig
 */

void __fastcall xxxDisplayDiagBlackScreenDetected(int a1, char a2, char a3, UUID *a4, int *a5)
{
  char v6; // r12
  struct tagTHREADINFO *v9; // rcx
  int v10; // edi
  int v11; // ebx
  __int64 v12; // rcx
  int *v13; // r14
  UUID *p_Uuid; // rax
  __int128 v15; // xmm6
  PEPROCESS ThreadProcess; // rax
  __int64 ProcessImageFileName; // rax
  struct tagTHREADINFO *v18; // rax
  __int64 v19; // rdx
  __int64 v20; // r8
  __int64 CurrentProcessWin32Process; // rax
  __int64 *v22; // rbx
  __int64 v23; // rax
  struct tagTHREADINFO *v24; // rax
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // r8
  __int64 v28; // rax
  __int64 *v29; // rbx
  __int64 v30; // rax
  __int64 v31; // rcx
  int v32; // esi
  struct tagTHREADINFO *v33; // rax
  __int64 v34; // rdx
  __int64 v35; // rcx
  __int64 v36; // r8
  __int64 v37; // rax
  __int64 *v38; // rbx
  __int64 v39; // rax
  __int64 v40; // rcx
  __int128 *v41; // rax
  __int128 v42; // xmm6
  PEPROCESS v43; // rax
  __int64 v44; // rax
  struct tagTHREADINFO *v45; // rax
  __int64 v46; // rdx
  __int64 v47; // rcx
  __int64 v48; // r8
  __int64 v49; // rax
  __int64 *v50; // rbx
  __int64 v51; // rax
  char *v52; // rbx
  __int64 v53; // rcx
  int v54; // r8d
  __int64 v55; // r9
  bool v57; // [rsp+78h] [rbp-88h] BYREF
  __int16 v58; // [rsp+7Ah] [rbp-86h] BYREF
  __int16 v59; // [rsp+7Ch] [rbp-84h] BYREF
  int v60; // [rsp+80h] [rbp-80h] BYREF
  int v61; // [rsp+84h] [rbp-7Ch] BYREF
  int v62; // [rsp+88h] [rbp-78h] BYREF
  int v63; // [rsp+8Ch] [rbp-74h] BYREF
  int v64; // [rsp+90h] [rbp-70h] BYREF
  int v65; // [rsp+94h] [rbp-6Ch] BYREF
  __int64 v66; // [rsp+98h] [rbp-68h] BYREF
  __int128 v67; // [rsp+A0h] [rbp-60h] BYREF
  void *v68[2]; // [rsp+B0h] [rbp-50h]
  char *v69; // [rsp+C0h] [rbp-40h] BYREF
  __int16 v70; // [rsp+C8h] [rbp-38h]
  __int128 v71; // [rsp+D0h] [rbp-30h] BYREF
  UUID Uuid; // [rsp+E0h] [rbp-20h] BYREF
  _QWORD v73[10]; // [rsp+F0h] [rbp-10h] BYREF

  v6 = a3;
  memset(v73, 0, 0x48uLL);
  EtwActivityIdControl(3u, (LPGUID)&v73[1]);
  v10 = 1;
  v73[8] = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
  LODWORD(v73[3]) = 15;
  LOBYTE(v73[6]) = -1;
  LODWORD(v73[4]) = a1;
LABEL_2:
  v11 = 0;
  while ( gfSwitchInProgress )
  {
    UserSessionSwitchLeaveCrit((__int64)v9);
    KeWaitForSingleObject(gpevtVideoportCallout, WrUserRequest, 0, 0, 0LL);
    v18 = (struct tagTHREADINFO *)PrivateAPI::_anonymous_namespace_::EnterCritInternal(0);
    gptiCurrent = v18;
    if ( v18 )
    {
      *((_DWORD *)v18 + 389) = 1;
      CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v9, v19, v20);
      if ( CurrentProcessWin32Process )
      {
        if ( *(_QWORD *)CurrentProcessWin32Process )
        {
          if ( (*(_DWORD *)(CurrentProcessWin32Process + 12) & 0x8000) != 0 )
          {
            v9 = gptiCurrent;
            if ( (*((_DWORD *)gptiCurrent + 124) & 0x1000000) != 0 && (*((_DWORD *)gptiCurrent + 320) & 0x80u) == 0 )
            {
              while ( 1 )
              {
                v22 = (__int64 *)gpSharedUserCritDeferredUnlockListHead;
                if ( !gpSharedUserCritDeferredUnlockListHead )
                {
                  break;
                }
                gpSharedUserCritDeferredUnlockListHead = (struct tagKERNELHANDLETABLEENTRY *)*((_QWORD *)gpSharedUserCritDeferredUnlockListHead
                                                                                             + 2);
                v23 = *v22;
                v22[2] = 0LL;
                if ( !*(_DWORD *)(v23 + 8) )
                {
                  MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4237);
                }
                HMUnlockObject(*v22);
              }
              goto LABEL_2;
            }
          }
        }
      }
    }
  }
  v67 = 0LL;
  LOWORD(v67) = gProtocolType;
  *(_OWORD *)v68 = 0LL;
  if ( !(unsigned int)UserIsWddmConnectedSession() )
  {
    goto LABEL_72;
  }
  v13 = a5;
  if ( a2 )
  {
    UserSessionSwitchLeaveCrit(v12);
    Uuid = 0LL;
    if ( !a4 && ExUuidCreate(&Uuid) < 0 )
    {
      Uuid = 0LL;
    }
    if ( a5 )
    {
      v11 = *a5;
    }
    p_Uuid = &Uuid;
    if ( a4 )
    {
      p_Uuid = a4;
    }
    v15 = (__int128)*p_Uuid;
    if ( gptiForeground )
    {
      ThreadProcess = PsGetThreadProcess(*(PETHREAD *)gptiForeground);
      ProcessImageFileName = PsGetProcessImageFileName((__int64)ThreadProcess);
    }
    else
    {
      ProcessImageFileName = 0LL;
    }
    v71 = v15;
    DrvDxgkCheckDisplayState(a1, 1, ProcessImageFileName, (__int64)v73, &v71, v11);
    xmmword_1C028F658 = *(_OWORD *)&v73[1];
    v24 = (struct tagTHREADINFO *)PrivateAPI::_anonymous_namespace_::EnterCritInternal(0);
    v11 = 0;
    gptiCurrent = v24;
    if ( v24 )
    {
      *((_DWORD *)v24 + 389) = 1;
      v28 = PsGetCurrentProcessWin32Process(v26, v25, v27);
      if ( v28 )
      {
        if ( *(_QWORD *)v28
          && (*(_DWORD *)(v28 + 12) & 0x8000) != 0
          && (*((_DWORD *)gptiCurrent + 124) & 0x1000000) != 0
          && (*((_DWORD *)gptiCurrent + 320) & 0x80u) == 0 )
        {
          v29 = (__int64 *)gpSharedUserCritDeferredUnlockListHead;
          if ( gpSharedUserCritDeferredUnlockListHead )
          {
            do
            {
              gpSharedUserCritDeferredUnlockListHead = (struct tagKERNELHANDLETABLEENTRY *)v29[2];
              v30 = *v29;
              v29[2] = 0LL;
              if ( !*(_DWORD *)(v30 + 8) )
              {
                MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4237);
              }
              HMUnlockObject(*v29);
              v29 = (__int64 *)gpSharedUserCritDeferredUnlockListHead;
            }
            while ( gpSharedUserCritDeferredUnlockListHead );
            v6 = a3;
          }
          v11 = 0;
        }
      }
    }
  }
  if ( !gProtocolType && v6 )
  {
    DisplayDiagRecordActiveTopology((struct USER_DETECTED_BLACK_SCREEN_REPORT *)&v67);
    UserSessionSwitchLeaveCrit(v31);
    v66 = 0x1A00000000LL;
    v32 = DrvDxgkPollDisplayChildren((__int64)&v66);
    v33 = (struct tagTHREADINFO *)PrivateAPI::_anonymous_namespace_::EnterCritInternal(0);
    gptiCurrent = v33;
    if ( v33 )
    {
      *((_DWORD *)v33 + 389) = 1;
      v37 = PsGetCurrentProcessWin32Process(v35, v34, v36);
      if ( v37 )
      {
        if ( *(_QWORD *)v37
          && (*(_DWORD *)(v37 + 12) & 0x8000) != 0
          && (*((_DWORD *)gptiCurrent + 124) & 0x1000000) != 0
          && (*((_DWORD *)gptiCurrent + 320) & 0x80u) == 0 )
        {
          v38 = (__int64 *)gpSharedUserCritDeferredUnlockListHead;
          if ( gpSharedUserCritDeferredUnlockListHead )
          {
            do
            {
              gpSharedUserCritDeferredUnlockListHead = (struct tagKERNELHANDLETABLEENTRY *)v38[2];
              v39 = *v38;
              v38[2] = 0LL;
              if ( !*(_DWORD *)(v39 + 8) )
              {
                MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4237);
              }
              HMUnlockObject(*v38);
              v38 = (__int64 *)gpSharedUserCritDeferredUnlockListHead;
            }
            while ( gpSharedUserCritDeferredUnlockListHead );
            v13 = a5;
            v6 = a3;
          }
          v11 = 0;
        }
      }
    }
    *(_OWORD *)&v73[1] = xmmword_1C028F658;
    if ( v32 >= 0 )
    {
      HIDWORD(v67) = xxxUserSetDisplayConfig(0, 0LL, 0x187u, 0x80u, 0LL, 0, 0LL, &v57, 0LL, (__int64)v73, 0LL);
      if ( v67 >= 0 )
      {
        UserSessionSwitchLeaveCrit(v40);
        v71 = 0LL;
        if ( v13 )
        {
          v11 = *v13;
        }
        v41 = &v71;
        if ( a4 )
        {
          v41 = (__int128 *)a4;
        }
        v42 = *v41;
        if ( gptiForeground )
        {
          v43 = PsGetThreadProcess(*(PETHREAD *)gptiForeground);
          v44 = PsGetProcessImageFileName((__int64)v43);
        }
        else
        {
          v44 = 0LL;
        }
        v71 = v42;
        DrvDxgkCheckDisplayState(a1, 0, v44, (__int64)v73, &v71, v11);
        v45 = (struct tagTHREADINFO *)PrivateAPI::_anonymous_namespace_::EnterCritInternal(0);
        gptiCurrent = v45;
        if ( v45 )
        {
          *((_DWORD *)v45 + 389) = 1;
          v49 = PsGetCurrentProcessWin32Process(v47, v46, v48);
          if ( v49 )
          {
            if ( *(_QWORD *)v49 )
            {
              if ( (*(_DWORD *)(v49 + 12) & 0x8000) != 0
                && (*((_DWORD *)gptiCurrent + 124) & 0x1000000) != 0
                && (*((_DWORD *)gptiCurrent + 320) & 0x80u) == 0 )
              {
                v50 = (__int64 *)gpSharedUserCritDeferredUnlockListHead;
                if ( gpSharedUserCritDeferredUnlockListHead )
                {
                  do
                  {
                    gpSharedUserCritDeferredUnlockListHead = (struct tagKERNELHANDLETABLEENTRY *)v50[2];
                    v51 = *v50;
                    v50[2] = 0LL;
                    if ( !*(_DWORD *)(v51 + 8) )
                    {
                      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4237);
                    }
                    HMUnlockObject(*v50);
                    v50 = (__int64 *)gpSharedUserCritDeferredUnlockListHead;
                  }
                  while ( gpSharedUserCritDeferredUnlockListHead );
                  v6 = a3;
                }
              }
            }
          }
        }
      }
    }
  }
  else
  {
LABEL_72:
    v10 = DWORD1(v67);
    v32 = DWORD2(v67);
  }
  v52 = (char *)v68[1];
  if ( !gProtocolType
    && v6
    && (unsigned int)dword_1C0279098 > 5
    && tlgKeywordOn((__int64)&dword_1C0279098, 0x400000000008LL) )
  {
    v62 = HIDWORD(v67);
    v64 = (int)v68[0];
    v58 = v67;
    v59 = 4;
    v61 = v54;
    v60 = a1;
    v69 = v52;
    v70 = v55;
    v63 = v32;
    v65 = v10;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<2>,_tlgWrapperByVal<4>,_tlgWrapperByVal<2>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperBinary,_tlgWrapperByVal<4>>(
      v53,
      byte_1C024CF8A,
      (const GUID *)&v73[1],
      v55,
      (__int64)&v59,
      (__int64)&v65,
      (__int64)&v58,
      (__int64)&v64,
      (__int64)&v63,
      (__int64)&v62,
      (__int64)&v61,
      (__int64 *)&v69,
      (__int64)&v60);
  }
  if ( v52 )
  {
    NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, v52);
  }
}

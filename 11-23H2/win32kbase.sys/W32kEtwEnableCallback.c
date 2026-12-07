/*
 * XREFs of W32kEtwEnableCallback
 * Callers:
 *     McGenControlCallbackV2
 * Callees:
 *     ??0CTempW32ThreadNonPaged@@QEAA@XZ
 *     ??0ReEnterLeaveCrit@@QEAA@XZ
 *     ??1CTempW32ThreadNonPaged@@QEAA@XZ
 *     ?CitEtwEnableCallback@@YAXPEBU_GUID@@I_K@Z
 *     ?EtwCaptureStateCallback@@YAXXZ
 *     __security_check_cookie
 *     FastGetProfileDword
 *     HMUnlockObject
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     PrivateAPI::_anonymous_namespace_::EnterCritInternal
 *     PrivateAPI::_anonymous_namespace_::IsValidGuiContext
 *     UserSessionSwitchLeaveCrit
 */

void __fastcall W32kEtwEnableCallback(struct _GUID *a1, unsigned int a2, __int64 a3, __int64 a4)
{
  __int64 v7; // rcx
  LONGLONG v8; // r8
  LONGLONG v9; // rdx
  struct tagTHREADINFO *v10; // rax
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // rax
  __int64 *v15; // rbx
  struct tagTHREADINFO *v16; // rax
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 v20; // rax
  __int64 *v21; // rbx
  __int64 v22; // rcx
  unsigned int v23; // [rsp+30h] [rbp-108h] BYREF
  _BYTE v24[12]; // [rsp+34h] [rbp-104h] BYREF
  volatile signed __int32 *v25[26]; // [rsp+40h] [rbp-F8h] BYREF

  CTempW32ThreadNonPaged::CTempW32ThreadNonPaged((CTempW32ThreadNonPaged *)v25);
  if ( a2 <= 1 )
  {
    v23 = 0;
    ReEnterLeaveCrit::ReEnterLeaveCrit((ReEnterLeaveCrit *)v24);
    FastGetProfileDword(0LL, 2u, L"UserCritAcquireDelayLogTimeout", 1, &v23);
    if ( !v24[0] )
    {
      UserSessionSwitchLeaveCrit(v7);
    }
    if ( v23 > 1 )
    {
      W32kEtwUserCritAcquireDelayTimeoutms = v23;
    }
    if ( a2 == 1 )
    {
      v8 = 3600 * gliQpcFreq.QuadPart;
      v9 = gliQpcFreq.QuadPart * W32kEtwUserCritAcquireDelayTimeoutms / 1000;
    }
    else
    {
      v8 = -1LL;
      v9 = -1LL;
    }
    W32kEtwUserCritAcquireDelayTimeoutQPC = v9;
    W32KEtwUserCritTelemetryThrottleQPC = v8;
    *(_QWORD *)&W32kEtwEnabledKeyword = a4;
    if ( ((a4 & 0x8000000000040000uLL) == 0
       || (unsigned __int8)(byte_1C0279068 - 1) <= 2u
       || (qword_1C0279050 & 0x8000000000040000uLL) == 0
       || (qword_1C0279058 & 0x8000000000040000uLL) != qword_1C0279058)
      && W32kEtwWaitCursorActiveType[0] )
    {
      v10 = (struct tagTHREADINFO *)PrivateAPI::_anonymous_namespace_::EnterCritInternal(0);
      gptiCurrent = v10;
      if ( v10 )
      {
        *((_DWORD *)v10 + 389) = 1;
        if ( PrivateAPI::_anonymous_namespace_::IsValidGuiContext(v12, v11, v13) )
        {
          while ( 1 )
          {
            v15 = (__int64 *)gpSharedUserCritDeferredUnlockListHead;
            if ( !gpSharedUserCritDeferredUnlockListHead )
            {
              break;
            }
            gpSharedUserCritDeferredUnlockListHead = (struct tagKERNELHANDLETABLEENTRY *)*((_QWORD *)gpSharedUserCritDeferredUnlockListHead
                                                                                         + 2);
            v14 = *v15;
            v15[2] = 0LL;
            if ( !*(_DWORD *)(v14 + 8) )
            {
              v23 = 0x20000;
              MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4237);
            }
            HMUnlockObject(*v15);
          }
        }
      }
      W32kEtwWaitCursorActiveType[0] = 0;
      UserSessionSwitchLeaveCrit(v12);
    }
  }
  if ( a2 == 2 )
  {
    EtwCaptureStateCallback();
    v16 = (struct tagTHREADINFO *)PrivateAPI::_anonymous_namespace_::EnterCritInternal(0);
    gptiCurrent = v16;
    if ( v16 )
    {
      *((_DWORD *)v16 + 389) = 1;
      if ( PrivateAPI::_anonymous_namespace_::IsValidGuiContext(v18, v17, v19) )
      {
        while ( 1 )
        {
          v21 = (__int64 *)gpSharedUserCritDeferredUnlockListHead;
          if ( !gpSharedUserCritDeferredUnlockListHead )
          {
            break;
          }
          gpSharedUserCritDeferredUnlockListHead = (struct tagKERNELHANDLETABLEENTRY *)*((_QWORD *)gpSharedUserCritDeferredUnlockListHead
                                                                                       + 2);
          v20 = *v21;
          v21[2] = 0LL;
          if ( !*(_DWORD *)(v20 + 8) )
          {
            v23 = 0x20000;
            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4237);
          }
          HMUnlockObject(*v21);
        }
      }
    }
    CitEtwEnableCallback(a1, 2, a4);
    UserSessionSwitchLeaveCrit(v22);
  }
  CTempW32ThreadNonPaged::~CTempW32ThreadNonPaged(v25);
}

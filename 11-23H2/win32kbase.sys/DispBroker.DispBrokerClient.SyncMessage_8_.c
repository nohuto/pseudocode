/*
 * XREFs of ??$SyncMessage@$07@DispBrokerClient@DispBroker@@QEAAJPEAU?$AlpcRequest@$07@1@PEAU?$AlpcReply@$07@1@@Z
 * Callers:
 *     ?xxxDispBrokerChangeDisplaySettings@@YAJPEBU_UNICODE_STRING@@PEAU_devicemodeW@@I_N@Z
 *     ?xxxDispBrokerSetDisplayConfig@@YAJIPEAUDISPLAYCONFIG_PATH_INFO_INTERNAL@@II_N@Z
 * Callees:
 *     DrvDxgkSendDisplayBrokerMessage
 *     HMUnlockObject
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     PrivateAPI::_anonymous_namespace_::EnterCritInternal
 *     UserSessionSwitchLeaveCrit
 */

__int64 __fastcall DispBroker::DispBrokerClient::SyncMessage<8>(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // r8
  unsigned int v7; // edi
  struct tagTHREADINFO *v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 CurrentProcessWin32Process; // rax
  __int64 v13; // rax
  __int64 *v14; // rbx
  int v16; // [rsp+28h] [rbp-30h]
  __int64 v17[3]; // [rsp+40h] [rbp-18h] BYREF
  __int64 v18; // [rsp+78h] [rbp+20h] BYREF

  UserSessionSwitchLeaveCrit(a1);
  v18 = *(_QWORD *)(a1 + 16);
  v17[0] = 72LL;
  v7 = DrvDxgkSendDisplayBrokerMessage(
         1179648LL,
         a2,
         v6,
         a3,
         (__int64)v17,
         v16,
         (unsigned __int64)&v18 & -(__int64)(v18 != 0));
  v8 = (struct tagTHREADINFO *)PrivateAPI::_anonymous_namespace_::EnterCritInternal(0);
  gptiCurrent = v8;
  if ( v8 )
  {
    *((_DWORD *)v8 + 389) = 1;
    CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v10, v9, v11);
    if ( CurrentProcessWin32Process )
    {
      if ( *(_QWORD *)CurrentProcessWin32Process
        && (*(_DWORD *)(CurrentProcessWin32Process + 12) & 0x8000) != 0
        && (*((_DWORD *)gptiCurrent + 124) & 0x1000000) != 0
        && (*((_DWORD *)gptiCurrent + 320) & 0x80u) == 0 )
      {
        while ( 1 )
        {
          v14 = (__int64 *)gpSharedUserCritDeferredUnlockListHead;
          if ( !gpSharedUserCritDeferredUnlockListHead )
          {
            break;
          }
          gpSharedUserCritDeferredUnlockListHead = (struct tagKERNELHANDLETABLEENTRY *)*((_QWORD *)gpSharedUserCritDeferredUnlockListHead
                                                                                       + 2);
          v13 = *v14;
          v14[2] = 0LL;
          if ( !*(_DWORD *)(v13 + 8) )
          {
            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4237);
          }
          HMUnlockObject(*v14);
        }
      }
    }
  }
  return v7;
}

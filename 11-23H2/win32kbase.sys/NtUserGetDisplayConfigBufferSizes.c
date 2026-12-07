/*
 * XREFs of NtUserGetDisplayConfigBufferSizes
 * Callers:
 *     <none>
 * Callees:
 *     _QdcSdcTranslateStatusDefault
 *     DrvGetDisplayConfigBufferSizes
 *     GreIsDisconnectDeviceAttached
 *     PrivateAPI::_anonymous_namespace_::EnterSharedCritInternal
 *     UserRemoteConnectedSessionUsingXddm
 *     UserSessionSwitchLeaveCrit
 *     UserSetLastError
 */

__int64 __fastcall NtUserGetDisplayConfigBufferSizes(unsigned int a1, unsigned int *a2)
{
  unsigned int v4; // ebx
  __int64 v5; // rcx
  _DWORD *v6; // rdx
  _BOOL8 v7; // rcx
  int DisplayConfigBufferSizes; // eax
  unsigned int v10; // [rsp+70h] [rbp+18h] BYREF

  v4 = 0;
  v10 = 0;
  PrivateAPI::_anonymous_namespace_::EnterSharedCritInternal();
  if ( gbVideoInitialized )
  {
    v6 = a2;
    if ( (unsigned __int64)a2 >= MmUserProbeAddress )
    {
      v6 = (_DWORD *)MmUserProbeAddress;
    }
    *v6 = *v6;
    v7 = (unsigned __int16)(gProtocolType - 1) <= 0xFFFDu;
    if ( ((unsigned __int16)(gProtocolType - 1) > 0xFFFDu || !(unsigned int)UserRemoteConnectedSessionUsingXddm())
      && !(unsigned int)GreIsDisconnectDeviceAttached(v7) )
    {
      DisplayConfigBufferSizes = DrvGetDisplayConfigBufferSizes(a1, (__int64)&v10);
      v4 = QdcSdcTranslateStatusDefault(DisplayConfigBufferSizes);
    }
    v5 = v10;
    *a2 = v10;
  }
  else
  {
    v4 = -1073741823;
  }
  UserSessionSwitchLeaveCrit(v5);
  return v4;
}

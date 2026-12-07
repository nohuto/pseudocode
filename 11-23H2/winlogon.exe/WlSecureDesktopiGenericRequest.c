/*
 * XREFs of WlSecureDesktopiGenericRequest
 * Callers:
 *     WlSecureDesktopGenericRequestHandler
 * Callees:
 *     Feature_2255205691__private_IsEnabledDeviceUsage
 *     WlSecureDesktoppAbortAndFreeRequest
 *     WlSecureDesktoppFreeRequest
 *     WlSecureDesktoppIsTherePendingRequest
 *     WlSecureDesktoppSubscribeEvents
 *     WlSecureDesktoppValidateGenericRequest
 */

__int64 __fastcall WlSecureDesktopiGenericRequest(__int64 a1, __int64 a2, int a3, _QWORD *a4)
{
  _DWORD *QuadPart; // rdi
  int v8; // ebx
  __int64 v9; // rcx
  LARGE_INTEGER DueTime; // [rsp+20h] [rbp-18h] BYREF

  QuadPart = 0LL;
  DueTime.QuadPart = 0LL;
  if ( a3 )
  {
    return (unsigned int)-1073741811;
  }
  else
  {
    RtlEnterCriticalSection(&SecureDesktopRequestLock);
    if ( SecureDesktopServerIsStarted )
    {
      if ( (unsigned int)Feature_2255205691__private_IsEnabledDeviceUsage()
        && WlSecureDesktoppIsTherePendingRequest()
        && *(_BYTE *)(SecureDesktopPendingRequest + 348) )
      {
        v8 = -1073740758;
      }
      else
      {
        v8 = WlSecureDesktoppValidateGenericRequest(a1, a2, a4, &DueTime);
        if ( v8 < 0 )
        {
          QuadPart = (_DWORD *)DueTime.QuadPart;
        }
        else
        {
          if ( WlSecureDesktoppIsTherePendingRequest() )
          {
            Feature_2255205691__private_IsEnabledDeviceUsage();
            WlSecureDesktoppAbortAndFreeRequest(v9, 0x80097019);
            SecureDesktopPendingRequest = 0LL;
          }
          QuadPart = (_DWORD *)DueTime.QuadPart;
          v8 = WlSecureDesktoppSubscribeEvents(DueTime.QuadPart);
          if ( v8 >= 0 )
          {
            SecureDesktopPendingRequest = (__int64)QuadPart;
            DueTime.QuadPart = -1200000000LL;
            TpSetTimer(Timer, &DueTime, 0, 0);
            v8 = 0;
          }
        }
      }
    }
    else
    {
      v8 = -1073741057;
    }
    RtlLeaveCriticalSection(&SecureDesktopRequestLock);
    if ( v8 < 0 && QuadPart )
    {
      WlSecureDesktoppFreeRequest(QuadPart);
    }
  }
  return (unsigned int)v8;
}

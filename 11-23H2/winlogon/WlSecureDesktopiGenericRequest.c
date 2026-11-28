/*
 * XREFs of WlSecureDesktopiGenericRequest @ 0x1400AA010
 * Callers:
 *     WlSecureDesktopGenericRequestHandler @ 0x1400AB7D4 (WlSecureDesktopGenericRequestHandler.c)
 * Callees:
 *     Feature_2255205691__private_IsEnabledDeviceUsage @ 0x14005706C (Feature_2255205691__private_IsEnabledDeviceUsage.c)
 *     WlSecureDesktoppAbortAndFreeRequest @ 0x1400AA210 (WlSecureDesktoppAbortAndFreeRequest.c)
 *     WlSecureDesktoppFreeRequest @ 0x1400AA428 (WlSecureDesktoppFreeRequest.c)
 *     WlSecureDesktoppIsTherePendingRequest @ 0x1400AA4E0 (WlSecureDesktoppIsTherePendingRequest.c)
 *     WlSecureDesktoppSubscribeEvents @ 0x1400AA5D4 (WlSecureDesktoppSubscribeEvents.c)
 *     WlSecureDesktoppValidateGenericRequest @ 0x1400AAC80 (WlSecureDesktoppValidateGenericRequest.c)
 */

__int64 __fastcall WlSecureDesktopiGenericRequest(__int64 a1, __int64 a2, int a3, __int64 a4)
{
  LARGE_INTEGER v4; // rdi
  int v8; // ebx
  __int64 v9; // rcx
  LARGE_INTEGER DueTime; // [rsp+20h] [rbp-18h] BYREF

  v4.QuadPart = 0LL;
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
        && (unsigned __int8)WlSecureDesktoppIsTherePendingRequest()
        && *(_BYTE *)(SecureDesktopPendingRequest + 348) )
      {
        v8 = -1073740758;
      }
      else
      {
        v8 = WlSecureDesktoppValidateGenericRequest(a1, a2, a4, &DueTime);
        if ( v8 < 0 )
        {
          v4 = DueTime;
        }
        else
        {
          if ( (unsigned __int8)WlSecureDesktoppIsTherePendingRequest() )
          {
            Feature_2255205691__private_IsEnabledDeviceUsage();
            WlSecureDesktoppAbortAndFreeRequest(v9, 2148102169LL);
            SecureDesktopPendingRequest = 0LL;
          }
          v4 = DueTime;
          v8 = ((__int64 (__fastcall *)(_QWORD))WlSecureDesktoppSubscribeEvents)((LARGE_INTEGER)DueTime.QuadPart);
          if ( v8 >= 0 )
          {
            SecureDesktopPendingRequest = v4.QuadPart;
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
    if ( v8 < 0 && v4.QuadPart )
      ((void (__fastcall *)(_QWORD))WlSecureDesktoppFreeRequest)((LARGE_INTEGER)v4.QuadPart);
  }
  return (unsigned int)v8;
}

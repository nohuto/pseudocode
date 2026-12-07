/*
 * XREFs of AcquireCriticalSectionCheckStateAndUpdateGraphicsDeviceList
 * Callers:
 *     NtGdiCreateOPMProtectedOutput
 *     NtGdiCreateOPMProtectedOutputs
 *     NtGdiGetCertificate
 *     NtGdiGetCertificateSize
 *     NtGdiGetSuggestedOPMProtectedOutputArraySize
 * Callees:
 *     _guard_dispatch_icall_nop
 *     AcquireCriticalSectionAndCheckState
 *     DrvUpdateGraphicsDeviceList
 *     SafeDisableMDEV
 *     SafeEnableMDEV
 *     UserIsWddmConnectedSession
 *     UserRemoteConnectedSessionUsingXddm
 *     UserSessionSwitchLeaveCrit
 */

__int64 AcquireCriticalSectionCheckStateAndUpdateGraphicsDeviceList()
{
  __int64 result; // rax
  __int64 v1; // rcx
  unsigned int v2; // ebx

  result = AcquireCriticalSectionAndCheckState();
  if ( (int)result >= 0 )
  {
    if ( (unsigned int)UserIsWddmConnectedSession()
      && !(unsigned int)DrvUpdateGraphicsDeviceList(0)
      && (unsigned int)SafeDisableMDEV(1u) )
    {
      DrvUpdateGraphicsDeviceList(1);
      SafeEnableMDEV(1u);
      if ( qword_1C028DA48 )
      {
        qword_1C028DA48();
      }
      if ( gfSwitchInProgress )
      {
        v2 = -1071774232;
LABEL_12:
        UserSessionSwitchLeaveCrit(v1);
        return v2;
      }
    }
    result = UserRemoteConnectedSessionUsingXddm();
    if ( (_DWORD)result )
    {
      v2 = -1071774240;
      goto LABEL_12;
    }
  }
  return result;
}

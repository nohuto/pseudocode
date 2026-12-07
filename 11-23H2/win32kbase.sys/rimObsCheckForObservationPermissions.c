/*
 * XREFs of rimObsCheckForObservationPermissions
 * Callers:
 *     NtRIMAddInputObserver
 *     NtRIMUpdateInputObserverRegistration
 * Callees:
 *     ?rimIsProcessLocalSystem@@YAHPEAU_EPROCESS@@@Z
 *     RIMIsTestSigningOn
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_d
 */

__int64 __fastcall rimObsCheckForObservationPermissions(char a1)
{
  int v1; // ebx
  int v2; // edi
  int v3; // esi
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  struct _EPROCESS *CurrentProcess; // rax
  WPP_TRACE_CONTROL_BLOCK *v8; // rcx
  char v9; // dl
  char v10; // r8
  USHORT v11; // r9
  char v12; // dl
  NTSTATUS v13; // r9d
  WPP_TRACE_CONTROL_BLOCK *v14; // rcx
  char v15; // dl
  char v16; // r8
  USHORT v17; // r10
  UNICODE_STRING DestinationString; // [rsp+50h] [rbp-18h] BYREF
  BOOLEAN HasCapability; // [rsp+70h] [rbp+8h] BYREF

  v1 = a1 & 2;
  v2 = a1 & 1;
  v3 = RIMIsTestSigningOn();
  CurrentProcess = (struct _EPROCESS *)PsGetCurrentProcess(v5, v4, v6);
  if ( !(unsigned int)rimIsProcessLocalSystem(CurrentProcess) )
  {
    if ( !v3 )
    {
      v12 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
         && WPP_GLOBAL_Control->Level >= 3u;
      if ( v12 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v12,
          WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
          gBaseLog,
          3u,
          1u,
          0x4Bu,
          (GUID *)&WPP_c696d146d7263bd817038d8ba47edda4_Traceguids);
      }
      return 0LL;
    }
    HasCapability = 0;
    DestinationString = 0LL;
    if ( !v2
      || (RtlInitUnicodeString(&DestinationString, L"inputObservation"),
          v13 = RtlCapabilityCheck(0LL, &DestinationString, &HasCapability),
          v13 >= 0)
      && HasCapability )
    {
      if ( !v1
        || (RtlInitUnicodeString(&DestinationString, L"inputSuppression"),
            v13 = RtlCapabilityCheck(0LL, &DestinationString, &HasCapability),
            v13 >= 0)
        && HasCapability )
      {
        v8 = WPP_GLOBAL_Control;
        v9 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
          && WPP_GLOBAL_Control->Level >= 4u;
        v10 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( !v9 && WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          return 1LL;
        }
        v11 = 78;
        goto LABEL_51;
      }
      v14 = WPP_GLOBAL_Control;
      v15 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
         && WPP_GLOBAL_Control->Level >= 3u;
      v16 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( !v15 && WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        return 0LL;
      }
      v17 = 77;
    }
    else
    {
      v14 = WPP_GLOBAL_Control;
      v15 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
         && WPP_GLOBAL_Control->Level >= 3u;
      v16 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( !v15 && WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        return 0LL;
      }
      v17 = 76;
    }
    WPP_RECORDER_AND_TRACE_SF_d(
      v14->Logger,
      v15,
      v16,
      gBaseLog,
      3u,
      1u,
      v17,
      (GUID *)&WPP_c696d146d7263bd817038d8ba47edda4_Traceguids,
      v13);
    return 0LL;
  }
  v8 = WPP_GLOBAL_Control;
  v9 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  v10 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( !v9 && WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    return 1LL;
  }
  v11 = 74;
LABEL_51:
  WPP_RECORDER_AND_TRACE_SF_(
    v8->Logger,
    v9,
    v10,
    gBaseLog,
    4u,
    1u,
    v11,
    (GUID *)&WPP_c696d146d7263bd817038d8ba47edda4_Traceguids);
  return 1LL;
}

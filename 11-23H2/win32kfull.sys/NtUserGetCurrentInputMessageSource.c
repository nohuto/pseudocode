/*
 * XREFs of NtUserGetCurrentInputMessageSource
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetCurrentInputMessageSource@@YAHHPEAUtagINPUT_MESSAGE_SOURCE@@@Z
 *     UserSetLastError
 */

BOOL NtUserGetCurrentInputMessageSource(INPUT_MESSAGE_SOURCE *InputMessageSource)
{
  __int64 v1; // rdx
  __int64 v3; // rbx
  _BYTE *v4; // rdx
  ULONG64 v5; // rcx
  int CurrentInputMessageSource; // edi
  __int64 v7; // r8
  __int64 v8; // r9
  INPUT_MESSAGE_DEVICE_TYPE deviceType; // edx
  tagINPUT_MESSAGE_SOURCE v11; // [rsp+50h] [rbp+8h] BYREF
  __int64 v12; // [rsp+58h] [rbp+10h]

  v3 = 0LL;
  v11 = 0LL;
  EnterSharedCrit(InputMessageSource, v1);
  if ( InputMessageSource )
  {
    CurrentInputMessageSource = _GetCurrentInputMessageSource(0, &v11);
    if ( CurrentInputMessageSource )
    {
      deviceType = v11.deviceType;
      if ( ((v11.deviceType - 18) & 0xFFFFFFEF) == 0 )
      {
        deviceType = IMDT_MOUSE;
      }
      v11.deviceType = deviceType;
      if ( PsGetCurrentProcessWow64Process() )
      {
        v12 = 1LL;
      }
      else
      {
        v12 = 4LL;
        v3 = 3LL;
      }
      if ( (v3 & (unsigned __int64)InputMessageSource) != 0 )
      {
        ExRaiseDatatypeMisalignment();
      }
      v5 = MmUserProbeAddress;
      v4 = InputMessageSource;
      if ( (unsigned __int64)InputMessageSource >= MmUserProbeAddress )
      {
        v4 = (_BYTE *)MmUserProbeAddress;
      }
      *v4 = *v4;
      v4[7] = v4[7];
      *InputMessageSource = v11;
    }
  }
  else
  {
    UserSetLastError(87);
    CurrentInputMessageSource = 0;
  }
  UserSessionSwitchLeaveCrit(v5, v4, v7, v8);
  return CurrentInputMessageSource;
}

/*
 * XREFs of NtUserGetCIMSSM
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetCurrentInputMessageSource@@YAHHPEAUtagINPUT_MESSAGE_SOURCE@@@Z
 *     UserSetLastError
 */

__int64 __fastcall NtUserGetCIMSSM(ULONG64 a1, __int64 a2)
{
  __int64 v3; // rbx
  _BYTE *v4; // rdx
  ULONG64 v5; // rcx
  int CurrentInputMessageSource; // edi
  __int64 v7; // r8
  __int64 v8; // r9
  INPUT_MESSAGE_DEVICE_TYPE deviceType; // edx
  struct tagINPUT_MESSAGE_SOURCE v11; // [rsp+50h] [rbp+8h] BYREF
  __int64 v12; // [rsp+58h] [rbp+10h]

  v3 = 0LL;
  v11 = 0LL;
  EnterSharedCrit(a1, a2);
  if ( !a1 || !(unsigned int)_GetCurrentInputMessageSource(0, &v11) || v11.deviceType || v11.originId )
  {
    UserSetLastError(87);
    CurrentInputMessageSource = 0;
  }
  else
  {
    CurrentInputMessageSource = _GetCurrentInputMessageSource(1, &v11);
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
      if ( (v3 & a1) != 0 )
      {
        ExRaiseDatatypeMisalignment();
      }
      v5 = MmUserProbeAddress;
      v4 = (_BYTE *)a1;
      if ( a1 >= MmUserProbeAddress )
      {
        v4 = (_BYTE *)MmUserProbeAddress;
      }
      *v4 = *v4;
      v4[7] = v4[7];
      *(struct tagINPUT_MESSAGE_SOURCE *)a1 = v11;
    }
  }
  UserSessionSwitchLeaveCrit(v5, v4, v7, v8);
  return CurrentInputMessageSource;
}

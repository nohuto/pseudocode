/*
 * XREFs of Register_WaitForControllerReady
 * Callers:
 *     Register_ControllerReset
 * Callees:
 *     Controller_IsControllerAccessible
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_d
 *     XilRegister_ReadUlong
 */

__int64 __fastcall Register_WaitForControllerReady(__int64 a1)
{
  unsigned int v1; // ebx
  __int64 *v3; // rdi
  __int64 v4; // r15
  int v5; // ebp
  int i; // r14d
  LARGE_INTEGER Interval; // [rsp+60h] [rbp+8h] BYREF

  v1 = 0;
  Interval.QuadPart = 0LL;
  v3 = (__int64 *)(a1 + 8);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_(*(PVOID *)(*v3 + 72), 4u, 6u, 0x4Au, (LPGUID)&WPP_151a45d93a00301ce2e6d4a9bda24339_Traceguids);
  }
  if ( Controller_IsControllerAccessible(*v3) )
  {
    v4 = *(_QWORD *)(a1 + 32);
    v5 = 100;
    for ( i = 0; ; i += 100 )
    {
      if ( (XilRegister_ReadUlong(a1, (unsigned int *)(v4 + 4)) & 0x800) == 0 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_d(
            *(PVOID *)(*v3 + 72),
            4u,
            6u,
            0x4Bu,
            (LPGUID)&WPP_151a45d93a00301ce2e6d4a9bda24339_Traceguids,
            i);
        }
        return v1;
      }
      if ( !v5 )
      {
        break;
      }
      Interval.QuadPart = -1000000LL;
      KeDelayExecutionThread(0, 0, &Interval);
      --v5;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_d(
        *(PVOID *)(*v3 + 72),
        2u,
        6u,
        0x4Cu,
        (LPGUID)&WPP_151a45d93a00301ce2e6d4a9bda24339_Traceguids,
        10000);
    }
    return (unsigned int)-1073741823;
  }
  return v1;
}

/*
 * XREFs of Register_ControllerStop
 * Callers:
 *     Controller_D0Exit
 *     Controller_InitiateRecovery
 *     Controller_InternalReset
 *     Controller_WdfEvtDeviceD0Entry
 *     Register_BiosHandoff
 * Callees:
 *     Controller_IsControllerAccessible
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_dd
 *     XilRegister_ReadUlong
 *     XilRegister_WriteUlong
 */

__int64 __fastcall Register_ControllerStop(__int64 a1)
{
  unsigned int v1; // edi
  __int64 *v3; // rsi
  unsigned int *v4; // rbx
  int Ulong; // eax
  int i; // r15d
  LARGE_INTEGER Interval; // [rsp+70h] [rbp+8h] BYREF

  v1 = 0;
  Interval.QuadPart = 0LL;
  v3 = (__int64 *)(a1 + 8);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_(*(PVOID *)(*v3 + 72), 4u, 6u, 0x3Fu, (LPGUID)&WPP_151a45d93a00301ce2e6d4a9bda24339_Traceguids);
  }
  if ( Controller_IsControllerAccessible(*v3) )
  {
    v4 = *(unsigned int **)(a1 + 32);
    Ulong = XilRegister_ReadUlong(a1, v4);
    XilRegister_WriteUlong(a1, v4, Ulong & 0xFFFFFFFE);
    for ( i = 16; ; --i )
    {
      if ( (XilRegister_ReadUlong(a1, v4 + 1) & 1) != 0 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_dd(
            *(PVOID *)(*v3 + 72),
            4u,
            6u,
            0x40u,
            (LPGUID)&WPP_151a45d93a00301ce2e6d4a9bda24339_Traceguids,
            16 - i,
            1);
        }
        return v1;
      }
      if ( !i )
      {
        break;
      }
      Interval.QuadPart = -10000LL;
      KeDelayExecutionThread(0, 0, &Interval);
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_d(
        *(PVOID *)(*v3 + 72),
        2u,
        6u,
        0x41u,
        (LPGUID)&WPP_151a45d93a00301ce2e6d4a9bda24339_Traceguids,
        16);
    }
    return (unsigned int)-1073741823;
  }
  return v1;
}

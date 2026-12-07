/*
 * XREFs of RegisterKernelCoordinatedLpiStates
 * Callers:
 *     RegisterIdleComplete
 * Callees:
 *     _guard_dispatch_icall_nop
 *     AcpiGetCoordinatedLpiStates
 *     LpiTranslateCoordinatedIdleStates
 *     PepNotifyCoordinatedLpiStates
 *     WPP_RECORDER_SF_D
 */

__int64 __fastcall RegisterKernelCoordinatedLpiStates(__int64 a1)
{
  int CoordinatedLpiStates; // ebx
  USHORT v3; // r9
  _DWORD *v4; // rsi
  __int64 v5; // rbx
  void *v6; // rax
  __int64 v7; // rbp
  char v9[4]; // [rsp+28h] [rbp-20h]
  __int64 v10; // [rsp+58h] [rbp+10h] BYREF
  __int64 v11; // [rsp+60h] [rbp+18h] BYREF
  char *v12; // [rsp+68h] [rbp+20h] BYREF

  v12 = 0LL;
  v10 = 0LL;
  v11 = 0LL;
  CoordinatedLpiStates = AcpiGetCoordinatedLpiStates(a1, &qword_1C001F6B8);
  if ( CoordinatedLpiStates >= 0 )
  {
    v4 = (_DWORD *)qword_1C001F6B8;
    if ( !*(_DWORD *)qword_1C001F6B8 )
    {
      return 0;
    }
    CoordinatedLpiStates = LpiTranslateCoordinatedIdleStates(a1, (unsigned int *)qword_1C001F6B8, &v10, &v11, &v12);
    if ( CoordinatedLpiStates < 0 )
    {
      return (unsigned int)CoordinatedLpiStates;
    }
    v5 = v10;
    *(_QWORD *)(v10 + 32) = PepQueryPlatformStateResidency;
    if ( _bittest64((const signed __int64 *)(a1 + 280), 0x2Cu) )
    {
      *(_QWORD *)(v5 + 16) = PepNotifyLpiPreExecute;
      v6 = PepNotifyLpiComplete;
    }
    else
    {
      v6 = AcpiCStateIdleCancel;
    }
    v7 = v11;
    *(_QWORD *)(v5 + 24) = v6;
    if ( _bittest64((const signed __int64 *)(a1 + 280), 0x2Cu) )
    {
      PepNotifyCoordinatedLpiStates(a1, v4, (_DWORD *)v5, v7);
    }
    qword_1C001F6B0 = (__int64)v12;
    qword_1C001F6A0 = v5;
    qword_1C001F6A8 = v7;
    CoordinatedLpiStates = ((__int64 (__fastcall *)(__int64))qword_1C001F340)(v5);
    if ( CoordinatedLpiStates >= 0 )
    {
      return 0;
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      return (unsigned int)CoordinatedLpiStates;
    }
    v3 = 24;
    goto LABEL_4;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v3 = 23;
LABEL_4:
    *(_DWORD *)v9 = CoordinatedLpiStates;
    WPP_RECORDER_SF_D(
      WPP_GLOBAL_Control->AutoLogContext,
      2u,
      (ULONG)3,
      v3,
      (LPGUID)&WPP_9a67812f3be535b726a3611c121e2d7f_Traceguids,
      *(_DWORD *)v9);
  }
  return (unsigned int)CoordinatedLpiStates;
}

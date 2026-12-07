/*
 * XREFs of QueryPepCapabilites
 * Callers:
 *     ProcLibDeviceStart
 * Callees:
 *     _guard_dispatch_icall_nop
 *     PepNotifyProcessorLpiStates
 *     PepNotifyQueryCapabilities
 *     PepQueryVetoList
 *     ProcLibTraceGetPlatformIdleStates
 *     ProcLibTraceQueryCapabilities
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_D
 */

__int64 __fastcall QueryPepCapabilites(__int64 a1)
{
  __int64 v2; // rdx
  int VetoList; // r14d
  void (__fastcall *v4)(PWDF_DRIVER_GLOBALS, __int64, _QWORD); // rax
  const signed __int64 *v5; // rdi
  __int64 v7; // rcx
  int v8; // ecx
  int v9; // [rsp+30h] [rbp-10h] BYREF
  _DWORD v10[3]; // [rsp+34h] [rbp-Ch] BYREF
  char v11; // [rsp+80h] [rbp+40h] BYREF
  char v12; // [rsp+88h] [rbp+48h] BYREF
  char v13; // [rsp+90h] [rbp+50h] BYREF
  int v14; // [rsp+98h] [rbp+58h] BYREF

  v2 = *(_QWORD *)(a1 + 208);
  VetoList = 0;
  v9 = 0;
  v4 = *(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2504);
  v10[0] = 0;
  v11 = 0;
  v12 = 0;
  v13 = 0;
  v4(WdfDriverGlobals, v2, 0LL);
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2504))(
    WdfDriverGlobals,
    qword_1C001F018,
    0LL);
  v5 = (const signed __int64 *)(a1 + 280);
  if ( !PepPlatformStatesQueried )
  {
    if ( (*v5 & 0x300000300LL) != 0 )
    {
      v7 = *(_QWORD *)(a1 + 1120);
      v14 = 0;
      if ( (int)PoFxProcessorNotification(v7, 16LL, (__int64)&v14) >= 0 )
      {
        dword_1C001F68C = v14;
      }
      ProcLibTraceGetPlatformIdleStates(0);
    }
    PepPlatformStatesQueried = 1;
    VetoList = PepQueryVetoList(a1);
  }
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 2512))(WdfDriverGlobals, qword_1C001F018);
  if ( VetoList < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_D(
        WPP_GLOBAL_Control->AutoLogContext,
        3u,
        (ULONG)3,
        0xBu,
        (LPGUID)&WPP_d8fc40cfe1e5329dd388ef68cabc8a2c_Traceguids,
        VetoList);
    }
  }
  else
  {
    if ( _bittest64(v5, 0x2Cu) )
    {
      PepNotifyProcessorLpiStates(a1);
    }
    VetoList = PepNotifyQueryCapabilities(a1, v10, &v13, &v9, &v12, &v11);
    if ( VetoList >= 0 )
    {
      *(_BYTE *)(a1 + 1138) = v11;
      *(_BYTE *)(a1 + 1137) = v12;
      *(_DWORD *)(a1 + 1128) = v9;
      *(_DWORD *)(a1 + 1132) = v10[0];
      *(_BYTE *)(a1 + 1136) = v13;
      ProcLibTraceQueryCapabilities(a1, 0);
      v8 = *(_DWORD *)(a1 + 1132);
      if ( _bittest64(v5, 0x2Cu) )
      {
        if ( v8 )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_SF_(
              WPP_GLOBAL_Control->AutoLogContext,
              2u,
              (ULONG)1,
              0xCu,
              (LPGUID)&WPP_d8fc40cfe1e5329dd388ef68cabc8a2c_Traceguids);
          }
          *(_DWORD *)(a1 + 1132) = 0;
        }
      }
      else if ( !v8 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_(
            WPP_GLOBAL_Control->AutoLogContext,
            4u,
            (ULONG)2,
            0xDu,
            (LPGUID)&WPP_d8fc40cfe1e5329dd388ef68cabc8a2c_Traceguids);
        }
        *v5 &= 0xFFFFFFFCFFFFFCFFuLL;
      }
      if ( !*(_BYTE *)(a1 + 1137) && !*(_DWORD *)(a1 + 1128) )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_(
            WPP_GLOBAL_Control->AutoLogContext,
            4u,
            (ULONG)2,
            0xEu,
            (LPGUID)&WPP_d8fc40cfe1e5329dd388ef68cabc8a2c_Traceguids);
        }
        *v5 &= ~0x1000000000uLL;
      }
    }
  }
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 2512))(
    WdfDriverGlobals,
    *(_QWORD *)(a1 + 208));
  return (unsigned int)VetoList;
}

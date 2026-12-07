/*
 * XREFs of CpcHighestNotifyWorker
 * Callers:
 *     AcpiCppcHighestNotifyWorker
 *     CpcNativeInterruptWorker
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     EnumerateNextDevice
 *     ExecutePccCommand
 *     InitializeEnumerationContext
 *     InitializeSingleEnumerationContext
 *     ProcLibTraceProcessorSpecificEvent
 *     ReadGenAddrMaybeHiddenEx
 *     ResetEnumerationContext
 *     StartPccCommand
 *     WPP_RECORDER_SF_s
 *     WPP_RECORDER_SF_sD
 */

int __fastcall CpcHighestNotifyWorker(__int64 a1, _IO_WORKITEM *a2, const char *a3)
{
  __int64 v5; // rbx
  __int64 v6; // rdi
  __int64 v7; // rsi
  _UNKNOWN **v8; // rax
  USHORT v9; // r9
  int started; // ecx
  USHORT v11; // r9
  char v12; // r14
  unsigned __int64 GenAddrMaybeHidden; // rsi
  unsigned __int64 v14; // rcx
  unsigned __int64 v15; // rax
  int v16; // eax
  __int64 v17; // rcx
  int v18; // edx
  __int64 v19; // rdx
  __int64 v21; // [rsp+40h] [rbp-29h] BYREF
  _OWORD v22[2]; // [rsp+48h] [rbp-21h] BYREF
  __int64 v23; // [rsp+68h] [rbp-1h] BYREF
  int v24; // [rsp+70h] [rbp+7h]
  _GROUP_AFFINITY Affinity; // [rsp+78h] [rbp+Fh] BYREF
  _GROUP_AFFINITY PreviousAffinity; // [rsp+88h] [rbp+1Fh] BYREF

  v21 = 0LL;
  v23 = 0LL;
  v24 = 0;
  Affinity = 0LL;
  memset(v22, 0, sizeof(v22));
  PreviousAffinity = 0LL;
  if ( a2 )
  {
    IoFreeWorkItem(a2);
  }
  v5 = *(_QWORD *)(a1 + 64);
  if ( (*(_DWORD *)(v5 + 280) & 0x8000000) != 0 )
  {
    v6 = *(_QWORD *)(v5 + 248);
    if ( v6 )
    {
      v7 = *(_QWORD *)(v6 + 144);
      if ( *(_BYTE *)(v7 + 8) == 126 )
      {
        v8 = &WPP_RECORDER_INITIALIZED;
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v9 = 28;
LABEL_47:
          LODWORD(v8) = WPP_RECORDER_SF_s(
                          WPP_GLOBAL_Control->AutoLogContext,
                          2u,
                          (ULONG)1,
                          v9,
                          (LPGUID)&WPP_3811e805137834c013381b794b6128cc_Traceguids,
                          a3);
          return (int)v8;
        }
        return (int)v8;
      }
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2504))(
        WdfDriverGlobals,
        qword_1400155D8,
        0LL);
      if ( *(_BYTE *)(v6 + 134) )
      {
        started = StartPccCommand(*(_QWORD *)(v5 + 256));
        if ( started < 0 )
        {
          if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
LABEL_44:
            LODWORD(v8) = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 2512))(
                            WdfDriverGlobals,
                            qword_1400155D8);
            return (int)v8;
          }
          v11 = 29;
LABEL_12:
          WPP_RECORDER_SF_sD(
            WPP_GLOBAL_Control->AutoLogContext,
            2u,
            (ULONG)3,
            v11,
            (LPGUID)&WPP_3811e805137834c013381b794b6128cc_Traceguids,
            a3,
            started);
          goto LABEL_44;
        }
        started = ExecutePccCommand(*(_QWORD *)(v5 + 256), 0LL);
        if ( started < 0 )
        {
          if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            goto LABEL_44;
          }
          v11 = 30;
          goto LABEL_12;
        }
      }
      if ( *(_BYTE *)(v7 + 8) != 127 || *(_DWORD *)(v5 + 80) )
      {
        v12 = 0;
      }
      else
      {
        KeProcessorGroupAffinity((__int64)&Affinity, *(unsigned int *)(v5 + 56));
        KeSetSystemGroupAffinityThread(&Affinity, &PreviousAffinity);
        v12 = 1;
      }
      GenAddrMaybeHidden = ReadGenAddrMaybeHiddenEx(v5, (unsigned __int8 *)(v7 + 8));
      if ( v12 )
      {
        KeRevertToUserGroupAffinityThread(&PreviousAffinity);
      }
      v14 = *(_QWORD *)(v6 + 48);
      if ( GenAddrMaybeHidden < v14 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_s(
            WPP_GLOBAL_Control->AutoLogContext,
            3u,
            (ULONG)1,
            0x1Fu,
            (LPGUID)&WPP_3811e805137834c013381b794b6128cc_Traceguids,
            a3);
        }
        GenAddrMaybeHidden = *(_QWORD *)(v6 + 48);
        v14 = GenAddrMaybeHidden;
      }
      *(_QWORD *)(v6 + 40) = GenAddrMaybeHidden;
      v15 = 100 * GenAddrMaybeHidden / v14;
      *(_DWORD *)(v6 + 100) = v15;
      if ( (unsigned int)v15 > *(_DWORD *)(v6 + 104) )
      {
        *(_DWORD *)(v6 + 104) = v15;
      }
      v24 = 0;
      LODWORD(v23) = *(_DWORD *)(v6 + 100);
      if ( *(_DWORD *)(v5 + 80) )
      {
        v24 = *(_DWORD *)(v5 + 80);
        v16 = *(_DWORD *)(v5 + 84);
      }
      else
      {
        v16 = *(_DWORD *)(v5 + 56);
      }
      HIDWORD(v23) = v16;
      v17 = *(_QWORD *)(v5 + 560);
      if ( v17 )
      {
        v18 = 568;
      }
      else
      {
        if ( !byte_140015B58 || (v17 = *(_QWORD *)(v5 + 1080)) == 0 || *(_DWORD *)(v17 + 36) <= 1u )
        {
          InitializeSingleEnumerationContext(v5, (__int64)v22);
LABEL_39:
          ResetEnumerationContext((__int64 *)v22);
          while ( !(unsigned int)EnumerateNextDevice((__int64 *)v22, &v21) )
          {
            v19 = v21;
            if ( v5 != v21 )
            {
              *(_QWORD *)(*(_QWORD *)(v21 + 248) + 40LL) = *(_QWORD *)(v6 + 40);
              *(_DWORD *)(*(_QWORD *)(v19 + 248) + 100LL) = *(_DWORD *)(v6 + 100);
              *(_DWORD *)(*(_QWORD *)(v19 + 248) + 104LL) = *(_DWORD *)(v6 + 104);
            }
          }
          ((void (__fastcall *)(__int64 *))qword_1400158F8)(&v23);
          ProcLibTraceProcessorSpecificEvent(v5, (__int64)&PPM_ETW_NOTIFY_85, (__int64)&PPM_ETW_NOTIFY_85_HV, 0, 0LL);
          goto LABEL_44;
        }
        v18 = 1088;
      }
      InitializeEnumerationContext(v17 + 16, v18, (__int64)v22);
      goto LABEL_39;
    }
  }
  v8 = &WPP_RECORDER_INITIALIZED;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v9 = 27;
    goto LABEL_47;
  }
  return (int)v8;
}

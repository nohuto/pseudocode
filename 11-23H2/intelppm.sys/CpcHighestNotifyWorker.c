/*
 * XREFs of CpcHighestNotifyWorker
 * Callers:
 *     AcpiCppcHighestNotifyWorker
 *     CpcNativeInterruptWorker
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     EnumerateNextDevice
 *     GetPerfDomain
 *     ProcLibTraceProcessorSpecificEvent
 *     ReadGenAddrMaybeHiddenEx
 *     ResetEnumerationContext
 *     StartPccCommand
 *     WPP_RECORDER_SF_s
 */

int __fastcall CpcHighestNotifyWorker(__int64 a1, _IO_WORKITEM *a2, const char *a3)
{
  __int64 v5; // rdi
  _UNKNOWN **v6; // rax
  USHORT v7; // r9
  __int64 v8; // rsi
  __int64 v9; // r14
  __int64 v10; // rbx
  int v11; // eax
  int *v12; // rbx
  char v13; // r15
  unsigned __int64 GenAddrMaybeHidden; // r14
  unsigned __int64 v15; // rcx
  unsigned __int64 v16; // rax
  int v17; // eax
  __int64 v18; // rdx
  __int64 v20; // [rsp+30h] [rbp-49h] BYREF
  int v21; // [rsp+38h] [rbp-41h] BYREF
  _OWORD v22[2]; // [rsp+40h] [rbp-39h] BYREF
  __int64 v23; // [rsp+60h] [rbp-19h] BYREF
  int v24; // [rsp+68h] [rbp-11h]
  _GROUP_AFFINITY Affinity; // [rsp+70h] [rbp-9h] BYREF
  _GROUP_AFFINITY PreviousAffinity; // [rsp+80h] [rbp+7h] BYREF

  v20 = 0LL;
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
  LODWORD(v6) = *(_DWORD *)(v5 + 280);
  if ( ((unsigned int)v6 & 0x8000000) != 0 )
  {
    v8 = *(_QWORD *)(v5 + 248);
    if ( !v8 )
    {
      return (int)v6;
    }
    v9 = *(_QWORD *)(v8 + 144);
    if ( *(_BYTE *)(v9 + 8) == 126 )
    {
      v6 = &WPP_RECORDER_INITIALIZED;
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        return (int)v6;
      }
      v7 = 23;
      goto LABEL_6;
    }
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2504))(
      WdfDriverGlobals,
      qword_1C001F018,
      0LL);
    if ( !*(_BYTE *)(v8 + 134)
      || (int)StartPccCommand(*(_QWORD *)(v5 + 256)) >= 0
      && (v10 = *(_QWORD *)(v5 + 256),
          v11 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(v10 + 120))(*(_QWORD *)(v10 + 72), 0LL),
          *(_DWORD *)(v10 + 144) &= ~1u,
          v11 >= 0) )
    {
      v12 = (int *)(v5 + 80);
      if ( *(_BYTE *)(v9 + 8) != 127 || *v12 )
      {
        v13 = 0;
      }
      else
      {
        KeProcessorGroupAffinity((__int64)&Affinity, *(unsigned int *)(v5 + 56));
        KeSetSystemGroupAffinityThread(&Affinity, &PreviousAffinity);
        v13 = 1;
      }
      GenAddrMaybeHidden = ReadGenAddrMaybeHiddenEx(v5, (unsigned __int8 *)(v9 + 8));
      if ( v13 )
      {
        KeRevertToUserGroupAffinityThread(&PreviousAffinity);
      }
      v15 = *(_QWORD *)(v8 + 48);
      if ( GenAddrMaybeHidden < v15 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_s(
            WPP_GLOBAL_Control->AutoLogContext,
            3u,
            (ULONG)1,
            0x18u,
            (LPGUID)&WPP_d96244bd3e763d8819ec805b3358b28f_Traceguids,
            a3);
        }
        GenAddrMaybeHidden = *(_QWORD *)(v8 + 48);
        v15 = GenAddrMaybeHidden;
      }
      *(_QWORD *)(v8 + 40) = GenAddrMaybeHidden;
      v16 = 100 * GenAddrMaybeHidden / v15;
      *(_DWORD *)(v8 + 100) = v16;
      if ( (unsigned int)v16 > *(_DWORD *)(v8 + 104) )
      {
        *(_DWORD *)(v8 + 104) = v16;
      }
      v24 = 0;
      LODWORD(v23) = *(_DWORD *)(v8 + 100);
      if ( *v12 )
      {
        v24 = *v12;
        v17 = *(_DWORD *)(v5 + 84);
      }
      else
      {
        v17 = *(_DWORD *)(v5 + 56);
      }
      HIDWORD(v23) = v17;
      GetPerfDomain(v5, (__int64)v22, &v21);
      ResetEnumerationContext((__int64 *)v22);
      while ( !(unsigned int)EnumerateNextDevice((__int64 *)v22, &v20) )
      {
        v18 = v20;
        if ( v5 != v20 )
        {
          *(_QWORD *)(*(_QWORD *)(v20 + 248) + 40LL) = *(_QWORD *)(v8 + 40);
          *(_DWORD *)(*(_QWORD *)(v18 + 248) + 100LL) = *(_DWORD *)(v8 + 100);
          *(_DWORD *)(*(_QWORD *)(v18 + 248) + 104LL) = *(_DWORD *)(v8 + 104);
        }
      }
      ((void (__fastcall *)(__int64 *))qword_1C001F310)(&v23);
      ProcLibTraceProcessorSpecificEvent(v5, (__int64)&PPM_ETW_NOTIFY_85, (__int64)&PPM_ETW_NOTIFY_85_HV, 0, 0LL);
    }
    LODWORD(v6) = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 2512))(
                    WdfDriverGlobals,
                    qword_1C001F018);
  }
  else
  {
    v6 = &WPP_RECORDER_INITIALIZED;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v7 = 22;
LABEL_6:
      LODWORD(v6) = WPP_RECORDER_SF_s(
                      WPP_GLOBAL_Control->AutoLogContext,
                      2u,
                      (ULONG)1,
                      v7,
                      (LPGUID)&WPP_d96244bd3e763d8819ec805b3358b28f_Traceguids,
                      a3);
    }
  }
  return (int)v6;
}

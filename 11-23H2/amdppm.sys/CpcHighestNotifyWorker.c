/*
 * XREFs of CpcHighestNotifyWorker
 * Callers:
 *     AcpiCppcHighestNotifyWorker
 *     CpcNativeInterruptWorker
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     EnumerateNextDevice
 *     ExecutePccCommand
 *     GetPerfDomain
 *     ProcLibTraceProcessorSpecificEvent
 *     ReadGenAddrMaybeHiddenEx
 *     ResetEnumerationContext
 *     StartPccCommand
 *     WPP_RECORDER_SF_s
 */

int __fastcall CpcHighestNotifyWorker(__int64 a1, _IO_WORKITEM *a2, const char *a3)
{
  __int64 v5; // rbx
  _UNKNOWN **v6; // rax
  USHORT v7; // r9
  __int64 v8; // rdi
  __int64 v9; // r14
  int *v10; // rsi
  char v11; // r15
  unsigned __int64 GenAddrMaybeHidden; // r14
  unsigned __int64 v13; // rcx
  unsigned __int64 v14; // rax
  int v15; // eax
  __int64 v16; // rdx
  __int64 v18; // [rsp+30h] [rbp-49h] BYREF
  int v19; // [rsp+38h] [rbp-41h] BYREF
  _OWORD v20[2]; // [rsp+40h] [rbp-39h] BYREF
  __int64 v21; // [rsp+60h] [rbp-19h] BYREF
  int v22; // [rsp+68h] [rbp-11h]
  _GROUP_AFFINITY Affinity; // [rsp+70h] [rbp-9h] BYREF
  _GROUP_AFFINITY PreviousAffinity; // [rsp+80h] [rbp+7h] BYREF

  v18 = 0LL;
  v21 = 0LL;
  v22 = 0;
  Affinity = 0LL;
  memset(v20, 0, sizeof(v20));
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
      qword_1C00124D8,
      0LL);
    if ( !*(_BYTE *)(v8 + 134)
      || (int)StartPccCommand(*(_QWORD *)(v5 + 256)) >= 0 && (int)ExecutePccCommand(*(_QWORD *)(v5 + 256), 0LL) >= 0 )
    {
      v10 = (int *)(v5 + 80);
      if ( *(_BYTE *)(v9 + 8) != 127 || *v10 )
      {
        v11 = 0;
      }
      else
      {
        KeProcessorGroupAffinity((__int64)&Affinity, *(unsigned int *)(v5 + 56));
        KeSetSystemGroupAffinityThread(&Affinity, &PreviousAffinity);
        v11 = 1;
      }
      GenAddrMaybeHidden = ReadGenAddrMaybeHiddenEx(v5, (_BYTE *)(v9 + 8));
      if ( v11 )
      {
        KeRevertToUserGroupAffinityThread(&PreviousAffinity);
      }
      v13 = *(_QWORD *)(v8 + 48);
      if ( GenAddrMaybeHidden < v13 )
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
        v13 = GenAddrMaybeHidden;
      }
      *(_QWORD *)(v8 + 40) = GenAddrMaybeHidden;
      v14 = 100 * GenAddrMaybeHidden / v13;
      *(_DWORD *)(v8 + 100) = v14;
      if ( (unsigned int)v14 > *(_DWORD *)(v8 + 104) )
      {
        *(_DWORD *)(v8 + 104) = v14;
      }
      v22 = 0;
      LODWORD(v21) = *(_DWORD *)(v8 + 100);
      if ( *v10 )
      {
        v22 = *v10;
        v15 = *(_DWORD *)(v5 + 84);
      }
      else
      {
        v15 = *(_DWORD *)(v5 + 56);
      }
      HIDWORD(v21) = v15;
      GetPerfDomain(v5, (__int64)v20, &v19);
      ResetEnumerationContext((__int64 *)v20);
      while ( !(unsigned int)EnumerateNextDevice((__int64 *)v20, &v18) )
      {
        v16 = v18;
        if ( v5 != v18 )
        {
          *(_QWORD *)(*(_QWORD *)(v18 + 248) + 40LL) = *(_QWORD *)(v8 + 40);
          *(_DWORD *)(*(_QWORD *)(v16 + 248) + 100LL) = *(_DWORD *)(v8 + 100);
          *(_DWORD *)(*(_QWORD *)(v16 + 248) + 104LL) = *(_DWORD *)(v8 + 104);
        }
      }
      ((void (__fastcall *)(__int64 *))qword_1C00127D0)(&v21);
      ProcLibTraceProcessorSpecificEvent(v5, (__int64)&PPM_ETW_NOTIFY_85, (__int64)&PPM_ETW_NOTIFY_85_HV, 0, 0LL);
    }
    LODWORD(v6) = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 2512))(
                    WdfDriverGlobals,
                    qword_1C00124D8);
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

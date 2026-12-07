/*
 * XREFs of CpcGuaranteedNotifyWorker
 * Callers:
 *     AcpiCppcGuaranteedNotifyWorker
 *     CpcNativeInterruptWorker
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     ExecutePccCommand
 *     ProcLibCapChange
 *     ProcLibTracePccCapChange
 *     ReadGenAddrMaybeHiddenEx
 *     StartPccCommand
 *     WPP_RECORDER_SF_s
 */

NTSTATUS __fastcall CpcGuaranteedNotifyWorker(__int64 a1, _IO_WORKITEM *a2, const char *a3)
{
  __int64 v5; // rbx
  NTSTATUS result; // eax
  __int64 v7; // rdi
  __int64 v8; // rsi
  char v9; // bp
  unsigned __int64 GenAddrMaybeHidden; // rsi
  unsigned __int64 v11; // rcx
  unsigned int v12; // ebp
  _GROUP_AFFINITY Affinity; // [rsp+30h] [rbp-58h] BYREF
  _GROUP_AFFINITY PreviousAffinity; // [rsp+40h] [rbp-48h] BYREF

  Affinity = 0LL;
  PreviousAffinity = 0LL;
  if ( a2 )
  {
    IoFreeWorkItem(a2);
  }
  v5 = *(_QWORD *)(a1 + 64);
  result = *(_DWORD *)(v5 + 280);
  if ( (result & 0x8000000) != 0 )
  {
    v7 = *(_QWORD *)(v5 + 248);
    if ( v7 )
    {
      v8 = *(_QWORD *)(v7 + 144);
      if ( *(_BYTE *)(v7 + 131) )
      {
        (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2504))(
          WdfDriverGlobals,
          qword_1C00124D8,
          0LL);
        if ( !*(_BYTE *)(v7 + 133)
          || (int)StartPccCommand(*(_QWORD *)(v5 + 256)) >= 0 && (int)ExecutePccCommand(*(_QWORD *)(v5 + 256), 0LL) >= 0 )
        {
          if ( *(_BYTE *)(v8 + 104) != 127 || *(_DWORD *)(v5 + 80) )
          {
            v9 = 0;
          }
          else
          {
            KeProcessorGroupAffinity((__int64)&Affinity, *(unsigned int *)(v5 + 56));
            KeSetSystemGroupAffinityThread(&Affinity, &PreviousAffinity);
            v9 = 1;
          }
          GenAddrMaybeHidden = ReadGenAddrMaybeHiddenEx(v5, (_BYTE *)(v8 + 104));
          if ( v9 )
          {
            KeRevertToUserGroupAffinityThread(&PreviousAffinity);
          }
          v11 = *(_QWORD *)(v7 + 48);
          if ( GenAddrMaybeHidden > v11 )
          {
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              WPP_RECORDER_SF_s(
                WPP_GLOBAL_Control->AutoLogContext,
                3u,
                (ULONG)1,
                0x14u,
                (LPGUID)&WPP_d96244bd3e763d8819ec805b3358b28f_Traceguids,
                a3);
            }
            GenAddrMaybeHidden = *(_QWORD *)(v7 + 48);
            v11 = GenAddrMaybeHidden;
          }
          if ( GenAddrMaybeHidden < *(_QWORD *)(v7 + 64) )
          {
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              WPP_RECORDER_SF_s(
                WPP_GLOBAL_Control->AutoLogContext,
                3u,
                (ULONG)1,
                0x15u,
                (LPGUID)&WPP_d96244bd3e763d8819ec805b3358b28f_Traceguids,
                a3);
              v11 = *(_QWORD *)(v7 + 48);
            }
            GenAddrMaybeHidden = *(_QWORD *)(v7 + 64);
          }
          v12 = *(_DWORD *)(v7 + 112);
          *(_QWORD *)(v7 + 88) = GenAddrMaybeHidden;
          if ( (unsigned int)(100 * GenAddrMaybeHidden / v11) > v12 )
          {
            v12 = 100 * GenAddrMaybeHidden / v11;
          }
          *(_DWORD *)(v7 + 116) = v12;
          if ( v12 != *(_DWORD *)(v5 + 740) )
          {
            ProcLibCapChange(v5, *(_DWORD *)(v5 + 464), *(_DWORD *)(v5 + 512), v12);
            ((void (__fastcall *)(__int64))qword_1C00129F8)(v5);
          }
          ProcLibTracePccCapChange(v5, v12);
        }
        return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 2512))(
                 WdfDriverGlobals,
                 qword_1C00124D8);
      }
    }
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    return WPP_RECORDER_SF_s(
             WPP_GLOBAL_Control->AutoLogContext,
             2u,
             (ULONG)1,
             0x13u,
             (LPGUID)&WPP_d96244bd3e763d8819ec805b3358b28f_Traceguids,
             a3);
  }
  return result;
}

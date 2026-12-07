/*
 * XREFs of CpcGuaranteedNotifyWorker
 * Callers:
 *     AcpiCppcGuaranteedNotifyWorker
 *     CpcNativeInterruptWorker
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     ProcLibCapChange
 *     ProcLibTracePccCapChange
 *     ReadGenAddrMaybeHiddenEx
 *     StartPccCommand
 *     WPP_RECORDER_SF_s
 */

NTSTATUS __fastcall CpcGuaranteedNotifyWorker(__int64 a1, _IO_WORKITEM *a2, const char *a3)
{
  __int64 v5; // rdi
  NTSTATUS result; // eax
  __int64 v7; // rsi
  __int64 v8; // rbp
  __int64 v9; // rbx
  int v10; // eax
  unsigned __int8 *v11; // rbx
  char v12; // bp
  unsigned __int64 GenAddrMaybeHidden; // rbx
  unsigned __int64 v14; // rcx
  unsigned int v15; // ebp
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
          qword_1C001F018,
          0LL);
        if ( !*(_BYTE *)(v7 + 133)
          || (int)StartPccCommand(*(_QWORD *)(v5 + 256)) >= 0
          && (v9 = *(_QWORD *)(v5 + 256),
              v10 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(v9 + 120))(*(_QWORD *)(v9 + 72), 0LL),
              *(_DWORD *)(v9 + 144) &= ~1u,
              v10 >= 0) )
        {
          v11 = (unsigned __int8 *)(v8 + 104);
          if ( *(_BYTE *)(v8 + 104) != 127 || *(_DWORD *)(v5 + 80) )
          {
            v12 = 0;
          }
          else
          {
            KeProcessorGroupAffinity((__int64)&Affinity, *(unsigned int *)(v5 + 56));
            KeSetSystemGroupAffinityThread(&Affinity, &PreviousAffinity);
            v12 = 1;
          }
          GenAddrMaybeHidden = ReadGenAddrMaybeHiddenEx(v5, v11);
          if ( v12 )
          {
            KeRevertToUserGroupAffinityThread(&PreviousAffinity);
          }
          v14 = *(_QWORD *)(v7 + 48);
          if ( GenAddrMaybeHidden > v14 )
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
            v14 = GenAddrMaybeHidden;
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
              v14 = *(_QWORD *)(v7 + 48);
            }
            GenAddrMaybeHidden = *(_QWORD *)(v7 + 64);
          }
          v15 = *(_DWORD *)(v7 + 112);
          *(_QWORD *)(v7 + 88) = GenAddrMaybeHidden;
          if ( (unsigned int)(100 * GenAddrMaybeHidden / v14) > v15 )
          {
            v15 = 100 * GenAddrMaybeHidden / v14;
          }
          *(_DWORD *)(v7 + 116) = v15;
          if ( v15 != *(_DWORD *)(v5 + 740) )
          {
            ProcLibCapChange(v5, *(_DWORD *)(v5 + 464), *(_DWORD *)(v5 + 512), v15);
            ((void (__fastcall *)(__int64))qword_1C001F538)(v5);
          }
          ProcLibTracePccCapChange(v5, v15);
        }
        return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 2512))(
                 WdfDriverGlobals,
                 qword_1C001F018);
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

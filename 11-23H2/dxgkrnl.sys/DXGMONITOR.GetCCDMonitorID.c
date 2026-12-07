/*
 * XREFs of ?GetCCDMonitorID@DXGMONITOR@@UEBAJ_NKPEAG@Z
 * Callers:
 *     ?_CreateTtmDevice@DXGMONITOR@@QEAAJXZ
 *     ?_GetMonitorEldInformation@DXGMONITOR@@QEBAJPEAU_MONITOR_PACKED_ELD_INFORMATION@@@Z
 *     MonitorGetCCDMonitorID
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall DXGMONITOR::GetCCDMonitorID(DXGMONITOR *this, unsigned __int8 a2, int a3, unsigned __int16 *a4)
{
  __int64 v4; // rbp
  __int64 v8; // rcx
  NTSTATUS v9; // eax
  __int64 v10; // rcx
  __int64 v11; // rdi
  __int64 v12; // rax
  __int64 v13; // rax
  char v15; // al
  const WCHAR *v16; // rdx
  NTSTATUS appended; // eax
  NTSTATUS v18; // eax
  UNICODE_STRING Destination; // [rsp+20h] [rbp-18h] BYREF

  v4 = a2;
  if ( !a3 )
  {
    WdLogSingleEntry0(1LL);
  }
  if ( !a4 )
  {
    WdLogSingleEntry0(1LL);
  }
  a4[a3 - 1] = 0;
  v8 = *((_QWORD *)this + 21);
  *(_QWORD *)&Destination.Length = 0LL;
  *(_DWORD *)&Destination.MaximumLength = (unsigned __int16)(2 * a3 - 2);
  Destination.Buffer = a4;
  if ( !(*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v8 + 48LL))(v8) )
  {
    goto LABEL_6;
  }
  v15 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 21) + 56LL))(*((_QWORD *)this + 21));
  v16 = L"MSNIL";
  if ( !v15 )
  {
    v16 = L"MSBDD_";
  }
  appended = RtlAppendUnicodeToString(&Destination, v16);
  LODWORD(v11) = appended;
  if ( appended < 0 )
  {
    WdLogSingleEntry1(3LL, appended);
  }
  else
  {
LABEL_6:
    v9 = RtlAppendUnicodeStringToString(&Destination, (PCUNICODE_STRING)((char *)this + 16 * (v4 ^ 1) + 392));
    v11 = v9;
    if ( v9 >= 0 )
    {
      v12 = *((_QWORD *)this + 55);
      if ( v12 && !*(_DWORD *)(v12 + 16) )
      {
        WdLogSingleEntry0(1LL);
      }
      if ( !(*(unsigned __int8 (__fastcall **)(_QWORD))(**((_QWORD **)this + 21) + 48LL))(*((_QWORD *)this + 21))
        && !(*(unsigned __int8 (__fastcall **)(_QWORD))(**((_QWORD **)this + 21) + 80LL))(*((_QWORD *)this + 21)) )
      {
        v13 = *((_QWORD *)this + 55);
        if ( v13 )
        {
          if ( *(_DWORD *)(v13 + 16) <= 1u )
          {
            return 0LL;
          }
        }
      }
      v18 = RtlAppendUnicodeStringToString(&Destination, (PCUNICODE_STRING)((char *)this + 424));
      v11 = v18;
      if ( v18 >= 0 )
      {
        return 0LL;
      }
    }
    *(_QWORD *)(WdLogNewEntry5_WdTrace(v10) + 24) = v11;
  }
  return (unsigned int)v11;
}

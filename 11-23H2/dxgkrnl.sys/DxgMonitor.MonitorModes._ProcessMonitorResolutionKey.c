/*
 * XREFs of ?_ProcessMonitorResolutionKey@MonitorModes@DxgMonitor@@AEAAJPEAXPEAU_KEY_BASIC_INFORMATION@@@Z
 * Callers:
 *     ?RetrieveMonitorFrequencyRangeFromRegistry@MonitorModes@DxgMonitor@@QEAAJXZ
 * Callees:
 *     ??3@YAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?DxgkOpenRegistrySubkey@@YAJPEAPEAXKPEAXPEBU_UNICODE_STRING@@@Z
 *     ?DxgkRetrieveValueFromRegistry@@YAJPEAXPEAU_UNICODE_STRING@@AEAV?$unique_ptr@U_KEY_VALUE_PARTIAL_INFORMATION@@U?$byte_array_deleter@U_KEY_VALUE_PARTIAL_INFORMATION@@@DxgMonitor@@@wistd@@@Z
 *     ?IsValidFrequencyRange@@YAJAEBU_D3DKMDT_MONITOR_FREQUENCY_RANGE@@@Z
 *     __security_check_cookie
 *     ParseFreqRangeValue
 *     ParseResolutionKeyName
 */

__int64 __fastcall DxgMonitor::MonitorModes::_ProcessMonitorResolutionKey(
        DxgMonitor::MonitorModes *this,
        void *a2,
        struct _KEY_BASIC_INFORMATION *a3)
{
  unsigned __int16 NameLength; // ax
  NTSTATUS v6; // eax
  unsigned int v7; // edi
  int v8; // r15d
  int v9; // r12d
  unsigned __int16 v10; // si
  int v11; // eax
  __int64 v12; // rcx
  __int64 v13; // rbx
  __int64 v14; // rax
  void *v15; // rcx
  void *v17; // rbx
  struct _D3DKMDT_MONITOR_FREQUENCY_RANGE *v18; // rax
  struct _D3DKMDT_MONITOR_FREQUENCY_RANGE *v19; // rdi
  int valid; // eax
  DxgMonitor::MonitorModes *v21; // rdi
  DxgMonitor::MonitorModes **v22; // rcx
  UINT v23; // [rsp+30h] [rbp-39h] BYREF
  UINT v24; // [rsp+34h] [rbp-35h] BYREF
  UINT v25; // [rsp+38h] [rbp-31h] BYREF
  UINT v26; // [rsp+3Ch] [rbp-2Dh] BYREF
  HANDLE Handle; // [rsp+40h] [rbp-29h] BYREF
  void *v28; // [rsp+48h] [rbp-21h] BYREF
  struct _UNICODE_STRING v29; // [rsp+50h] [rbp-19h] BYREF
  UNICODE_STRING DestinationString; // [rsp+60h] [rbp-9h] BYREF
  WCHAR SourceString[8]; // [rsp+70h] [rbp+7h] BYREF

  NameLength = a3->NameLength;
  Handle = 0LL;
  v23 = 0;
  v24 = 0;
  v29.Length = NameLength;
  v29.MaximumLength = NameLength;
  *(_DWORD *)(&v29.MaximumLength + 1) = 0;
  v29.Buffer = a3->Name;
  if ( !ParseResolutionKeyName((const void **)&v29, &v23, (int *)&v24) )
  {
    WdLogSingleEntry0(2LL);
    v7 = -1073741823;
    goto LABEL_10;
  }
  if ( Handle )
  {
    ZwClose(Handle);
  }
  Handle = 0LL;
  v6 = DxgkOpenRegistrySubkey(&Handle, 0x20019u, a2, &v29);
  v7 = v6;
  if ( v6 < 0 )
  {
    WdLogSingleEntry1(2LL, v6);
    goto LABEL_10;
  }
  wcscpy(SourceString, L"ModeX");
  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, SourceString);
  v8 = v23;
  v9 = v24;
  v10 = 1;
  while ( 1 )
  {
    v28 = 0LL;
    SourceString[4] = v10 + 48;
    v11 = DxgkRetrieveValueFromRegistry(Handle, &DestinationString, &v28);
    v13 = v11;
    if ( v11 < 0 )
    {
      v14 = WdLogNewEntry5_WdTrace(v12);
      *(_QWORD *)(v14 + 24) = v10;
      v15 = v28;
      *(_QWORD *)(v14 + 32) = v13;
      if ( v15 )
      {
        goto LABEL_13;
      }
      goto LABEL_8;
    }
    v17 = v28;
    v24 = 0;
    v23 = 0;
    v25 = 0;
    v26 = 0;
    if ( !ParseFreqRangeValue(v28, &v24, (int *)&v23, &v25, &v26) )
    {
      break;
    }
    v18 = (struct _D3DKMDT_MONITOR_FREQUENCY_RANGE *)operator new[](0x40uLL, 0x4D677844u, POOL_FLAG_PAGED);
    v19 = v18;
    if ( !v18 )
    {
      WdLogSingleEntry0(2LL);
      v7 = -1073741801;
      goto LABEL_27;
    }
    v18->RangeLimits.MinVSyncFreq.Numerator = v24;
    v18->RangeLimits.MaxVSyncFreq.Numerator = v23;
    v18->RangeLimits.MinHSyncFreq.Numerator = v25;
    v18->Origin = D3DKMDT_MCO_SPECIFICCAP_REGISTRYOVERRIDE;
    v18->ConstraintType = D3DKMDT_MFRC_ACTIVESIZE;
    v18->Constraint.ActiveSize.cx = v8;
    v18->Constraint.ActiveSize.cy = v9;
    v18->RangeLimits.MinVSyncFreq.Denominator = 1;
    v18->RangeLimits.MaxVSyncFreq.Denominator = 1;
    v18->RangeLimits.MinHSyncFreq.Denominator = 1;
    v18->RangeLimits.MaxHSyncFreq.Numerator = v26;
    v18->RangeLimits.MaxHSyncFreq.Denominator = 1;
    valid = IsValidFrequencyRange(v18);
    if ( valid < 0 )
    {
      WdLogSingleEntry1(3LL, valid);
      operator delete(v19);
    }
    else
    {
      v21 = (DxgMonitor::MonitorModes *)&v19[1];
      v22 = (DxgMonitor::MonitorModes **)*((_QWORD *)this + 23);
      if ( *v22 != (DxgMonitor::MonitorModes *)((char *)this + 176) )
      {
        __fastfail(3u);
      }
      *(_QWORD *)v21 = (char *)this + 176;
      *((_QWORD *)v21 + 1) = v22;
      *v22 = v21;
      *((_QWORD *)this + 23) = v21;
      ++*((_DWORD *)this + 42);
      ++*((_DWORD *)this + 43);
    }
    if ( v17 )
    {
      v15 = v17;
LABEL_13:
      operator delete(v15);
    }
LABEL_8:
    if ( ++v10 >= 9u )
    {
      v7 = 0;
      goto LABEL_10;
    }
  }
  WdLogSingleEntry1(2LL, v10);
  v7 = -1073741823;
LABEL_27:
  if ( v17 )
  {
    operator delete(v17);
  }
LABEL_10:
  if ( Handle )
  {
    ZwClose(Handle);
  }
  return v7;
}

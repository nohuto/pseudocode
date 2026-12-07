/*
 * XREFs of ?_ReadDisplayHdrSupportFromPnpRegistry@MonitorColorState@DxgMonitor@@AEAAJAEAW4_DISPLAYCONFIG_HDR_CERTIFICATIONS@@AEA_N@Z
 * Callers:
 *     ?OnFunctionDriverArrival@MonitorColorState@DxgMonitor@@QEAAXPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callees:
 *     ??3@YAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?_MarkDisplayHDRReadInMonitorStore@MonitorColorState@DxgMonitor@@AEAAXAEA_N@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     _wcsnicmp_0
 */

__int64 __fastcall DxgMonitor::MonitorColorState::_ReadDisplayHdrSupportFromPnpRegistry(
        __int64 **this,
        enum _DISPLAYCONFIG_HDR_CERTIFICATIONS *a2,
        bool *a3)
{
  DxgMonitor::MonitorColorState *v3; // rsi
  __int64 *v4; // rcx
  __int64 v5; // rax
  int v6; // eax
  __int64 v7; // rcx
  __int64 v8; // rdi
  __int64 v9; // rax
  _DWORD *v10; // rbx
  int v11; // r14d
  __int64 v12; // rcx
  __int64 v13; // r8
  unsigned int v14; // eax
  int v15; // r13d
  unsigned int v16; // r15d
  enum _DISPLAYCONFIG_HDR_CERTIFICATIONS *v17; // rdi
  wchar_t **v18; // r14
  int v19; // eax
  ULONG ResultLength; // [rsp+30h] [rbp-39h] BYREF
  HANDLE KeyHandle; // [rsp+38h] [rbp-31h] BYREF
  __int64 v23; // [rsp+40h] [rbp-29h]
  enum _DISPLAYCONFIG_HDR_CERTIFICATIONS *v24; // [rsp+48h] [rbp-21h]
  DxgMonitor::MonitorColorState *v25; // [rsp+50h] [rbp-19h]
  bool *v26; // [rsp+58h] [rbp-11h]
  UNICODE_STRING DestinationString; // [rsp+60h] [rbp-9h] BYREF
  __int128 KeyValueInformation; // [rsp+70h] [rbp+7h] BYREF

  *(_DWORD *)a2 = 0;
  *a3 = 0;
  v3 = (DxgMonitor::MonitorColorState *)this;
  v25 = (DxgMonitor::MonitorColorState *)this;
  v4 = this[1];
  v26 = a3;
  v24 = a2;
  LOBYTE(a2) = 1;
  v5 = *v4;
  KeyHandle = 0LL;
  v6 = (*(__int64 (__fastcall **)(__int64 *, enum _DISPLAYCONFIG_HDR_CERTIFICATIONS *, __int64, HANDLE *))(v5 + 16))(
         v4,
         a2,
         2LL,
         &KeyHandle);
  v8 = v6;
  if ( v6 < 0 )
  {
    v9 = WdLogNewEntry5_WdTrace(v7);
    *(_QWORD *)(v9 + 24) = v3;
    *(_QWORD *)(v9 + 32) = v8;
    goto LABEL_34;
  }
  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, L"DisplayHdrLevel");
  ResultLength = 0;
  v10 = 0LL;
  KeyValueInformation = 0LL;
  v11 = -1073741772;
  LODWORD(v8) = ZwQueryValueKey(
                  KeyHandle,
                  &DestinationString,
                  KeyValuePartialInformation,
                  &KeyValueInformation,
                  0x10u,
                  &ResultLength);
  v23 = (unsigned int)v8;
  if ( (_DWORD)v8 != -1073741772 )
  {
    if ( (_DWORD)v8 == -1073741789 || (_DWORD)v8 == -2147483643 )
    {
      v10 = operator new[](ResultLength, 0x4D677844u, POOL_FLAG_PAGED);
      if ( !v10 )
      {
        WdLogSingleEntry0(2LL);
        v11 = -1073741801;
        goto LABEL_31;
      }
      LODWORD(v8) = ZwQueryValueKey(
                      KeyHandle,
                      &DestinationString,
                      KeyValuePartialInformation,
                      v10,
                      ResultLength,
                      &ResultLength);
      v23 = (unsigned int)v8;
    }
    if ( (int)v8 >= 0 )
    {
      v14 = v10[1];
      if ( v14 != 7 )
      {
        WdLogSingleEntry2(2LL, (__int64)v3, v14);
        LODWORD(v8) = -1073741788;
        goto LABEL_32;
      }
      v15 = v10[2] >> 1;
      if ( (unsigned int)(v15 - 37) <= 0x95 && v15 - 1 == 37 * ((v15 - 1) / 0x25u) )
      {
        v16 = 0;
        if ( v15 != 37 )
        {
          v17 = v24;
          do
          {
            v18 = &off_1C008EE40;
            while ( wcsnicmp_0((const wchar_t *)v10 + v16 + 6, *v18, 0x25uLL) )
            {
              v18 += 2;
              if ( v18 == (wchar_t **)&_guard_eh_cont_table )
              {
                goto LABEL_23;
              }
            }
            *(_DWORD *)v17 |= *((_DWORD *)v18 + 2);
LABEL_23:
            if ( (_DWORD *)((char *)v10 + 2 * v16 + 12) )
            {
              v19 = wcsnlen((const wchar_t *)v10 + v16 + 6, v15 - v16);
            }
            else
            {
              v19 = 0;
            }
            v16 += v19 + 1;
          }
          while ( v16 < v15 - 37 );
          LODWORD(v8) = v23;
          v3 = v25;
        }
        DxgMonitor::MonitorColorState::_MarkDisplayHDRReadInMonitorStore(v3, v26);
        goto LABEL_32;
      }
      LODWORD(v8) = -1073741823;
      v13 = -1073741823LL;
    }
    else
    {
      v13 = (int)v8;
    }
    WdLogSingleEntry2(2LL, (__int64)v3, v13);
    goto LABEL_32;
  }
  *(_QWORD *)(WdLogNewEntry5_WdTrace(v12) + 24) = v3;
LABEL_31:
  LODWORD(v8) = v11;
LABEL_32:
  if ( v10 )
  {
    operator delete(v10);
  }
LABEL_34:
  if ( KeyHandle )
  {
    ZwClose(KeyHandle);
  }
  return (unsigned int)v8;
}

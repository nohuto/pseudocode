/*
 * XREFs of ?_ReadConfiguration@VIDPN_MGR@@AEAAJXZ
 * Callers:
 *     ??0VIDPN_MGR@@QEAA@QEAVADAPTER_DISPLAY@@@Z
 * Callees:
 *     __security_check_cookie
 *     DpiReadPnpRegistryValue
 *     Feature_45195632__private_IsEnabledDeviceUsage
 *     memset
 */

__int64 __fastcall VIDPN_MGR::_ReadConfiguration(VIDPN_MGR *this)
{
  NTSTATUS RegistryValues; // eax
  NTSTATUS v3; // edi
  unsigned int v4; // ecx
  bool v5; // al
  _DWORD *v6; // rdi
  int v7; // eax
  int v9; // [rsp+38h] [rbp-D0h] BYREF
  _DWORD v10[3]; // [rsp+3Ch] [rbp-CCh] BYREF
  _RTL_QUERY_REGISTRY_TABLE v11; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v12; // [rsp+80h] [rbp-88h]
  int v13; // [rsp+88h] [rbp-80h]
  const wchar_t *v14; // [rsp+90h] [rbp-78h]
  char *v15; // [rsp+98h] [rbp-70h]
  int v16; // [rsp+A0h] [rbp-68h]
  char *v17; // [rsp+A8h] [rbp-60h]
  int v18; // [rsp+B0h] [rbp-58h]
  __int64 v19; // [rsp+B8h] [rbp-50h]
  int v20; // [rsp+C0h] [rbp-48h]
  __int128 v21; // [rsp+C8h] [rbp-40h]
  __int128 v22; // [rsp+D8h] [rbp-30h]
  __int64 v23; // [rsp+E8h] [rbp-20h]
  _RTL_QUERY_REGISTRY_TABLE QueryTable[3]; // [rsp+F8h] [rbp-10h] BYREF

  if ( !VIDPN_MGR::_BadMonitorSourceModeDiagnosibility )
  {
    v9 = 2;
    memset(QueryTable, 0, sizeof(QueryTable));
    QueryTable[0].Flags = 288;
    QueryTable[0].DefaultType = 0x4000000;
    QueryTable[0].Name = L"BadMonitorModeDiag";
    QueryTable[1].DefaultType = 0x4000000;
    QueryTable[0].EntryContext = &v9;
    QueryTable[0].DefaultData = 0LL;
    QueryTable[1].Name = L"AssertOnDdiViolation";
    QueryTable[0].DefaultLength = 0;
    QueryTable[1].EntryContext = &g_DmmAssertOnDdiViolation;
    QueryTable[1].QueryRoutine = 0LL;
    QueryTable[1].Flags = 288;
    QueryTable[1].DefaultData = 0LL;
    QueryTable[1].DefaultLength = 0;
    RegistryValues = RtlQueryRegistryValuesEx(2u, L"GraphicsDrivers\\DMM", QueryTable, 0LL, 0LL);
    v3 = RegistryValues;
    if ( RegistryValues >= 0 )
    {
      v4 = v9;
    }
    else
    {
      WdLogSingleEntry1(7LL, RegistryValues);
      if ( v3 != STATUS_OBJECT_NAME_NOT_FOUND )
      {
        WdLogSingleEntry0(1LL);
      }
      v4 = 2;
      v9 = 2;
    }
    if ( v4 == 1 || v4 == 2 )
    {
      VIDPN_MGR::_BadMonitorSourceModeDiagnosibility = v4;
    }
    else
    {
      WdLogSingleEntry1(2LL, v4);
    }
  }
  v9 = 0;
  if ( !*((_QWORD *)this + 1) )
  {
    WdLogSingleEntry0(1LL);
  }
  if ( (int)DpiReadPnpRegistryValue(
              *(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 1) + 16LL) + 216LL),
              L"AllowUnspecifiedVSync",
              (char *)&v9,
              4u,
              2) >= 0 )
  {
    VIDPN_MGR::_bAllowUnspecifiedVSync = v9 != 0;
  }
  else
  {
    WdLogSingleEntry0(7LL);
  }
  v9 = 0;
  if ( !*((_QWORD *)this + 1) )
  {
    WdLogSingleEntry0(1LL);
  }
  if ( (int)DpiReadPnpRegistryValue(
              *(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 1) + 16LL) + 216LL),
              L"AllowUnspecifiedHSync",
              (char *)&v9,
              4u,
              2) >= 0 )
  {
    VIDPN_MGR::_bAllowUnspecifiedHSync = v9 != 0;
  }
  else
  {
    WdLogSingleEntry0(7LL);
  }
  v9 = 0;
  if ( !*((_QWORD *)this + 1) )
  {
    WdLogSingleEntry0(1LL);
  }
  if ( (int)DpiReadPnpRegistryValue(
              *(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 1) + 16LL) + 216LL),
              L"AllowUnspecifiedPixelRate",
              (char *)&v9,
              4u,
              2) >= 0 )
  {
    VIDPN_MGR::_bAllowUnspecifiedPixelRate = v9 != 0;
  }
  else
  {
    WdLogSingleEntry0(7LL);
  }
  v9 = 0;
  if ( !*((_QWORD *)this + 1) )
  {
    WdLogSingleEntry0(1LL);
  }
  if ( (int)DpiReadPnpRegistryValue(
              *(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 1) + 16LL) + 216LL),
              L"ForceDualViewBehavior",
              (char *)&v9,
              4u,
              2) >= 0 )
  {
    v5 = v9 != 0;
  }
  else
  {
    WdLogSingleEntry0(7LL);
    v5 = 0;
  }
  *((_BYTE *)this + 520) = v5;
  v6 = (_DWORD *)((char *)this + 544);
  v10[0] = 1000;
  v11.Flags = 288;
  v11.DefaultType = 67108868;
  v13 = 288;
  v11.Name = L"RapidHPDTime";
  v16 = 67108868;
  v11.EntryContext = v10;
  *((_DWORD *)this + 136) = 5;
  v11.DefaultData = v10;
  v11.QueryRoutine = 0LL;
  v14 = L"RapidHPDThresholdCount";
  v11.DefaultLength = 4;
  v23 = 0LL;
  v12 = 0LL;
  v15 = (char *)this + 544;
  v17 = (char *)this + 544;
  v18 = 4;
  v19 = 0LL;
  v20 = 0;
  v21 = 0LL;
  v22 = 0LL;
  RtlQueryRegistryValuesEx(2u, L"GraphicsDrivers", &v11, 0LL, 0LL);
  v7 = v10[0];
  if ( v10[0] > 0xEA60u )
  {
    v7 = 60000;
  }
  v10[0] = v7;
  *((_DWORD *)this + 135) = 10000 * v7 / KeQueryTimeIncrement();
  if ( *v6 == 1 )
  {
    *v6 = 0;
  }
  else if ( *v6 > 0x20u )
  {
    *v6 = 32;
  }
  if ( (unsigned int)Feature_45195632__private_IsEnabledDeviceUsage() )
  {
    DMMVIDEOSIGNALMODE::EnableExperimentalRefreshRates = 1;
  }
  return 0LL;
}

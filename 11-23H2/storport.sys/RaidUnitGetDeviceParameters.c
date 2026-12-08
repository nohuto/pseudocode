/*
 * XREFs of RaidUnitGetDeviceParameters
 * Callers:
 *     RaUnitStartDeviceIrp
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     RaidAllocatePool
 *     StorpInitRegistryWatch
 *     StorpWatchForRegistryChanges
 *     WPP_SF_q
 *     WPP_SF_qddd
 */

int __fastcall RaidUnitGetDeviceParameters(__int64 a1)
{
  __int64 v2; // rdx
  _DWORD *v3; // r14
  _DWORD *v4; // r15
  int v5; // eax
  _DWORD *v6; // rsi
  int v7; // ecx
  int v8; // eax
  _DEVICE_OBJECT *v9; // rcx
  __int64 Pool; // rax
  __int64 v11; // rdi
  __int64 v13; // [rsp+20h] [rbp-E0h]
  HANDLE KeyHandle; // [rsp+40h] [rbp-C0h] BYREF
  HANDLE DeviceRegKey; // [rsp+48h] [rbp-B8h] BYREF
  UNICODE_STRING DestinationString; // [rsp+50h] [rbp-B0h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+60h] [rbp-A0h] BYREF
  _RTL_QUERY_REGISTRY_TABLE QueryTable; // [rsp+90h] [rbp-70h] BYREF
  int v19; // [rsp+D0h] [rbp-30h]
  const wchar_t *v20; // [rsp+D8h] [rbp-28h]
  __int64 v21; // [rsp+E0h] [rbp-20h]
  int v22; // [rsp+E8h] [rbp-18h]
  __int64 v23; // [rsp+F0h] [rbp-10h]
  int v24; // [rsp+F8h] [rbp-8h]
  int v25; // [rsp+108h] [rbp+8h]
  const wchar_t *v26; // [rsp+110h] [rbp+10h]
  __int64 v27; // [rsp+118h] [rbp+18h]
  int v28; // [rsp+120h] [rbp+20h]
  __int64 v29; // [rsp+128h] [rbp+28h]
  int v30; // [rsp+130h] [rbp+30h]
  int v31; // [rsp+140h] [rbp+40h]
  const wchar_t *v32; // [rsp+148h] [rbp+48h]
  __int64 v33; // [rsp+150h] [rbp+50h]
  int v34; // [rsp+158h] [rbp+58h]
  __int64 v35; // [rsp+160h] [rbp+60h]
  int v36; // [rsp+168h] [rbp+68h]
  int v37; // [rsp+178h] [rbp+78h]
  const wchar_t *v38; // [rsp+180h] [rbp+80h]
  __int64 v39; // [rsp+188h] [rbp+88h]
  int v40; // [rsp+190h] [rbp+90h]
  __int64 v41; // [rsp+198h] [rbp+98h]
  int v42; // [rsp+1A0h] [rbp+A0h]
  int v43; // [rsp+1B0h] [rbp+B0h]
  const wchar_t *v44; // [rsp+1B8h] [rbp+B8h]
  __int64 v45; // [rsp+1C0h] [rbp+C0h]
  int v46; // [rsp+1C8h] [rbp+C8h]
  __int64 v47; // [rsp+1D0h] [rbp+D0h]
  int v48; // [rsp+1D8h] [rbp+D8h]

  DeviceRegKey = 0LL;
  KeyHandle = 0LL;
  memset(&ObjectAttributes, 0, sizeof(ObjectAttributes));
  DestinationString = 0LL;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    WPP_SF_q(WPP_GLOBAL_Control->Logger, 0x43u, (__int64)&WPP_6776779aa4243baeefa302dd4fef5939_Traceguids, a1);
  }
  v2 = *(_QWORD *)(a1 + 24);
  v3 = (_DWORD *)(a1 + 1848);
  *(_DWORD *)(a1 + 1848) = 20;
  v4 = (_DWORD *)(a1 + 1856);
  v5 = *(_DWORD *)(a1 + 1848);
  v6 = (_DWORD *)(a1 + 1852);
  v7 = *(_DWORD *)(v2 + 5588);
  *(_DWORD *)(a1 + 1856) = 250;
  *(_DWORD *)(a1 + 1852) = 25;
  if ( v7 )
  {
    v5 = v7;
  }
  *v3 = v5;
  v8 = *v4;
  if ( *(_DWORD *)(v2 + 5592) )
  {
    v8 = *(_DWORD *)(v2 + 5592);
  }
  v9 = *(_DEVICE_OBJECT **)(a1 + 8);
  *(_DWORD *)(a1 + 1860) = 0;
  *(_DWORD *)(a1 + 1868) = -1;
  *v4 = v8;
  LODWORD(Pool) = IoOpenDeviceRegistryKey(v9, 1u, 0x20019u, &DeviceRegKey);
  if ( (int)Pool >= 0 )
  {
    RtlInitUnicodeString(&DestinationString, L"Storport");
    ObjectAttributes.RootDirectory = DeviceRegKey;
    ObjectAttributes.Length = 48;
    ObjectAttributes.ObjectName = &DestinationString;
    ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    LODWORD(Pool) = ZwOpenKey(&KeyHandle, KEY_READ, &ObjectAttributes);
    if ( (int)Pool >= 0 )
    {
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
        && WPP_GLOBAL_Control->Level >= 4u )
      {
        WPP_SF_q(WPP_GLOBAL_Control->Logger, 0x44u, (__int64)&WPP_6776779aa4243baeefa302dd4fef5939_Traceguids, a1);
      }
      memset_0(&QueryTable, 0, 0x188uLL);
      QueryTable.Name = L"QueueFullWaitIoPercentage";
      QueryTable.DefaultType = 67108868;
      QueryTable.Flags = 288;
      QueryTable.DefaultLength = 4;
      v20 = L"BusyPauseTime";
      v19 = 288;
      v26 = L"BusyRetryCount";
      v32 = L"EnableLogoETW";
      v38 = L"DisableIdlePowerManagement";
      v39 = a1 + 1864;
      v41 = a1 + 1864;
      v22 = 67108868;
      v24 = 4;
      v25 = 288;
      v28 = 67108868;
      v30 = 4;
      v31 = 288;
      v34 = 67108868;
      v36 = 4;
      v37 = 288;
      v40 = 67108868;
      v42 = 4;
      v43 = 288;
      v46 = 67108868;
      v48 = 4;
      v44 = L"MinimumIdleTimeoutInMS";
      QueryTable.EntryContext = (void *)(a1 + 1852);
      QueryTable.DefaultData = (void *)(a1 + 1852);
      v21 = a1 + 1856;
      v23 = a1 + 1856;
      v27 = a1 + 1848;
      v29 = a1 + 1848;
      v33 = a1 + 1860;
      v35 = a1 + 1860;
      v45 = a1 + 1868;
      v47 = a1 + 1868;
      RtlQueryRegistryValuesEx(0x40000000u, (PCWSTR)KeyHandle, &QueryTable, 0LL, 0LL);
      if ( *v6 > 0x64u )
      {
        *v6 = 25;
      }
      if ( EnableRegistryWatch && !*(_QWORD *)(a1 + 3480) )
      {
        Pool = (__int64)RaidAllocatePool(POOL_FLAG_NON_PAGED, 0xC0uLL, 0x57526152u, 0LL);
        v11 = Pool;
        if ( !Pool )
        {
          goto LABEL_25;
        }
        *(_QWORD *)Pool = a1;
        *(_QWORD *)(Pool + 8) = RaidUnitUpdateDynamicRegistrySettings;
        StorpInitRegistryWatch((__int64)KeyHandle, Pool);
        StorpWatchForRegistryChanges(v11);
        KeyHandle = 0LL;
        *(_QWORD *)(a1 + 3480) = v11;
      }
      Pool = (__int64)&WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control )
      {
        LODWORD(Pool) = WPP_GLOBAL_Control->Flags[0];
        if ( (Pool & 2) != 0 && WPP_GLOBAL_Control->Level >= 4u )
        {
          LODWORD(v13) = *v3;
          LODWORD(Pool) = WPP_SF_qddd(
                            WPP_GLOBAL_Control->Logger,
                            0x45u,
                            (__int64)&WPP_6776779aa4243baeefa302dd4fef5939_Traceguids,
                            a1,
                            v13,
                            *v4,
                            *v6);
        }
      }
    }
  }
LABEL_25:
  if ( DeviceRegKey )
  {
    LODWORD(Pool) = ZwClose(DeviceRegKey);
  }
  if ( KeyHandle )
  {
    LODWORD(Pool) = ZwClose(KeyHandle);
  }
  return Pool;
}

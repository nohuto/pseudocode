/*
 * XREFs of DpiPdoHandleQueryDeviceText
 * Callers:
 *     <none>
 * Callees:
 *     ??$?8V?$unique_storage@U?$resource_policy@PEAX$$A6AXPEAX@_E$1?FreePoolWithTag@?$pool_helpers@PEAX$0ELGHHIEE@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@wil@@YA_NAEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAX$$A6AXPEAX@_E$1?FreePoolWithTag@?$pool_helpers@PEAX$0ELGHHIEE@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@0@$$T@Z
 *     ??1?$RESOURCE_LOCK_ACCESSOR@$$CBVDXGMONITOR@@@@QEAA@XZ
 *     ??1?$unique_storage@U?$resource_policy@PEAG$$A6AXPEAG@_E$1?FreePoolWithTag@?$pool_helpers@PEAG$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@IEAA@XZ
 *     ?AcquireMonitorShared@MONITOR_MGR@@SA?AV?$RESOURCE_LOCK_ACCESSOR@$$CBVDXGMONITOR@@@@PEAXI_N@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAG$$A6AXPEAG@_E$1?FreePoolWithTag@?$pool_helpers@PEAG$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z
 *     ?RtlUnicodeStringPrintfEx@@YAJPEAU_UNICODE_STRING@@0KPEBGZZ
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     DxgkAcquireAdapterCoreSync
 *     DxgkLogInternalTriageEvent
 *     DxgkReleaseAdapterCoreSync
 *     memmove
 *     memset
 */

__int64 __fastcall DpiPdoHandleQueryDeviceText(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // r14
  __int64 v5; // r13
  int v6; // edi
  char v7; // si
  __int64 v8; // rbx
  __int64 v9; // rdi
  __int64 v10; // rcx
  __int64 v11; // rax
  __int64 v12; // r8
  __int64 v13; // rax
  __int64 v14; // r8
  unsigned __int16 v15; // bx
  PVOID v16; // rax
  void *v17; // rbx
  int v18; // eax
  int v19; // edi
  int v21; // ebx
  char *v22; // rax
  unsigned int v23; // ecx
  PVOID Pool2; // rax
  void *v25; // [rsp+50h] [rbp-B0h] BYREF
  UNICODE_STRING DestinationString; // [rsp+58h] [rbp-A8h] BYREF
  struct DXGMONITOR *v27; // [rsp+68h] [rbp-98h] BYREF
  __int64 v28; // [rsp+70h] [rbp-90h] BYREF
  char *v29; // [rsp+78h] [rbp-88h]
  char v30; // [rsp+80h] [rbp-80h] BYREF

  v3 = *(_QWORD *)(a1 + 64);
  v5 = *(_QWORD *)(*(_QWORD *)(v3 + 32) + 64LL);
  if ( *(_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL) )
  {
    return *(unsigned int *)(a2 + 48);
  }
  if ( !*(_QWORD *)(a2 + 56) )
  {
    v25 = 0LL;
    DestinationString = 0LL;
    if ( *(_WORD *)(v3 + 818) )
    {
      RtlInitUnicodeString(&DestinationString, (PCWSTR)(v3 + 818));
      Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, DestinationString.MaximumLength, 'trpD');
      _reset___unique_storage_U__resource_policy_PEAG__A6AXPEAG__E_1_FreePoolWithTag___pool_helpers_PEAG_0A__details_wil__SAX0_ZU__integral_constant__K_0A__wistd__PEAGPEAG_0A___T_details_wil___details_wil__QEAAXPEAG_Z(
        &v25,
        Pool2);
      if ( !____8V__unique_storage_U__resource_policy_PEAX__A6AXPEAX__E_1_FreePoolWithTag___pool_helpers_PEAX_0ELGHHIEE__details_wil__SAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil___wil__YA_NAEBV__unique_any_t_V__unique_storage_U__resource_policy_PEAX__A6AXPEAX__E_1_FreePoolWithTag___pool_helpers_PEAX_0ELGHHIEE__details_wil__SAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil___0___T_Z(&v25) )
      {
        v17 = v25;
        memset(v25, 0, DestinationString.MaximumLength);
        memmove(v17, DestinationString.Buffer, DestinationString.MaximumLength);
LABEL_18:
        v25 = 0LL;
        *(_QWORD *)(a2 + 56) = v17;
        __1__unique_storage_U__resource_policy_PEAG__A6AXPEAG__E_1_FreePoolWithTag___pool_helpers_PEAG_0A__details_wil__SAX0_ZU__integral_constant__K_0A__wistd__PEAGPEAG_0A___T_details_wil___details_wil__IEAA_XZ(&v25);
        return 0;
      }
      goto LABEL_33;
    }
    v6 = 302;
    v28 = 0x800000LL;
    v7 = 0;
    v29 = &v30;
    if ( ((*(_DWORD *)(v3 + 496) - 1) & 0xFFFFFFFD) == 0 )
    {
      DxgkAcquireAdapterCoreSync(*(_QWORD *)(v5 + 3912), 1, a3);
      v8 = *(unsigned int *)(v3 + 504);
      v9 = *(_QWORD *)(v5 + 3912);
      v11 = WdLogNewEntry5_WdTrace(v10);
      *(_QWORD *)(v11 + 24) = v8;
      *(_QWORD *)(v11 + 32) = v9;
      if ( v9 && (_DWORD)v8 != -1 )
      {
        MONITOR_MGR::AcquireMonitorShared(&v27, v9, v8);
        if ( v27 )
        {
          v13 = *((_QWORD *)v27 + 27);
          v14 = *(_QWORD *)(v13 + 160);
          if ( v14 )
          {
            v21 = (*(__int64 (__fastcall **)(_QWORD, __int64 *))(*(_QWORD *)v14 + 104LL))(*(_QWORD *)(v13 + 160), &v28);
            RESOURCE_LOCK_ACCESSOR<DXGMONITOR const>::~RESOURCE_LOCK_ACCESSOR<DXGMONITOR const>((__int64 *)&v27);
            if ( v21 >= 0 )
            {
              v22 = v29;
              if ( *(_WORD *)v29 )
              {
                v7 = 1;
                v23 = 0;
                if ( (unsigned __int16)v28 >> 1 )
                {
                  while ( *(_WORD *)v22 != 44 )
                  {
                    ++v23;
                    v22 += 2;
                    if ( v23 >= (unsigned __int16)v28 >> 1 )
                    {
                      goto LABEL_10;
                    }
                  }
                  v7 = 0;
                }
              }
            }
          }
          else
          {
            ExReleaseResourceLite((PERESOURCE)((char *)v27 + 24));
            KeLeaveCriticalRegion();
          }
        }
        else
        {
          WdLogSingleEntry1(2LL, -1073741275LL);
          RESOURCE_LOCK_ACCESSOR<DXGMONITOR const>::~RESOURCE_LOCK_ACCESSOR<DXGMONITOR const>((__int64 *)&v27);
        }
      }
LABEL_10:
      DxgkReleaseAdapterCoreSync(*(_QWORD *)(v5 + 3912), 1, v12);
      if ( *(_DWORD *)(*(_QWORD *)(v3 + 936) + 4LL) != 0x80000000 )
      {
        v15 = g_RegistryPath.Length + 24;
        if ( !v7 )
        {
          v6 = 300;
          goto LABEL_14;
        }
        v6 = 303;
LABEL_32:
        v15 += v28 + 2;
LABEL_14:
        v16 = ExAllocatePool2(POOL_FLAG_PAGED, v15, 'trpD');
        _reset___unique_storage_U__resource_policy_PEAG__A6AXPEAG__E_1_FreePoolWithTag___pool_helpers_PEAG_0A__details_wil__SAX0_ZU__integral_constant__K_0A__wistd__PEAGPEAG_0A___T_details_wil___details_wil__QEAAXPEAG_Z(
          &v25,
          v16);
        if ( !____8V__unique_storage_U__resource_policy_PEAX__A6AXPEAX__E_1_FreePoolWithTag___pool_helpers_PEAX_0ELGHHIEE__details_wil__SAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil___wil__YA_NAEBV__unique_any_t_V__unique_storage_U__resource_policy_PEAX__A6AXPEAX__E_1_FreePoolWithTag___pool_helpers_PEAX_0ELGHHIEE__details_wil__SAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil___0___T_Z(&v25) )
        {
          *(_QWORD *)&DestinationString.Length = 0LL;
          DestinationString.MaximumLength = v15;
          v17 = v25;
          DestinationString.Buffer = (wchar_t *)v25;
          if ( v7 )
          {
            v18 = RtlUnicodeStringPrintfEx(&DestinationString, 0LL, 0x900u, L"%wZ,%u,%wZ", &g_RegistryPath, v6, &v28);
          }
          else
          {
            v18 = RtlUnicodeStringPrintfEx(&DestinationString, 0LL, 0x900u, L"%wZ,%u", &g_RegistryPath, v6);
          }
          v19 = v18;
          if ( v18 >= 0 )
          {
            goto LABEL_18;
          }
          WdLogSingleEntry1(2LL, v18);
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"Failed to create the default name for a monitor device (Status = 0x%I64x)",
            v19,
            0LL,
            0LL,
            0LL,
            0LL);
LABEL_35:
          __1__unique_storage_U__resource_policy_PEAG__A6AXPEAG__E_1_FreePoolWithTag___pool_helpers_PEAG_0A__details_wil__SAX0_ZU__integral_constant__K_0A__wistd__PEAGPEAG_0A___T_details_wil___details_wil__IEAA_XZ(&v25);
          return (unsigned int)v19;
        }
LABEL_33:
        v19 = -1073741801;
        goto LABEL_35;
      }
      v6 = v7 != 0 ? 304 : 301;
    }
    v15 = g_RegistryPath.Length + 24;
    if ( !v7 )
    {
      goto LABEL_14;
    }
    goto LABEL_32;
  }
  return 0;
}

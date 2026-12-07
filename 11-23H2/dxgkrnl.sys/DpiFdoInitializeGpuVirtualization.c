/*
 * XREFs of DpiFdoInitializeGpuVirtualization
 * Callers:
 *     DpiFdoStartAdapter
 * Callees:
 *     ?DdiQueryAdapterInfo@DXGADAPTER@@QEAAJPEAU_DXGKARG_QUERYADAPTERINFO@@@Z
 *     DpiAcquireCoreSyncAccessSafe
 *     DpiCreateSecurityDescriptorForGpuVirtualization
 *     DpiFdoCleanupGpuVirtualization
 *     DpiQueryMiniportInterface
 *     DpiReleaseCoreSyncAccessSafe
 *     DxgkIsGpuParavirtualizationSupported
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DpiFdoInitializeGpuVirtualization(__int64 a1)
{
  __int64 v1; // rdi
  __int64 v3; // rbx
  _BYTE *v4; // r14
  char v5; // r15
  char v6; // r9
  NTSTATUS v8; // eax
  int v9; // eax
  int v10; // eax
  NTSTATUS v11; // eax
  NTSTATUS v12; // eax
  NTSTATUS v13; // eax
  NTSTATUS v14; // eax
  _DWORD *v15; // rcx
  NTSTATUS v16; // eax
  NTSTATUS v17; // eax
  NTSTATUS v18; // eax
  NTSTATUS v19; // eax
  NTSTATUS v20; // eax
  int v21; // eax
  __int64 v22; // r8
  DXGADAPTER *v23; // rcx
  _DWORD *v24; // r14
  __int64 v25; // r8
  __int64 v26; // rdx
  _DEVICE_OBJECT *v27; // rcx
  _DEVICE_OBJECT *v28; // rcx
  __int64 v29; // rdx
  NTSTATUS v30; // eax
  NTSTATUS v31; // eax
  __int64 v32; // r14
  const wchar_t *v33; // r9
  NTSTATUS v34; // eax
  NTSTATUS v35; // eax
  int Type; // [rsp+20h] [rbp-59h]
  UNICODE_STRING DestinationString; // [rsp+50h] [rbp-29h] BYREF
  struct _DXGKARG_QUERYADAPTERINFO v38; // [rsp+60h] [rbp-19h] BYREF
  PVOID P; // [rsp+E0h] [rbp+67h] BYREF
  char Data; // [rsp+E8h] [rbp+6Fh] BYREF
  char v41; // [rsp+F0h] [rbp+77h] BYREF

  v1 = *(_QWORD *)(a1 + 64);
  LOBYTE(P) = 0;
  LODWORD(v3) = 0;
  if ( (**(_DWORD **)(*(_QWORD *)(v1 + 3912) + 2824LL) & 0x100) != 0 )
  {
    v4 = (_BYTE *)(v1 + 4888);
    v5 = 0;
    goto LABEL_8;
  }
  if ( !*(_BYTE *)(v1 + 5016) )
  {
    LODWORD(v3) = DpiQueryMiniportInterface(
                    a1,
                    (__int128 *)&GUID_DXGKDDI_GPU_PARTITION_INTERFACE,
                    128,
                    1,
                    Type,
                    v1 + 5024);
    if ( (int)v3 < 0 )
    {
LABEL_4:
      if ( *(_BYTE *)(v1 + 5016) )
      {
        v29 = (int)v3;
        goto LABEL_102;
      }
      v4 = (_BYTE *)(v1 + 4888);
      goto LABEL_6;
    }
    if ( !*(_QWORD *)(v1 + 5088)
      || !*(_QWORD *)(v1 + 5112)
      || !*(_QWORD *)(v1 + 5064)
      || !*(_QWORD *)(v1 + 5072)
      || !*(_QWORD *)(v1 + 5080)
      || !*(_QWORD *)(v1 + 5096)
      || !*(_QWORD *)(v1 + 5104)
      || !*(_QWORD *)(v1 + 5120)
      || !*(_QWORD *)(v1 + 5128)
      || !*(_QWORD *)(v1 + 5136)
      || !*(_QWORD *)(v1 + 5144)
      || !*(_QWORD *)(v1 + 5056) )
    {
      goto LABEL_89;
    }
    v21 = *(_DWORD *)(v1 + 3928);
    *(_BYTE *)(v1 + 5016) = 1;
    if ( v21 >= 9728 || (unsigned int)(v21 - 8454) <= 0xF9 )
    {
      LODWORD(v3) = DpiAcquireCoreSyncAccessSafe(a1, 1);
      if ( (int)v3 < 0 )
      {
        goto LABEL_71;
      }
      v23 = *(DXGADAPTER **)(v1 + 3912);
      v24 = (_DWORD *)(v1 + 5464);
      memset(&v38, 0, 24);
      v38.Type = DXGKQAITYPE_DEVICE_TYPE_CAPS|DXGKQAITYPE_QUERYSEGMENT;
      v38.pOutputData = (void *)(v1 + 5464);
      *(_OWORD *)&v38.OutputDataSize = 0LL;
      v38.OutputDataSize = 4;
      LODWORD(v3) = DXGADAPTER::DdiQueryAdapterInfo(v23, &v38, v22);
      DpiReleaseCoreSyncAccessSafe(a1, 1, v25);
      if ( (int)v3 < 0 )
      {
LABEL_71:
        WdLogSingleEntry1(3LL, (int)v3);
        LODWORD(v3) = 0;
      }
      else
      {
        if ( *v24 >= 4u )
        {
          LODWORD(v3) = -1073741811;
          v26 = -1073741811LL;
LABEL_90:
          WdLogSingleEntry1(2LL, v26);
          goto LABEL_13;
        }
        if ( (*v24 & 1) != 0 )
        {
          v27 = *(_DEVICE_OBJECT **)(v1 + 152);
          Data = -1;
          IoSetDevicePropertyData(v27, &DEVPKEY_Gpup_Supports_Guest_Hibernation, 0, 0, 0x11u, 1u, &Data);
        }
        if ( (*v24 & 2) != 0 )
        {
          v28 = *(_DEVICE_OBJECT **)(v1 + 152);
          v41 = -1;
          IoSetDevicePropertyData(v28, &DEVPKEY_Gpup_Supports_Hot_Driver_Update, 0, 0, 0x11u, 1u, &v41);
        }
      }
    }
  }
  v4 = (_BYTE *)(v1 + 4888);
  if ( !*(_BYTE *)(v1 + 4888) )
  {
    LODWORD(v3) = DpiQueryMiniportInterface(a1, (__int128 *)&GUID_DXGKDDI_SRIOV_INTERFACE, 120, 1, Type, v1 + 4896);
    if ( (int)v3 < 0 )
    {
      goto LABEL_4;
    }
    *v4 = 1;
    if ( !*(_QWORD *)(v1 + 4928)
      || !*(_QWORD *)(v1 + 4936)
      || !*(_QWORD *)(v1 + 4944)
      || !*(_QWORD *)(v1 + 4952)
      || !*(_QWORD *)(v1 + 4960)
      || !*(_QWORD *)(v1 + 4968)
      || !*(_QWORD *)(v1 + 4976)
      || !*(_QWORD *)(v1 + 4984)
      || !*(_QWORD *)(v1 + 4992)
      || !*(_QWORD *)(v1 + 5008)
      || !*(_QWORD *)(v1 + 5000) )
    {
      goto LABEL_89;
    }
  }
  if ( !*(_BYTE *)(v1 + 5152) )
  {
    LODWORD(v3) = DpiQueryMiniportInterface(
                    a1,
                    (__int128 *)&GUID_DXGKDDI_MITIGABLE_DEVICE_INTERFACE,
                    48,
                    1,
                    Type,
                    v1 + 5160);
    if ( (int)v3 < 0 )
    {
      LODWORD(v3) = 0;
    }
    else
    {
      *(_BYTE *)(v1 + 5152) = 1;
      if ( !*(_QWORD *)(v1 + 5192) || !*(_QWORD *)(v1 + 5200) )
      {
        goto LABEL_89;
      }
    }
  }
  if ( !*(_BYTE *)(v1 + 5208) )
  {
    LODWORD(v3) = DpiQueryMiniportInterface(
                    a1,
                    (__int128 *)&GUID_DXGKDDI_FLEXIOV_DEVICE_INTERFACE,
                    56,
                    1,
                    Type,
                    v1 + 5216);
    if ( (int)v3 >= 0 )
    {
      *(_BYTE *)(v1 + 5208) = 1;
      if ( *(_QWORD *)(v1 + 5248) && *(_QWORD *)(v1 + 5256) && *(_QWORD *)(v1 + 5264) && *(_WORD *)(v1 + 5218) == 1 )
      {
        goto LABEL_6;
      }
LABEL_89:
      v26 = -1073741823LL;
      LODWORD(v3) = -1073741823;
      goto LABEL_90;
    }
    LODWORD(v3) = 0;
  }
LABEL_6:
  if ( *(_BYTE *)(v1 + 5016) )
  {
    v5 = 1;
    *v4 = 1;
    *(_BYTE *)(v1 + 5208) = 1;
  }
  else
  {
    v5 = (char)P;
  }
LABEL_8:
  if ( DxgkIsGpuParavirtualizationSupported(*(_QWORD *)(v1 + 3912)) )
  {
    *v4 = v6;
    *(_BYTE *)(v1 + 5208) = v6;
    if ( !*(_QWORD *)(v1 + 2800) )
    {
      DestinationString = 0LL;
      RtlInitUnicodeString(&DestinationString, L"GPUPARAV");
      v8 = IoRegisterDeviceInterface(
             *(PDEVICE_OBJECT *)(v1 + 152),
             &GUID_DEVINTERFACE_GPU_PARTITIONING_DEVICE,
             &DestinationString,
             (PUNICODE_STRING)(v1 + 2792));
      if ( v8 < 0 )
      {
        v29 = v8;
LABEL_102:
        WdLogSingleEntry1(2LL, v29);
        goto LABEL_13;
      }
    }
  }
  if ( v5 || *(_QWORD *)(v1 + 2800) )
  {
    P = 0LL;
    *(_QWORD *)(v1 + 120) = DpiFdoDispatchIoctl;
    *(_QWORD *)(v1 + 104) = DpiFdoDispatchCreate;
    *(_BYTE *)(v1 + 58) = 1;
    *(_QWORD *)(v1 + 96) = DpiFdoDispatchCleanupAndClose;
    *(_DWORD *)(v1 + 5656) = 0;
    v9 = DpiCreateSecurityDescriptorForGpuVirtualization(&P);
    v3 = v9;
    if ( v9 < 0 )
    {
LABEL_47:
      v29 = v3;
      goto LABEL_102;
    }
    v10 = ObSetSecurityObjectByPointer(a1, 4LL, (__int64)P);
    LODWORD(v3) = v10;
    if ( v10 < 0 )
    {
      WdLogSingleEntry1(2LL, v10);
    }
    ExFreePoolWithTag(P, 0);
  }
  if ( (int)v3 < 0 )
  {
    LODWORD(v3) = 0;
    goto LABEL_13;
  }
  if ( v5 )
  {
    if ( !*(_QWORD *)(v1 + 2784) )
    {
      v30 = IoRegisterDeviceInterface(
              *(PDEVICE_OBJECT *)(v1 + 152),
              &GUID_DEVINTERFACE_GPU_PARTITIONING_DEVICE,
              0LL,
              (PUNICODE_STRING)(v1 + 2776));
      v3 = v30;
      if ( v30 < 0 )
      {
        goto LABEL_47;
      }
    }
    if ( !*(_QWORD *)(v1 + 2816) )
    {
      v31 = IoRegisterDeviceInterface(
              *(PDEVICE_OBJECT *)(v1 + 152),
              &GUID_DEVINTERFACE_VIRTUALIZABLE_DEVICE,
              0LL,
              (PUNICODE_STRING)(v1 + 2808));
      v3 = v31;
      if ( v31 < 0 )
      {
        goto LABEL_47;
      }
    }
  }
  if ( DxgkIsGpuParavirtualizationSupported(*(_QWORD *)(v1 + 3912)) && !*(_QWORD *)(v1 + 2832) )
  {
    DestinationString = 0LL;
    RtlInitUnicodeString(&DestinationString, L"GPUPARAV");
    v11 = IoRegisterDeviceInterface(
            *(PDEVICE_OBJECT *)(v1 + 152),
            &GUID_DEVINTERFACE_VIRTUALIZABLE_DEVICE,
            &DestinationString,
            (PUNICODE_STRING)(v1 + 2824));
    v3 = v11;
    if ( v11 < 0 )
    {
      goto LABEL_47;
    }
  }
  if ( !*(_QWORD *)(v1 + 2848) )
  {
    v12 = IoRegisterDeviceInterface(
            *(PDEVICE_OBJECT *)(v1 + 152),
            &GUID_MITIGABLE_DEVICE_INTERFACE,
            0LL,
            (PUNICODE_STRING)(v1 + 2840));
    v3 = v12;
    if ( v12 < 0 )
    {
      goto LABEL_47;
    }
  }
  if ( !*(_QWORD *)(v1 + 2864) )
  {
    v13 = IoRegisterDeviceInterface(
            *(PDEVICE_OBJECT *)(v1 + 152),
            &GUID_SRIOV_DEVICE_INTERFACE_STANDARD,
            0LL,
            (PUNICODE_STRING)(v1 + 2856));
    v3 = v13;
    if ( v13 < 0 )
    {
      goto LABEL_47;
    }
  }
  if ( !*(_QWORD *)(v1 + 2880) )
  {
    v14 = IoRegisterDeviceInterface(
            *(PDEVICE_OBJECT *)(v1 + 152),
            &GUID_FLEXIBLE_IOV_INTERFACE,
            0LL,
            (PUNICODE_STRING)(v1 + 2872));
    v3 = v14;
    if ( v14 < 0 )
    {
      goto LABEL_47;
    }
  }
  v15 = *(_DWORD **)(v1 + 3912);
  *(_BYTE *)(v1 + 5469) = 0;
  if ( (v15[698] & 4) != 0 )
  {
    if ( (v15[571] & 0x400) != 0 || v5 )
    {
      if ( !v15[418] )
      {
        *(_BYTE *)(v1 + 5469) = 1;
        goto LABEL_34;
      }
      v32 = 1427LL;
      WdLogSingleEntry1(2LL, 1427LL);
      v33 = L"VirtualGpuOnly cap is set, but driver deperted display outputs";
    }
    else
    {
      v32 = 1422LL;
      WdLogSingleEntry1(2LL, 1422LL);
      v33 = L"VirtualGpuOnly cap is set, but driver does not support GPU-P or GPU-PARAV";
    }
    LODWORD(v3) = -1073741811;
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v33, v32, 0LL, 0LL, 0LL, 0LL);
    v29 = -1073741811LL;
    goto LABEL_102;
  }
LABEL_34:
  if ( v5 && g_VirtualGpuOnly )
  {
    v15[698] |= 4u;
    *(_BYTE *)(v1 + 5469) = 1;
  }
  LODWORD(v3) = 0;
  if ( *(_BYTE *)(v1 + 5016) )
  {
    v34 = IoSetDeviceInterfaceState((PUNICODE_STRING)(v1 + 2776), 1u);
    v3 = v34;
    if ( v34 < 0 )
    {
      goto LABEL_47;
    }
  }
  if ( *(_QWORD *)(v1 + 2800) )
  {
    v16 = IoSetDeviceInterfaceState((PUNICODE_STRING)(v1 + 2792), 1u);
    v3 = v16;
    if ( v16 < 0 )
    {
      goto LABEL_47;
    }
  }
  if ( *(_QWORD *)(v1 + 2816) )
  {
    v35 = IoSetDeviceInterfaceState((PUNICODE_STRING)(v1 + 2808), 1u);
    v3 = v35;
    if ( v35 < 0 )
    {
      goto LABEL_47;
    }
  }
  if ( *(_QWORD *)(v1 + 2832) )
  {
    v17 = IoSetDeviceInterfaceState((PUNICODE_STRING)(v1 + 2824), 1u);
    v3 = v17;
    if ( v17 < 0 )
    {
      goto LABEL_47;
    }
  }
  if ( *(_QWORD *)(v1 + 2848) )
  {
    v18 = IoSetDeviceInterfaceState((PUNICODE_STRING)(v1 + 2840), 1u);
    v3 = v18;
    if ( v18 < 0 )
    {
      goto LABEL_47;
    }
  }
  if ( *(_QWORD *)(v1 + 2864) )
  {
    v19 = IoSetDeviceInterfaceState((PUNICODE_STRING)(v1 + 2856), 1u);
    v3 = v19;
    if ( v19 < 0 )
    {
      goto LABEL_47;
    }
  }
  if ( *(_QWORD *)(v1 + 2880) )
  {
    v20 = IoSetDeviceInterfaceState((PUNICODE_STRING)(v1 + 2872), 1u);
    v3 = v20;
    if ( v20 < 0 )
    {
      goto LABEL_47;
    }
  }
LABEL_13:
  DxgkLogInternalTriageEvent(
    *(_QWORD *)(v1 + 3912),
    131075LL,
    0xFFFFFFFFLL,
    L"GPU virtualization initialization has completed with status %1",
    (int)v3,
    0LL,
    0LL,
    0LL,
    0LL);
  if ( (int)v3 < 0 )
  {
    DpiFdoCleanupGpuVirtualization(v1);
  }
  return (unsigned int)v3;
}

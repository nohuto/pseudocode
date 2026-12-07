/*
 * XREFs of DpiFdoDetectPostDevice
 * Callers:
 *     DpiAddDevice
 *     DpiFdoSetAdapterPowerState
 * Callees:
 *     __security_check_cookie
 *     DpiAcquirePostDisplayInfoFromBgfx
 *     DpiDecodeResourceDescriptorLength
 *     memset
 */

__int64 __fastcall DpiFdoDetectPostDevice(__int64 a1, _BYTE *a2)
{
  __int64 v3; // rbx
  __int64 v4; // rdi
  const void *v5; // r13
  int v6; // eax
  PIRP v7; // rax
  __int64 v8; // rbx
  unsigned int *Information; // rdi
  unsigned int v10; // ebx
  unsigned int v11; // r14d
  unsigned int *v12; // r12
  unsigned int *v13; // r15
  __int64 v15; // rcx
  NTSTATUS v16; // eax
  unsigned __int64 v17; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v18; // [rsp+48h] [rbp-B8h]
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+50h] [rbp-B0h] BYREF
  _KEVENT Event; // [rsp+60h] [rbp-A0h] BYREF
  _RTL_QUERY_REGISTRY_TABLE QueryTable; // [rsp+80h] [rbp-80h] BYREF
  __int64 v22; // [rsp+B8h] [rbp-48h]
  int v23; // [rsp+C0h] [rbp-40h]
  __int128 v24; // [rsp+C8h] [rbp-38h]
  __int128 v25; // [rsp+D8h] [rbp-28h]
  __int64 v26; // [rsp+E8h] [rbp-18h]
  _QWORD v27[20]; // [rsp+F0h] [rbp-10h] BYREF

  v18 = a1;
  v3 = a1;
  memset(v27, 0, sizeof(v27));
  v4 = *(_QWORD *)(v3 + 64);
  memset(&Event, 0, sizeof(Event));
  IoStatusBlock = 0LL;
  if ( *(_BYTE *)(v4 + 2698) )
  {
    return 0LL;
  }
  v5 = (const void *)(v4 + 544);
  if ( RtlCompareMemory((const void *)(v4 + 544), &GUID_BUS_VMBUS, 0x10uLL) == 16 || *(_BYTE *)(v4 + 2695) )
  {
LABEL_21:
    *a2 = 1;
    return 0LL;
  }
  *a2 = 0;
  v6 = DpiAcquirePostDisplayInfoFromBgfx((__int64)v27, 0, 1);
  if ( v6 < 0 )
  {
    WdLogSingleEntry1(2LL, v6);
LABEL_17:
    if ( RtlCompareMemory(v5, &GUID_BUS_TYPE_ACPI, 0x10uLL) != 16 )
    {
      return 0LL;
    }
    if ( *a2 )
    {
      return 0LL;
    }
    LODWORD(v17) = 0;
    QueryTable.QueryRoutine = 0LL;
    QueryTable.Name = L"DisableAutoAcpiPostDeivce";
    QueryTable.Flags = 288;
    QueryTable.EntryContext = &v17;
    QueryTable.DefaultType = 67108868;
    QueryTable.DefaultData = &v17;
    QueryTable.DefaultLength = 4;
    v22 = 0LL;
    v23 = 0;
    v24 = 0LL;
    v26 = 0LL;
    v25 = 0LL;
    RtlQueryRegistryValuesEx(2u, L"GraphicsDrivers", &QueryTable, 0LL, 0LL);
    if ( (_DWORD)v17 )
    {
      return 0LL;
    }
    WdLogSingleEntry1(3LL, v3);
    goto LABEL_21;
  }
  v17 = v27[2] + (unsigned int)(LODWORD(v27[1]) * HIDWORD(v27[0]));
  KeInitializeEvent(&Event, SynchronizationEvent, 0);
  v7 = IoBuildSynchronousFsdRequest(0x1Bu, *(PDEVICE_OBJECT *)(v4 + 152), 0LL, 0, 0LL, &Event, &IoStatusBlock);
  if ( !v7 )
  {
    v8 = -1073741670LL;
    v15 = 6LL;
    goto LABEL_25;
  }
  v7->IoStatus.Status = STATUS_NOT_SUPPORTED;
  v7->Tail.Overlay.CurrentStackLocation[-1].MinorFunction = 10;
  LODWORD(v8) = IofCallDriver(*(PDEVICE_OBJECT *)(v4 + 152), v7);
  if ( (_DWORD)v8 == 259 )
  {
    v16 = KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
    v8 = v16;
    if ( !v16 )
    {
      LODWORD(v8) = IoStatusBlock.Status;
      goto LABEL_7;
    }
    v15 = 2LL;
LABEL_25:
    WdLogSingleEntry1(v15, v8);
    return (unsigned int)v8;
  }
LABEL_7:
  if ( (int)v8 >= 0 )
  {
    Information = (unsigned int *)IoStatusBlock.Information;
    if ( !IoStatusBlock.Information )
    {
      return 0LL;
    }
    v10 = 0;
    while ( v10 < *Information )
    {
      v11 = 0;
      v12 = &Information[8 * v10 + 3 + v10];
      if ( v12[1] )
      {
        do
        {
          v13 = &v12[5 * v11];
          if ( ((*((_BYTE *)v13 + 8) - 3) & 0xFB) == 0
            && *(_QWORD *)(v13 + 3) <= v27[2]
            && *(_QWORD *)(v13 + 3) + DpiDecodeResourceDescriptorLength((unsigned __int8 *)v13 + 8) >= v17 )
          {
            *a2 = 1;
            goto LABEL_16;
          }
          ++v11;
        }
        while ( v11 < v12[1] );
        ++v10;
      }
      else
      {
        ++v10;
      }
    }
LABEL_16:
    ExFreePoolWithTag(Information, 0);
    v3 = v18;
    goto LABEL_17;
  }
  if ( (_DWORD)v8 == -1073741637 )
  {
    return 0LL;
  }
  WdLogSingleEntry2(2LL, *(_QWORD *)(v4 + 152), (int)v8);
  return (unsigned int)v8;
}

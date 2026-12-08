/*
 * XREFs of RaidUnitGetCompatibleIds
 * Callers:
 *     RaUnitQueryIdIrp
 * Callees:
 *     McTemplateK0zqjuuussssq_EtwWriteTransfer
 *     PortGetDeviceType
 *     RaFixupIds
 *     RaidAllocatePool
 *     RaidUnitGet1667DeviceRegistryValue
 *     RaUnitIsSMRDisabled
 *     RtlStringCchPrintfExW
 */

__int64 __fastcall RaidUnitGetCompatibleIds(__int64 a1, wchar_t **a2)
{
  int *v2; // rdi
  wchar_t *v3; // rsi
  __int64 v6; // rcx
  wchar_t *Pool; // rax
  int v8; // eax
  char **DeviceType; // rax
  size_t v10; // rdx
  NTSTATUS v11; // edi
  wchar_t *v12; // rcx
  size_t v13; // rdx
  size_t v14; // r15
  NTSTRSAFE_PWSTR v15; // r14
  __int64 result; // rax
  __int64 v17; // r9
  int v18; // r14d
  unsigned int v19; // eax
  const char *v20; // r8
  __int64 v21; // rcx
  __int64 v22; // r10
  const char *v23; // rdi
  NTSTATUS v24; // eax
  wchar_t *v25; // rcx
  NTSTRSAFE_PWSTR ppszDestEnd; // [rsp+B8h] [rbp+48h] BYREF
  size_t pcchRemaining; // [rsp+C0h] [rbp+50h] BYREF

  v2 = (int *)(a1 + 1872);
  v3 = 0LL;
  if ( !(unsigned int)RaUnitIsSMRDisabled(a1) || (*v2 & 1) != 0 )
  {
    Pool = (wchar_t *)RaidAllocatePool(POOL_FLAG_PAGED, 0x4CuLL, 0x49446152u, *(void **)(v6 + 8));
    v3 = Pool;
    if ( !Pool )
    {
      v11 = STATUS_NO_MEMORY;
      goto LABEL_9;
    }
    ppszDestEnd = Pool;
    v8 = *v2;
    pcchRemaining = 38LL;
    if ( (v8 & 1) != 0 )
    {
      v24 = RtlStringCchPrintfExW(v3, 0x26uLL, &ppszDestEnd, &pcchRemaining, 0, L"SCSI\\VMLUN");
    }
    else if ( (v8 & 0x20) != 0 )
    {
      v11 = RtlStringCchPrintfExW(v3, 0x26uLL, &ppszDestEnd, &pcchRemaining, 0, L"NVME\\%hs", "ZNSDisk");
      v25 = ++ppszDestEnd;
      if ( v11 < 0 )
      {
        goto LABEL_9;
      }
      v24 = RtlStringCchPrintfExW(v25, pcchRemaining - 1, &ppszDestEnd, &pcchRemaining, 0, L"NVME\\RAW");
    }
    else
    {
      DeviceType = PortGetDeviceType(**(_BYTE **)(a1 + 104) & 0x1F);
      v11 = RtlStringCchPrintfExW(v3, v10, &ppszDestEnd, &pcchRemaining, 0, L"SCSI\\%hs", *DeviceType);
      v12 = ppszDestEnd + 1;
      v13 = pcchRemaining - 1;
      ++ppszDestEnd;
      --pcchRemaining;
      if ( v11 < 0 )
      {
        goto LABEL_9;
      }
      v11 = RtlStringCchPrintfExW(v12, v13, &ppszDestEnd, &pcchRemaining, 0, L"SCSI\\RAW");
      v14 = pcchRemaining;
      v15 = ++ppszDestEnd;
      if ( v11 < 0 )
      {
        goto LABEL_9;
      }
      RaidUnitGet1667DeviceRegistryValue(a1);
      if ( (*(_BYTE *)(a1 + 128) & 1) == 0 )
      {
LABEL_8:
        *v15 = 0;
        RaFixupIds(v3, 1, 0x26u);
        goto LABEL_9;
      }
      v24 = RtlStringCchPrintfExW(v15, v14 - 1, &ppszDestEnd, &pcchRemaining, 0, L"%hs", "Disk1667");
    }
    v11 = v24;
    v15 = ppszDestEnd + 1;
    if ( v24 < 0 )
    {
      goto LABEL_9;
    }
    goto LABEL_8;
  }
  v17 = *(_QWORD *)(v6 + 24);
  v18 = *(_DWORD *)(v17 + 4600);
  if ( v18 > 1 )
  {
    v19 = *(_DWORD *)(v6 + 96);
    v20 = 0LL;
    v21 = *(_QWORD *)(v6 + 152);
    if ( v21 )
    {
      v20 = (const char *)(v21 + 90);
    }
    else
    {
      v22 = *(_QWORD *)(a1 + 144);
      if ( v22 && (*(_DWORD *)(*(_QWORD *)(v17 + 568) + 184LL) & 0x40) != 0 )
      {
        v20 = (const char *)(v22 + 41);
      }
    }
    if ( (byte_1C0093A04 & 4) != 0 )
    {
      v23 = (const char *)&dword_1C0082784;
      if ( v20 )
      {
        v23 = v20;
      }
      McTemplateK0zqjuuussssq_EtwWriteTransfer(
        v19 >> 8,
        v17 + 5000,
        a1 + 186,
        *(const wchar_t **)(v17 + 4656),
        *(_DWORD *)(v17 + 56),
        v17 + 5000,
        v19,
        SBYTE1(v19),
        SBYTE2(v19),
        (const char *)(a1 + 160),
        (const char *)(a1 + 169),
        (const char *)(a1 + 186),
        v23,
        v18);
    }
  }
  v11 = STATUS_NOT_SUPPORTED;
LABEL_9:
  result = (unsigned int)v11;
  *a2 = v3;
  return result;
}

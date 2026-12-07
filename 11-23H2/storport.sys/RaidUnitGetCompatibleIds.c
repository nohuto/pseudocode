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

__int64 __fastcall RaidUnitGetCompatibleIds(__int64 a1, wchar_t **a2, __int64 a3)
{
  int *v3; // rdi
  wchar_t *v4; // rsi
  __int64 v7; // rcx
  wchar_t *Pool; // rax
  int v9; // eax
  char **DeviceType; // rax
  size_t v11; // rdx
  NTSTATUS v12; // edi
  wchar_t *v13; // rcx
  size_t v14; // rdx
  size_t v15; // r15
  NTSTRSAFE_PWSTR v16; // r14
  __int64 result; // rax
  __int64 v18; // r9
  int v19; // r14d
  unsigned int v20; // eax
  const char *v21; // r8
  __int64 v22; // rcx
  __int64 v23; // r10
  const char *v24; // rdi
  NTSTATUS v25; // eax
  wchar_t *v26; // rcx
  NTSTRSAFE_PWSTR ppszDestEnd; // [rsp+B8h] [rbp+48h] BYREF
  size_t pcchRemaining; // [rsp+C0h] [rbp+50h] BYREF

  v3 = (int *)(a1 + 1872);
  v4 = 0LL;
  if ( !(unsigned int)RaUnitIsSMRDisabled(a1, (__int64)a2, a3) || (*v3 & 1) != 0 )
  {
    Pool = (wchar_t *)RaidAllocatePool(POOL_FLAG_PAGED, 0x4CuLL, 0x49446152u, *(void **)(v7 + 8));
    v4 = Pool;
    if ( !Pool )
    {
      v12 = STATUS_NO_MEMORY;
      goto LABEL_9;
    }
    ppszDestEnd = Pool;
    v9 = *v3;
    pcchRemaining = 38LL;
    if ( (v9 & 1) != 0 )
    {
      v25 = RtlStringCchPrintfExW(v4, 0x26uLL, &ppszDestEnd, &pcchRemaining, 0, L"SCSI\\VMLUN");
    }
    else if ( (v9 & 0x20) != 0 )
    {
      v12 = RtlStringCchPrintfExW(v4, 0x26uLL, &ppszDestEnd, &pcchRemaining, 0, L"NVME\\%hs", "ZNSDisk");
      v26 = ++ppszDestEnd;
      if ( v12 < 0 )
      {
        goto LABEL_9;
      }
      v25 = RtlStringCchPrintfExW(v26, pcchRemaining - 1, &ppszDestEnd, &pcchRemaining, 0, L"NVME\\RAW");
    }
    else
    {
      DeviceType = PortGetDeviceType(**(_BYTE **)(a1 + 104) & 0x1F);
      v12 = RtlStringCchPrintfExW(v4, v11, &ppszDestEnd, &pcchRemaining, 0, L"SCSI\\%hs", *DeviceType);
      v13 = ppszDestEnd + 1;
      v14 = pcchRemaining - 1;
      ++ppszDestEnd;
      --pcchRemaining;
      if ( v12 < 0 )
      {
        goto LABEL_9;
      }
      v12 = RtlStringCchPrintfExW(v13, v14, &ppszDestEnd, &pcchRemaining, 0, L"SCSI\\RAW");
      v15 = pcchRemaining;
      v16 = ++ppszDestEnd;
      if ( v12 < 0 )
      {
        goto LABEL_9;
      }
      RaidUnitGet1667DeviceRegistryValue(a1);
      if ( (*(_BYTE *)(a1 + 128) & 1) == 0 )
      {
LABEL_8:
        *v16 = 0;
        RaFixupIds(v4, 1, 0x26u);
        goto LABEL_9;
      }
      v25 = RtlStringCchPrintfExW(v16, v15 - 1, &ppszDestEnd, &pcchRemaining, 0, L"%hs", "Disk1667");
    }
    v12 = v25;
    v16 = ppszDestEnd + 1;
    if ( v25 < 0 )
    {
      goto LABEL_9;
    }
    goto LABEL_8;
  }
  v18 = *(_QWORD *)(v7 + 24);
  v19 = *(_DWORD *)(v18 + 4600);
  if ( v19 > 1 )
  {
    v20 = *(_DWORD *)(v7 + 96);
    v21 = 0LL;
    v22 = *(_QWORD *)(v7 + 152);
    if ( v22 )
    {
      v21 = (const char *)(v22 + 90);
    }
    else
    {
      v23 = *(_QWORD *)(a1 + 144);
      if ( v23 && (*(_DWORD *)(*(_QWORD *)(v18 + 568) + 184LL) & 0x40) != 0 )
      {
        v21 = (const char *)(v23 + 41);
      }
    }
    if ( (byte_1C0093A04 & 4) != 0 )
    {
      v24 = (const char *)&dword_1C0082784;
      if ( v21 )
      {
        v24 = v21;
      }
      McTemplateK0zqjuuussssq_EtwWriteTransfer(
        v20 >> 8,
        v18 + 5000,
        a1 + 186,
        *(const wchar_t **)(v18 + 4656),
        *(_DWORD *)(v18 + 56),
        v18 + 5000,
        v20,
        SBYTE1(v20),
        SBYTE2(v20),
        (const char *)(a1 + 160),
        (const char *)(a1 + 169),
        (const char *)(a1 + 186),
        v24,
        v19);
    }
  }
  v12 = STATUS_NOT_SUPPORTED;
LABEL_9:
  result = (unsigned int)v12;
  *a2 = v4;
  return result;
}

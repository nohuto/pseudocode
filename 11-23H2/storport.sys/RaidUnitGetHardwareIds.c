/*
 * XREFs of RaidUnitGetHardwareIds
 * Callers:
 *     RaUnitQueryIdIrp
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     PortGetDeviceType
 *     RaFixupIds
 *     RaidAllocatePool
 *     RaidHexFromUshort
 *     RaUnitIsSMRDisabled
 *     RtlStringCchPrintfExW
 *     StorCopyNVMeFirmwareRevision
 */

__int64 __fastcall RaidUnitGetHardwareIds(__int64 a1, wchar_t **a2)
{
  void *v2; // r9
  wchar_t *Pool; // rax
  wchar_t *v5; // rsi
  int v6; // eax
  _BYTE *v7; // r15
  size_t v8; // rdx
  wchar_t *v9; // r10
  size_t v10; // r11
  char **DeviceType; // r14
  _BYTE *v12; // r13
  _BYTE *v13; // r12
  _BYTE *v14; // r15
  NTSTATUS v15; // eax
  wchar_t v16; // r8
  size_t v17; // rdx
  NTSTATUS v18; // ebx
  NTSTATUS v19; // eax
  size_t v20; // rdx
  NTSTATUS v21; // eax
  size_t v22; // rdx
  NTSTATUS v23; // eax
  size_t v24; // rdx
  NTSTATUS v25; // eax
  __int64 v27; // rbx
  size_t v28; // rdx
  size_t v29; // rdx
  __int64 v30; // rax
  size_t v31; // rdx
  _BYTE *v32; // [rsp+40h] [rbp-99h]
  _BYTE *v33; // [rsp+48h] [rbp-91h]
  NTSTRSAFE_PWSTR ppszDestEnd; // [rsp+50h] [rbp-89h] BYREF
  size_t pcchRemaining; // [rsp+58h] [rbp-81h] BYREF
  wchar_t **v36; // [rsp+60h] [rbp-79h]
  __int128 v37; // [rsp+68h] [rbp-71h] BYREF
  char v38; // [rsp+78h] [rbp-61h]
  __int128 v39; // [rsp+80h] [rbp-59h] BYREF
  char v40; // [rsp+90h] [rbp-49h]
  _OWORD v41[4]; // [rsp+A0h] [rbp-39h] BYREF
  char v42; // [rsp+E0h] [rbp+7h]

  v2 = *(void **)(a1 + 8);
  v36 = a2;
  Pool = (wchar_t *)RaidAllocatePool(POOL_FLAG_PAGED, 0x2CEuLL, 0x49446152u, v2);
  v5 = Pool;
  pcchRemaining = 359LL;
  if ( !Pool )
  {
    v18 = STATUS_NO_MEMORY;
    goto LABEL_15;
  }
  ppszDestEnd = Pool;
  v6 = *(_DWORD *)(a1 + 1872);
  if ( (v6 & 1) != 0 )
  {
    v18 = RtlStringCchPrintfExW(
            v5,
            0x167uLL,
            &ppszDestEnd,
            &pcchRemaining,
            0,
            L"SCSI\\VMLUN%8.8hs%16.16hs%4.4hs",
            *(_QWORD *)(a1 + 104) + 8LL,
            *(_QWORD *)(a1 + 104) + 16LL,
            *(_QWORD *)(a1 + 104) + 32LL);
    v9 = ++ppszDestEnd;
    if ( v18 < 0 )
    {
      goto LABEL_13;
    }
    v25 = RtlStringCchPrintfExW(v9, pcchRemaining - 1, &ppszDestEnd, &pcchRemaining, 0, L"SCSI\\VMLUN");
  }
  else
  {
    if ( (v6 & 0x20) == 0 )
    {
      v7 = *(_BYTE **)(a1 + 104);
      DeviceType = PortGetDeviceType(*v7 & 0x1F);
      if ( *(_DWORD *)(a1 + 3344) == 17 )
      {
        v30 = *(_QWORD *)(a1 + 152);
        if ( v30 )
        {
          v18 = RtlStringCchPrintfExW(
                  v5,
                  v10,
                  &ppszDestEnd,
                  &pcchRemaining,
                  0,
                  L"SCSI\\%hs%8.8hs%40.40hs%8.8hs",
                  *DeviceType,
                  v7 + 8,
                  v30 + 25,
                  v30 + 90);
          v9 = ppszDestEnd + 1;
          v31 = pcchRemaining - 1;
          ++ppszDestEnd;
          --pcchRemaining;
          if ( v18 < 0 )
          {
            goto LABEL_13;
          }
          v18 = RtlStringCchPrintfExW(
                  v9,
                  v31,
                  &ppszDestEnd,
                  &pcchRemaining,
                  0,
                  L"SCSI\\%hs%8.8hs%40.40hs",
                  *DeviceType,
                  v7 + 8,
                  *(_QWORD *)(a1 + 152) + 25LL);
          v9 = ppszDestEnd + 1;
          v8 = pcchRemaining - 1;
          ++ppszDestEnd;
          --pcchRemaining;
          if ( v18 < 0 )
          {
            goto LABEL_13;
          }
        }
      }
      v12 = v7 + 32;
      v33 = v7 + 32;
      v13 = v7 + 16;
      v32 = v7 + 16;
      v14 = v7 + 8;
      v15 = RtlStringCchPrintfExW(
              v9,
              v8,
              &ppszDestEnd,
              &pcchRemaining,
              0,
              L"SCSI\\%hs%8.8hs%16.16hs%4.4hs",
              *DeviceType,
              v14,
              v32,
              v33);
      v16 = 0;
      v9 = ppszDestEnd + 1;
      v17 = pcchRemaining - 1;
      ++ppszDestEnd;
      --pcchRemaining;
      v18 = v15;
      if ( v15 < 0 )
      {
        goto LABEL_14;
      }
      v19 = RtlStringCchPrintfExW(
              v9,
              v17,
              &ppszDestEnd,
              &pcchRemaining,
              0,
              L"SCSI\\%hs%8.8hs%16.16hs",
              *DeviceType,
              v14,
              v13);
      v16 = 0;
      v9 = ppszDestEnd + 1;
      v20 = pcchRemaining - 1;
      ++ppszDestEnd;
      --pcchRemaining;
      v18 = v19;
      if ( v19 < 0 )
      {
        goto LABEL_14;
      }
      v18 = RtlStringCchPrintfExW(v9, v20, &ppszDestEnd, &pcchRemaining, 0, L"SCSI\\%hs%8.8hs", *DeviceType, v14);
      if ( v18 >= 0 )
      {
        ++ppszDestEnd;
        --pcchRemaining;
        v21 = RtlStringCchPrintfExW(
                ppszDestEnd,
                pcchRemaining,
                &ppszDestEnd,
                &pcchRemaining,
                0,
                L"SCSI\\%8.8hs%16.16hs%1.1hs",
                v14,
                v13,
                v12);
        v16 = 0;
        v9 = ppszDestEnd + 1;
        v22 = pcchRemaining - 1;
        ++ppszDestEnd;
        --pcchRemaining;
        v18 = v21;
        if ( v21 < 0 )
        {
          goto LABEL_14;
        }
        v23 = RtlStringCchPrintfExW(v9, v22, &ppszDestEnd, &pcchRemaining, 0, L"%8.8hs%16.16hs%1.1hs", v14, v13, v12);
        v16 = 0;
        v9 = ++ppszDestEnd;
        v18 = v23;
        if ( v23 < 0 || (unsigned int)RaUnitIsSMRDisabled(a1, pcchRemaining - 1, 0LL) )
        {
          goto LABEL_14;
        }
        v25 = RtlStringCchPrintfExW(v9, v24, &ppszDestEnd, &pcchRemaining, 0, L"%hs", DeviceType[1]);
        goto LABEL_12;
      }
LABEL_26:
      v9 = ppszDestEnd;
      goto LABEL_13;
    }
    v27 = *(_QWORD *)(*(_QWORD *)(a1 + 24) + 5912LL);
    v37 = 0LL;
    v38 = 0;
    memset_0(v41, 0, 0x41uLL);
    v40 = 0;
    v39 = 0LL;
    RaidHexFromUshort(*(_WORD *)v27, (char *)&v37, 0x11u);
    v41[0] = *(_OWORD *)(v27 + 24);
    v41[1] = *(_OWORD *)(v27 + 40);
    v41[2] = *(_OWORD *)(v27 + 56);
    v41[3] = *(_OWORD *)(v27 + 72);
    v42 = *(_BYTE *)(v27 + 88);
    StorCopyNVMeFirmwareRevision(v27, (__int64)&v39, 0x11u);
    v18 = RtlStringCchPrintfExW(
            v5,
            0x167uLL,
            &ppszDestEnd,
            &pcchRemaining,
            0,
            L"NVME\\%hs_%8.8hs%40.40hs%8.8hs",
            "ZNSDisk",
            &v37,
            v41,
            &v39);
    v9 = ppszDestEnd + 1;
    v28 = pcchRemaining - 1;
    ++ppszDestEnd;
    --pcchRemaining;
    if ( v18 < 0 )
    {
      goto LABEL_13;
    }
    v18 = RtlStringCchPrintfExW(
            v9,
            v28,
            &ppszDestEnd,
            &pcchRemaining,
            0,
            L"NVME\\%hs_%8.8hs%40.40hs",
            "ZNSDisk",
            &v37,
            v41);
    v9 = ppszDestEnd + 1;
    v29 = pcchRemaining - 1;
    ++ppszDestEnd;
    --pcchRemaining;
    if ( v18 < 0 )
    {
      goto LABEL_13;
    }
    v18 = RtlStringCchPrintfExW(v9, v29, &ppszDestEnd, &pcchRemaining, 0, L"NVME\\%hs_%8.8hs", "ZNSDisk", &v37);
    if ( v18 < 0 )
    {
      goto LABEL_26;
    }
    ++ppszDestEnd;
    v25 = RtlStringCchPrintfExW(ppszDestEnd, pcchRemaining - 1, &ppszDestEnd, &pcchRemaining, 0, L"%hs", "GenNvmeDisk");
  }
LABEL_12:
  v18 = v25;
  v9 = ppszDestEnd + 1;
LABEL_13:
  v16 = 0;
LABEL_14:
  *v9 = v16;
  RaFixupIds(v5, 1, 0x167u);
LABEL_15:
  *v36 = v5;
  return (unsigned int)v18;
}

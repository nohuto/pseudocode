/*
 * XREFs of RaidAdapterCompleteInitialization
 * Callers:
 *     RaidAdapterStartDevice
 * Callees:
 *     __security_check_cookie
 *     _tlgCreate1Sz_wchar_t
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     McTemplateK0qzzuqqqqqqd_EtwWriteTransfer
 *     RaFreeRaidResources
 *     RaidAdapterEnableIoResourceAutoReclaim
 *     RaidInitializeDma
 *     RaidIsDmaInitialized
 *     RaidQueryPciDeviceType
 *     RaInitializePower
 *     RaInitializeRaidResources
 *     StorAllocateGatewayLockHandleArray
 *     StorCreateIoGateways
 *     StorCreateScsiSymbolicLink
 *     StorGetActiveGatewayCountRequired
 */

__int64 __fastcall RaidAdapterCompleteInitialization(__int64 a1)
{
  __int64 v1; // r13
  int v2; // r14d
  unsigned int v4; // r14d
  int v5; // r15d
  __int64 v6; // rcx
  int IoGateways; // edi
  __int64 v8; // r8
  unsigned int ActiveGatewayCountRequired; // r12d
  unsigned int v10; // eax
  unsigned int v11; // esi
  __int64 v12; // r8
  int v13; // eax
  ULONG v14; // ecx
  __int64 v15; // rcx
  __int64 v16; // r9
  __int64 v17; // rax
  unsigned int v18; // ecx
  __int64 v19; // rdx
  __int64 v20; // rax
  unsigned int v21; // esi
  _WORD *v22; // rdx
  _WORD *v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // r8
  __int64 v26; // r9
  int v28; // [rsp+40h] [rbp-C8h]
  int v29; // [rsp+50h] [rbp-B8h]
  int v30; // [rsp+78h] [rbp-90h] BYREF
  ULONG v31; // [rsp+7Ch] [rbp-8Ch] BYREF
  int v32; // [rsp+80h] [rbp-88h] BYREF
  int v33; // [rsp+84h] [rbp-84h] BYREF
  _EVENT_DATA_DESCRIPTOR v34; // [rsp+88h] [rbp-80h] BYREF
  __int64 v35; // [rsp+A8h] [rbp-60h]
  __int64 v36; // [rsp+B0h] [rbp-58h]
  ULONG *v37; // [rsp+B8h] [rbp-50h]
  __int64 v38; // [rsp+C0h] [rbp-48h]
  char v39[16]; // [rsp+C8h] [rbp-40h] BYREF
  int *v40; // [rsp+D8h] [rbp-30h]
  __int64 v41; // [rsp+E0h] [rbp-28h]
  char v42[16]; // [rsp+E8h] [rbp-20h] BYREF
  int *v43; // [rsp+F8h] [rbp-10h]
  __int64 v44; // [rsp+100h] [rbp-8h]
  int *v45; // [rsp+108h] [rbp+0h]
  __int64 v46; // [rsp+110h] [rbp+8h]

  v1 = 0LL;
  v2 = *(_DWORD *)(a1 + 484) + 7;
  v31 = 0;
  v4 = (v2 & 0xFFFFFFF8) + 1104;
  v5 = 0;
  if ( *(_BYTE *)(a1 + 442) == 1 )
  {
    v5 = (*(_DWORD *)(*(_QWORD *)(a1 + 568) + 184LL) & 0x80u) != 0 ? 224 : 184;
    v4 += v5;
  }
  IoGateways = StorCreateIoGateways(a1);
  if ( IoGateways >= 0 )
  {
    ActiveGatewayCountRequired = StorGetActiveGatewayCountRequired(a1, &v31);
    v10 = *(_DWORD *)(a1 + 908);
    if ( ActiveGatewayCountRequired > v10 )
    {
      if ( (byte_1C0093A06 & 0x40) != 0 )
      {
        McTemplateK0qzzuqqqqqqd_EtwWriteTransfer(
          v6,
          &EventTooManyActiveGatewayRequired,
          v8,
          *(_DWORD *)(a1 + 56),
          *(const wchar_t **)(a1 + 4664),
          *(const wchar_t **)(a1 + 4656),
          *(_BYTE *)(a1 + 4307),
          v28,
          v31,
          v29,
          v10,
          ActiveGatewayCountRequired,
          0,
          0);
      }
      ActiveGatewayCountRequired = *(_DWORD *)(a1 + 908);
    }
    v11 = 0;
    if ( !ActiveGatewayCountRequired )
    {
      goto LABEL_28;
    }
    do
    {
      IoGateways = RaInitializeRaidResources(
                     *(_QWORD *)(a1 + 896) + 320LL * v11,
                     *(_DWORD *)(a1 + 548),
                     v4,
                     *(_QWORD **)(a1 + 8),
                     *(_BYTE *)(a1 + 4306),
                     v5);
      if ( IoGateways < 0 )
      {
        break;
      }
      v6 = *(_QWORD *)(a1 + 896);
      ++v11;
      v13 = *(_DWORD *)(v6 + v1 + 136);
      *(_DWORD *)(v6 + v1 + 32) = v13;
      *(_DWORD *)(v6 + v1 + 28) = v13;
      v1 += 320LL;
    }
    while ( v11 < ActiveGatewayCountRequired );
    if ( v11 )
    {
      if ( v11 != ActiveGatewayCountRequired && (byte_1C0093A06 & 0x40) != 0 )
      {
        McTemplateK0qzzuqqqqqqd_EtwWriteTransfer(
          v6,
          &EventInsufficientGatewayInitialized,
          v12,
          *(_DWORD *)(a1 + 56),
          *(const wchar_t **)(a1 + 4664),
          *(const wchar_t **)(a1 + 4656),
          *(_BYTE *)(a1 + 4307),
          v28,
          v31,
          v29,
          *(_DWORD *)(a1 + 908),
          ActiveGatewayCountRequired,
          v11,
          IoGateways);
      }
      v14 = v31 - 1;
      *(_DWORD *)(a1 + 904) = v11;
      *(_DWORD *)(a1 + 912) = (v11 + v14 - (v11 + v14) % v11) / v11;
      if ( v11 > 1 )
      {
        RaidAdapterEnableIoResourceAutoReclaim(a1, 0);
        if ( *(_QWORD *)(a1 + 4896) )
        {
          StorAllocateGatewayLockHandleArray(a1);
        }
      }
      if ( !*(_BYTE *)(a1 + 4306)
        || RaidIsDmaInitialized((_QWORD *)(a1 + 760))
        || (IoGateways = RaidInitializeDma(
                           v15,
                           *(_DEVICE_OBJECT **)(a1 + 32),
                           a1 + 344,
                           v16,
                           (*(_BYTE *)(a1 + 108) & 4) != 0),
            IoGateways >= 0) )
      {
        v17 = *(_QWORD *)(a1 + 8);
        v18 = *(_DWORD *)(a1 + 392);
        if ( v18 > *(_DWORD *)(v17 + 152) )
        {
          *(_DWORD *)(v17 + 152) = v18;
        }
        IoGateways = StorCreateScsiSymbolicLink((PUNICODE_STRING)(a1 + 40), (unsigned int *)(a1 + 56));
        if ( IoGateways >= 0 )
        {
          v20 = *(_QWORD *)(a1 + 568);
          *(_DWORD *)(a1 + 5692) = -1;
          if ( *(_DWORD *)(v20 + 4) == 5
            && RaidQueryPciDeviceType(*(_DEVICE_OBJECT **)(a1 + 32), (int *)(a1 + 5692)) < 0 )
          {
            *(_DWORD *)(a1 + 5692) = -2;
          }
          RaInitializePower(a1, v19);
          *(_BYTE *)(a1 + 316) = 0;
          *(_DWORD *)(a1 + 304) = 1;
          *(_QWORD *)(a1 + 308) = 1LL;
          goto LABEL_33;
        }
      }
    }
    else
    {
LABEL_28:
      if ( IoGateways >= 0 )
      {
        goto LABEL_33;
      }
    }
  }
  if ( *(_DWORD *)(a1 + 904) )
  {
    v21 = 0;
    do
    {
      RaFreeRaidResources(*(_QWORD *)(a1 + 896) + 320LL * v21++, *(_QWORD *)(a1 + 8), *(_BYTE *)(a1 + 4306));
    }
    while ( v21 < *(_DWORD *)(a1 + 904) );
    *(_DWORD *)(a1 + 904) = 0;
  }
LABEL_33:
  if ( (unsigned int)dword_1C00930C8 > 5 && tlgKeywordOn(v6, 0x400000000000LL) )
  {
    v22 = *(_WORD **)(a1 + 4656);
    v35 = a1 + 5000;
    v31 = *(_DWORD *)(a1 + 56);
    v37 = &v31;
    v36 = 16LL;
    v38 = 4LL;
    tlgCreate1Sz_wchar_t((__int64)v39, v22);
    v23 = *(_WORD **)(a1 + 4664);
    LOBYTE(v30) = *(_BYTE *)(a1 + 4212);
    v40 = &v30;
    v41 = 1LL;
    tlgCreate1Sz_wchar_t((__int64)v42, v23);
    v24 = *(unsigned int *)(a1 + 548);
    v43 = &v32;
    v32 = v24;
    v45 = &v33;
    v44 = 4LL;
    v33 = IoGateways;
    v46 = 4LL;
    tlgWriteTransfer_EtwWriteTransfer(v24, (unsigned __int8 *)dword_1C0084A40, v25, v26, 9u, &v34);
  }
  return (unsigned int)IoGateways;
}

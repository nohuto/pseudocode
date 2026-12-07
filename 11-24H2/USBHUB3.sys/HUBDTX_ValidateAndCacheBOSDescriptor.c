/*
 * XREFs of HUBDTX_ValidateAndCacheBOSDescriptor
 * Callers:
 *     HUBDSM_ValidatingBOSDescriptor
 * Callees:
 *     _guard_dispatch_icall
 *     HUBDESC_ValidateBOSDescriptorSet
 *     HUBDTX_CacheBillboardInfo
 *     HUBWNF_PublishUsbPartnerDualRoleFeatures
 *     McTemplateK0p_EtwWriteTransfer
 *     memmove
 *     memset
 *     UsbDualRoleFeaturesQueryLocalMachine
 *     WPP_RECORDER_SF_
 */

__int64 __fastcall HUBDTX_ValidateAndCacheBOSDescriptor(__int64 a1)
{
  unsigned __int16 *v2; // r14
  __int64 v3; // rax
  int v4; // ecx
  __int64 v5; // rbx
  char v6; // r12
  volatile signed __int32 *v7; // rsi
  int v8; // ecx
  bool v9; // zf
  char v10; // r12
  bool v11; // al
  _UNKNOWN **v12; // rcx
  unsigned int v13; // ebx
  PVOID Pool2; // rax
  __int64 v15; // r8
  __int64 v16; // rcx
  char v17; // al
  int v18; // edx
  char v19; // cl
  PVOID v20; // rax
  unsigned int v21; // ebx
  void *v23; // [rsp+70h] [rbp-51h]
  __int128 v24; // [rsp+78h] [rbp-49h] BYREF
  int v25; // [rsp+88h] [rbp-39h]
  int v26; // [rsp+8Ch] [rbp-35h]
  void (__fastcall *v27)(__int64, ULONG); // [rsp+90h] [rbp-31h]
  void *v28; // [rsp+98h] [rbp-29h]
  __int64 v29; // [rsp+A0h] [rbp-21h]
  _BOOL8 v30; // [rsp+A8h] [rbp-19h]
  _QWORD v31[8]; // [rsp+B8h] [rbp-9h] BYREF
  char v32; // [rsp+128h] [rbp+67h] BYREF

  memset(v31, 0, sizeof(v31));
  v2 = *(unsigned __int16 **)(a1 + 2064);
  v32 = 0;
  if ( !v2 )
  {
    v2 = (unsigned __int16 *)(a1 + 1740);
  }
  v3 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, WDFDRIVER__ *, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         WdfDriverGlobals->Driver,
         off_14006C1E8);
  v4 = *(_DWORD *)(a1 + 172);
  v5 = *(_QWORD *)(a1 + 8);
  v6 = *(_BYTE *)(a1 + 2472);
  HIDWORD(v24) = 0;
  DWORD1(v24) = v4;
  v7 = (volatile signed __int32 *)(a1 + 1640);
  v8 = *(_DWORD *)(v3 + 4);
  v30 = 0LL;
  WORD1(v24) = 0;
  *(_WORD *)((char *)&v24 + 13) = (v8 & 0x20) != 0;
  v26 = 0;
  HIBYTE(v24) = (v8 & 0x2000) != 0;
  v29 = a1;
  v9 = (*(_DWORD *)(a1 + 1652) & 0x200000) == 0;
  BYTE12(v24) = (v8 & 0x4000) != 0;
  v10 = v6 & 1;
  v30 = !v9;
  v25 = *(_DWORD *)(v5 + 220);
  v27 = HUBMISC_LogDescriptorValidationErrorForDevice;
  v28 = &HUBMISC_LogDescriptorValidationWarningForDevice;
  LOWORD(v24) = *(_WORD *)(a1 + 1998);
  v23 = *(void **)(v5 + 1432);
  DWORD2(v24) = *(_DWORD *)(*(_QWORD *)a1 + 92LL);
  v11 = HUBDESC_ValidateBOSDescriptorSet(
          a1,
          (__int64)v2,
          a1 + 1996,
          *(_DWORD *)(a1 + 264),
          &v24,
          v31,
          (_WORD *)(a1 + 2200),
          a1 + 2202,
          (__int64)&v32,
          a1 + 2448,
          (_DWORD *)(a1 + 1640),
          a1 + 2720,
          a1 + 2721,
          v23);
  v12 = &WPP_RECORDER_INITIALIZED;
  if ( !v11 )
  {
    if ( (*(_DWORD *)(a1 + 1652) & 0x40) == 0 )
    {
      *(_DWORD *)(a1 + 2440) = 1073807378;
LABEL_40:
      v21 = 4065;
      if ( (unk_14006FE59 & 1) != 0 )
      {
        McTemplateK0p_EtwWriteTransfer(
          (__int64)v12,
          &USBHUB3_ETW_EVENT_INVALID_BOS_DESCRIPTOR,
          (const GUID *)(a1 + 1524),
          *(_QWORD *)(a1 + 24));
      }
      return v21;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(
        *(PVOID *)(*(_QWORD *)(a1 + 8) + 1432LL),
        4u,
        5u,
        0x39u,
        &WPP_8d942a446ee73fbe0ddbce9c983ce144_Traceguids);
    }
  }
  if ( v32 )
  {
    _InterlockedOr(v7, 0x100000u);
  }
  if ( v31[2] && !*(_QWORD *)(a1 + 2576) )
  {
    v13 = (*(_DWORD *)(v31[2] + 4LL) & 0x1F) + 1;
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 4LL * v13, 'd3HU');
    *(_QWORD *)(a1 + 2576) = Pool2;
    if ( !Pool2 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_(
          *(PVOID *)(*(_QWORD *)(a1 + 8) + 1432LL),
          2u,
          5u,
          0x3Au,
          &WPP_8d942a446ee73fbe0ddbce9c983ce144_Traceguids);
      }
      goto LABEL_40;
    }
    memmove(Pool2, (const void *)(v31[2] + 12LL), 4LL * v13);
    *(_DWORD *)(a1 + 2584) = v13;
  }
  if ( v31[3] )
  {
    _InterlockedOr(v7, 0x10u);
    if ( (*v7 & 8) == 0 )
    {
      *(_OWORD *)(a1 + 2072) = *(_OWORD *)(v31[3] + 4LL);
    }
  }
  if ( v31[4] )
  {
    HUBDTX_CacheBillboardInfo(a1, (unsigned __int8 *)v31[4]);
  }
  if ( v31[7] )
  {
    _InterlockedOr(v7, 0x40000u);
    *(_BYTE *)(a1 + 2681) = *(_BYTE *)(v31[7] + 21LL);
    UsbDualRoleFeaturesQueryLocalMachine((unsigned int *)(a1 + 2673));
    v15 = v31[7];
    v16 = *(_QWORD *)(a1 + 8);
    *(_DWORD *)(a1 + 2677) = *(_DWORD *)(v31[7] + 22LL);
    HUBWNF_PublishUsbPartnerDualRoleFeatures(*(_QWORD *)(v16 + 1416), 1, *(_DWORD *)(v15 + 22));
  }
  if ( *(_BYTE *)(*(_QWORD *)(a1 + 2024) + 4LL) > 1u && LOBYTE(v31[5]) == 1 )
  {
    v17 = *(_BYTE *)(a1 + 2000);
    if ( !v17 || v17 == -17 && *(_BYTE *)(a1 + 2001) == 2 && *(_BYTE *)(a1 + 2002) == 1 )
    {
      _InterlockedOr(v7, 4u);
    }
  }
  if ( !v10 )
  {
    if ( v31[6] )
    {
      v18 = *(_DWORD *)(a1 + 2472) | 1;
      *(_QWORD *)(a1 + 2488) = *(_QWORD *)v31[6];
      v19 = *(_BYTE *)(a1 + 2495);
      *(_DWORD *)(a1 + 2472) = v18;
      if ( v19 )
      {
        if ( (*(_DWORD *)(a1 + 2476) & 4) == 0 )
        {
          *(_BYTE *)(a1 + 2060) = *(_BYTE *)(a1 + 2494);
          *(_DWORD *)(a1 + 2472) = v18 | 4;
          *(_BYTE *)(a1 + 2480) = v19;
        }
      }
    }
  }
  if ( !*(_QWORD *)(a1 + 2064) )
  {
    v20 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v2[1], 'd3HU');
    *(_QWORD *)(a1 + 2064) = v20;
    if ( !v20 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_(
          *(PVOID *)(*(_QWORD *)(a1 + 8) + 1432LL),
          2u,
          5u,
          0x3Bu,
          &WPP_8d942a446ee73fbe0ddbce9c983ce144_Traceguids);
      }
      goto LABEL_40;
    }
    memmove(v20, v2, v2[1]);
  }
  if ( (*v7 & 0x800) != 0 )
  {
    _InterlockedOr((volatile signed __int32 *)(a1 + 1648), 0x200u);
  }
  v21 = 4077;
  _InterlockedOr((volatile signed __int32 *)(a1 + 1648), 0x20u);
  return v21;
}

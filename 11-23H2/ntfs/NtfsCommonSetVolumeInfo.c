/*
 * XREFs of NtfsCommonSetVolumeInfo @ 0x1C01873D0
 * Callers:
 *     NtfsFspDispatch @ 0x1C00269F0 (NtfsFspDispatch.c)
 *     NtfsFsdDispatchSwitch @ 0x1C00DA4D0 (NtfsFsdDispatchSwitch.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B230 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseVcb @ 0x1C000C570 (NtfsReleaseVcb.c)
 *     NtfsCleanupTransaction @ 0x1C000F748 (NtfsCleanupTransaction.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDecodeFileObject @ 0x1C001CDA0 (NtfsDecodeFileObject.c)
 *     McTemplateU0pdpwwpidp_EtwWriteTransfer @ 0x1C006BB80 (McTemplateU0pdpwwpidp_EtwWriteTransfer.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C016E35C (NtfsAcquireExclusiveVcb.c)
 *     NtfsSetFsLabelInfo @ 0x1C0187788 (NtfsSetFsLabelInfo.c)
 *     NtfsUpdateQuotaDefaults @ 0x1C0255B14 (NtfsUpdateQuotaDefaults.c)
 *     NtfsSetFsVolumeObjectIdInfo @ 0x1C02A2760 (NtfsSetFsVolumeObjectIdInfo.c)
 */

__int64 __fastcall NtfsCommonSetVolumeInfo(__int64 a1, _IRP *a2)
{
  __int64 v4; // rax
  int v5; // edi
  __int64 v6; // r12
  __int64 v7; // r9
  int v8; // r15d
  __int64 v9; // rsi
  int v10; // ecx
  int v11; // ecx
  unsigned int v12; // eax
  unsigned int v13; // edi
  __int64 v14; // rcx
  __int64 v15; // rdx
  unsigned int v16; // eax
  unsigned __int16 v17; // cx
  __int64 v18; // r9
  unsigned int v19; // edi
  __int64 v21; // rax
  unsigned __int16 v22; // r8
  __int64 v23; // [rsp+70h] [rbp-68h] BYREF
  _OWORD v24[5]; // [rsp+80h] [rbp-58h] BYREF
  unsigned int v25; // [rsp+E8h] [rbp+10h]
  unsigned __int16 v26; // [rsp+E8h] [rbp+10h]
  __int64 v27; // [rsp+F0h] [rbp+18h] BYREF
  __int64 v28; // [rsp+F8h] [rbp+20h] BYREF

  v27 = 0LL;
  v23 = 0LL;
  v28 = 0LL;
  *(_QWORD *)&v24[0] = 0LL;
  v25 = -1073741437;
  v4 = *((_QWORD *)a2 + 23);
  v5 = *(_DWORD *)(v4 + 16);
  v6 = *((_QWORD *)a2 + 3);
  v8 = NtfsDecodeFileObject(a1, *(_QWORD *)(v4 + 48), (__int64)&v27, &v23, (__int64)&v28, (__int64)v24, 1);
  v9 = v27;
  v10 = *(_DWORD *)(v27 + 4);
  if ( (v10 & 0x2000000) != 0 )
  {
    v19 = -1073741662;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC00000A2, 0x2401DFu);
    LOBYTE(v7) = a2 != 0LL;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741662, v7, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC00000A2, 0x2401E0u);
    return v19;
  }
  if ( (v10 & 0x8000021) == 1 )
  {
LABEL_3:
    if ( v8 != 4 && (v8 != 6 || v5 != 6 || v28 != *(_QWORD *)(v27 + 136)) )
    {
      if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 0x20) != 0 )
      {
        v21 = *(_QWORD *)(v27 + 248);
        v22 = *(_WORD *)(v21 + 6);
        if ( v22 > 0x40u || (v22 & 1) != 0 )
          v22 = 0;
        *((_QWORD *)&v24[0] + 1) = v21 + 32;
        McTemplateU0pdpwwpidp_EtwWriteTransfer(
          v28,
          &volinfo_c526,
          (__int64)KeGetCurrentThread(),
          v8,
          v27,
          *(_WORD *)(v27 + 7952) >> 1,
          *(_QWORD *)(v27 + 7960),
          v22 >> 1,
          v21 + 32,
          v23,
          *(_QWORD *)(*(_QWORD *)(v28 + 176) + 8LL),
          v5,
          v28);
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 0x24021Du);
      LOBYTE(v7) = a2 != 0LL;
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, v7, 0);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0x24021Eu);
      return 3221225506LL;
    }
    NtfsAcquireExclusiveVcb(a1, v27, 1);
    v11 = *(_DWORD *)(v9 + 4);
    if ( (v11 & 0x8000021) != 1 )
    {
      if ( (v11 & 0x20) != 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000189, 0x240233u);
        v25 = -1073741431;
        v9 = v27;
      }
      if ( (*(_DWORD *)(v9 + 4) & 0x8000001) == 1 )
        goto LABEL_43;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x24023Fu);
      v25 = -1073741202;
      goto LABEL_19;
    }
    if ( v8 != 4 && (v5 != 6 || (v14 = *(_QWORD *)(v9 + 136)) == 0 || v23 != *(_QWORD *)(v14 + 176)) )
    {
      if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 0x20) != 0 )
      {
        v15 = *(_QWORD *)(v9 + 248);
        v16 = *(unsigned __int16 *)(v15 + 6);
        if ( v16 > 0x40 || (v16 & 1) != 0 )
        {
          v17 = 0;
          v26 = 0;
        }
        else
        {
          v17 = *(_WORD *)(v15 + 6);
          v26 = v17;
        }
        *(_QWORD *)&v24[0] = v17;
        *((_QWORD *)&v24[0] + 1) = v15 + 32;
        v24[1] = v24[0];
        McTemplateU0pdpwwpidp_EtwWriteTransfer(
          v28,
          &volinfo_c593,
          (__int64)KeGetCurrentThread(),
          6,
          v27,
          *(_WORD *)(v27 + 7952) >> 1,
          *(_QWORD *)(v27 + 7960),
          v26 >> 1,
          v15 + 32,
          v23,
          *(_QWORD *)(*(_QWORD *)(v28 + 176) + 8LL),
          v5,
          v28);
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0x240260u);
      v25 = -1073741790;
LABEL_19:
      v9 = v27;
LABEL_43:
      NtfsReleaseVcb(a1, v9);
      v19 = v25;
      if ( NtfsStatusDebugFlags
        && v25
        && v25 != 294
        && v25 - 298 > 1
        && v25 < 0xFFFFFFED
        && v25 != -1073741608
        && v25 != -1073741802
        && v25 != -1073741807
        && v25 + 2147483643 > 1
        && v25 != 259 )
      {
        NtfsStatusTraceAndDebugInternal(a1, v25, 0x240296u);
      }
      LOBYTE(v18) = a2 != 0LL;
      NtfsExtendedCompleteRequestInternal(a1, a2, v25, v18, (v25 & 0x80000000) == 0);
      return v19;
    }
    switch ( v5 )
    {
      case 2:
        v12 = NtfsSetFsLabelInfo(a1, v9, v6);
        break;
      case 6:
        if ( *(_QWORD *)(v9 + 136) )
        {
          NtfsUpdateQuotaDefaults(a1);
          v13 = 0;
        }
        else
        {
          v13 = -1073741811;
        }
        v25 = v13;
        goto LABEL_9;
      case 8:
        v12 = NtfsSetFsVolumeObjectIdInfo(a1);
        break;
      default:
        v13 = -1073741811;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x240284u);
        v25 = -1073741811;
        v9 = v27;
        goto LABEL_9;
    }
    v25 = v12;
    v13 = v12;
LABEL_9:
    NtfsCleanupTransaction(a1, v13, 0);
    goto LABEL_43;
  }
  if ( (v10 & 0x20) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000189, 0x2401F1u);
    LOBYTE(v7) = a2 != 0LL;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741431, v7, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000189, 0x2401F2u);
    return 3221225865LL;
  }
  else
  {
    if ( (v10 & 0x8000001) == 1 )
      goto LABEL_3;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000026E, 0x2401FDu);
    LOBYTE(v7) = a2 != 0LL;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741202, v7, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x2401FEu);
    return 3221226094LL;
  }
}

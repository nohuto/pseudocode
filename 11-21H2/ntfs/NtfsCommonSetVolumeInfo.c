/*
 * XREFs of NtfsCommonSetVolumeInfo @ 0x1C0184520
 * Callers:
 *     NtfsFspDispatch @ 0x1C0025D70 (NtfsFspDispatch.c)
 *     NtfsFsdDispatchSwitch @ 0x1C00F6290 (NtfsFsdDispatchSwitch.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BAD0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseVcb @ 0x1C000CD48 (NtfsReleaseVcb.c)
 *     NtfsDecodeFileObject @ 0x1C001BD10 (NtfsDecodeFileObject.c)
 *     NtfsCleanupTransaction @ 0x1C001F490 (NtfsCleanupTransaction.c)
 *     McTemplateU0pdpwwpidp_EtwWriteTransfer @ 0x1C0068844 (McTemplateU0pdpwwpidp_EtwWriteTransfer.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C015EDEC (NtfsAcquireExclusiveVcb.c)
 *     NtfsSetFsLabelInfo @ 0x1C01848C8 (NtfsSetFsLabelInfo.c)
 *     NtfsUpdateQuotaDefaults @ 0x1C024CC38 (NtfsUpdateQuotaDefaults.c)
 *     NtfsSetFsVolumeObjectIdInfo @ 0x1C0294E30 (NtfsSetFsVolumeObjectIdInfo.c)
 */

__int64 __fastcall NtfsCommonSetVolumeInfo(__int64 a1, __int64 a2)
{
  __int64 v4; // rax
  int v5; // r14d
  __int64 v6; // r9
  int v7; // r15d
  __int64 v8; // rsi
  int v9; // ecx
  __int64 v10; // rcx
  unsigned int v11; // eax
  unsigned int v12; // ebx
  __int64 v13; // rbx
  unsigned int v14; // eax
  __int64 v15; // r9
  unsigned int v16; // ebx
  __int64 v18; // r10
  unsigned __int16 v19; // r8
  __int64 v20; // [rsp+70h] [rbp-58h] BYREF
  _OWORD v21[4]; // [rsp+80h] [rbp-48h] BYREF
  unsigned int v22; // [rsp+D8h] [rbp+10h]
  __int64 v23; // [rsp+E0h] [rbp+18h] BYREF
  __int64 v24; // [rsp+E8h] [rbp+20h] BYREF

  v23 = 0LL;
  v20 = 0LL;
  v24 = 0LL;
  *(_QWORD *)&v21[0] = 0LL;
  v22 = -1073741437;
  v4 = *(_QWORD *)(a2 + 184);
  v5 = *(_DWORD *)(v4 + 16);
  v7 = NtfsDecodeFileObject(a1, *(_QWORD *)(v4 + 48), (__int64)&v23, &v20, (__int64)&v24, (__int64)v21, 1);
  v8 = v23;
  v9 = *(_DWORD *)(v23 + 4);
  if ( (v9 & 0x2000000) != 0 )
  {
    v16 = -1073741662;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC00000A2, 0x2401DFu);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741662, v6, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC00000A2, 0x2401E0u);
    return v16;
  }
  if ( (v9 & 0x8000021) == 1 )
  {
LABEL_3:
    if ( v7 != 4 && (v7 != 6 || v5 != 6 || v24 != *(_QWORD *)(v23 + 136)) )
    {
      if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x20) != 0 )
      {
        v18 = *(_QWORD *)(v23 + 248);
        v19 = *(_WORD *)(v18 + 6);
        if ( v19 > 0x40u || (v19 & 1) != 0 )
          v19 = 0;
        McTemplateU0pdpwwpidp_EtwWriteTransfer(
          v24,
          &volinfo_c526,
          (__int64)KeGetCurrentThread(),
          v7,
          v23,
          *(_WORD *)(v23 + 7936) >> 1,
          *(_QWORD *)(v23 + 7944),
          v19 >> 1,
          v18 + 32,
          v20,
          *(_QWORD *)(*(_QWORD *)(v24 + 176) + 8LL),
          v5,
          v24);
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 0x24021Du);
      LOBYTE(v6) = 1;
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, v6, 0);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0x24021Eu);
      return 3221225506LL;
    }
    NtfsAcquireExclusiveVcb(a1, v23, 1);
    v10 = *(unsigned int *)(v8 + 4);
    if ( (*(_DWORD *)(v8 + 4) & 0x8000021) != 1 )
    {
      if ( (v10 & 0x20) != 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000189, 0x240233u);
        v22 = -1073741431;
        v10 = *(unsigned int *)(v8 + 4);
        v8 = v23;
      }
      if ( (v10 & 0x8000000) == 0 && (v10 & 1) != 0 )
        goto LABEL_43;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x24023Fu);
      v22 = -1073741202;
      goto LABEL_20;
    }
    if ( v7 != 4 && (v5 != 6 || (v10 = *(_QWORD *)(v8 + 136)) == 0 || v20 != *(_QWORD *)(v10 + 176)) )
    {
      if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x20) != 0 )
      {
        v13 = *(_QWORD *)(v8 + 248);
        v14 = *(unsigned __int16 *)(v13 + 6);
        if ( v14 > 0x40 || (v14 & 1) != 0 )
          LOWORD(v14) = 0;
        *(_QWORD *)&v21[0] = (unsigned __int16)v14;
        *((_QWORD *)&v21[0] + 1) = v13 + 32;
        v21[1] = v21[0];
        McTemplateU0pdpwwpidp_EtwWriteTransfer(
          v24,
          &volinfo_c593,
          (__int64)KeGetCurrentThread(),
          6,
          v23,
          *(_WORD *)(v23 + 7936) >> 1,
          *(_QWORD *)(v23 + 7944),
          (unsigned __int16)v14 >> 1,
          v13 + 32,
          v20,
          *(_QWORD *)(*(_QWORD *)(v24 + 176) + 8LL),
          v5,
          v24);
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0x240260u);
      v22 = -1073741790;
LABEL_20:
      v8 = v23;
LABEL_43:
      NtfsReleaseVcb(v10, v8);
      v16 = v22;
      if ( NtfsStatusDebugFlags
        && v22
        && v22 != 294
        && v22 - 298 > 1
        && v22 < 0xFFFFFFED
        && v22 != -1073741608
        && v22 != -1073741802
        && v22 != -1073741807
        && v22 + 2147483643 > 1
        && v22 != 259 )
      {
        NtfsStatusTraceAndDebugInternal(a1, v22, 0x240296u);
      }
      LOBYTE(v15) = 1;
      NtfsExtendedCompleteRequestInternal(a1, a2, v22, v15, (v22 & 0x80000000) == 0);
      return v16;
    }
    switch ( v5 )
    {
      case 2:
        v11 = NtfsSetFsLabelInfo(a1);
        break;
      case 6:
        if ( *(_QWORD *)(v8 + 136) )
        {
          NtfsUpdateQuotaDefaults(a1);
          v12 = 0;
        }
        else
        {
          v12 = -1073741811;
        }
        v22 = v12;
        goto LABEL_9;
      case 8:
        v11 = NtfsSetFsVolumeObjectIdInfo(a1);
        break;
      default:
        v12 = -1073741811;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x240284u);
        v22 = -1073741811;
        v8 = v23;
        goto LABEL_9;
    }
    v22 = v11;
    v12 = v11;
LABEL_9:
    NtfsCleanupTransaction(a1, v12, 0);
    goto LABEL_43;
  }
  if ( (v9 & 0x20) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000189, 0x2401F1u);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741431, v6, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000189, 0x2401F2u);
    return 3221225865LL;
  }
  else
  {
    if ( (v9 & 0x8000000) == 0 && (v9 & 1) != 0 )
      goto LABEL_3;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000026E, 0x2401FDu);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741202, v6, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x2401FEu);
    return 3221226094LL;
  }
}

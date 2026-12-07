/*
 * XREFs of NtfsCommonSetVolumeInfo
 * Callers:
 *     NtfsFsdDispatchSwitch
 *     NtfsFspDispatch
 * Callees:
 *     McTemplateU0pdpwwpidp_EtwWriteTransfer
 *     NtfsAcquireExclusiveVcb
 *     NtfsCleanupTransaction
 *     NtfsDecodeFileObject
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsReleaseVcb
 *     NtfsSetFsLabelInfo
 *     NtfsSetFsVolumeObjectIdInfo
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUpdateQuotaDefaults
 */

__int64 __fastcall NtfsCommonSetVolumeInfo(__int64 a1, _IRP *a2)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  ULONG Options; // edi
  unsigned int *MasterIrp; // r12
  int v7; // r15d
  __int64 v8; // rsi
  int v9; // ecx
  int v10; // ecx
  unsigned int v11; // eax
  signed int v12; // edi
  __int64 v13; // rcx
  __int64 v14; // rdx
  unsigned int v15; // eax
  unsigned __int16 v16; // cx
  unsigned int v17; // edi
  __int64 v19; // rax
  unsigned __int16 v20; // r8
  __int64 v21; // [rsp+70h] [rbp-68h] BYREF
  _OWORD v22[5]; // [rsp+80h] [rbp-58h] BYREF
  unsigned int v23; // [rsp+E8h] [rbp+10h]
  unsigned __int16 v24; // [rsp+E8h] [rbp+10h]
  __int64 v25; // [rsp+F0h] [rbp+18h] BYREF
  __int64 v26; // [rsp+F8h] [rbp+20h] BYREF

  v25 = 0LL;
  v21 = 0LL;
  v26 = 0LL;
  *(_QWORD *)&v22[0] = 0LL;
  v23 = -1073741437;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  Options = CurrentStackLocation->Parameters.Create.Options;
  MasterIrp = (unsigned int *)a2->AssociatedIrp.MasterIrp;
  v7 = NtfsDecodeFileObject(
         a1,
         (__int64)CurrentStackLocation->FileObject,
         (__int64)&v25,
         &v21,
         (__int64)&v26,
         (__int64)v22,
         1);
  v8 = v25;
  v9 = *(_DWORD *)(v25 + 4);
  if ( (v9 & 0x2000000) != 0 )
  {
    v17 = -1073741662;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC00000A2, 0x2401DFu);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741662, a2 != 0LL, 0);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC00000A2, 0x2401E0u);
    }
    return v17;
  }
  if ( (v9 & 0x8000021) == 1 )
  {
LABEL_3:
    if ( v7 != 4 && (v7 != 6 || Options != 6 || v26 != *(_QWORD *)(v25 + 136)) )
    {
      if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x20) != 0 )
      {
        v19 = *(_QWORD *)(v25 + 248);
        v20 = *(_WORD *)(v19 + 6);
        if ( v20 > 0x40u || (v20 & 1) != 0 )
        {
          v20 = 0;
        }
        *((_QWORD *)&v22[0] + 1) = v19 + 32;
        McTemplateU0pdpwwpidp_EtwWriteTransfer(
          v26,
          &volinfo_c526,
          (__int64)KeGetCurrentThread(),
          v7,
          v25,
          *(_WORD *)(v25 + 7952) >> 1,
          *(_QWORD *)(v25 + 7960),
          v20 >> 1,
          v19 + 32,
          v21,
          *(_QWORD *)(*(_QWORD *)(v26 + 176) + 8LL),
          Options,
          v26);
      }
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000022, 0x24021Du);
      }
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, a2 != 0LL, 0);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0x24021Eu);
      }
      return 3221225506LL;
    }
    NtfsAcquireExclusiveVcb(a1, v25, 1);
    v10 = *(_DWORD *)(v8 + 4);
    if ( (v10 & 0x8000021) != 1 )
    {
      if ( (v10 & 0x20) != 0 )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000189, 0x240233u);
        }
        v23 = -1073741431;
        v8 = v25;
      }
      if ( (*(_DWORD *)(v8 + 4) & 0x8000001) == 1 )
      {
        goto LABEL_43;
      }
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x24023Fu);
      }
      v23 = -1073741202;
      goto LABEL_19;
    }
    if ( v7 != 4 && (Options != 6 || (v13 = *(_QWORD *)(v8 + 136)) == 0 || v21 != *(_QWORD *)(v13 + 176)) )
    {
      if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x20) != 0 )
      {
        v14 = *(_QWORD *)(v8 + 248);
        v15 = *(unsigned __int16 *)(v14 + 6);
        if ( v15 > 0x40 || (v15 & 1) != 0 )
        {
          v16 = 0;
          v24 = 0;
        }
        else
        {
          v16 = *(_WORD *)(v14 + 6);
          v24 = v16;
        }
        *(_QWORD *)&v22[0] = v16;
        *((_QWORD *)&v22[0] + 1) = v14 + 32;
        v22[1] = v22[0];
        McTemplateU0pdpwwpidp_EtwWriteTransfer(
          v26,
          &volinfo_c593,
          (__int64)KeGetCurrentThread(),
          6,
          v25,
          *(_WORD *)(v25 + 7952) >> 1,
          *(_QWORD *)(v25 + 7960),
          v24 >> 1,
          v14 + 32,
          v21,
          *(_QWORD *)(*(_QWORD *)(v26 + 176) + 8LL),
          Options,
          v26);
      }
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0x240260u);
      }
      v23 = -1073741790;
LABEL_19:
      v8 = v25;
LABEL_43:
      NtfsReleaseVcb(a1, v8);
      v17 = v23;
      if ( NtfsStatusDebugFlags
        && v23
        && v23 != 294
        && v23 - 298 > 1
        && v23 < 0xFFFFFFED
        && v23 != -1073741608
        && v23 != -1073741802
        && v23 != -1073741807
        && v23 + 2147483643 > 1
        && v23 != 259 )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v23, 0x240296u);
      }
      NtfsExtendedCompleteRequestInternal(a1, a2, v23, a2 != 0LL, (v23 & 0x80000000) == 0);
      return v17;
    }
    switch ( Options )
    {
      case 2u:
        v11 = NtfsSetFsLabelInfo((_LIST_ENTRY *)a1, v8, MasterIrp);
        break;
      case 6u:
        if ( *(_QWORD *)(v8 + 136) )
        {
          NtfsUpdateQuotaDefaults((_LIST_ENTRY *)a1, v8, (__int64)MasterIrp);
          v12 = 0;
        }
        else
        {
          v12 = -1073741811;
        }
        v23 = v12;
        goto LABEL_9;
      case 8u:
        v11 = NtfsSetFsVolumeObjectIdInfo((_LIST_ENTRY *)a1, v8, MasterIrp);
        break;
      default:
        v12 = -1073741811;
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x240284u);
        }
        v23 = -1073741811;
        v8 = v25;
        goto LABEL_9;
    }
    v23 = v11;
    v12 = v11;
LABEL_9:
    NtfsCleanupTransaction(a1, v12, 0);
    goto LABEL_43;
  }
  if ( (v9 & 0x20) != 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000189, 0x2401F1u);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741431, a2 != 0LL, 0);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000189, 0x2401F2u);
    }
    return 3221225865LL;
  }
  else
  {
    if ( (v9 & 0x8000001) == 1 )
    {
      goto LABEL_3;
    }
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000026E, 0x2401FDu);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741202, a2 != 0LL, 0);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x2401FEu);
    }
    return 3221226094LL;
  }
}

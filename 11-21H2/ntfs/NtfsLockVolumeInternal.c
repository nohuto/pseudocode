/*
 * XREFs of NtfsLockVolumeInternal @ 0x1C01705A0
 * Callers:
 *     NtfsCommonPnp @ 0x1C016A024 (NtfsCommonPnp.c)
 *     NtfsLockVolume @ 0x1C016F5E4 (NtfsLockVolume.c)
 * Callees:
 *     ClearFlagInterlocked @ 0x1C00083C0 (ClearFlagInterlocked.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseVcb @ 0x1C000CD48 (NtfsReleaseVcb.c)
 *     NtfsReleaseCheckpointSynchronization @ 0x1C00118C8 (NtfsReleaseCheckpointSynchronization.c)
 *     NtfsPurgeFileRecordCache @ 0x1C0012C18 (NtfsPurgeFileRecordCache.c)
 *     SetFlagInterlocked @ 0x1C001C0C0 (SetFlagInterlocked.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     NtfsWakeAndWaitForRepairThreadToTerminate @ 0x1C002C45C (NtfsWakeAndWaitForRepairThreadToTerminate.c)
 *     NtfsAreClustersDangling @ 0x1C002C540 (NtfsAreClustersDangling.c)
 *     NtfsSetDirectWritesAllowed @ 0x1C002C590 (NtfsSetDirectWritesAllowed.c)
 *     NtfsAcquireCheckpointSynchronization @ 0x1C0035428 (NtfsAcquireCheckpointSynchronization.c)
 *     _local_unwind_0 @ 0x1C0038272 (_local_unwind_0.c)
 *     McTemplateU0ppwwd_EtwWriteTransfer @ 0x1C00494C4 (McTemplateU0ppwwd_EtwWriteTransfer.c)
 *     McTemplateU0ppwwddd_EtwWriteTransfer @ 0x1C0049690 (McTemplateU0ppwwddd_EtwWriteTransfer.c)
 *     McTemplateU0ppwwddddd_EtwWriteTransfer @ 0x1C0052080 (McTemplateU0ppwwddddd_EtwWriteTransfer.c)
 *     NtfsPerformDismountOnVcb @ 0x1C0158264 (NtfsPerformDismountOnVcb.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C015EDEC (NtfsAcquireExclusiveVcb.c)
 *     NtfsFlushVolume @ 0x1C01680A0 (NtfsFlushVolume.c)
 *     NtfsSendBeginDismountEvent @ 0x1C0170F2C (NtfsSendBeginDismountEvent.c)
 *     NtfsUpdateDeleteNotificationVolumeSetting @ 0x1C02466C0 (NtfsUpdateDeleteNotificationVolumeSetting.c)
 */

__int64 __fastcall NtfsLockVolumeInternal(_DWORD *a1, __int64 a2, __int64 a3, __int64 a4, _DWORD *a5)
{
  unsigned int v8; // r12d
  int v9; // r14d
  unsigned int v10; // r15d
  int v11; // ecx
  __int64 v12; // rax
  int v13; // r9d
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // rdx
  unsigned int v17; // eax
  __int64 v18; // rcx
  unsigned int v19; // r8d
  char v20; // r14
  __int64 v21; // r9
  unsigned int v22; // eax
  int v23; // edx
  __int64 v24; // r9
  unsigned int v25; // eax
  int v26; // edx
  __int64 v27; // r10
  unsigned int v28; // eax
  __int64 v29; // rcx
  int v30; // edx
  int v31; // r9d
  __int64 v32; // rbx
  unsigned int v33; // eax
  int v34; // eax
  __int64 v35; // rdx
  int v36; // r9d
  int v37; // r10d
  __int64 v38; // r9
  __int64 v40; // [rsp+0h] [rbp-188h] BYREF
  __int64 v41; // [rsp+20h] [rbp-168h]
  __int64 v42; // [rsp+28h] [rbp-160h]
  __int64 v43; // [rsp+30h] [rbp-158h]
  __int64 v44; // [rsp+38h] [rbp-150h]
  __int64 v45; // [rsp+40h] [rbp-148h]
  __int64 v46; // [rsp+48h] [rbp-140h]
  __int64 v47; // [rsp+50h] [rbp-138h]
  __int64 v48; // [rsp+58h] [rbp-130h]
  __int64 v49; // [rsp+60h] [rbp-128h]
  int v50; // [rsp+70h] [rbp-118h]
  char v51; // [rsp+74h] [rbp-114h]
  int v52; // [rsp+78h] [rbp-110h]
  unsigned int v53; // [rsp+7Ch] [rbp-10Ch]
  int v54; // [rsp+80h] [rbp-108h]
  unsigned int v55; // [rsp+84h] [rbp-104h]
  int v56; // [rsp+88h] [rbp-100h]
  unsigned int v57; // [rsp+8Ch] [rbp-FCh]
  unsigned int v58; // [rsp+90h] [rbp-F8h]
  __int128 v59; // [rsp+A0h] [rbp-E8h]
  __int128 v60; // [rsp+B0h] [rbp-D8h]
  __int128 v61; // [rsp+C0h] [rbp-C8h]
  __int128 v62; // [rsp+D0h] [rbp-B8h]
  __int128 v63; // [rsp+E0h] [rbp-A8h]
  __int64 *v64; // [rsp+F0h] [rbp-98h]
  __int128 v65; // [rsp+100h] [rbp-88h]
  __int128 v66; // [rsp+110h] [rbp-78h]
  __int128 v67; // [rsp+120h] [rbp-68h]
  __int128 v68; // [rsp+130h] [rbp-58h]
  __int128 v69; // [rsp+140h] [rbp-48h]

  v64 = &v40;
  v50 = 0;
  v52 = 0;
  v8 = a3 != 0;
  v56 = 0;
  *(_BYTE *)(a2 + 5585) = 1;
  v9 = 1;
  v10 = 7;
  while ( 1 )
  {
    v56 = v9;
    NtfsPurgeFileRecordCache((__int64)a1);
    v11 = 0;
    v52 = 0;
    v12 = *(_QWORD *)(a2 + 168);
    if ( v12 )
    {
      v11 = *(_DWORD *)(v12 + 200);
      v52 = v11;
    }
    v13 = *(_DWORD *)(a2 + 4);
    if ( (v13 & 1) == 0 || *(_DWORD *)(a2 + 280) || *(_DWORD *)(a2 + 256) > v11 + v8 + *(_DWORD *)(a2 + 276) )
    {
      if ( (!a1 || (a1[4] & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x20) != 0 )
      {
        v32 = *(_QWORD *)(a2 + 248);
        v33 = *(unsigned __int16 *)(v32 + 6);
        if ( v33 > 0x40 || (v33 & 1) != 0 )
          v33 = 0;
        v58 = v33;
        *(_QWORD *)&v63 = (unsigned __int16)v33;
        *((_QWORD *)&v63 + 1) = v32 + 32;
        v69 = v63;
        v34 = *(_DWORD *)(a2 + 256);
        v35 = *(unsigned int *)(a2 + 280);
        v36 = *(_DWORD *)(a2 + 4);
        v37 = *(unsigned __int16 *)(a2 + 7936) >> 1;
        LODWORD(v49) = v11 + v8 + *(_DWORD *)(a2 + 276);
        LODWORD(v48) = v34;
        LODWORD(v47) = 1;
        LODWORD(v46) = v35;
        LODWORD(v45) = v36;
        v44 = v32 + 32;
        LODWORD(v43) = (unsigned __int16)v58 >> 1;
        v42 = *(_QWORD *)(a2 + 7944);
        LODWORD(v41) = v37;
        McTemplateU0ppwwddddd_EtwWriteTransfer(
          (unsigned int)v43,
          v35,
          KeGetCurrentThread(),
          a2,
          v41,
          v42,
          v43,
          v32 + 32,
          v45,
          v46,
          v47,
          v48,
          v49);
      }
      if ( !NtfsStatusDebugFlags )
        goto LABEL_80;
      v19 = 1182552;
LABEL_79:
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, v19);
      goto LABEL_80;
    }
    if ( (v13 & 2) != 0 )
    {
      if ( (v13 & 0x8000) != 0 )
      {
        if ( (!a1 || (a1[4] & 0x100000) == 0)
          && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x20) != 0 )
        {
          v16 = *(_QWORD *)(a2 + 248);
          v17 = *(unsigned __int16 *)(v16 + 6);
          if ( v17 > 0x40 || (v17 & 1) != 0 )
            LOWORD(v17) = 0;
          *(_QWORD *)&v59 = (unsigned __int16)v17;
          *((_QWORD *)&v59 + 1) = v16 + 32;
          v65 = v59;
          v18 = *(unsigned __int16 *)(a2 + 7936) >> 1;
          LODWORD(v45) = v13;
          v44 = v16 + 32;
          LODWORD(v43) = (unsigned __int16)v17 >> 1;
          v42 = *(_QWORD *)(a2 + 7944);
          LODWORD(v41) = v18;
          McTemplateU0ppwwd_EtwWriteTransfer(v18, &fsctrl_c2915, KeGetCurrentThread(), a2, v41, v42, v43, v16 + 32, v45);
        }
        if ( NtfsStatusDebugFlags )
        {
          v19 = 1182574;
          goto LABEL_79;
        }
        goto LABEL_80;
      }
      v20 = 0;
      v51 = 0;
      if ( (*(_DWORD *)(a2 + 24) & 0x40000) != 0 )
      {
        KeClearEvent(*(PRKEVENT *)(a2 + 10496));
        v20 = 1;
        v51 = 1;
        v50 = NtfsFlushVolume(a1, a2, 0x446u);
        if ( v50 == -1073741797 || NtfsAreClustersDangling((__int64)a1, a2) )
        {
          v50 = NtfsFlushVolume(a1, a2, 0x80u);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC000049C, 0x120B95u);
          v50 = -1073740644;
          local_unwind_0();
        }
      }
      NtfsSendBeginDismountEvent((int)a1);
      NtfsPerformDismountOnVcb((__int64)a1, a2, 0, 0, 1, 0LL);
      SetFlagInterlocked((unsigned int *)(a2 + 4), 0x8000u);
      v50 = NtfsFlushVolume(a1, a2, v20 != 0 ? 136 : 8);
      if ( v20 )
        KeSetEvent(*(PRKEVENT *)(a2 + 10496), 0, 0);
      *(_QWORD *)(a2 + 1472) = a3 + 1;
      goto LABEL_14;
    }
    if ( *(_DWORD *)(a2 + 260) - *(_DWORD *)(a2 + 268) <= v8 )
    {
      v54 = 7;
      if ( (*(_DWORD *)(a2 + 24) & 0x40000) != 0 )
        v10 = 1031;
      v54 = v10;
      v50 = NtfsFlushVolume(a1, a2, v10);
      if ( v50 < 0 )
      {
        if ( (!a1 || (a1[4] & 0x100000) == 0)
          && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x20) != 0 )
        {
          v21 = *(_QWORD *)(a2 + 248);
          v22 = *(unsigned __int16 *)(v21 + 6);
          if ( v22 > 0x40 || (v22 & 1) != 0 )
            v22 = 0;
          v53 = v22;
          *(_QWORD *)&v60 = (unsigned __int16)v22;
          *((_QWORD *)&v60 + 1) = v21 + 32;
          v66 = v60;
          v23 = *(unsigned __int16 *)(a2 + 7936) >> 1;
          LODWORD(v45) = v50;
          v44 = v21 + 32;
          LODWORD(v43) = (unsigned __int16)v22 >> 1;
          v42 = *(_QWORD *)(a2 + 7944);
          LODWORD(v41) = v23;
          McTemplateU0ppwwd_EtwWriteTransfer(
            (unsigned int)v43,
            &fsctrl_c3056,
            KeGetCurrentThread(),
            a2,
            v41,
            v42,
            v43,
            v21 + 32,
            v45);
        }
        if ( NtfsStatusDebugFlags )
        {
          v19 = 1182715;
          goto LABEL_79;
        }
        goto LABEL_80;
      }
      if ( NtfsAreClustersDangling((__int64)a1, a2) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000049C, 0x120C07u);
        v50 = -1073740644;
        goto LABEL_81;
      }
      NtfsSendBeginDismountEvent((int)a1);
      v54 = v10 | 8;
      NtfsFlushVolume(a1, a2, v10 | 8);
      SetFlagInterlocked((unsigned int *)(a2 + 4), 0x1000000u);
      NtfsPerformDismountOnVcb((__int64)a1, a2, 0, 0, 1, 0LL);
      SetFlagInterlocked((unsigned int *)(a2 + 4), 0x8002u);
      *(_QWORD *)(a2 + 1472) = a3 + 1;
      NtfsSetDirectWritesAllowed(*(_QWORD *)(a2 + 248));
LABEL_14:
      v50 = 0;
      goto LABEL_81;
    }
    if ( v9 != 1 )
    {
      if ( a5 && !*a5 )
      {
        *a5 = 1;
        NtfsRaiseStatusInternal((__int64)a1, -1073741608, 0, 0, 1182861LL);
      }
      if ( (!a1 || (a1[4] & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x20) != 0 )
      {
        v27 = *(_QWORD *)(a2 + 248);
        v28 = *(unsigned __int16 *)(v27 + 6);
        if ( v28 > 0x40 || (v28 & 1) != 0 )
          v28 = 0;
        v57 = v28;
        *(_QWORD *)&v62 = (unsigned __int16)v28;
        *((_QWORD *)&v62 + 1) = v27 + 32;
        v68 = v62;
        v29 = *(unsigned int *)(a2 + 268);
        v30 = *(_DWORD *)(a2 + 260);
        v31 = *(unsigned __int16 *)(a2 + 7936) >> 1;
        LODWORD(v47) = v8;
        LODWORD(v46) = v29;
        LODWORD(v45) = v30;
        v44 = v27 + 32;
        LODWORD(v43) = (unsigned __int16)v28 >> 1;
        v42 = *(_QWORD *)(a2 + 7944);
        LODWORD(v41) = v31;
        McTemplateU0ppwwddd_EtwWriteTransfer(
          v29,
          &fsctrl_c3195,
          KeGetCurrentThread(),
          a2,
          v41,
          v42,
          v43,
          v27 + 32,
          v45,
          v46,
          v47);
      }
      if ( !NtfsStatusDebugFlags )
        goto LABEL_80;
      v19 = 1182856;
      goto LABEL_79;
    }
    v50 = NtfsFlushVolume(a1, a2, 7u);
    if ( v50 < 0 )
      break;
    _InterlockedIncrement((volatile signed __int32 *)(a2 + 260));
    NtfsReleaseVcb(v14, a2);
    NtfsReleaseCheckpointSynchronization(v15, a2, 18);
    CcWaitForCurrentLazyWriterActivity();
    NtfsAcquireCheckpointSynchronization((__int64)a1, a2, 18);
    NtfsAcquireExclusiveVcb((__int64)a1, a2, 1);
    _InterlockedDecrement((volatile signed __int32 *)(a2 + 260));
    NtfsWakeAndWaitForRepairThreadToTerminate(a2);
    v9 = 2;
  }
  if ( (!a1 || (a1[4] & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x20) != 0 )
  {
    v24 = *(_QWORD *)(a2 + 248);
    v25 = *(unsigned __int16 *)(v24 + 6);
    if ( v25 > 0x40 || (v25 & 1) != 0 )
      v25 = 0;
    v55 = v25;
    *(_QWORD *)&v61 = (unsigned __int16)v25;
    *((_QWORD *)&v61 + 1) = v24 + 32;
    v67 = v61;
    v26 = *(unsigned __int16 *)(a2 + 7936) >> 1;
    LODWORD(v45) = v50;
    v44 = v24 + 32;
    LODWORD(v43) = (unsigned __int16)v25 >> 1;
    v42 = *(_QWORD *)(a2 + 7944);
    LODWORD(v41) = v26;
    McTemplateU0ppwwd_EtwWriteTransfer(
      (unsigned int)v43,
      &fsctrl_c3131,
      KeGetCurrentThread(),
      a2,
      v41,
      v42,
      v43,
      v24 + 32,
      v45);
  }
  if ( NtfsStatusDebugFlags )
  {
    v19 = 1182790;
    goto LABEL_79;
  }
LABEL_80:
  v50 = -1073741790;
LABEL_81:
  ClearFlagInterlocked((_DWORD *)(a2 + 4), 0x1000000);
  if ( v50 < 0 )
    NtfsUpdateDeleteNotificationVolumeSetting(a1, v38, 0LL);
  return (unsigned int)v50;
}

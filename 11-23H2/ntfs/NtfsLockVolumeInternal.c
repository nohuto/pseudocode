/*
 * XREFs of NtfsLockVolumeInternal @ 0x1C017AF64
 * Callers:
 *     NtfsCommonPnp @ 0x1C0179398 (NtfsCommonPnp.c)
 *     NtfsLockVolume @ 0x1C017AB64 (NtfsLockVolume.c)
 * Callees:
 *     NtfsPurgeFileRecordCache @ 0x1C000C500 (NtfsPurgeFileRecordCache.c)
 *     NtfsReleaseVcb @ 0x1C000C570 (NtfsReleaseVcb.c)
 *     ClearFlagInterlocked @ 0x1C000CEA0 (ClearFlagInterlocked.c)
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     SetFlagInterlocked @ 0x1C001D170 (SetFlagInterlocked.c)
 *     NtfsReleaseCheckpointSynchronization @ 0x1C001D444 (NtfsReleaseCheckpointSynchronization.c)
 *     NtfsAcquireCheckpointSynchronization @ 0x1C0025FBC (NtfsAcquireCheckpointSynchronization.c)
 *     NtfsSetDirectWritesAllowed @ 0x1C002B964 (NtfsSetDirectWritesAllowed.c)
 *     NtfsAreClustersDangling @ 0x1C002B9A8 (NtfsAreClustersDangling.c)
 *     NtfsWakeAndWaitForRepairThreadToTerminate @ 0x1C002BDAC (NtfsWakeAndWaitForRepairThreadToTerminate.c)
 *     _local_unwind_0 @ 0x1C0037902 (_local_unwind_0.c)
 *     McTemplateU0ppwwd_EtwWriteTransfer @ 0x1C004C1B8 (McTemplateU0ppwwd_EtwWriteTransfer.c)
 *     McTemplateU0ppwwddd_EtwWriteTransfer @ 0x1C004C384 (McTemplateU0ppwwddd_EtwWriteTransfer.c)
 *     McTemplateU0ppwwddddd_EtwWriteTransfer @ 0x1C0054B30 (McTemplateU0ppwwddddd_EtwWriteTransfer.c)
 *     NtfsPerformDismountOnVcb @ 0x1C00E6884 (NtfsPerformDismountOnVcb.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C016E35C (NtfsAcquireExclusiveVcb.c)
 *     NtfsFlushVolume @ 0x1C0177120 (NtfsFlushVolume.c)
 *     NtfsSendBeginDismountEvent @ 0x1C017BDE0 (NtfsSendBeginDismountEvent.c)
 *     NtfsUpdateDeleteNotificationVolumeSetting @ 0x1C024F8D0 (NtfsUpdateDeleteNotificationVolumeSetting.c)
 */

__int64 __fastcall NtfsLockVolumeInternal(__int64 a1, __int64 a2, __int64 a3, __int64 a4, _DWORD *a5)
{
  unsigned int v8; // r12d
  int v9; // r14d
  unsigned int v10; // r15d
  int v11; // edx
  __int64 v12; // rax
  int v13; // r11d
  int v14; // r9d
  int v15; // r10d
  __int64 v16; // rcx
  __int64 v17; // rdx
  unsigned int v18; // eax
  unsigned __int16 v19; // cx
  int v20; // edx
  unsigned int v21; // r8d
  char v22; // r14
  __int64 v23; // rdx
  unsigned int v24; // eax
  unsigned __int16 v25; // cx
  int v26; // edx
  __int64 v27; // rdx
  unsigned int v28; // eax
  unsigned __int16 v29; // cx
  int v30; // edx
  __int64 v31; // rdx
  unsigned int v32; // eax
  unsigned __int16 v33; // cx
  int v34; // edx
  __int64 v35; // r8
  unsigned int v36; // eax
  unsigned __int16 v37; // cx
  int v38; // eax
  __int64 v39; // rcx
  int v40; // r9d
  __int64 v41; // r9
  __int64 v43; // [rsp+0h] [rbp-188h] BYREF
  __int64 v44; // [rsp+20h] [rbp-168h]
  __int64 v45; // [rsp+28h] [rbp-160h]
  __int64 v46; // [rsp+30h] [rbp-158h]
  __int64 v47; // [rsp+38h] [rbp-150h]
  __int64 v48; // [rsp+40h] [rbp-148h]
  __int64 v49; // [rsp+48h] [rbp-140h]
  __int64 v50; // [rsp+50h] [rbp-138h]
  __int64 v51; // [rsp+58h] [rbp-130h]
  __int64 v52; // [rsp+60h] [rbp-128h]
  int v53; // [rsp+70h] [rbp-118h]
  char v54; // [rsp+74h] [rbp-114h]
  int v55; // [rsp+78h] [rbp-110h]
  int v56; // [rsp+7Ch] [rbp-10Ch]
  int v57; // [rsp+80h] [rbp-108h]
  int v58; // [rsp+84h] [rbp-104h]
  int v59; // [rsp+88h] [rbp-100h]
  int v60; // [rsp+8Ch] [rbp-FCh]
  int v61; // [rsp+90h] [rbp-F8h]
  __int128 v62; // [rsp+A0h] [rbp-E8h]
  __int128 v63; // [rsp+B0h] [rbp-D8h]
  __int128 v64; // [rsp+C0h] [rbp-C8h]
  __int128 v65; // [rsp+D0h] [rbp-B8h]
  __int128 v66; // [rsp+E0h] [rbp-A8h]
  __int64 *v67; // [rsp+F0h] [rbp-98h]
  __int128 v68; // [rsp+100h] [rbp-88h]
  __int128 v69; // [rsp+110h] [rbp-78h]
  __int128 v70; // [rsp+120h] [rbp-68h]
  __int128 v71; // [rsp+130h] [rbp-58h]
  __int128 v72; // [rsp+140h] [rbp-48h]
  unsigned __int16 v75; // [rsp+1A8h] [rbp+20h]

  v67 = &v43;
  v53 = 0;
  v55 = 0;
  v8 = a3 != 0;
  v59 = 0;
  *(_BYTE *)(a2 + 5601) = 1;
  v9 = 1;
  v10 = 7;
  while ( 1 )
  {
    v59 = v9;
    NtfsPurgeFileRecordCache(a1);
    v11 = 0;
    v55 = 0;
    v12 = *(_QWORD *)(a2 + 168);
    if ( v12 )
    {
      v11 = *(_DWORD *)(v12 + 200);
      v55 = v11;
    }
    v13 = *(_DWORD *)(a2 + 4);
    if ( (v13 & 1) == 0 || *(_DWORD *)(a2 + 280) || *(_DWORD *)(a2 + 256) > v11 + v8 + *(_DWORD *)(a2 + 276) )
    {
      if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 0x20) != 0 )
      {
        v35 = *(_QWORD *)(a2 + 248);
        v36 = *(unsigned __int16 *)(v35 + 6);
        if ( v36 > 0x40 || (v36 & 1) != 0 )
        {
          v37 = 0;
          v61 = 0;
        }
        else
        {
          v37 = *(_WORD *)(v35 + 6);
          v61 = v37;
        }
        *(_QWORD *)&v66 = v37;
        *((_QWORD *)&v66 + 1) = v35 + 32;
        v72 = v66;
        v38 = *(_DWORD *)(a2 + 256);
        v39 = *(unsigned int *)(a2 + 280);
        v40 = *(unsigned __int16 *)(a2 + 7952) >> 1;
        LODWORD(v52) = v11 + v8 + *(_DWORD *)(a2 + 276);
        LODWORD(v51) = v38;
        LODWORD(v50) = 1;
        LODWORD(v49) = v39;
        LODWORD(v48) = v13;
        v47 = v35 + 32;
        LODWORD(v46) = (unsigned __int16)v61 >> 1;
        v45 = *(_QWORD *)(a2 + 7960);
        LODWORD(v44) = v40;
        McTemplateU0ppwwddddd_EtwWriteTransfer(
          v39,
          (unsigned int)v46,
          KeGetCurrentThread(),
          a2,
          v44,
          v45,
          v46,
          v35 + 32,
          v48,
          v49,
          v50,
          v51,
          v52);
      }
      if ( !NtfsStatusDebugFlags )
        goto LABEL_85;
      v21 = 1182553;
LABEL_84:
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, v21);
      goto LABEL_85;
    }
    if ( (v13 & 2) != 0 )
    {
      if ( (v13 & 0x8000) != 0 )
      {
        if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
          && (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 0x20) != 0 )
        {
          v17 = *(_QWORD *)(a2 + 248);
          v18 = *(unsigned __int16 *)(v17 + 6);
          if ( v18 > 0x40 || (v18 & 1) != 0 )
          {
            v19 = 0;
            v75 = 0;
          }
          else
          {
            v19 = *(_WORD *)(v17 + 6);
            v75 = v19;
          }
          *(_QWORD *)&v62 = v19;
          *((_QWORD *)&v62 + 1) = v17 + 32;
          v68 = v62;
          v20 = *(unsigned __int16 *)(a2 + 7952) >> 1;
          LODWORD(v48) = v13;
          v47 = *((_QWORD *)&v62 + 1);
          LODWORD(v46) = v75 >> 1;
          v45 = *(_QWORD *)(a2 + 7960);
          LODWORD(v44) = v20;
          McTemplateU0ppwwd_EtwWriteTransfer(
            (unsigned int)v46,
            &fsctrl_c2916,
            KeGetCurrentThread(),
            a2,
            v44,
            v45,
            v46,
            *((_QWORD *)&v62 + 1),
            v48);
        }
        if ( NtfsStatusDebugFlags )
        {
          v21 = 1182575;
          goto LABEL_84;
        }
        goto LABEL_85;
      }
      v22 = 0;
      v54 = 0;
      if ( (*(_DWORD *)(a2 + 24) & 0x40000) != 0 )
      {
        KeClearEvent(*(PRKEVENT *)(a2 + 10752));
        v22 = 1;
        v54 = 1;
        v53 = NtfsFlushVolume(a1, a2, 0x446u);
        if ( v53 == -1073741797 || NtfsAreClustersDangling(a1, a2) )
        {
          v53 = NtfsFlushVolume(a1, a2, 0x80u);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC000049C, 0x120B96u);
          v53 = -1073740644;
          local_unwind_0();
        }
      }
      NtfsSendBeginDismountEvent(a1);
      NtfsPerformDismountOnVcb(a1, a2, 0, 0, 1, 0LL);
      SetFlagInterlocked((unsigned int *)(a2 + 4), 0x8000u);
      v53 = NtfsFlushVolume(a1, a2, v22 != 0 ? 136 : 8);
      if ( v22 )
        KeSetEvent(*(PRKEVENT *)(a2 + 10752), 0, 0);
      *(_QWORD *)(a2 + 1472) = a3 + 1;
      goto LABEL_14;
    }
    v14 = *(_DWORD *)(a2 + 260);
    v15 = *(_DWORD *)(a2 + 268);
    if ( v14 - v15 <= v8 )
    {
      v57 = 7;
      if ( (*(_DWORD *)(a2 + 24) & 0x40000) != 0 )
        v10 = 1031;
      v57 = v10;
      v53 = NtfsFlushVolume(a1, a2, v10);
      if ( v53 < 0 )
      {
        if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
          && (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 0x20) != 0 )
        {
          v23 = *(_QWORD *)(a2 + 248);
          v24 = *(unsigned __int16 *)(v23 + 6);
          if ( v24 > 0x40 || (v24 & 1) != 0 )
          {
            v25 = 0;
            v56 = 0;
          }
          else
          {
            v25 = *(_WORD *)(v23 + 6);
            v56 = v25;
          }
          *(_QWORD *)&v63 = v25;
          *((_QWORD *)&v63 + 1) = v23 + 32;
          v69 = v63;
          v26 = *(unsigned __int16 *)(a2 + 7952) >> 1;
          LODWORD(v48) = v53;
          v47 = *((_QWORD *)&v63 + 1);
          LODWORD(v46) = (unsigned __int16)v56 >> 1;
          v45 = *(_QWORD *)(a2 + 7960);
          LODWORD(v44) = v26;
          McTemplateU0ppwwd_EtwWriteTransfer(
            (unsigned int)v46,
            &fsctrl_c3057,
            KeGetCurrentThread(),
            a2,
            v44,
            v45,
            v46,
            *((_QWORD *)&v63 + 1),
            v48);
        }
        if ( NtfsStatusDebugFlags )
        {
          v21 = 1182716;
          goto LABEL_84;
        }
        goto LABEL_85;
      }
      if ( NtfsAreClustersDangling(a1, a2) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000049C, 0x120C08u);
        v53 = -1073740644;
        goto LABEL_86;
      }
      NtfsSendBeginDismountEvent(a1);
      v57 = v10 | 8;
      NtfsFlushVolume(a1, a2, v10 | 8);
      SetFlagInterlocked((unsigned int *)(a2 + 4), 0x1000000u);
      NtfsPerformDismountOnVcb(a1, a2, 0, 0, 1, 0LL);
      SetFlagInterlocked((unsigned int *)(a2 + 4), 0x8002u);
      *(_QWORD *)(a2 + 1472) = a3 + 1;
      NtfsSetDirectWritesAllowed(*(_QWORD *)(a2 + 248));
LABEL_14:
      v53 = 0;
      goto LABEL_86;
    }
    if ( v9 != 1 )
    {
      if ( a5 && !*a5 )
      {
        *a5 = 1;
        NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 1182862LL);
      }
      if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 0x20) != 0 )
      {
        v31 = *(_QWORD *)(a2 + 248);
        v32 = *(unsigned __int16 *)(v31 + 6);
        if ( v32 > 0x40 || (v32 & 1) != 0 )
        {
          v33 = 0;
          v60 = 0;
        }
        else
        {
          v33 = *(_WORD *)(v31 + 6);
          v60 = v33;
        }
        *(_QWORD *)&v65 = v33;
        *((_QWORD *)&v65 + 1) = v31 + 32;
        v71 = v65;
        v34 = *(unsigned __int16 *)(a2 + 7952) >> 1;
        LODWORD(v50) = v8;
        LODWORD(v49) = v15;
        LODWORD(v48) = v14;
        v47 = *((_QWORD *)&v65 + 1);
        LODWORD(v46) = (unsigned __int16)v60 >> 1;
        v45 = *(_QWORD *)(a2 + 7960);
        LODWORD(v44) = v34;
        McTemplateU0ppwwddd_EtwWriteTransfer(
          (unsigned int)v46,
          &fsctrl_c3196,
          KeGetCurrentThread(),
          a2,
          v44,
          v45,
          v46,
          *((_QWORD *)&v65 + 1),
          v48,
          v49,
          v50);
      }
      if ( !NtfsStatusDebugFlags )
        goto LABEL_85;
      v21 = 1182857;
      goto LABEL_84;
    }
    v53 = NtfsFlushVolume(a1, a2, 7u);
    if ( v53 < 0 )
      break;
    _InterlockedIncrement((volatile signed __int32 *)(a2 + 260));
    NtfsReleaseVcb(a1, a2);
    NtfsReleaseCheckpointSynchronization(v16, a2, 18);
    CcWaitForCurrentLazyWriterActivity();
    NtfsAcquireCheckpointSynchronization(a1, a2, 18);
    NtfsAcquireExclusiveVcb(a1, a2, 1);
    _InterlockedDecrement((volatile signed __int32 *)(a2 + 260));
    NtfsWakeAndWaitForRepairThreadToTerminate(a2);
    v9 = 2;
  }
  if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 0x20) != 0 )
  {
    v27 = *(_QWORD *)(a2 + 248);
    v28 = *(unsigned __int16 *)(v27 + 6);
    if ( v28 > 0x40 || (v28 & 1) != 0 )
    {
      v29 = 0;
      v58 = 0;
    }
    else
    {
      v29 = *(_WORD *)(v27 + 6);
      v58 = v29;
    }
    *(_QWORD *)&v64 = v29;
    *((_QWORD *)&v64 + 1) = v27 + 32;
    v70 = v64;
    v30 = *(unsigned __int16 *)(a2 + 7952) >> 1;
    LODWORD(v48) = v53;
    v47 = *((_QWORD *)&v64 + 1);
    LODWORD(v46) = (unsigned __int16)v58 >> 1;
    v45 = *(_QWORD *)(a2 + 7960);
    LODWORD(v44) = v30;
    McTemplateU0ppwwd_EtwWriteTransfer(
      (unsigned int)v46,
      &fsctrl_c3132,
      KeGetCurrentThread(),
      a2,
      v44,
      v45,
      v46,
      *((_QWORD *)&v64 + 1),
      v48);
  }
  if ( NtfsStatusDebugFlags )
  {
    v21 = 1182791;
    goto LABEL_84;
  }
LABEL_85:
  v53 = -1073741790;
LABEL_86:
  ClearFlagInterlocked((_DWORD *)(a2 + 4), 0x1000000);
  if ( v53 < 0 )
    NtfsUpdateDeleteNotificationVolumeSetting(a1, v41, 0LL);
  return (unsigned int)v53;
}

/*
 * XREFs of NtfsLockVolumeInternal
 * Callers:
 *     NtfsCommonPnp
 *     NtfsLockVolume
 * Callees:
 *     _local_unwind_0
 *     ClearFlagInterlocked
 *     McTemplateU0ppwwd_EtwWriteTransfer
 *     McTemplateU0ppwwddd_EtwWriteTransfer
 *     McTemplateU0ppwwddddd_EtwWriteTransfer
 *     NtfsAcquireCheckpointSynchronization
 *     NtfsAcquireExclusiveVcb
 *     NtfsAreClustersDangling
 *     NtfsFlushVolume
 *     NtfsPerformDismountOnVcb
 *     NtfsPurgeFileRecordCache
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseCheckpointSynchronization
 *     NtfsReleaseVcb
 *     NtfsSendBeginDismountEvent
 *     NtfsSetDirectWritesAllowed
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUpdateDeleteNotificationVolumeSetting
 *     NtfsWakeAndWaitForRepairThreadToTerminate
 *     SetFlagInterlocked
 */

__int64 __fastcall NtfsLockVolumeInternal(char *Context1, __int64 a2, __int64 a3, __int64 a4, _DWORD *a5)
{
  _BOOL8 v8; // r12
  int v9; // r14d
  unsigned int v10; // r15d
  __int64 v11; // r8
  int v12; // edx
  __int64 v13; // rax
  int v14; // r11d
  int v15; // ecx
  int v16; // r9d
  int v17; // r10d
  __int64 v18; // r8
  __int64 v19; // rcx
  __int64 v20; // rdx
  unsigned int v21; // eax
  unsigned __int16 v22; // cx
  int v23; // edx
  unsigned int v24; // r8d
  char v25; // r14
  __int64 v26; // rdx
  unsigned int v27; // eax
  unsigned __int16 v28; // cx
  int v29; // edx
  __int64 v30; // rdx
  unsigned int v31; // eax
  unsigned __int16 v32; // cx
  int v33; // edx
  __int64 v34; // rdx
  unsigned int v35; // eax
  unsigned __int16 v36; // cx
  int v37; // edx
  __int64 v38; // r8
  unsigned int v39; // eax
  unsigned __int16 v40; // cx
  int v41; // eax
  __int64 v42; // rcx
  int v43; // r9d
  __int64 v44; // r9
  __int64 v46; // [rsp+0h] [rbp-188h] BYREF
  int v47[2]; // [rsp+20h] [rbp-168h]
  __int64 v48; // [rsp+28h] [rbp-160h]
  __int64 v49; // [rsp+30h] [rbp-158h]
  __int64 v50; // [rsp+38h] [rbp-150h]
  __int64 v51; // [rsp+40h] [rbp-148h]
  __int64 v52; // [rsp+48h] [rbp-140h]
  __int64 v53; // [rsp+50h] [rbp-138h]
  __int64 v54; // [rsp+58h] [rbp-130h]
  __int64 v55; // [rsp+60h] [rbp-128h]
  int v56; // [rsp+70h] [rbp-118h]
  char v57; // [rsp+74h] [rbp-114h]
  int v58; // [rsp+78h] [rbp-110h]
  int v59; // [rsp+7Ch] [rbp-10Ch]
  int v60; // [rsp+80h] [rbp-108h]
  int v61; // [rsp+84h] [rbp-104h]
  int v62; // [rsp+88h] [rbp-100h]
  int v63; // [rsp+8Ch] [rbp-FCh]
  int v64; // [rsp+90h] [rbp-F8h]
  __int128 v65; // [rsp+A0h] [rbp-E8h]
  __int128 v66; // [rsp+B0h] [rbp-D8h]
  __int128 v67; // [rsp+C0h] [rbp-C8h]
  __int128 v68; // [rsp+D0h] [rbp-B8h]
  __int128 v69; // [rsp+E0h] [rbp-A8h]
  __int64 *v70; // [rsp+F0h] [rbp-98h]
  __int128 v71; // [rsp+100h] [rbp-88h]
  __int128 v72; // [rsp+110h] [rbp-78h]
  __int128 v73; // [rsp+120h] [rbp-68h]
  __int128 v74; // [rsp+130h] [rbp-58h]
  __int128 v75; // [rsp+140h] [rbp-48h]
  unsigned __int16 v78; // [rsp+1A8h] [rbp+20h]

  v70 = &v46;
  v56 = 0;
  v58 = 0;
  v8 = a3 != 0;
  v62 = 0;
  *(_BYTE *)(a2 + 5601) = 1;
  v9 = 1;
  v10 = 7;
  while ( 1 )
  {
    v62 = v9;
    NtfsPurgeFileRecordCache((__int64)Context1);
    v12 = 0;
    v58 = 0;
    v13 = *(_QWORD *)(a2 + 168);
    if ( v13 )
    {
      v12 = *(_DWORD *)(v13 + 200);
      v58 = v12;
    }
    v14 = *(_DWORD *)(a2 + 4);
    v15 = 1;
    if ( (v14 & 1) == 0
      || *(_DWORD *)(a2 + 280)
      || *(_DWORD *)(a2 + 256) > (unsigned int)(v12 + v8 + *(_DWORD *)(a2 + 276)) )
    {
      if ( (!Context1 || (*((_DWORD *)Context1 + 4) & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x20) != 0 )
      {
        v38 = *(_QWORD *)(a2 + 248);
        v39 = *(unsigned __int16 *)(v38 + 6);
        if ( v39 > 0x40 || (v39 & 1) != 0 )
        {
          v40 = 0;
          v64 = 0;
        }
        else
        {
          v40 = *(_WORD *)(v38 + 6);
          v64 = v40;
        }
        *(_QWORD *)&v69 = v40;
        *((_QWORD *)&v69 + 1) = v38 + 32;
        v75 = v69;
        v41 = *(_DWORD *)(a2 + 256);
        v42 = *(unsigned int *)(a2 + 280);
        v43 = *(unsigned __int16 *)(a2 + 7952) >> 1;
        LODWORD(v55) = v12 + v8 + *(_DWORD *)(a2 + 276);
        LODWORD(v54) = v41;
        LODWORD(v53) = 1;
        LODWORD(v52) = v42;
        LODWORD(v51) = v14;
        v50 = v38 + 32;
        LODWORD(v49) = (unsigned __int16)v64 >> 1;
        v48 = *(_QWORD *)(a2 + 7960);
        v47[0] = v43;
        McTemplateU0ppwwddddd_EtwWriteTransfer(
          v42,
          (unsigned int)v49,
          KeGetCurrentThread(),
          a2,
          *(_QWORD *)v47,
          v48,
          v49,
          v38 + 32,
          v51,
          v52,
          v53,
          v54,
          v55);
      }
      if ( !NtfsStatusDebugFlags )
      {
        goto LABEL_86;
      }
      v24 = 1182553;
LABEL_85:
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, v24);
      goto LABEL_86;
    }
    if ( (v14 & 2) != 0 )
    {
      if ( (v14 & 0x8000) != 0 )
      {
        if ( (!Context1 || (*((_DWORD *)Context1 + 4) & 0x100000) == 0)
          && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x20) != 0 )
        {
          v20 = *(_QWORD *)(a2 + 248);
          v21 = *(unsigned __int16 *)(v20 + 6);
          if ( v21 > 0x40 || (v21 & 1) != 0 )
          {
            v22 = 0;
            v78 = 0;
          }
          else
          {
            v22 = *(_WORD *)(v20 + 6);
            v78 = v22;
          }
          *(_QWORD *)&v65 = v22;
          *((_QWORD *)&v65 + 1) = v20 + 32;
          v71 = v65;
          v23 = *(unsigned __int16 *)(a2 + 7952) >> 1;
          LODWORD(v51) = v14;
          v50 = *((_QWORD *)&v65 + 1);
          LODWORD(v49) = v78 >> 1;
          v48 = *(_QWORD *)(a2 + 7960);
          v47[0] = v23;
          McTemplateU0ppwwd_EtwWriteTransfer(
            (unsigned int)v49,
            &fsctrl_c2916,
            KeGetCurrentThread(),
            a2,
            *(_QWORD *)v47,
            v48,
            v49,
            *((_QWORD *)&v65 + 1),
            v51);
        }
        if ( NtfsStatusDebugFlags )
        {
          v24 = 1182575;
          goto LABEL_85;
        }
        goto LABEL_86;
      }
      v25 = 0;
      v57 = 0;
      if ( (*(_DWORD *)(a2 + 24) & 0x40000) != 0 )
      {
        KeClearEvent(*(PRKEVENT *)(a2 + 10752));
        v25 = 1;
        v57 = 1;
        v56 = NtfsFlushVolume((__int64)Context1, a2, 0x446u);
        if ( v56 == -1073741797 || NtfsAreClustersDangling((__int64)Context1, a2) )
        {
          v56 = NtfsFlushVolume((__int64)Context1, a2, 0x80u);
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(0LL, 0xC000049C, 0x120B96u);
          }
          v56 = -1073740644;
          local_unwind_0((__int64)v70, (__int64)&loc_1C017B8EF);
        }
        else
        {
          v15 = 1;
        }
      }
      NtfsSendBeginDismountEvent((__int64)Context1, a2, v11, v15);
      NtfsPerformDismountOnVcb(Context1, a2, 0, 0, 1, 0LL);
      SetFlagInterlocked((unsigned int *)(a2 + 4), 0x8000u);
      v56 = NtfsFlushVolume((__int64)Context1, a2, v25 != 0 ? 136 : 8);
      if ( v25 )
      {
        KeSetEvent(*(PRKEVENT *)(a2 + 10752), 0, 0);
      }
      *(_QWORD *)(a2 + 1472) = a3 + 1;
      goto LABEL_14;
    }
    v16 = *(_DWORD *)(a2 + 260);
    v17 = *(_DWORD *)(a2 + 268);
    if ( v16 - v17 <= (unsigned int)v8 )
    {
      v60 = 7;
      if ( (*(_DWORD *)(a2 + 24) & 0x40000) != 0 )
      {
        v10 = 1031;
      }
      v60 = v10;
      v56 = NtfsFlushVolume((__int64)Context1, a2, v10);
      if ( v56 < 0 )
      {
        if ( (!Context1 || (*((_DWORD *)Context1 + 4) & 0x100000) == 0)
          && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x20) != 0 )
        {
          v26 = *(_QWORD *)(a2 + 248);
          v27 = *(unsigned __int16 *)(v26 + 6);
          if ( v27 > 0x40 || (v27 & 1) != 0 )
          {
            v28 = 0;
            v59 = 0;
          }
          else
          {
            v28 = *(_WORD *)(v26 + 6);
            v59 = v28;
          }
          *(_QWORD *)&v66 = v28;
          *((_QWORD *)&v66 + 1) = v26 + 32;
          v72 = v66;
          v29 = *(unsigned __int16 *)(a2 + 7952) >> 1;
          LODWORD(v51) = v56;
          v50 = *((_QWORD *)&v66 + 1);
          LODWORD(v49) = (unsigned __int16)v59 >> 1;
          v48 = *(_QWORD *)(a2 + 7960);
          v47[0] = v29;
          McTemplateU0ppwwd_EtwWriteTransfer(
            (unsigned int)v49,
            &fsctrl_c3057,
            KeGetCurrentThread(),
            a2,
            *(_QWORD *)v47,
            v48,
            v49,
            *((_QWORD *)&v66 + 1),
            v51);
        }
        if ( NtfsStatusDebugFlags )
        {
          v24 = 1182716;
          goto LABEL_85;
        }
        goto LABEL_86;
      }
      if ( NtfsAreClustersDangling((__int64)Context1, a2) )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000049C, 0x120C08u);
        }
        v56 = -1073740644;
        goto LABEL_87;
      }
      NtfsSendBeginDismountEvent((__int64)Context1, a2, v18, 1);
      v60 = v10 | 8;
      NtfsFlushVolume((__int64)Context1, a2, v10 | 8);
      SetFlagInterlocked((unsigned int *)(a2 + 4), 0x1000000u);
      NtfsPerformDismountOnVcb(Context1, a2, 0, 0, 1, 0LL);
      SetFlagInterlocked((unsigned int *)(a2 + 4), 0x8002u);
      *(_QWORD *)(a2 + 1472) = a3 + 1;
      NtfsSetDirectWritesAllowed(*(_QWORD *)(a2 + 248));
LABEL_14:
      v56 = 0;
      goto LABEL_87;
    }
    if ( v9 != 1 )
    {
      if ( a5 && !*a5 )
      {
        *a5 = 1;
        NtfsRaiseStatusInternal((__int64)Context1, 0xC00000D8, 0LL, 0LL, 1182862LL);
      }
      if ( (!Context1 || (*((_DWORD *)Context1 + 4) & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x20) != 0 )
      {
        v34 = *(_QWORD *)(a2 + 248);
        v35 = *(unsigned __int16 *)(v34 + 6);
        if ( v35 > 0x40 || (v35 & 1) != 0 )
        {
          v36 = 0;
          v63 = 0;
        }
        else
        {
          v36 = *(_WORD *)(v34 + 6);
          v63 = v36;
        }
        *(_QWORD *)&v68 = v36;
        *((_QWORD *)&v68 + 1) = v34 + 32;
        v74 = v68;
        v37 = *(unsigned __int16 *)(a2 + 7952) >> 1;
        LODWORD(v53) = v8;
        LODWORD(v52) = v17;
        LODWORD(v51) = v16;
        v50 = *((_QWORD *)&v68 + 1);
        LODWORD(v49) = (unsigned __int16)v63 >> 1;
        v48 = *(_QWORD *)(a2 + 7960);
        v47[0] = v37;
        McTemplateU0ppwwddd_EtwWriteTransfer(
          (unsigned int)v49,
          &fsctrl_c3196,
          KeGetCurrentThread(),
          a2,
          *(_QWORD *)v47,
          v48,
          v49,
          *((_QWORD *)&v68 + 1),
          v51,
          v52,
          v53);
      }
      if ( !NtfsStatusDebugFlags )
      {
        goto LABEL_86;
      }
      v24 = 1182857;
      goto LABEL_85;
    }
    v56 = NtfsFlushVolume((__int64)Context1, a2, 7u);
    if ( v56 < 0 )
    {
      break;
    }
    _InterlockedIncrement((volatile signed __int32 *)(a2 + 260));
    NtfsReleaseVcb((__int64)Context1, a2);
    NtfsReleaseCheckpointSynchronization(v19, a2, 18);
    CcWaitForCurrentLazyWriterActivity();
    NtfsAcquireCheckpointSynchronization((_LIST_ENTRY *)Context1, a2, 18);
    NtfsAcquireExclusiveVcb((__int64)Context1, a2, 1);
    _InterlockedDecrement((volatile signed __int32 *)(a2 + 260));
    NtfsWakeAndWaitForRepairThreadToTerminate(a2);
    v9 = 2;
  }
  if ( (!Context1 || (*((_DWORD *)Context1 + 4) & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x20) != 0 )
  {
    v30 = *(_QWORD *)(a2 + 248);
    v31 = *(unsigned __int16 *)(v30 + 6);
    if ( v31 > 0x40 || (v31 & 1) != 0 )
    {
      v32 = 0;
      v61 = 0;
    }
    else
    {
      v32 = *(_WORD *)(v30 + 6);
      v61 = v32;
    }
    *(_QWORD *)&v67 = v32;
    *((_QWORD *)&v67 + 1) = v30 + 32;
    v73 = v67;
    v33 = *(unsigned __int16 *)(a2 + 7952) >> 1;
    LODWORD(v51) = v56;
    v50 = *((_QWORD *)&v67 + 1);
    LODWORD(v49) = (unsigned __int16)v61 >> 1;
    v48 = *(_QWORD *)(a2 + 7960);
    v47[0] = v33;
    McTemplateU0ppwwd_EtwWriteTransfer(
      (unsigned int)v49,
      &fsctrl_c3132,
      KeGetCurrentThread(),
      a2,
      *(_QWORD *)v47,
      v48,
      v49,
      *((_QWORD *)&v67 + 1),
      v51);
  }
  if ( NtfsStatusDebugFlags )
  {
    v24 = 1182791;
    goto LABEL_85;
  }
LABEL_86:
  v56 = -1073741790;
LABEL_87:
  ClearFlagInterlocked((_DWORD *)(a2 + 4), 0x1000000);
  if ( v56 < 0 )
  {
    NtfsUpdateDeleteNotificationVolumeSetting((__int64)Context1, v44);
  }
  return (unsigned int)v56;
}

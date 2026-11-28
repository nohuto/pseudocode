/*
 * XREFs of WfpUpdateConnectionContext @ 0x1C000B0C0
 * Callers:
 *     WfpProcessInTransportStackIndication @ 0x1C0009C80 (WfpProcessInTransportStackIndication.c)
 * Callees:
 *     WfpReportError @ 0x1C00625B0 (WfpReportError.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0064288 (WfpReportSysErrorAsNtStatus.c)
 *     memcmp @ 0x1C00C8F20 (memcmp.c)
 *     memset @ 0x1C00C9500 (memset.c)
 *     WfpAleLookupPeerInformation @ 0x1C01624CC (WfpAleLookupPeerInformation.c)
 *     WPP_SF_sD @ 0x1C016EB94 (WPP_SF_sD.c)
 */

volatile signed __int32 **__fastcall WfpUpdateConnectionContext(
        unsigned __int16 a1,
        int a2,
        __int64 a3,
        __int16 a4,
        unsigned __int8 *Buf1,
        unsigned __int16 a6,
        _LIST_ENTRY *a7,
        volatile signed __int32 **a8,
        volatile signed __int32 *SpinLock,
        volatile signed __int32 **a10)
{
  unsigned __int16 v10; // r12
  volatile signed __int32 *v11; // r13
  int v12; // r15d
  volatile signed __int32 *v15; // r11
  volatile signed __int32 *v16; // r10
  unsigned __int16 v17; // r14
  volatile signed __int32 **result; // rax
  KSPIN_LOCK v19; // rbx
  __int16 v20; // r15
  int v21; // edx
  int v22; // r12d
  __int64 v23; // rcx
  unsigned __int16 v24; // r14
  unsigned __int16 v25; // di
  __int64 v26; // rcx
  int v27; // r12d
  unsigned __int16 v28; // di
  __int64 v29; // rcx
  __int64 v30; // rcx
  __int64 v31; // rcx
  unsigned __int8 *v32; // rdx
  __int64 v33; // rax
  __int64 v34; // rbx
  unsigned __int16 *v35; // rcx
  __int64 v36; // rdx
  __int64 v37; // rax
  ULONG_PTR v38; // rbx
  bool v39; // di
  __int64 v40; // rdi
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rax
  _DWORD *v42; // rcx
  __int64 v43; // rax
  _LIST_ENTRY **v44; // rcx
  __int64 v45; // rdx
  __int64 v46; // rax
  __int64 v47; // rax
  __int64 v48; // rax
  const char *v49; // rdx
  const char *v50; // rdx
  __int64 v51; // rcx
  KSPIN_LOCK p_Signature; // rbx
  size_t v53; // r8
  __int64 v54; // rcx
  int LockState; // [rsp+30h] [rbp-50h] BYREF
  unsigned __int16 v56; // [rsp+38h] [rbp-48h] BYREF
  int v57; // [rsp+40h] [rbp-40h]
  __int64 v58; // [rsp+48h] [rbp-38h] BYREF
  __int64 v59; // [rsp+50h] [rbp-30h] BYREF
  _LIST_ENTRY *v60; // [rsp+58h] [rbp-28h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+60h] [rbp-20h] BYREF

  v10 = a1;
  v11 = (volatile signed __int32 *)a7;
  v12 = a2;
  v57 = 14;
  v15 = *a8;
  v16 = *a8;
  if ( *a8 && (v15[123] & 2) != 0 )
  {
    v19 = *((_QWORD *)v15 + 12);
    v20 = *((_WORD *)v15 + 208);
    LockState = *((_DWORD *)v15 + 102);
    *a8 = 0LL;
    memset((void *)SpinLock, 0, 0x278uLL);
    KeInitializeSpinLock((PKSPIN_LOCK)SpinLock);
    v21 = a2;
    *((_DWORD *)SpinLock + 2) = 0;
    *((_QWORD *)SpinLock + 2) = 0LL;
    *((_QWORD *)SpinLock + 3) = 0LL;
    *((_DWORD *)SpinLock + 12) |= 2u;
    *((_WORD *)SpinLock + 30) = v10;
    *((_DWORD *)SpinLock + 10) = a2;
    *((_BYTE *)SpinLock + 618) = 1;
    *((_QWORD *)SpinLock + 60) = **(_QWORD **)(a3 + 16);
    *((_WORD *)SpinLock + 31) = a4;
    *((_WORD *)SpinLock + 32) = a6;
    *((_QWORD *)SpinLock + 4) = Buf1;
    *((_QWORD *)SpinLock + 12) = v19;
    if ( ((__int64)a7[3].Flink & 0x10) != 0 )
      _InterlockedOr(SpinLock + 12, 0x10u);
    *((_DWORD *)SpinLock + 50) |= (__int64)a7[12].Blink & 0x1000814;
    if ( ((__int64)a7[17].Blink & 1) != 0 )
    {
      v58 = 0LL;
      v48 = WfpAleLookupPeerInformation((_DWORD)a7, v10, (_DWORD)Buf1, a6, (__int64)&v58);
      v21 = a2;
      if ( !v48 )
      {
        if ( *(_BYTE *)(v58 + 73) )
          _InterlockedOr(SpinLock + 70, 1u);
      }
    }
    v22 = (__int64)a7[3].Flink & 0x10;
    if ( a1 == 2 )
    {
      v23 = 12LL;
      v24 = 16;
      if ( v21 != 6 || (v25 = 20, v22) )
        v25 = 24;
    }
    else
    {
      v23 = 14LL;
      v24 = 18;
      if ( v21 != 6 || v22 )
        v25 = 26;
      else
        v25 = 22;
    }
    *((_DWORD *)SpinLock + 102) = LockState;
    *((_WORD *)SpinLock + 208) = v20;
    if ( (unsigned int)KfdGetLayerCacheEpoch(v23, SpinLock + 94)
      && (unsigned int)KfdGetLayerCacheEpoch(v24, SpinLock + 90)
      && (unsigned int)KfdGetLayerCacheEpoch(v25, SpinLock + 98) )
    {
      if ( (unsigned int)KfdGetOffloadEpoch(SpinLock + 105) && (unsigned int)KfdGetOffloadEpoch(SpinLock + 106) )
      {
        if ( a2 != 6 || v22 )
        {
          --*((_DWORD *)SpinLock + 94);
          --*((_DWORD *)SpinLock + 90);
        }
        --*((_DWORD *)SpinLock + 98);
        --*((_DWORD *)SpinLock + 105);
        --*((_DWORD *)SpinLock + 106);
        *((_QWORD *)SpinLock + 48) = -1LL;
        *((_QWORD *)SpinLock + 46) = -1LL;
        *((_QWORD *)SpinLock + 50) = -1LL;
LABEL_68:
        _InterlockedOr(SpinLock + 12, 0x1000u);
        v16 = SpinLock;
        v10 = a1;
        v12 = a2;
        *a8 = SpinLock;
        goto LABEL_3;
      }
      v49 = "KfdGetOffloadEpoch";
    }
    else
    {
      v49 = "KfdGetLayerCacheEpoch";
    }
    v47 = WfpReportSysErrorAsNtStatus(v26, v49, 3221225473LL);
    if ( v47 )
      WfpReportError(v47, "WfpAleInitializeEpochContext");
    goto LABEL_68;
  }
LABEL_3:
  if ( v12 == 6 )
  {
    if ( !a7 )
      goto LABEL_8;
    v17 = 16;
    if ( ((__int64)a7[3].Flink & 0x10) == 0 )
      goto LABEL_110;
  }
  else
  {
    v17 = 16;
  }
  if ( !v16 )
  {
    memset((void *)SpinLock, 0, 0x278uLL);
    KeInitializeSpinLock((PKSPIN_LOCK)SpinLock);
    *((_DWORD *)SpinLock + 2) = 0;
    *((_QWORD *)SpinLock + 2) = 0LL;
    *((_QWORD *)SpinLock + 3) = 0LL;
    *((_DWORD *)SpinLock + 12) |= 2u;
    *((_WORD *)SpinLock + 30) = v10;
    *((_DWORD *)SpinLock + 10) = v12;
    *((_BYTE *)SpinLock + 618) = 2;
    if ( ((__int64)a7[3].Flink & 0x10) != 0 )
      _InterlockedOr(SpinLock + 12, 0x10u);
    *((_DWORD *)SpinLock + 50) |= (__int64)a7[12].Blink & 0x1000814;
    if ( ((__int64)a7[17].Blink & 1) != 0 )
    {
      v59 = 0LL;
      if ( !WfpAleLookupPeerInformation((_DWORD)a7, v10, (_DWORD)Buf1, a6, (__int64)&v59) )
      {
        if ( *(_BYTE *)(v59 + 73) )
          _InterlockedOr(SpinLock + 70, 1u);
      }
    }
    v27 = (__int64)a7[3].Flink & 0x10;
    if ( a1 == 2 )
    {
      LOWORD(v57) = 12;
      if ( v12 != 6 || (v28 = 20, v27) )
        v28 = 24;
    }
    else
    {
      if ( v12 != 6 || (v28 = 22, v27) )
        v28 = 26;
      v17 = 18;
    }
    v29 = (unsigned __int16)v57;
    *((_WORD *)SpinLock + 208) = 0;
    *((_DWORD *)SpinLock + 102) = 0;
    if ( (unsigned int)KfdGetLayerCacheEpoch(v29, SpinLock + 94)
      && (unsigned int)KfdGetLayerCacheEpoch(v17, SpinLock + 90)
      && (unsigned int)KfdGetLayerCacheEpoch(v28, SpinLock + 98) )
    {
      if ( (unsigned int)KfdGetOffloadEpoch(SpinLock + 105) && (unsigned int)KfdGetOffloadEpoch(SpinLock + 106) )
      {
        if ( a2 != 6 || v27 )
        {
          --*((_DWORD *)SpinLock + 94);
          --*((_DWORD *)SpinLock + 90);
        }
        --*((_DWORD *)SpinLock + 98);
        --*((_DWORD *)SpinLock + 105);
        --*((_DWORD *)SpinLock + 106);
        *((_QWORD *)SpinLock + 48) = -1LL;
        *((_QWORD *)SpinLock + 46) = -1LL;
        *((_QWORD *)SpinLock + 50) = -1LL;
        goto LABEL_63;
      }
      v50 = "KfdGetOffloadEpoch";
    }
    else
    {
      v50 = "KfdGetLayerCacheEpoch";
    }
    v43 = WfpReportSysErrorAsNtStatus(v30, v50, 3221225473LL);
    if ( v43 )
      WfpReportError(v43, "WfpAleInitializeEpochContext");
LABEL_63:
    _InterlockedOr(SpinLock + 12, 0x1000u);
    v44 = &v60;
    v56 = a6;
    v60 = a7;
    v34 = 0LL;
    LOWORD(LockState) = 0;
    BYTE2(LockState) = 0;
    v45 = 8LL;
    do
    {
      v46 = *(unsigned __int8 *)v44;
      v44 = (_LIST_ENTRY **)((char *)v44 + 1);
      v34 = v46 + 37 * v34;
      --v45;
    }
    while ( v45 );
    v31 = 4LL;
    v32 = Buf1;
    if ( a1 != 2 )
      v31 = 16LL;
    do
    {
      v33 = *v32++;
      v34 = v33 + 37 * v34;
      --v31;
    }
    while ( v31 );
    v35 = &v56;
    v36 = 2LL;
    do
    {
      v37 = *(unsigned __int8 *)v35;
      v35 = (unsigned __int16 *)((char *)v35 + 1);
      v34 = v37 + 37 * v34;
      --v36;
    }
    while ( v36 );
    v38 = (v34 << gAleNumHashEntryBits) | 2;
    v39 = KeGetCurrentIrql() == 2;
    NdisAcquireRWLockRead(gAleHashtableLock, (PLOCK_STATE_EX)&LockState, 0);
    if ( v39 )
    {
      v40 = 0LL;
    }
    else
    {
      v40 = 0LL;
      if ( gWfpPerProContext )
      {
        v51 = *(_QWORD *)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
        *(_QWORD *)(v51 + 8) = MEMORY[0xFFFFF78000000008];
        *(_DWORD *)v51 = 4;
      }
    }
    memset(&Context, 0, sizeof(Context));
    for ( i = RtlLookupEntryHashTable(&gAleMasterHashTable, v38, &Context);
          i;
          i = RtlGetNextEntryHashTable(&gAleMasterHashTable, &Context) )
    {
      p_Signature = (KSPIN_LOCK)&i[-4].Signature;
      if ( i[-2].Linkage.Flink == a7 && *(_WORD *)(p_Signature + 40) == a1 && *(_WORD *)(p_Signature + 56) == a6 )
      {
        v53 = 16LL;
        if ( a1 != 23 )
          v53 = 4LL;
        if ( !memcmp(Buf1, *(const void **)(p_Signature + 48), v53) )
        {
          *((_QWORD *)SpinLock + 32) = p_Signature;
          if ( *(_QWORD *)(p_Signature + 64) )
            _InterlockedIncrement((volatile signed __int32 *)(p_Signature + 24));
          else
            v40 = WfpReportSysErrorAsNtStatus(v54, "WfpAleAcquirePeerInformation", -1073741275LL);
          goto LABEL_55;
        }
      }
    }
    v40 = -1073741275LL;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
    {
      WPP_SF_sD(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        10,
        (unsigned int)&WPP_60ff3558fd77341dbc1b4c23ea075221_Traceguids,
        (unsigned int)"WfpAlepLookupPeerInformation",
        37);
    }
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
    {
      WPP_SF_sD(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        15,
        (unsigned int)&WPP_60ff3558fd77341dbc1b4c23ea075221_Traceguids,
        (unsigned int)"WfpAlepLookupPeerInformation",
        37);
    }
LABEL_55:
    if ( gWfpPerProContext )
    {
      v42 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
      if ( *v42 == 4 )
        *v42 = 0;
    }
    NdisReleaseRWLock(gAleHashtableLock, (PLOCK_STATE_EX)&LockState);
    if ( !v40 )
      _InterlockedOr(SpinLock + 12, 0x10000u);
    v16 = SpinLock;
    v12 = a2;
    *a8 = SpinLock;
  }
  if ( v12 != 6 )
  {
LABEL_7:
    v11 = v16;
    goto LABEL_8;
  }
LABEL_110:
  if ( a7 && ((__int64)a7[3].Flink & 0x10) != 0 )
    goto LABEL_7;
LABEL_8:
  result = a10;
  *a10 = v11;
  return result;
}

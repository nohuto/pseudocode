/*
 * XREFs of WfpUpdateConnectionContext
 * Callers:
 *     WfpProcessInTransportStackIndication
 * Callees:
 *     memcmp
 *     memset
 *     WfpAleLookupPeerInformation
 *     WfpReportError
 *     WfpReportSysErrorAsNtStatus
 *     WPP_SF_sd
 */

_QWORD *__fastcall WfpUpdateConnectionContext(
        __int16 a1,
        int a2,
        __int64 a3,
        __int16 a4,
        unsigned __int8 *Buf1,
        __int16 a6,
        __int64 a7,
        __int64 *a8,
        PKSPIN_LOCK SpinLock,
        __int64 *a10)
{
  __int64 *v10; // r14
  PKSPIN_LOCK v12; // rsi
  __int64 v15; // rdx
  __int16 v16; // r12
  _QWORD *result; // rax
  __int64 v18; // rdx
  KSPIN_LOCK v19; // rbx
  __int16 v20; // r12
  int v21; // r13d
  PKSPIN_LOCK v22; // rcx
  __int16 v23; // dx
  unsigned __int8 *v24; // r8
  KSPIN_LOCK v25; // rcx
  __int64 v26; // rbx
  __int16 v27; // cx
  int v28; // eax
  __int64 v29; // rcx
  unsigned __int16 v30; // bp
  unsigned __int16 v31; // r15
  __int64 v32; // rcx
  __int64 v33; // rax
  __int64 v34; // rbp
  int v35; // eax
  unsigned __int16 v36; // r15
  __int16 v37; // ax
  __int64 v38; // rcx
  __int64 v39; // rcx
  __int64 v40; // rcx
  __int64 v41; // rcx
  unsigned __int8 *v42; // r13
  __int64 v43; // r8
  __int64 v44; // rax
  unsigned __int8 *v45; // rdx
  __int64 v46; // rcx
  __int16 v47; // r15
  ULONG_PTR v48; // rbx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NextEntryHashTable; // rax
  __int64 v50; // rbx
  _DWORD *v51; // rcx
  __int64 v52; // rax
  const char *v53; // rdx
  bool v54; // zf
  __int64 v55; // rax
  __int64 v56; // rcx
  const void **p_Signature; // rbx
  size_t v58; // r8
  __int64 v59; // rcx
  KSPIN_LOCK v60; // rax
  __int64 v61; // [rsp+20h] [rbp-78h]
  unsigned __int16 v62; // [rsp+30h] [rbp-68h]
  int v63; // [rsp+34h] [rbp-64h]
  int v64; // [rsp+34h] [rbp-64h]
  const void **v65; // [rsp+38h] [rbp-60h] BYREF
  const void **v66; // [rsp+40h] [rbp-58h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+48h] [rbp-50h] BYREF
  _LOCK_STATE_EX LockState; // [rsp+A8h] [rbp+10h] BYREF

  v10 = a8;
  v12 = SpinLock;
  v62 = 14;
  LODWORD(a8) = 22;
  v15 = *v10;
  v16 = a1;
  result = (_QWORD *)*v10;
  if ( !*v10 || (*(_BYTE *)(v15 + 492) & 2) == 0 )
  {
    goto LABEL_3;
  }
  v19 = *(_QWORD *)(v15 + 96);
  v20 = *(_WORD *)(v15 + 416);
  v21 = *(_DWORD *)(v15 + 408);
  v22 = SpinLock;
  *v10 = 0LL;
  memset(v22, 0, 0x278uLL);
  KeInitializeSpinLock(v12);
  v23 = a1;
  v24 = Buf1;
  *((_DWORD *)v12 + 2) = 0;
  v12[2] = 0LL;
  v12[3] = 0LL;
  *((_DWORD *)v12 + 12) |= 2u;
  *((_WORD *)v12 + 30) = a1;
  *((_DWORD *)v12 + 10) = a2;
  *((_BYTE *)v12 + 618) = 1;
  v25 = **(_QWORD **)(a3 + 16);
  v12[12] = v19;
  v26 = a7;
  v12[60] = v25;
  v27 = a6;
  *((_WORD *)v12 + 31) = a4;
  v12[4] = (KSPIN_LOCK)v24;
  *((_WORD *)v12 + 32) = v27;
  if ( (*(_DWORD *)(v26 + 48) & 0x10) != 0 )
  {
    _InterlockedOr((volatile signed __int32 *)v12 + 12, 0x10u);
  }
  *((_DWORD *)v12 + 50) |= *(_DWORD *)(v26 + 200) & 0x1000814;
  if ( (*(_DWORD *)(v26 + 280) & 1) != 0 )
  {
    v65 = 0LL;
    v52 = WfpAleLookupPeerInformation((_LIST_ENTRY *)v26, a1, v24, v27, &v65);
    v23 = a1;
    if ( !v52 )
    {
      if ( *((_BYTE *)v65 + 73) )
      {
        _InterlockedOr((volatile signed __int32 *)v12 + 70, 1u);
      }
    }
  }
  v28 = *(_DWORD *)(v26 + 48) & 0x10;
  v63 = v28;
  if ( v23 == 2 )
  {
    v29 = 12LL;
    v30 = 16;
    if ( a2 != 6 || (v31 = 20, v28) )
    {
      v31 = 24;
    }
  }
  else
  {
    v29 = 14LL;
    v30 = 18;
    if ( a2 != 6 || v28 )
    {
      v31 = 26;
    }
    else
    {
      v31 = 22;
    }
  }
  *((_WORD *)v12 + 208) = v20;
  *((_DWORD *)v12 + 102) = v21;
  if ( !(unsigned int)KfdGetLayerCacheEpoch(v29, (__int64)(v12 + 47)) )
  {
    v53 = "KfdGetLayerCacheEpoch";
    goto LABEL_21;
  }
  if ( !(unsigned int)KfdGetLayerCacheEpoch(v30, (__int64)(v12 + 45)) )
  {
    v53 = "KfdGetLayerCacheEpoch";
    goto LABEL_21;
  }
  if ( !(unsigned int)KfdGetLayerCacheEpoch(v31, (__int64)(v12 + 49)) )
  {
    v53 = "KfdGetLayerCacheEpoch";
    goto LABEL_21;
  }
  if ( !(unsigned int)KfdGetOffloadEpoch((__int64)v12 + 420) || !(unsigned int)KfdGetOffloadEpoch((__int64)(v12 + 53)) )
  {
    v53 = "KfdGetOffloadEpoch";
LABEL_21:
    v33 = WfpReportSysErrorAsNtStatus(v32, v53, -1073741823);
    if ( v33 )
    {
      WfpReportError(v33, "WfpAleInitializeEpochContext");
    }
    goto LABEL_23;
  }
  if ( a2 != 6 || v63 )
  {
    --*((_DWORD *)v12 + 94);
    --*((_DWORD *)v12 + 90);
  }
  --*((_DWORD *)v12 + 98);
  --*((_DWORD *)v12 + 105);
  --*((_DWORD *)v12 + 106);
  v12[48] = -1LL;
  v12[46] = -1LL;
  v12[50] = -1LL;
LABEL_23:
  _InterlockedOr((volatile signed __int32 *)v12 + 12, 0x1000u);
  v16 = a1;
  result = v12;
  *v10 = (__int64)v12;
LABEL_3:
  v18 = a7;
  if ( a2 != 6 )
  {
    goto LABEL_4;
  }
  if ( !a7 )
  {
    goto LABEL_80;
  }
  if ( (*(_DWORD *)(a7 + 48) & 0x10) != 0 )
  {
LABEL_4:
    if ( result )
    {
      goto LABEL_5;
    }
    memset(v12, 0, 0x278uLL);
    KeInitializeSpinLock(v12);
    v34 = a7;
    *((_DWORD *)v12 + 2) = 0;
    v12[2] = 0LL;
    v12[3] = 0LL;
    *((_DWORD *)v12 + 12) |= 2u;
    *((_WORD *)v12 + 30) = v16;
    *((_DWORD *)v12 + 10) = a2;
    *((_BYTE *)v12 + 618) = 2;
    if ( (*(_DWORD *)(v34 + 48) & 0x10) != 0 )
    {
      _InterlockedOr((volatile signed __int32 *)v12 + 12, 0x10u);
    }
    *((_DWORD *)v12 + 50) |= *(_DWORD *)(v34 + 200) & 0x1000814;
    if ( (*(_DWORD *)(v34 + 280) & 1) != 0 )
    {
      v66 = 0LL;
      if ( !WfpAleLookupPeerInformation((_LIST_ENTRY *)v34, v16, Buf1, a6, &v66) )
      {
        if ( *((_BYTE *)v66 + 73) )
        {
          _InterlockedOr((volatile signed __int32 *)v12 + 70, 1u);
        }
      }
    }
    v35 = *(_DWORD *)(v34 + 48) & 0x10;
    v64 = v35;
    if ( v16 == 2 )
    {
      v62 = 12;
      v36 = 16;
      if ( a2 != 6 || (v54 = v35 == 0, v37 = 20, !v54) )
      {
        v37 = 24;
      }
    }
    else
    {
      if ( a2 == 6 && !v35 )
      {
        v36 = 18;
        goto LABEL_33;
      }
      v37 = 26;
      v36 = 18;
    }
    LOWORD(a8) = v37;
LABEL_33:
    *((_WORD *)v12 + 208) = 0;
    *((_DWORD *)v12 + 102) = 0;
    if ( (unsigned int)KfdGetLayerCacheEpoch(v62, (__int64)(v12 + 47))
      && (unsigned int)KfdGetLayerCacheEpoch(v36, (__int64)(v12 + 45)) )
    {
      if ( (unsigned int)KfdGetLayerCacheEpoch((unsigned __int16)a8, (__int64)(v12 + 49)) )
      {
        if ( (unsigned int)KfdGetOffloadEpoch((__int64)v12 + 420) )
        {
          if ( (unsigned int)KfdGetOffloadEpoch((__int64)(v12 + 53)) )
          {
            if ( a2 != 6 || v64 )
            {
              --*((_DWORD *)v12 + 94);
              --*((_DWORD *)v12 + 90);
            }
            --*((_DWORD *)v12 + 98);
            --*((_DWORD *)v12 + 105);
            --*((_DWORD *)v12 + 106);
            v34 = a7;
            v16 = a1;
            v12[48] = -1LL;
            v12[46] = -1LL;
            v12[50] = -1LL;
LABEL_43:
            _InterlockedOr((volatile signed __int32 *)v12 + 12, 0x1000u);
            v42 = Buf1;
            *(_WORD *)&LockState.OldIrql = 0;
            v43 = 16LL;
            LockState.Flags = 0;
            v44 = HIBYTE(a7)
                + 37
                * (BYTE6(a7)
                 + 37
                 * (BYTE5(a7)
                  + 37
                  * (BYTE4(a7) + 37 * (BYTE3(a7) + 37 * (BYTE2(a7) + 37 * (BYTE1(a7) + 37LL * (unsigned __int8)v34))))));
            if ( v16 == 2 )
            {
              v43 = 4LL;
            }
            v45 = Buf1;
            do
            {
              v46 = *v45++;
              v44 = v46 + 37 * v44;
              --v43;
            }
            while ( v43 );
            v47 = a6;
            v48 = ((HIBYTE(a6) + 37 * ((unsigned __int8)a6 + 37 * v44)) << gAleNumHashEntryBits) | 2;
            if ( KeGetCurrentIrql() == 2 )
            {
              NdisAcquireRWLockRead(gAleHashtableLock, &LockState, 0);
            }
            else
            {
              NdisAcquireRWLockRead(gAleHashtableLock, &LockState, 0);
              if ( gWfpPerProContext )
              {
                v56 = *(_QWORD *)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
                *(_QWORD *)(v56 + 8) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
                *(_DWORD *)v56 = 4;
              }
            }
            memset(&Context, 0, sizeof(Context));
            NextEntryHashTable = RtlLookupEntryHashTable(&gAleMasterHashTable, v48, &Context);
            if ( NextEntryHashTable )
            {
              while ( 1 )
              {
                p_Signature = (const void **)&NextEntryHashTable[-4].Signature;
                if ( NextEntryHashTable[-2].Linkage.Flink == (_LIST_ENTRY *)v34
                  && *((_WORD *)p_Signature + 20) == v16
                  && *((_WORD *)p_Signature + 28) == v47 )
                {
                  v58 = 16LL;
                  if ( v16 != 23 )
                  {
                    v58 = 4LL;
                  }
                  if ( !memcmp(v42, p_Signature[6], v58) )
                  {
                    break;
                  }
                }
                NextEntryHashTable = RtlGetNextEntryHashTable(&gAleMasterHashTable, &Context);
                if ( !NextEntryHashTable )
                {
                  goto LABEL_50;
                }
              }
              v12[32] = (KSPIN_LOCK)p_Signature;
              v50 = 0LL;
              v60 = v12[32];
              if ( *(_QWORD *)(v60 + 64) )
              {
                _InterlockedIncrement((volatile signed __int32 *)(v60 + 24));
              }
              else
              {
                v50 = WfpReportSysErrorAsNtStatus(v59, "WfpAleAcquirePeerInformation", -1073741275);
              }
            }
            else
            {
LABEL_50:
              if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                && WPP_GLOBAL_Control->Level >= 2u
                && (WPP_GLOBAL_Control->Flags[0] & 0x1000) != 0 )
              {
                LODWORD(v61) = -1073741275;
                WPP_SF_sd(
                  WPP_GLOBAL_Control->Logger,
                  0xAu,
                  (__int64)&WPP_64376da616233f66fc8cd1c8471c9643_Traceguids,
                  "WfpAlepLookupPeerInformation",
                  v61);
              }
              v50 = -1073741275LL;
              if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                || WPP_GLOBAL_Control->Level < 2u
                || (WPP_GLOBAL_Control->Flags[0] & 0x1000) == 0 )
              {
                v50 = -1073741275LL;
              }
              else
              {
                LODWORD(v61) = -1073741275;
                WPP_SF_sd(
                  WPP_GLOBAL_Control->Logger,
                  0xFu,
                  (__int64)&WPP_64376da616233f66fc8cd1c8471c9643_Traceguids,
                  "WfpAlepLookupPeerInformation",
                  v61);
              }
            }
            if ( gWfpPerProContext )
            {
              v51 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
              if ( *v51 == 4 )
              {
                *v51 = 0;
              }
            }
            NdisReleaseRWLock(gAleHashtableLock, &LockState);
            if ( !v50 )
            {
              _InterlockedOr((volatile signed __int32 *)v12 + 12, 0x10000u);
            }
            v18 = a7;
            result = v12;
            *v10 = (__int64)v12;
LABEL_5:
            if ( a2 != 6 )
            {
LABEL_6:
              *a10 = (__int64)result;
              return result;
            }
            goto LABEL_78;
          }
          v55 = WfpReportSysErrorAsNtStatus(v41, "KfdGetOffloadEpoch", -1073741823);
          v34 = a7;
        }
        else
        {
          v55 = WfpReportSysErrorAsNtStatus(v40, "KfdGetOffloadEpoch", -1073741823);
        }
      }
      else
      {
        v55 = WfpReportSysErrorAsNtStatus(v39, "KfdGetLayerCacheEpoch", -1073741823);
      }
      v16 = a1;
    }
    else
    {
      v55 = WfpReportSysErrorAsNtStatus(v38, "KfdGetLayerCacheEpoch", -1073741823);
    }
    if ( v55 )
    {
      WfpReportError(v55, "WfpAleInitializeEpochContext");
    }
    goto LABEL_43;
  }
LABEL_78:
  if ( v18 && (*(_DWORD *)(v18 + 48) & 0x10) != 0 )
  {
    goto LABEL_6;
  }
LABEL_80:
  result = a10;
  *a10 = v18;
  return result;
}

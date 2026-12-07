/*
 * XREFs of IppCommitSetAllInterfaceParameters
 * Callers:
 *     IpSetAllInterfaceParameters
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     IppAddFlAllMulticastReferenceUnderLock
 *     IppAddFlPromiscuousReference
 *     IppDereferenceInterface
 *     IppHandlePrefixSharingChanged
 *     IppIsRouterDiscoveryEnabled
 *     IppMillisecondsToTicks
 *     IppNeighborReachableTicks
 *     IppNotifyInterfaceChange
 *     IppRecomputeMetric
 *     IppRemoveFlAllMulticastReferenceUnderLock
 *     IppResetAutoConfiguredSettings
 *     IppScheduleWolWorkItem
 *     IppSetInterfaceMtuAtDpc
 *     IppStartRouterDiscovery
 *     IppStopRouterDiscovery
 *     IppUpdateFlPacketFilter
 *     IppUpdateInterface
 *     IppUpdateNetworkCategoryState
 *     IppUpdateZoneIndices
 *     McTemplateK0qqqqq_EtwWriteTransfer
 *     McTemplateK0qsq_EtwWriteTransfer
 *     RtlAcquireReadLockAtDpcLevel
 *     RtlAcquireScalableWriteLock
 */

__int64 __fastcall IppCommitSetAllInterfaceParameters(__int64 a1)
{
  __int64 v1; // rdi
  __int64 v2; // rbx
  char v4; // r14
  __int64 v5; // rcx
  __int64 v6; // rcx
  char v7; // cl
  char v8; // al
  char v9; // cl
  int v10; // eax
  char IsRouterDiscoveryEnabled; // al
  __int64 v12; // rcx
  char v13; // r8
  char v14; // r9
  unsigned int v15; // esi
  __int64 v16; // rdx
  __int64 v17; // r8
  char v18; // cl
  char v19; // al
  int v20; // eax
  int v21; // eax
  unsigned int v22; // ecx
  __int64 v23; // r9
  unsigned int v24; // ecx
  int v25; // eax
  unsigned int v26; // ecx
  unsigned int v27; // ecx
  _DWORD *v28; // r15
  unsigned int v29; // edx
  char v30; // dl
  char v31; // dl
  char v32; // al
  int v33; // edx
  char v34; // al
  char v35; // dl
  __int64 v36; // r9
  __int64 v37; // r8
  int v38; // edx
  char v39; // r8
  char v40; // r8
  char v41; // dl
  int v42; // r8d
  char v43; // al
  char v44; // al
  char v45; // al
  char v46; // al
  char v47; // al
  char v48; // al
  char v49; // al
  char v50; // dl
  char v51; // dl
  char v52; // dl
  __int64 result; // rax
  __int128 v54; // xmm0
  __int64 v55; // rdx
  __int64 v56; // rdx
  __int64 v57; // r8
  char v58; // al
  char v59; // r8
  unsigned __int8 v60; // r8
  __int64 v61; // rax
  int v62; // ecx
  __int64 v63; // r8
  const EVENT_DESCRIPTOR *v64; // rdx
  char v65; // r8
  char v66; // dl
  char v67; // cl
  bool v68; // zf
  bool v69; // dl
  char v70; // r9
  char v71; // dl
  char v72; // r8
  unsigned int updated; // eax
  unsigned int v74; // eax
  __int64 v75; // [rsp+20h] [rbp-E0h]
  __int64 v76; // [rsp+30h] [rbp-D0h]
  __int64 v77; // [rsp+40h] [rbp-C0h]
  __int64 v78; // [rsp+50h] [rbp-B0h]
  char v79; // [rsp+60h] [rbp-A0h] BYREF
  bool v80; // [rsp+61h] [rbp-9Fh]
  _QWORD v81[2]; // [rsp+68h] [rbp-98h] BYREF
  int v82; // [rsp+78h] [rbp-88h]
  int v83; // [rsp+7Ch] [rbp-84h]
  _QWORD v84[2]; // [rsp+80h] [rbp-80h] BYREF
  int v85; // [rsp+90h] [rbp-70h]
  int v86; // [rsp+94h] [rbp-6Ch]
  _QWORD v87[2]; // [rsp+98h] [rbp-68h] BYREF
  int v88; // [rsp+A8h] [rbp-58h]
  int v89; // [rsp+ACh] [rbp-54h]
  _QWORD v90[2]; // [rsp+B0h] [rbp-50h] BYREF
  int v91; // [rsp+C0h] [rbp-40h]
  int v92; // [rsp+C4h] [rbp-3Ch]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+C8h] [rbp-38h] BYREF
  _KLOCK_QUEUE_HANDLE v94; // [rsp+E0h] [rbp-20h] BYREF
  __int128 v95; // [rsp+100h] [rbp+0h] BYREF
  __int128 v96; // [rsp+110h] [rbp+10h] BYREF
  __int64 v97; // [rsp+120h] [rbp+20h]
  __int128 v98; // [rsp+128h] [rbp+28h] BYREF
  __int128 v99; // [rsp+138h] [rbp+38h]
  __int128 v100; // [rsp+148h] [rbp+48h]
  __m128i si128; // [rsp+158h] [rbp+58h]

  v1 = *(_QWORD *)(a1 + 32);
  v2 = *(_QWORD *)(a1 + 56);
  v79 = 0;
  v80 = 0;
  v4 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  memset(&v94, 0, sizeof(v94));
  v98 = 0LL;
  v99 = 0LL;
  v100 = 0LL;
  if ( v1 )
  {
    v5 = *(_QWORD *)(v1 + 192);
    si128 = _mm_load_si128((const __m128i *)&_xmm_ffffffffffffffffffffffffffffffff);
    v6 = v5 - si128.m128i_i64[0];
    if ( !v6 )
    {
      v6 = *(_QWORD *)(v1 + 200) - si128.m128i_i64[1];
    }
    if ( v6 )
    {
      v54 = *(_OWORD *)(v1 + 192);
      LODWORD(v78) = 0;
      v4 = 1;
      LODWORD(v77) = 0;
      v55 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v2 + 40LL) + 32LL);
      v97 = *(_QWORD *)(v2 + 16);
      LODWORD(v76) = 48;
      LODWORD(v75) = 24;
      v96 = v54;
      v80 = (int)NsiGetAllParameters(0LL, v55, 30LL, (__int64)&v96, v75, (__int64)&v98, v76, 0LL, v77, 0LL, v78) >= 0;
    }
    if ( *(_DWORD *)(v1 + 120) )
    {
      RtlAcquireScalableWriteLock(*(_QWORD *)v2 + 768LL, &v94);
    }
  }
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v2 + 392), &LockHandle);
  while ( *(_DWORD *)(v2 + 400) )
  {
    ;
  }
  if ( *(_DWORD *)(a1 + 48) != 4 )
  {
    v7 = *(_BYTE *)(v1 + 8);
    v8 = *(_BYTE *)(v2 + 409);
    if ( v7 != -1 )
    {
      *(_BYTE *)(v2 + 409) = v8 & 0xBF | (v7 != 0 ? 0x40 : 0);
      v8 = v8 & 0xBF | (v7 != 0 ? 0x40 : 0);
    }
    v9 = *(_BYTE *)(v1 + 9);
    if ( v9 != -1 )
    {
      *(_BYTE *)(v2 + 409) = v8 & 0xEF | (v9 != 0 ? 0x10 : 0);
    }
    v10 = *(_DWORD *)(v1 + 20);
    if ( v10 != -1 )
    {
      *(_DWORD *)(v2 + 424) = v10;
    }
    IsRouterDiscoveryEnabled = IppIsRouterDiscoveryEnabled(v2);
    v15 = 0;
    if ( v14 != IsRouterDiscoveryEnabled )
    {
      if ( v14 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)(*(_QWORD *)v2 + 40LL) + 160LL))(v2);
        *(_BYTE *)(v2 + 409) &= ~8u;
        IppStopRouterDiscovery(v2, v56, v57);
        IppResetAutoConfiguredSettings(v2, 0);
      }
      else
      {
        *(_BYTE *)(v2 + 409) = v13 | 8;
        IppStartRouterDiscovery(v12);
      }
    }
    IppUpdateInterface(
      v2,
      -1,
      *(_BYTE *)v1,
      *(_BYTE *)(v1 + 12),
      *(_BYTE *)(v1 + 10),
      *(_BYTE *)(v1 + 11),
      *(_BYTE *)(v1 + 1),
      *(_BYTE *)(v1 + 3),
      *(_BYTE *)(v1 + 4),
      *(_BYTE *)(v1 + 2),
      *(_BYTE *)(v1 + 5),
      255);
    v18 = *(_BYTE *)(v1 + 6);
    if ( v18 != -1 )
    {
      v58 = *(_BYTE *)(v2 + 409);
      if ( v18 )
      {
        *(_BYTE *)(v2 + 409) = v58 | 0x20;
        RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(v2 + 296));
        IppRecomputeMetric(v2);
        _InterlockedDecrement((volatile signed __int32 *)(v2 + 304));
      }
      else
      {
        *(_BYTE *)(v2 + 409) = v58 & 0xDF;
        *(_DWORD *)(v2 + 416) = *(_DWORD *)(v1 + 28);
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)v2 + 20LL));
        IppNotifyInterfaceChange(v2, 0, 0, 0LL, 9);
      }
    }
    v19 = *(_BYTE *)(v1 + 7);
    if ( v19 != -1 )
    {
      *(_BYTE *)(v2 + 409) = *(_BYTE *)(v2 + 409) & 0x7F | (v19 != 0 ? 0x80 : 0);
    }
    v20 = *(_DWORD *)(v1 + 24);
    if ( v20 != -1 )
    {
      *(_BYTE *)(v2 + 410) = *(_BYTE *)(v2 + 410) & 0xFC | (2 * (v20 & 1)) | (v20 >> 1) & 1;
    }
    v21 = *(_DWORD *)(v1 + 32);
    if ( v21 )
    {
      *(_DWORD *)(v2 + 448) = v21;
      *(_DWORD *)(v2 + 452) = IppNeighborReachableTicks(*(_DWORD *)(v1 + 32));
    }
    v22 = *(_DWORD *)(v1 + 40);
    v23 = 0xFFFFFFFFLL;
    if ( v22 )
    {
      if ( v22 == -1 )
      {
        *(_DWORD *)(v2 + 460) = -1;
      }
      else
      {
        *(_DWORD *)(v2 + 460) = IppMillisecondsToTicks(v22, v16, v17, 0xFFFFFFFFLL);
      }
    }
    v24 = *(_DWORD *)(v1 + 36);
    if ( v24 )
    {
      *(_DWORD *)(v2 + 456) = IppMillisecondsToTicks(v24, v16, v17, v23);
    }
    v25 = *(_DWORD *)(v1 + 44);
    if ( v25 != (_DWORD)v23 )
    {
      *(_DWORD *)(v2 + 500) = v25;
    }
    v26 = *(_DWORD *)(v1 + 216);
    if ( v26 )
    {
      *(_DWORD *)(v2 + 508) = IppMillisecondsToTicks(v26);
    }
    v27 = *(_DWORD *)(v1 + 52);
    if ( v27 != (_DWORD)v23 )
    {
      *(_DWORD *)(v2 + 548) = IppMillisecondsToTicks(v27);
    }
    IppUpdateZoneIndices((unsigned int *)v2, v1 + 56);
    v28 = (_DWORD *)(v1 + 120);
    v29 = *(_DWORD *)(v1 + 120);
    if ( v29 )
    {
      IppSetInterfaceMtuAtDpc((KSPIN_LOCK *)v2, v29);
    }
    if ( *(_DWORD *)(v1 + 124) != -1 )
    {
      *(_BYTE *)(v2 + 466) = *(_BYTE *)(v1 + 124);
    }
    if ( *(_DWORD *)(v1 + 128) != -1 )
    {
      *(_BYTE *)(v2 + 465) = *(_BYTE *)(v1 + 128);
    }
    if ( *(_DWORD *)(v1 + 132) != -1 )
    {
      *(_BYTE *)(v2 + 464) = *(_BYTE *)(v1 + 132);
    }
    v30 = *(_BYTE *)(v1 + 152);
    if ( v30 != -1 )
    {
      v59 = *(_BYTE *)(v2 + 411);
      if ( (v59 & 1) != (*(_BYTE *)(v1 + 152) != 0) )
      {
        v81[1] = 0LL;
        v81[0] = 0LL;
        v82 = 0;
        v83 = 152;
        *(_BYTE *)(v2 + 411) = v59 & 0xFE | (v30 != 0);
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)v2 + 20LL));
        IppNotifyInterfaceChange(v2, 0, 0, (__int64)v81, ((*(_BYTE *)(v2 + 411) & 1) == 0) + 13);
      }
    }
    if ( *(_DWORD *)(v1 + 184) != -1 )
    {
      *(_BYTE *)(v2 + 411) ^= (*(_BYTE *)(v2 + 411) ^ (32 * *(_BYTE *)(v1 + 184))) & 0x60;
    }
    v31 = *(_BYTE *)(v1 + 165);
    if ( v31 != -1 )
    {
      v60 = *(_BYTE *)(v2 + 411);
      if ( ((v60 >> 4) & 1) != (*(_BYTE *)(v1 + 165) != 0) )
      {
        v84[1] = 0LL;
        v84[0] = 0LL;
        v85 = 0;
        v86 = 165;
        *(_BYTE *)(v2 + 411) = v60 & 0xEF | (v31 != 0 ? 0x10 : 0);
        IppNotifyInterfaceChange(v2, 0, 0, (__int64)v84, 16 - ((v31 != 0 ? 0x10 : 0) != 0));
      }
    }
    v32 = *(_BYTE *)(v1 + 221);
    if ( v32 != -1 && *(_BYTE *)(v2 + 430) != v32 )
    {
      *(_BYTE *)(v2 + 430) = v32;
      v61 = *(_QWORD *)v2;
      v87[0] = 0LL;
      v87[1] = 0LL;
      v88 = 0;
      v89 = 221;
      _InterlockedIncrement((volatile signed __int32 *)(v61 + 20));
      IppNotifyInterfaceChange(v2, 0, 0, (__int64)v87, 21 - (*(_BYTE *)(v2 + 430) != 0));
    }
    v33 = *(_DWORD *)(v1 + 156);
    if ( v33 != -1 )
    {
      v62 = 2 * v33;
      if ( (unsigned int)(2 * v33) >> 1 != v33 )
      {
        v62 = -1;
      }
      *(_DWORD *)(v2 + 788) = v62;
    }
    v34 = *(_BYTE *)(v1 + 160);
    if ( v34 != -1 )
    {
      *(_BYTE *)(v2 + 411) = *(_BYTE *)(v2 + 411) & 0xFD | (v34 != 0 ? 2 : 0);
    }
    v35 = *(_BYTE *)(v1 + 161);
    if ( v35 == -1
      || (v63 = *(unsigned __int8 *)(v2 + 411),
          ((*(unsigned __int8 *)(v2 + 411) >> 3) & 1) == (*(_BYTE *)(v1 + 161) != 0)) )
    {
LABEL_51:
      v36 = *(unsigned int *)(v1 + 188);
      v37 = *(unsigned int *)(v1 + 168);
      v38 = *(_DWORD *)(v1 + 16);
      v95 = *(_OWORD *)(v1 + 192);
      IppUpdateNetworkCategoryState(v2, v38, v37, v36, &v95, v4, &v79);
      v39 = *(_BYTE *)(v1 + 162);
      if ( v39 == -1
        || ((*(unsigned __int8 *)(v2 + 428) >> 3) & 1) == (*(_BYTE *)(v1 + 162) != 0)
        || (v65 = -v39,
            v66 = *(_BYTE *)(v2 + 428) & 0xF7,
            v67 = v66 | (v65 != 0 ? 8 : 0),
            v68 = *(_DWORD *)(v2 + 56) == 3,
            *(_BYTE *)(v2 + 428) = v67,
            !v68)
        || (v69 = (v66 & 8 | (v65 != 0 ? 8 : 0)) != 0, (v67 & 1) == v69) )
      {
        v40 = v79;
      }
      else
      {
        v40 = v79 | 2;
        *(_BYTE *)(v2 + 428) = v69 | v67 & 0xFE;
        v79 = v40;
      }
      v41 = *(_BYTE *)(v1 + 163);
      if ( v41 != -1 && ((*(unsigned __int8 *)(v2 + 428) >> 1) & 1) != (*(_BYTE *)(v1 + 163) != 0) )
      {
        v70 = *(_BYTE *)(v2 + 428) & 0xFD;
        *(_BYTE *)(v2 + 428) = v70 | (v41 != 0 ? 2 : 0);
        if ( (v70 & 4) != 0 )
        {
          v40 |= 4u;
          v79 = v40;
        }
      }
      if ( v40 )
      {
        v15 = IppScheduleWolWorkItem(v2, 0LL, v40);
      }
      v42 = *(_DWORD *)(v1 + 208);
      if ( v42 != -1 )
      {
        if ( (unk_1C022270B & 4) != 0 )
        {
          McTemplateK0qqqqq_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &IP_INTERFACE_INTERNET_CONNECTIVITY_STATUS,
            &MICROSOFT_TCPIP_PROVIDER,
            *(_DWORD *)(v2 + 8),
            **(_DWORD **)v2,
            *(_WORD *)(*(_QWORD *)(*(_QWORD *)v2 + 40LL) + 28LL),
            *(_DWORD *)(v2 + 420),
            v42);
        }
        *(_DWORD *)(v2 + 420) = *(_DWORD *)(v1 + 208);
      }
      v43 = *(_BYTE *)(v1 + 212);
      if ( v43 != -1 )
      {
        *(_BYTE *)(v2 + 411) = *(_BYTE *)(v2 + 411) & 0x7F | (v43 != 0 ? 0x80 : 0);
      }
      v44 = *(_BYTE *)(v1 + 220);
      if ( v44 != -1 )
      {
        *(_BYTE *)(v2 + 412) = *(_BYTE *)(v2 + 412) & 0xFE | (v44 != 0);
        IppHandlePrefixSharingChanged(v2);
      }
      if ( *(_DWORD *)(v1 + 224) != -1 )
      {
        if ( dword_1C021B774 && (!TcpipTraceFiltersExist || (*(_BYTE *)(v2 + 412) & 2) != 0) && unk_1C0222708 < 0 )
        {
          McTemplateK0qqqqq_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &IP_FORWARDING_TAG_CHANGED,
            &MICROSOFT_TCPIP_PROVIDER,
            *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)v2 + 40LL) + 28LL),
            **(_DWORD **)v2,
            *(_DWORD *)(v2 + 8),
            *(_DWORD *)(v2 + 1024),
            *(_DWORD *)(v1 + 224));
        }
        *(_DWORD *)(v2 + 1024) = *(_DWORD *)(v1 + 224);
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)v2 + 20LL));
      }
      v45 = *(_BYTE *)(v1 + 228);
      if ( v45 != -1 )
      {
        *(_BYTE *)(v2 + 412) = *(_BYTE *)(v2 + 412) & 0xEF | (v45 != 0 ? 0x10 : 0);
      }
      v46 = *(_BYTE *)(v1 + 229);
      if ( v46 != -1 )
      {
        *(_BYTE *)(v2 + 412) = *(_BYTE *)(v2 + 412) & 0xDF | (v46 != 0 ? 0x20 : 0);
      }
      v47 = *(_BYTE *)(v1 + 230);
      if ( v47 != -1 )
      {
        *(_BYTE *)(v2 + 412) = *(_BYTE *)(v2 + 412) & 0xBF | (v47 != 0 ? 0x40 : 0);
      }
      v48 = *(_BYTE *)(v1 + 231);
      if ( v48 != -1 )
      {
        *(_BYTE *)(v2 + 412) = *(_BYTE *)(v2 + 412) & 0x7F | (v48 != 0 ? 0x80 : 0);
      }
      v49 = *(_BYTE *)(v1 + 232);
      if ( v49 != -1 )
      {
        *(_BYTE *)(v2 + 413) = *(_BYTE *)(v2 + 413) & 0xFE | (v49 != 0);
      }
      v50 = *(_BYTE *)(v1 + 233);
      if ( v50 == -1 || ((*(unsigned __int8 *)(v2 + 413) >> 1) & 1) == (*(_BYTE *)(v1 + 233) != 0) )
      {
        goto LABEL_73;
      }
      v71 = -v50;
      v72 = *(_BYTE *)(v2 + 413) & 0xFD;
      *(_BYTE *)(v2 + 413) = v72 | (v71 != 0 ? 2 : 0);
      if ( v72 & 2 | (v71 != 0 ? 2 : 0) )
      {
        updated = IppAddFlPromiscuousReference(v2, 0LL, 0LL);
      }
      else
      {
        v68 = (*(_DWORD *)(v2 + 436))-- == 1;
        v15 = 0;
        if ( !v68 )
        {
          goto LABEL_138;
        }
        updated = IppUpdateFlPacketFilter(v2, 0LL, 0LL);
      }
      v15 = updated;
LABEL_138:
      if ( v15 == 259 )
      {
        v15 = 0;
      }
LABEL_73:
      v51 = *(_BYTE *)(v1 + 234);
      if ( v51 != -1 && ((*(unsigned __int8 *)(v2 + 413) >> 2) & 1) != (*(_BYTE *)(v1 + 234) != 0) )
      {
        *(_BYTE *)(v2 + 413) = *(_BYTE *)(v2 + 413) & 0xFB | (v51 != 0 ? 4 : 0);
        v74 = (v51 != 0 ? 4 : 0) != 0
            ? IppAddFlAllMulticastReferenceUnderLock(v2, 0LL, 0LL)
            : IppRemoveFlAllMulticastReferenceUnderLock(v2, 0LL, 0LL);
        v15 = v74;
        if ( v74 == 259 )
        {
          v15 = 0;
        }
      }
      v52 = *(_BYTE *)(v1 + 235);
      if ( v52 != -1 && ((*(unsigned __int8 *)(v2 + 413) >> 3) & 1) != (*(_BYTE *)(v1 + 235) != 0) )
      {
        *(_BYTE *)(v2 + 413) = *(_BYTE *)(v2 + 413) & 0xF7 | (v52 != 0 ? 8 : 0);
        v15 = IppUpdateFlPacketFilter(v2, 0LL, 0LL);
        if ( v15 == 259 )
        {
          v15 = 0;
        }
      }
      if ( v80 )
      {
        *(_OWORD *)(v2 + 960) = v98;
        *(_OWORD *)(v2 + 976) = v99;
        *(_OWORD *)(v2 + 992) = v100;
      }
      goto LABEL_77;
    }
    v90[1] = 0LL;
    v90[0] = 0LL;
    v91 = 0;
    v92 = 161;
    LOBYTE(v63) = v63 & 0xF7;
    *(_BYTE *)(v2 + 411) = v63 | (v35 != 0 ? 8 : 0);
    _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)v2 + 20LL));
    if ( (*(_BYTE *)(v2 + 411) & 8) != 0 )
    {
      if ( !dword_1C021B774 || TcpipTraceFiltersExist && (*(_BYTE *)(v2 + 412) & 2) == 0 || (unk_1C0222703 & 0x40) == 0 )
      {
        goto LABEL_118;
      }
      v64 = (const EVENT_DESCRIPTOR *)&TCPIP_LIMITED_LINK_CONNECTIVITY_SET_V1;
    }
    else
    {
      if ( !dword_1C021B774 || TcpipTraceFiltersExist && (*(_BYTE *)(v2 + 412) & 2) == 0 || (unk_1C0222703 & 0x40) == 0 )
      {
        goto LABEL_118;
      }
      v64 = (const EVENT_DESCRIPTOR *)&TCPIP_LIMITED_LINK_CONNECTIVITY_RESET_V1;
    }
    McTemplateK0qsq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      v64,
      v63,
      *(_DWORD *)(v2 + 8),
      *(const char **)(*(_QWORD *)(*(_QWORD *)v2 + 40LL) + 8LL),
      **(_DWORD **)v2);
LABEL_118:
    IppNotifyInterfaceChange(v2, 0, 0, (__int64)v90, 18 - ((*(_BYTE *)(v2 + 411) & 8) != 0));
    goto LABEL_51;
  }
  if ( (*(_BYTE *)(v2 + 409) & 8) != 0 )
  {
    IppStartRouterDiscovery(v2);
  }
  v15 = 0;
  v28 = (_DWORD *)(v1 + 120);
LABEL_77:
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v1 && *v28 )
  {
    KeReleaseInStackQueuedSpinLock(&v94);
  }
  IppDereferenceInterface((PVOID)v2);
  result = v15;
  *(_QWORD *)(a1 + 56) = 0LL;
  return result;
}

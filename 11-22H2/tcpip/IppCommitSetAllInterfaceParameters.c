/*
 * XREFs of IppCommitSetAllInterfaceParameters @ 0x1C00927D4
 * Callers:
 *     IpSetAllInterfaceParameters @ 0x1C00924E0 (IpSetAllInterfaceParameters.c)
 * Callees:
 *     RtlAcquireScalableWriteLock @ 0x1C0016824 (RtlAcquireScalableWriteLock.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C00476D8 (RtlAcquireReadLockAtDpcLevel.c)
 *     IppDereferenceInterface @ 0x1C004CEB4 (IppDereferenceInterface.c)
 *     IppStopRouterDiscovery @ 0x1C00886DC (IppStopRouterDiscovery.c)
 *     IppNeighborReachableTicks @ 0x1C008FF60 (IppNeighborReachableTicks.c)
 *     McTemplateK0qsq_EtwWriteTransfer @ 0x1C00908FC (McTemplateK0qsq_EtwWriteTransfer.c)
 *     IppRecomputeMetric @ 0x1C00909B0 (IppRecomputeMetric.c)
 *     IppIsRouterDiscoveryEnabled @ 0x1C0092CC4 (IppIsRouterDiscoveryEnabled.c)
 *     IppUpdateZoneIndices @ 0x1C0092CFC (IppUpdateZoneIndices.c)
 *     IppUpdateInterface @ 0x1C0092DB0 (IppUpdateInterface.c)
 *     IppUpdateNetworkCategoryState @ 0x1C0092EE8 (IppUpdateNetworkCategoryState.c)
 *     IppNotifyInterfaceChange @ 0x1C009343C (IppNotifyInterfaceChange.c)
 *     IppResetAutoConfiguredSettings @ 0x1C009432C (IppResetAutoConfiguredSettings.c)
 *     IppStartRouterDiscovery @ 0x1C0095450 (IppStartRouterDiscovery.c)
 *     IppScheduleWolWorkItem @ 0x1C00989F4 (IppScheduleWolWorkItem.c)
 *     IppMillisecondsToTicks @ 0x1C00AA264 (IppMillisecondsToTicks.c)
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4070 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0qqqqq_EtwWriteTransfer @ 0x1C0143B74 (McTemplateK0qqqqq_EtwWriteTransfer.c)
 *     IppAddFlAllMulticastReferenceUnderLock @ 0x1C017DB04 (IppAddFlAllMulticastReferenceUnderLock.c)
 *     IppAddFlPromiscuousReference @ 0x1C017DB34 (IppAddFlPromiscuousReference.c)
 *     IppHandlePrefixSharingChanged @ 0x1C017E704 (IppHandlePrefixSharingChanged.c)
 *     IppRemoveFlAllMulticastReferenceUnderLock @ 0x1C017F0AC (IppRemoveFlAllMulticastReferenceUnderLock.c)
 *     IppSetInterfaceMtuAtDpc @ 0x1C017F2E0 (IppSetInterfaceMtuAtDpc.c)
 *     IppUpdateFlPacketFilter @ 0x1C017F908 (IppUpdateFlPacketFilter.c)
 */

__int64 __fastcall IppCommitSetAllInterfaceParameters(__int64 a1)
{
  __int64 v1; // rdi
  unsigned __int8 *v2; // rbx
  char v4; // r14
  __int64 v5; // rcx
  __int64 v6; // rcx
  char v7; // cl
  unsigned __int8 v8; // al
  char v9; // cl
  int v10; // eax
  char IsRouterDiscoveryEnabled; // al
  __int64 v12; // rcx
  int v13; // r8d
  int v14; // r9d
  unsigned int v15; // esi
  char v16; // cl
  char v17; // al
  int v18; // eax
  int v19; // eax
  __int64 v20; // rcx
  int v21; // r9d
  __int64 v22; // rcx
  int v23; // eax
  __int64 v24; // rcx
  __int64 v25; // rcx
  _DWORD *v26; // r15
  char v27; // dl
  char v28; // dl
  unsigned __int8 v29; // al
  int v30; // edx
  char v31; // al
  char v32; // dl
  int v33; // r9d
  int v34; // r8d
  int v35; // edx
  char v36; // r8
  char v37; // r8
  char v38; // dl
  char v39; // al
  char v40; // al
  char v41; // al
  char v42; // al
  char v43; // al
  char v44; // al
  char v45; // al
  char v46; // dl
  char v47; // dl
  char v48; // dl
  __int64 result; // rax
  __int128 v50; // xmm0
  __int64 v51; // rdx
  unsigned __int8 v52; // al
  unsigned __int8 v53; // r8
  unsigned __int8 v54; // r8
  __int64 v55; // rax
  int v56; // ecx
  __int64 v57; // r8
  void *v58; // rdx
  char v59; // r8
  char v60; // dl
  unsigned __int8 v61; // cl
  bool v62; // zf
  bool v63; // dl
  char v64; // r9
  char v65; // dl
  char v66; // r8
  unsigned int updated; // eax
  unsigned int v68; // eax
  __int64 v69; // [rsp+38h] [rbp-C8h]
  char v70; // [rsp+60h] [rbp-A0h] BYREF
  bool v71; // [rsp+61h] [rbp-9Fh]
  _QWORD v72[2]; // [rsp+68h] [rbp-98h] BYREF
  int v73; // [rsp+78h] [rbp-88h]
  int v74; // [rsp+7Ch] [rbp-84h]
  _QWORD v75[2]; // [rsp+80h] [rbp-80h] BYREF
  int v76; // [rsp+90h] [rbp-70h]
  int v77; // [rsp+94h] [rbp-6Ch]
  _QWORD v78[2]; // [rsp+98h] [rbp-68h] BYREF
  int v79; // [rsp+A8h] [rbp-58h]
  int v80; // [rsp+ACh] [rbp-54h]
  _QWORD v81[2]; // [rsp+B0h] [rbp-50h] BYREF
  int v82; // [rsp+C0h] [rbp-40h]
  int v83; // [rsp+C4h] [rbp-3Ch]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+C8h] [rbp-38h] BYREF
  struct _KLOCK_QUEUE_HANDLE v85; // [rsp+E0h] [rbp-20h] BYREF
  __int128 v86; // [rsp+100h] [rbp+0h] BYREF
  __int128 v87; // [rsp+110h] [rbp+10h] BYREF
  __int64 v88; // [rsp+120h] [rbp+20h]
  __int128 v89; // [rsp+128h] [rbp+28h] BYREF
  __int128 v90; // [rsp+138h] [rbp+38h]
  __int128 v91; // [rsp+148h] [rbp+48h]
  __m128i si128; // [rsp+158h] [rbp+58h]

  v1 = *(_QWORD *)(a1 + 32);
  v2 = *(unsigned __int8 **)(a1 + 56);
  v70 = 0;
  v71 = 0;
  v4 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  memset(&v85, 0, sizeof(v85));
  v89 = 0LL;
  v90 = 0LL;
  v91 = 0LL;
  if ( v1 )
  {
    v5 = *(_QWORD *)(v1 + 192);
    si128 = _mm_load_si128((const __m128i *)&_xmm_ffffffffffffffffffffffffffffffff);
    v6 = v5 - si128.m128i_i64[0];
    if ( !v6 )
      v6 = *(_QWORD *)(v1 + 200) - si128.m128i_i64[1];
    if ( v6 )
    {
      v50 = *(_OWORD *)(v1 + 192);
      v4 = 1;
      v51 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v2 + 40LL) + 32LL);
      v88 = *((_QWORD *)v2 + 2);
      v87 = v50;
      v71 = (int)NsiGetAllParameters(0LL, v51, 30LL, &v87, 24, &v89, 48, 0LL, 0, 0LL, 0) >= 0;
    }
    if ( *(_DWORD *)(v1 + 120) )
      RtlAcquireScalableWriteLock(*(_QWORD *)v2 + 768LL, &v85);
  }
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v2 + 49, &LockHandle);
  while ( *((_DWORD *)v2 + 100) )
    ;
  if ( *(_DWORD *)(a1 + 48) != 4 )
  {
    v7 = *(_BYTE *)(v1 + 8);
    v8 = v2[409];
    if ( v7 != -1 )
    {
      v2[409] = v8 & 0xBF | (v7 != 0 ? 0x40 : 0);
      v8 = v8 & 0xBF | (v7 != 0 ? 0x40 : 0);
    }
    v9 = *(_BYTE *)(v1 + 9);
    if ( v9 != -1 )
      v2[409] = v8 & 0xEF | (v9 != 0 ? 0x10 : 0);
    v10 = *(_DWORD *)(v1 + 20);
    if ( v10 != -1 )
      *((_DWORD *)v2 + 106) = v10;
    IsRouterDiscoveryEnabled = IppIsRouterDiscoveryEnabled(v2);
    v15 = 0;
    if ( (_BYTE)v14 != IsRouterDiscoveryEnabled )
    {
      if ( (_BYTE)v14 )
      {
        (*(void (__fastcall **)(unsigned __int8 *))(*(_QWORD *)(*(_QWORD *)v2 + 40LL) + 160LL))(v2);
        v2[409] &= ~8u;
        IppStopRouterDiscovery((__int64)v2);
        IppResetAutoConfiguredSettings(v2, 0LL);
      }
      else
      {
        v2[409] = v13 | 8;
        IppStartRouterDiscovery(v12);
      }
    }
    LOBYTE(v14) = *(_BYTE *)(v1 + 12);
    LOBYTE(v13) = *(_BYTE *)v1;
    IppUpdateInterface(
      (_DWORD)v2,
      -1,
      v13,
      v14,
      *(_BYTE *)(v1 + 10),
      *(_BYTE *)(v1 + 11),
      *(_BYTE *)(v1 + 1),
      *(_BYTE *)(v1 + 3),
      *(_BYTE *)(v1 + 4),
      *(_BYTE *)(v1 + 2),
      *(_BYTE *)(v1 + 5),
      255);
    v16 = *(_BYTE *)(v1 + 6);
    if ( v16 != -1 )
    {
      v52 = v2[409];
      if ( v16 )
      {
        v2[409] = v52 | 0x20;
        RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)v2 + 74);
        IppRecomputeMetric((__int64)v2);
        _InterlockedDecrement((volatile signed __int32 *)v2 + 76);
      }
      else
      {
        v2[409] = v52 & 0xDF;
        *((_DWORD *)v2 + 104) = *(_DWORD *)(v1 + 28);
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)v2 + 20LL));
        IppNotifyInterfaceChange((_DWORD)v2, 0, 0, 0, 9);
      }
    }
    v17 = *(_BYTE *)(v1 + 7);
    if ( v17 != -1 )
      v2[409] = v2[409] & 0x7F | (v17 != 0 ? 0x80 : 0);
    v18 = *(_DWORD *)(v1 + 24);
    if ( v18 != -1 )
      v2[410] = v2[410] & 0xFC | (2 * (v18 & 1)) | (v18 >> 1) & 1;
    v19 = *(_DWORD *)(v1 + 32);
    if ( v19 )
    {
      *((_DWORD *)v2 + 112) = v19;
      *((_DWORD *)v2 + 113) = IppNeighborReachableTicks(*(_DWORD *)(v1 + 32));
    }
    v20 = *(unsigned int *)(v1 + 40);
    v21 = -1;
    if ( (_DWORD)v20 )
    {
      if ( (_DWORD)v20 == -1 )
        *((_DWORD *)v2 + 115) = -1;
      else
        *((_DWORD *)v2 + 115) = IppMillisecondsToTicks(v20);
    }
    v22 = *(unsigned int *)(v1 + 36);
    if ( (_DWORD)v22 )
      *((_DWORD *)v2 + 114) = IppMillisecondsToTicks(v22);
    v23 = *(_DWORD *)(v1 + 44);
    if ( v23 != v21 )
      *((_DWORD *)v2 + 125) = v23;
    v24 = *(unsigned int *)(v1 + 216);
    if ( (_DWORD)v24 )
      *((_DWORD *)v2 + 127) = IppMillisecondsToTicks(v24);
    v25 = *(unsigned int *)(v1 + 52);
    if ( (_DWORD)v25 != v21 )
      *((_DWORD *)v2 + 137) = IppMillisecondsToTicks(v25);
    IppUpdateZoneIndices(v2, v1 + 56);
    v26 = (_DWORD *)(v1 + 120);
    if ( *(_DWORD *)(v1 + 120) )
      IppSetInterfaceMtuAtDpc(v2);
    if ( *(_DWORD *)(v1 + 124) != -1 )
      v2[466] = *(_BYTE *)(v1 + 124);
    if ( *(_DWORD *)(v1 + 128) != -1 )
      v2[465] = *(_BYTE *)(v1 + 128);
    if ( *(_DWORD *)(v1 + 132) != -1 )
      v2[464] = *(_BYTE *)(v1 + 132);
    v27 = *(_BYTE *)(v1 + 152);
    if ( v27 != -1 )
    {
      v53 = v2[411];
      if ( (v53 & 1) != (*(_BYTE *)(v1 + 152) != 0) )
      {
        v72[1] = 0LL;
        v72[0] = 0LL;
        v73 = 0;
        v74 = 152;
        v2[411] = v53 & 0xFE | (v27 != 0);
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)v2 + 20LL));
        IppNotifyInterfaceChange((_DWORD)v2, 0, 0, (unsigned int)v72, ((v2[411] & 1) == 0) + 13);
      }
    }
    if ( *(_DWORD *)(v1 + 184) != -1 )
      v2[411] ^= (v2[411] ^ (32 * *(_BYTE *)(v1 + 184))) & 0x60;
    v28 = *(_BYTE *)(v1 + 165);
    if ( v28 != -1 )
    {
      v54 = v2[411];
      if ( ((v54 >> 4) & 1) != (*(_BYTE *)(v1 + 165) != 0) )
      {
        v75[1] = 0LL;
        v75[0] = 0LL;
        v76 = 0;
        v77 = 165;
        v2[411] = v54 & 0xEF | (v28 != 0 ? 0x10 : 0);
        IppNotifyInterfaceChange((_DWORD)v2, 0, 0, (unsigned int)v75, 16 - ((v28 != 0 ? 0x10 : 0) != 0));
      }
    }
    v29 = *(_BYTE *)(v1 + 221);
    if ( v29 != 0xFF && v2[430] != v29 )
    {
      v2[430] = v29;
      v55 = *(_QWORD *)v2;
      v78[0] = 0LL;
      v78[1] = 0LL;
      v79 = 0;
      v80 = 221;
      _InterlockedIncrement((volatile signed __int32 *)(v55 + 20));
      IppNotifyInterfaceChange((_DWORD)v2, 0, 0, (unsigned int)v78, 21 - (v2[430] != 0));
    }
    v30 = *(_DWORD *)(v1 + 156);
    if ( v30 != -1 )
    {
      v56 = 2 * v30;
      if ( (unsigned int)(2 * v30) >> 1 != v30 )
        v56 = -1;
      *((_DWORD *)v2 + 197) = v56;
    }
    v31 = *(_BYTE *)(v1 + 160);
    if ( v31 != -1 )
      v2[411] = v2[411] & 0xFD | (v31 != 0 ? 2 : 0);
    v32 = *(_BYTE *)(v1 + 161);
    if ( v32 == -1 || (v57 = v2[411], ((v2[411] >> 3) & 1) == (*(_BYTE *)(v1 + 161) != 0)) )
    {
LABEL_51:
      v33 = *(_DWORD *)(v1 + 188);
      v34 = *(_DWORD *)(v1 + 168);
      v35 = *(_DWORD *)(v1 + 16);
      v86 = *(_OWORD *)(v1 + 192);
      IppUpdateNetworkCategoryState((_DWORD)v2, v35, v34, v33, (__int64)&v86, v4, (__int64)&v70);
      v36 = *(_BYTE *)(v1 + 162);
      if ( v36 == -1
        || ((v2[428] >> 3) & 1) == (*(_BYTE *)(v1 + 162) != 0)
        || (v59 = -v36,
            v60 = v2[428] & 0xF7,
            v61 = v60 | (v59 != 0 ? 8 : 0),
            v62 = *((_DWORD *)v2 + 14) == 3,
            v2[428] = v61,
            !v62)
        || (v63 = (v60 & 8 | (v59 != 0 ? 8 : 0)) != 0, (v61 & 1) == v63) )
      {
        v37 = v70;
      }
      else
      {
        v37 = v70 | 2;
        v2[428] = v63 | v61 & 0xFE;
        v70 = v37;
      }
      v38 = *(_BYTE *)(v1 + 163);
      if ( v38 != -1 && ((v2[428] >> 1) & 1) != (*(_BYTE *)(v1 + 163) != 0) )
      {
        v64 = v2[428] & 0xFD;
        v2[428] = v64 | (v38 != 0 ? 2 : 0);
        if ( (v64 & 4) != 0 )
        {
          v37 |= 4u;
          v70 = v37;
        }
      }
      if ( v37 )
        v15 = IppScheduleWolWorkItem(v2, 0LL);
      if ( *(_DWORD *)(v1 + 208) != -1 )
      {
        if ( (byte_1C022174B & 4) != 0 )
        {
          LODWORD(v69) = *(_DWORD *)(v1 + 208);
          McTemplateK0qqqqq_EtwWriteTransfer(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&IP_INTERFACE_INTERNET_CONNECTIVITY_STATUS,
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
            *((_DWORD *)v2 + 2),
            **(_DWORD **)v2,
            *(_WORD *)(*(_QWORD *)(*(_QWORD *)v2 + 40LL) + 28LL),
            *((_DWORD *)v2 + 105),
            v69);
        }
        *((_DWORD *)v2 + 105) = *(_DWORD *)(v1 + 208);
      }
      v39 = *(_BYTE *)(v1 + 212);
      if ( v39 != -1 )
        v2[411] = v2[411] & 0x7F | (v39 != 0 ? 0x80 : 0);
      v40 = *(_BYTE *)(v1 + 220);
      if ( v40 != -1 )
      {
        v2[412] = v2[412] & 0xFE | (v40 != 0);
        IppHandlePrefixSharingChanged(v2);
      }
      if ( *(_DWORD *)(v1 + 224) != -1 )
      {
        if ( dword_1C021A774 && (!TcpipTraceFiltersExist || (v2[412] & 2) != 0) && byte_1C0221748 < 0 )
        {
          LODWORD(v69) = *(_DWORD *)(v1 + 224);
          McTemplateK0qqqqq_EtwWriteTransfer(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&IP_FORWARDING_TAG_CHANGED,
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
            *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)v2 + 40LL) + 28LL),
            **(_DWORD **)v2,
            *((_DWORD *)v2 + 2),
            *((_DWORD *)v2 + 256),
            v69);
        }
        *((_DWORD *)v2 + 256) = *(_DWORD *)(v1 + 224);
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)v2 + 20LL));
      }
      v41 = *(_BYTE *)(v1 + 228);
      if ( v41 != -1 )
        v2[412] = v2[412] & 0xEF | (v41 != 0 ? 0x10 : 0);
      v42 = *(_BYTE *)(v1 + 229);
      if ( v42 != -1 )
        v2[412] = v2[412] & 0xDF | (v42 != 0 ? 0x20 : 0);
      v43 = *(_BYTE *)(v1 + 230);
      if ( v43 != -1 )
        v2[412] = v2[412] & 0xBF | (v43 != 0 ? 0x40 : 0);
      v44 = *(_BYTE *)(v1 + 231);
      if ( v44 != -1 )
        v2[412] = v2[412] & 0x7F | (v44 != 0 ? 0x80 : 0);
      v45 = *(_BYTE *)(v1 + 232);
      if ( v45 != -1 )
        v2[413] = v2[413] & 0xFE | (v45 != 0);
      v46 = *(_BYTE *)(v1 + 233);
      if ( v46 == -1 || ((v2[413] >> 1) & 1) == (*(_BYTE *)(v1 + 233) != 0) )
        goto LABEL_73;
      v65 = -v46;
      v66 = v2[413] & 0xFD;
      v2[413] = v66 | (v65 != 0 ? 2 : 0);
      if ( v66 & 2 | (v65 != 0 ? 2 : 0) )
      {
        updated = IppAddFlPromiscuousReference(v2, 0LL, 0LL);
      }
      else
      {
        v62 = (*((_DWORD *)v2 + 109))-- == 1;
        v15 = 0;
        if ( !v62 )
          goto LABEL_138;
        updated = IppUpdateFlPacketFilter(v2, 0LL, 0LL);
      }
      v15 = updated;
LABEL_138:
      if ( v15 == 259 )
        v15 = 0;
LABEL_73:
      v47 = *(_BYTE *)(v1 + 234);
      if ( v47 != -1 && ((v2[413] >> 2) & 1) != (*(_BYTE *)(v1 + 234) != 0) )
      {
        v2[413] = v2[413] & 0xFB | (v47 != 0 ? 4 : 0);
        v68 = (v47 != 0 ? 4 : 0) != 0
            ? IppAddFlAllMulticastReferenceUnderLock(v2, 0LL, 0LL)
            : IppRemoveFlAllMulticastReferenceUnderLock(v2, 0LL, 0LL);
        v15 = v68;
        if ( v68 == 259 )
          v15 = 0;
      }
      v48 = *(_BYTE *)(v1 + 235);
      if ( v48 != -1 && ((v2[413] >> 3) & 1) != (*(_BYTE *)(v1 + 235) != 0) )
      {
        v2[413] = v2[413] & 0xF7 | (v48 != 0 ? 8 : 0);
        v15 = IppUpdateFlPacketFilter(v2, 0LL, 0LL);
        if ( v15 == 259 )
          v15 = 0;
      }
      if ( v71 )
      {
        *((_OWORD *)v2 + 60) = v89;
        *((_OWORD *)v2 + 61) = v90;
        *((_OWORD *)v2 + 62) = v91;
      }
      goto LABEL_77;
    }
    v81[1] = 0LL;
    v81[0] = 0LL;
    v82 = 0;
    v83 = 161;
    LOBYTE(v57) = v57 & 0xF7;
    v2[411] = v57 | (v32 != 0 ? 8 : 0);
    _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)v2 + 20LL));
    if ( (v2[411] & 8) != 0 )
    {
      if ( !dword_1C021A774 || TcpipTraceFiltersExist && (v2[412] & 2) == 0 || (byte_1C0221743 & 0x40) == 0 )
        goto LABEL_118;
      v58 = &TCPIP_LIMITED_LINK_CONNECTIVITY_SET_V1;
    }
    else
    {
      if ( !dword_1C021A774 || TcpipTraceFiltersExist && (v2[412] & 2) == 0 || (byte_1C0221743 & 0x40) == 0 )
        goto LABEL_118;
      v58 = &TCPIP_LIMITED_LINK_CONNECTIVITY_RESET_V1;
    }
    McTemplateK0qsq_EtwWriteTransfer(
      (__int64)&MICROSOFT_TCPIP_PROVIDER_Context,
      (__int64)v58,
      v57,
      *((_DWORD *)v2 + 2),
      *(const char **)(*(_QWORD *)(*(_QWORD *)v2 + 40LL) + 8LL),
      **(_DWORD **)v2);
LABEL_118:
    IppNotifyInterfaceChange((_DWORD)v2, 0, 0, (unsigned int)v81, 18 - ((v2[411] & 8) != 0));
    goto LABEL_51;
  }
  if ( (v2[409] & 8) != 0 )
    IppStartRouterDiscovery(v2);
  v15 = 0;
  v26 = (_DWORD *)(v1 + 120);
LABEL_77:
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v1 && *v26 )
    KeReleaseInStackQueuedSpinLock(&v85);
  IppDereferenceInterface(v2);
  result = v15;
  *(_QWORD *)(a1 + 56) = 0LL;
  return result;
}

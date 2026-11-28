/*
 * XREFs of IppCommitSetAllInterfaceParameters @ 0x1C009AABC
 * Callers:
 *     IpSetAllInterfaceParameters @ 0x1C009A7D0 (IpSetAllInterfaceParameters.c)
 * Callees:
 *     IppMillisecondsToTicks @ 0x1C0066580 (IppMillisecondsToTicks.c)
 *     IppDereferenceInterface @ 0x1C006D83C (IppDereferenceInterface.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C006F730 (RtlAcquireReadLockAtDpcLevel.c)
 *     RtlAcquireScalableWriteLock @ 0x1C0087A78 (RtlAcquireScalableWriteLock.c)
 *     IppStopRouterDiscovery @ 0x1C0091AE4 (IppStopRouterDiscovery.c)
 *     IppScheduleWolWorkItem @ 0x1C0093140 (IppScheduleWolWorkItem.c)
 *     IppNeighborReachableTicks @ 0x1C0099C00 (IppNeighborReachableTicks.c)
 *     McTemplateK0qsq_EtwWriteTransfer @ 0x1C0099C54 (McTemplateK0qsq_EtwWriteTransfer.c)
 *     IppRecomputeMetric @ 0x1C0099E28 (IppRecomputeMetric.c)
 *     IppUpdateNetworkCategoryState @ 0x1C009AFA0 (IppUpdateNetworkCategoryState.c)
 *     IppUpdateZoneIndices @ 0x1C009B14C (IppUpdateZoneIndices.c)
 *     IppUpdateInterface @ 0x1C009B200 (IppUpdateInterface.c)
 *     IppIsRouterDiscoveryEnabled @ 0x1C009B338 (IppIsRouterDiscoveryEnabled.c)
 *     IppNotifyInterfaceChange @ 0x1C009B79C (IppNotifyInterfaceChange.c)
 *     IppResetAutoConfiguredSettings @ 0x1C009CE78 (IppResetAutoConfiguredSettings.c)
 *     IppStartRouterDiscovery @ 0x1C009CEA4 (IppStartRouterDiscovery.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0qqqqq_EtwWriteTransfer @ 0x1C01320F0 (McTemplateK0qqqqq_EtwWriteTransfer.c)
 *     IppAddFlAllMulticastReferenceUnderLock @ 0x1C01702A4 (IppAddFlAllMulticastReferenceUnderLock.c)
 *     IppAddFlPromiscuousReference @ 0x1C01702D4 (IppAddFlPromiscuousReference.c)
 *     IppHandlePrefixSharingChanged @ 0x1C0170E44 (IppHandlePrefixSharingChanged.c)
 *     IppSetInterfaceMtuAtDpc @ 0x1C0171944 (IppSetInterfaceMtuAtDpc.c)
 *     IppUpdateFlPacketFilter @ 0x1C0171F74 (IppUpdateFlPacketFilter.c)
 */

__int64 __fastcall IppCommitSetAllInterfaceParameters(__int64 a1)
{
  __int64 v1; // rdi
  unsigned __int8 *v2; // rbx
  bool v4; // r12
  char v5; // r14
  __int64 v6; // rcx
  __int64 v7; // rcx
  char v8; // al
  unsigned __int8 v9; // r8
  char v10; // cl
  int v11; // eax
  char IsRouterDiscoveryEnabled; // al
  __int64 v13; // rcx
  int v14; // r8d
  int v15; // r9d
  unsigned int updated; // esi
  char v17; // cl
  char v18; // al
  int v19; // eax
  int v20; // eax
  unsigned int v21; // ecx
  int v22; // r9d
  unsigned int v23; // ecx
  int v24; // eax
  unsigned int v25; // ecx
  unsigned int v26; // ecx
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
  int v39; // eax
  char v40; // al
  char v41; // al
  int v42; // eax
  char v43; // al
  char v44; // al
  char v45; // al
  char v46; // al
  char v47; // al
  char v48; // dl
  char v49; // dl
  char v50; // dl
  __int64 result; // rax
  __int128 v52; // xmm0
  __int64 v53; // rdx
  unsigned __int8 v54; // al
  unsigned __int8 v55; // r8
  unsigned __int8 v56; // r8
  __int64 v57; // rax
  int v58; // ecx
  __int64 v59; // r8
  const EVENT_DESCRIPTOR *v60; // rdx
  unsigned __int8 v61; // cl
  bool v62; // zf
  bool v63; // dl
  char v64; // r9
  char v65; // dl
  char v66; // r8
  unsigned int v67; // eax
  char v68; // dl
  char v69; // r8
  unsigned int v70; // eax
  __int64 v71; // [rsp+38h] [rbp-C8h]
  char v72[8]; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD v73[2]; // [rsp+68h] [rbp-98h] BYREF
  int v74; // [rsp+78h] [rbp-88h]
  int v75; // [rsp+7Ch] [rbp-84h]
  _QWORD v76[2]; // [rsp+80h] [rbp-80h] BYREF
  int v77; // [rsp+90h] [rbp-70h]
  int v78; // [rsp+94h] [rbp-6Ch]
  _QWORD v79[2]; // [rsp+98h] [rbp-68h] BYREF
  int v80; // [rsp+A8h] [rbp-58h]
  int v81; // [rsp+ACh] [rbp-54h]
  _QWORD v82[2]; // [rsp+B0h] [rbp-50h] BYREF
  int v83; // [rsp+C0h] [rbp-40h]
  int v84; // [rsp+C4h] [rbp-3Ch]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+C8h] [rbp-38h] BYREF
  struct _KLOCK_QUEUE_HANDLE v86; // [rsp+E0h] [rbp-20h] BYREF
  __int128 v87; // [rsp+100h] [rbp+0h] BYREF
  __int128 v88; // [rsp+110h] [rbp+10h] BYREF
  __int128 v89; // [rsp+120h] [rbp+20h]
  __int128 v90; // [rsp+130h] [rbp+30h]
  __m128i si128; // [rsp+140h] [rbp+40h]
  __int128 v92; // [rsp+150h] [rbp+50h] BYREF
  __int64 v93; // [rsp+160h] [rbp+60h]

  v1 = *(_QWORD *)(a1 + 32);
  v2 = *(unsigned __int8 **)(a1 + 56);
  v72[0] = 0;
  v4 = 0;
  v5 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  memset(&v86, 0, sizeof(v86));
  v88 = 0LL;
  v89 = 0LL;
  v90 = 0LL;
  if ( v1 )
  {
    v6 = *(_QWORD *)(v1 + 192);
    si128 = _mm_load_si128((const __m128i *)&_xmm_ffffffffffffffffffffffffffffffff);
    v7 = v6 - si128.m128i_i64[0];
    if ( !v7 )
      v7 = *(_QWORD *)(v1 + 200) - si128.m128i_i64[1];
    if ( v7 )
    {
      v52 = *(_OWORD *)(v1 + 192);
      v5 = 1;
      v53 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v2 + 40LL) + 32LL);
      v93 = *((_QWORD *)v2 + 2);
      v92 = v52;
      v4 = (int)NsiGetAllParameters(0LL, v53, 30LL, &v92, 24, &v88, 48, 0LL, 0, 0LL, 0) >= 0;
    }
    if ( *(_DWORD *)(v1 + 120) )
      RtlAcquireScalableWriteLock(*(_QWORD *)v2 + 768LL, &v86);
  }
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v2 + 49, &LockHandle);
  while ( *((_DWORD *)v2 + 100) )
    ;
  if ( *(_DWORD *)(a1 + 48) != 4 )
  {
    v8 = *(_BYTE *)(v1 + 8);
    if ( v8 == -1 )
    {
      v9 = v2[409];
    }
    else
    {
      v9 = v2[409] & 0xBF | (v8 != 0 ? 0x40 : 0);
      v2[409] = v9;
    }
    v10 = *(_BYTE *)(v1 + 9);
    if ( v10 != -1 )
      v2[409] = v9 & 0xEF | (v10 != 0 ? 0x10 : 0);
    v11 = *(_DWORD *)(v1 + 20);
    if ( v11 != -1 )
      *((_DWORD *)v2 + 106) = v11;
    IsRouterDiscoveryEnabled = IppIsRouterDiscoveryEnabled(v2);
    updated = 0;
    if ( (_BYTE)v15 != IsRouterDiscoveryEnabled )
    {
      if ( (_BYTE)v15 )
      {
        (*(void (__fastcall **)(unsigned __int8 *))(*(_QWORD *)(*(_QWORD *)v2 + 40LL) + 160LL))(v2);
        v2[409] &= ~8u;
        IppStopRouterDiscovery((__int64)v2);
        IppResetAutoConfiguredSettings(v2, 0LL);
      }
      else
      {
        v2[409] = v14 | 8;
        IppStartRouterDiscovery(v13);
      }
    }
    LOBYTE(v15) = *(_BYTE *)(v1 + 12);
    LOBYTE(v14) = *(_BYTE *)v1;
    IppUpdateInterface(
      (_DWORD)v2,
      -1,
      v14,
      v15,
      *(_BYTE *)(v1 + 10),
      *(_BYTE *)(v1 + 11),
      *(_BYTE *)(v1 + 1),
      *(_BYTE *)(v1 + 3),
      *(_BYTE *)(v1 + 4),
      *(_BYTE *)(v1 + 2),
      *(_BYTE *)(v1 + 5),
      255);
    v17 = *(_BYTE *)(v1 + 6);
    if ( v17 != -1 )
    {
      v54 = v2[409];
      if ( v17 )
      {
        v2[409] = v54 | 0x20;
        RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)v2 + 74);
        IppRecomputeMetric((__int64)v2);
        _InterlockedDecrement((volatile signed __int32 *)v2 + 76);
      }
      else
      {
        v2[409] = v54 & 0xDF;
        *((_DWORD *)v2 + 104) = *(_DWORD *)(v1 + 28);
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)v2 + 20LL));
        IppNotifyInterfaceChange((_DWORD)v2, 0, 0, 0, 9);
      }
    }
    v18 = *(_BYTE *)(v1 + 7);
    if ( v18 != -1 )
      v2[409] = v2[409] & 0x7F | (v18 != 0 ? 0x80 : 0);
    v19 = *(_DWORD *)(v1 + 24);
    if ( v19 != -1 )
      v2[410] = v2[410] & 0xFC | (2 * (v19 & 1)) | (v19 >> 1) & 1;
    v20 = *(_DWORD *)(v1 + 32);
    if ( v20 )
    {
      *((_DWORD *)v2 + 112) = v20;
      *((_DWORD *)v2 + 113) = IppNeighborReachableTicks(*(_DWORD *)(v1 + 32));
    }
    v21 = *(_DWORD *)(v1 + 40);
    v22 = -1;
    if ( v21 )
    {
      if ( v21 == -1 )
        *((_DWORD *)v2 + 115) = -1;
      else
        *((_DWORD *)v2 + 115) = IppMillisecondsToTicks(v21);
    }
    v23 = *(_DWORD *)(v1 + 36);
    if ( v23 )
      *((_DWORD *)v2 + 114) = IppMillisecondsToTicks(v23);
    v24 = *(_DWORD *)(v1 + 44);
    if ( v24 != v22 )
      *((_DWORD *)v2 + 125) = v24;
    v25 = *(_DWORD *)(v1 + 216);
    if ( v25 )
      *((_DWORD *)v2 + 127) = IppMillisecondsToTicks(v25);
    v26 = *(_DWORD *)(v1 + 52);
    if ( v26 != v22 )
      *((_DWORD *)v2 + 137) = IppMillisecondsToTicks(v26);
    IppUpdateZoneIndices(v2, v1 + 56);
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
      v55 = v2[411];
      if ( (v55 & 1) != (*(_BYTE *)(v1 + 152) != 0) )
      {
        v73[1] = 0LL;
        v73[0] = 0LL;
        v74 = 0;
        v75 = 152;
        v2[411] = v55 & 0xFE | (v27 != 0);
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)v2 + 20LL));
        IppNotifyInterfaceChange((_DWORD)v2, 0, 0, (unsigned int)v73, ((v2[411] & 1) == 0) + 13);
      }
    }
    if ( *(_DWORD *)(v1 + 184) != -1 )
      v2[411] ^= (v2[411] ^ (32 * *(_BYTE *)(v1 + 184))) & 0x60;
    v28 = *(_BYTE *)(v1 + 165);
    if ( v28 != -1 )
    {
      v56 = v2[411];
      if ( ((v56 >> 4) & 1) != (*(_BYTE *)(v1 + 165) != 0) )
      {
        v76[1] = 0LL;
        v76[0] = 0LL;
        v77 = 0;
        v78 = 165;
        v2[411] = v56 & 0xEF | (v28 != 0 ? 0x10 : 0);
        IppNotifyInterfaceChange((_DWORD)v2, 0, 0, (unsigned int)v76, 16 - ((v28 != 0 ? 0x10 : 0) != 0));
      }
    }
    v29 = *(_BYTE *)(v1 + 221);
    if ( v29 != 0xFF && v2[430] != v29 )
    {
      v2[430] = v29;
      v57 = *(_QWORD *)v2;
      v79[0] = 0LL;
      v79[1] = 0LL;
      v80 = 0;
      v81 = 221;
      _InterlockedIncrement((volatile signed __int32 *)(v57 + 20));
      IppNotifyInterfaceChange((_DWORD)v2, 0, 0, (unsigned int)v79, 21 - (v2[430] != 0));
    }
    v30 = *(_DWORD *)(v1 + 156);
    if ( v30 != -1 )
    {
      v58 = 2 * v30;
      if ( (unsigned int)(2 * v30) >> 1 != v30 )
        v58 = -1;
      *((_DWORD *)v2 + 195) = v58;
    }
    v31 = *(_BYTE *)(v1 + 160);
    if ( v31 != -1 )
      v2[411] = v2[411] & 0xFD | (v31 != 0 ? 2 : 0);
    v32 = *(_BYTE *)(v1 + 161);
    if ( v32 == -1 || (v59 = v2[411], ((v2[411] >> 3) & 1) == (*(_BYTE *)(v1 + 161) != 0)) )
    {
LABEL_51:
      v33 = *(_DWORD *)(v1 + 188);
      v34 = *(_DWORD *)(v1 + 168);
      v35 = *(_DWORD *)(v1 + 16);
      v87 = *(_OWORD *)(v1 + 192);
      IppUpdateNetworkCategoryState((_DWORD)v2, v35, v34, v33, (__int64)&v87, (__int64)v72, v5);
      v36 = *(_BYTE *)(v1 + 162);
      if ( v36 == -1
        || ((v2[428] >> 3) & 1) == (*(_BYTE *)(v1 + 162) != 0)
        || (v61 = v2[428] & 0xF7 | (v36 != 0 ? 8 : 0), v62 = *((_DWORD *)v2 + 14) == 3, v2[428] = v61, !v62)
        || (v63 = (v36 != 0 ? 8 : 0) != 0, (v61 & 1) == v63) )
      {
        v37 = v72[0];
      }
      else
      {
        v37 = v72[0] | 2;
        v2[428] = v63 | v61 & 0xFE;
        v72[0] = v37;
      }
      v38 = *(_BYTE *)(v1 + 163);
      if ( v38 != -1 && ((v2[428] >> 1) & 1) != (*(_BYTE *)(v1 + 163) != 0) )
      {
        v64 = v2[428] & 0xFD;
        v2[428] = v64 | (v38 != 0 ? 2 : 0);
        if ( (v64 & 4) != 0 )
        {
          v37 |= 4u;
          v72[0] = v37;
        }
      }
      if ( v37 )
        updated = IppScheduleWolWorkItem((__int64)v2, 0LL, v37);
      v39 = *(_DWORD *)(v1 + 208);
      if ( v39 != -1 )
      {
        if ( (byte_1C021908B & 4) != 0 )
        {
          LODWORD(v71) = *(_DWORD *)(v1 + 208);
          McTemplateK0qqqqq_EtwWriteTransfer(
            (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&IP_INTERFACE_INTERNET_CONNECTIVITY_STATUS,
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
            *((_DWORD *)v2 + 2),
            **(_DWORD **)v2,
            *(_WORD *)(*(_QWORD *)(*(_QWORD *)v2 + 40LL) + 28LL),
            *((_DWORD *)v2 + 105),
            v71);
          v39 = *(_DWORD *)(v1 + 208);
        }
        *((_DWORD *)v2 + 105) = v39;
      }
      v40 = *(_BYTE *)(v1 + 212);
      if ( v40 != -1 )
        v2[411] = v2[411] & 0x7F | (v40 != 0 ? 0x80 : 0);
      v41 = *(_BYTE *)(v1 + 220);
      if ( v41 != -1 )
      {
        v2[412] = v2[412] & 0xFE | (v41 != 0);
        IppHandlePrefixSharingChanged(v2);
      }
      v42 = *(_DWORD *)(v1 + 224);
      if ( v42 != -1 )
      {
        *((_DWORD *)v2 + 254) = v42;
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)v2 + 20LL));
      }
      v43 = *(_BYTE *)(v1 + 228);
      if ( v43 != -1 )
        v2[412] = v2[412] & 0xEF | (v43 != 0 ? 0x10 : 0);
      v44 = *(_BYTE *)(v1 + 229);
      if ( v44 != -1 )
        v2[412] = v2[412] & 0xDF | (v44 != 0 ? 0x20 : 0);
      v45 = *(_BYTE *)(v1 + 230);
      if ( v45 != -1 )
        v2[412] = v2[412] & 0xBF | (v45 != 0 ? 0x40 : 0);
      v46 = *(_BYTE *)(v1 + 231);
      if ( v46 != -1 )
        v2[412] = v2[412] & 0x7F | (v46 != 0 ? 0x80 : 0);
      v47 = *(_BYTE *)(v1 + 232);
      if ( v47 != -1 )
        v2[413] = v2[413] & 0xFE | (v47 != 0);
      v48 = *(_BYTE *)(v1 + 233);
      if ( v48 == -1 || ((v2[413] >> 1) & 1) == (*(_BYTE *)(v1 + 233) != 0) )
      {
LABEL_74:
        v49 = *(_BYTE *)(v1 + 234);
        if ( v49 == -1 || ((v2[413] >> 2) & 1) == (*(_BYTE *)(v1 + 234) != 0) )
        {
LABEL_75:
          v50 = *(_BYTE *)(v1 + 235);
          if ( v50 != -1 && ((v2[413] >> 3) & 1) != (*(_BYTE *)(v1 + 235) != 0) )
          {
            v2[413] = v2[413] & 0xF7 | (v50 != 0 ? 8 : 0);
            updated = IppUpdateFlPacketFilter(v2, 0LL, 0LL);
            if ( updated == 259 )
              updated = 0;
          }
          if ( v4 )
          {
            *(_OWORD *)(v2 + 952) = v88;
            *(_OWORD *)(v2 + 968) = v89;
            *(_OWORD *)(v2 + 984) = v90;
          }
          goto LABEL_78;
        }
        v68 = -v49;
        v69 = v2[413] & 0xFB;
        v2[413] = v69 | (v68 != 0 ? 4 : 0);
        if ( v69 & 4 | (v68 != 0 ? 4 : 0) )
        {
          v70 = IppAddFlAllMulticastReferenceUnderLock(v2, 0LL, 0LL);
        }
        else
        {
          v62 = (*((_DWORD *)v2 + 111))-- == 1;
          updated = 0;
          if ( !v62 )
            goto LABEL_143;
          v70 = IppUpdateFlPacketFilter(v2, 0LL, 0LL);
        }
        updated = v70;
LABEL_143:
        if ( updated == 259 )
          updated = 0;
        goto LABEL_75;
      }
      v65 = -v48;
      v66 = v2[413] & 0xFD;
      v2[413] = v66 | (v65 != 0 ? 2 : 0);
      if ( v66 & 2 | (v65 != 0 ? 2 : 0) )
      {
        v67 = IppAddFlPromiscuousReference(v2, 0LL, 0LL);
      }
      else
      {
        v62 = (*((_DWORD *)v2 + 109))-- == 1;
        updated = 0;
        if ( !v62 )
          goto LABEL_134;
        v67 = IppUpdateFlPacketFilter(v2, 0LL, 0LL);
      }
      updated = v67;
LABEL_134:
      if ( updated == 259 )
        updated = 0;
      goto LABEL_74;
    }
    v82[1] = 0LL;
    v82[0] = 0LL;
    v83 = 0;
    v84 = 161;
    LOBYTE(v59) = v59 & 0xF7;
    v2[411] = v59 | (v32 != 0 ? 8 : 0);
    _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)v2 + 20LL));
    if ( (v2[411] & 8) != 0 )
    {
      if ( !dword_1C02117B4 || TcpipTraceFiltersExist && (v2[412] & 2) == 0 || (byte_1C0219083 & 0x40) == 0 )
        goto LABEL_120;
      v60 = (const EVENT_DESCRIPTOR *)&TCPIP_LIMITED_LINK_CONNECTIVITY_SET;
    }
    else
    {
      if ( !dword_1C02117B4 || TcpipTraceFiltersExist && (v2[412] & 2) == 0 || (byte_1C0219083 & 0x40) == 0 )
        goto LABEL_120;
      v60 = (const EVENT_DESCRIPTOR *)&TCPIP_LIMITED_LINK_CONNECTIVITY_RESET;
    }
    McTemplateK0qsq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      v60,
      v59,
      *((_DWORD *)v2 + 2),
      *(const char **)(*(_QWORD *)(*(_QWORD *)v2 + 40LL) + 8LL),
      **(_DWORD **)v2);
LABEL_120:
    IppNotifyInterfaceChange((_DWORD)v2, 0, 0, (unsigned int)v82, 18 - ((v2[411] & 8) != 0));
    goto LABEL_51;
  }
  if ( (v2[409] & 8) != 0 )
    IppStartRouterDiscovery(v2);
  updated = 0;
LABEL_78:
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v1 && *(_DWORD *)(v1 + 120) )
    KeReleaseInStackQueuedSpinLock(&v86);
  IppDereferenceInterface(v2);
  result = updated;
  *(_QWORD *)(a1 + 56) = 0LL;
  return result;
}

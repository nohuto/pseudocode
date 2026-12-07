/*
 * XREFs of WfpTlShimInspectRecvTcpDatagram
 * Callers:
 *     InetInspectReceiveTcpDatagram
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     AleAcquireEndpointLockEx
 *     AleEdgeIFsUpdateOriginalProfileId
 *     AleReleaseEndpointLock
 *     InitializeEndpointContextFromParentContext
 *     IppDereferenceInterface
 *     IppInspectFindInterfaceByIndex
 *     MarshalInTransportLayerAuditV2
 *     MarshalOutTransportLayerAuditV2
 *     memset
 *     TlShimCacheMatchedFilterList
 *     TlShimDirectClassify
 *     TlShimMarshalInTransportFields
 *     TlShimPurgeLayerCache
 *     TlShimReleaseLayerCache
 *     TlShimSetInTransportMetadata
 *     WfpAcquireSpinLock
 *     WfpBufferCopy
 *     WfpNamedPoolFree
 *     WfpPoolAllocNonPaged
 *     WfpPoolFree
 *     WfpReportError
 *     WfpShimGetStorageForClassifyValues
 *     WfpShimIndicateDiscardGeneral
 *     WfpShimReturnStorageForClassifyValues
 *     WfpStringCchCopyA
 *     WPP_SF_qIDDd
 */

__int64 __fastcall WfpTlShimInspectRecvTcpDatagram(
        PKSPIN_LOCK SpinLock,
        ADDRESS_FAMILY a2,
        __int16 a3,
        __int16 a4,
        __int64 a5,
        __int64 a6,
        char a7,
        int a8,
        _BYTE *a9,
        char *a10)
{
  __int64 v10; // rsi
  PKSPIN_LOCK v11; // r14
  _BYTE *v12; // r12
  char v13; // r15
  int v14; // eax
  PKSPIN_LOCK v15; // rbx
  __int64 v16; // rdi
  __int64 v17; // rax
  int v18; // r14d
  unsigned int v19; // esi
  int v20; // r15d
  int v21; // r12d
  unsigned int v22; // ecx
  int v23; // eax
  __int64 v24; // rsi
  __int64 v25; // rcx
  __int64 v26; // rdi
  int v27; // r12d
  int v28; // r14d
  bool v29; // cl
  __int64 v30; // r13
  __int64 v31; // r15
  char v32; // si
  PKSPIN_LOCK v33; // rax
  __int64 v34; // rcx
  __int64 v35; // r8
  unsigned int v36; // r9d
  void *v37; // rdi
  int v38; // r9d
  bool v39; // di
  unsigned __int8 v40; // al
  int v41; // esi
  int v42; // eax
  KIRQL v43; // di
  KSPIN_LOCK v44; // rcx
  __int16 v45; // r14
  __int64 v46; // rax
  __int64 v47; // rsi
  int v48; // r12d
  __int16 v49; // di
  unsigned int v50; // edi
  __int64 *v51; // r14
  __int64 *v52; // rsi
  __int64 v53; // rcx
  char *v54; // rax
  ADDRESS_FAMILY v55; // r15
  __int16 v56; // r12
  int v58; // r13d
  int v59; // r12d
  PKSPIN_LOCK v60; // rdx
  __int64 v61; // r14
  char v62; // r15
  __int64 v63; // rdi
  PKSPIN_LOCK v64; // r9
  PKSPIN_LOCK v65; // rax
  __int64 v66; // r8
  void *v67; // rdi
  __int64 v68; // rsi
  char v69; // di
  bool v70; // r14
  int v71; // eax
  _DWORD *v72; // r15
  unsigned int v73; // ecx
  int v74; // eax
  __int64 v75; // rsi
  int v76; // edi
  unsigned __int16 v77; // r15
  volatile signed __int32 *InterfaceByIndex; // rax
  volatile signed __int32 *v79; // rax
  __int64 v80; // r8
  char updated; // al
  char v82; // cl
  bool v83; // zf
  _QWORD *v84; // rax
  char v85; // r8
  __int64 v86; // r8
  char v87; // cl
  bool v88; // zf
  _QWORD *v89; // rax
  char v90; // dl
  char v91; // cl
  __int64 v92; // rax
  __int64 v93; // rdi
  __int64 v94; // r9
  _DWORD **v95; // rax
  int v96; // [rsp+20h] [rbp-E0h]
  __int64 v97; // [rsp+28h] [rbp-D8h]
  __int64 v98; // [rsp+30h] [rbp-D0h]
  int v99; // [rsp+38h] [rbp-C8h]
  unsigned int v101; // [rsp+64h] [rbp-9Ch] BYREF
  char v102; // [rsp+68h] [rbp-98h]
  __int16 v103; // [rsp+6Ah] [rbp-96h]
  char v104; // [rsp+6Ch] [rbp-94h]
  __int16 v105; // [rsp+6Eh] [rbp-92h]
  __int64 v106; // [rsp+70h] [rbp-90h] BYREF
  PKSPIN_LOCK SpinLocka; // [rsp+78h] [rbp-88h] BYREF
  int v108; // [rsp+80h] [rbp-80h]
  __int64 v109; // [rsp+88h] [rbp-78h] BYREF
  _BYTE *v110; // [rsp+90h] [rbp-70h] BYREF
  __int64 v111; // [rsp+98h] [rbp-68h]
  int v112; // [rsp+A0h] [rbp-60h]
  int v113; // [rsp+A4h] [rbp-5Ch] BYREF
  int v114; // [rsp+A8h] [rbp-58h]
  int v115; // [rsp+ACh] [rbp-54h]
  __int64 v116[2]; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v117; // [rsp+C0h] [rbp-40h] BYREF
  _DWORD *v118; // [rsp+C8h] [rbp-38h]
  __int64 v119; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v120; // [rsp+D8h] [rbp-28h] BYREF
  _BYTE *v121; // [rsp+E0h] [rbp-20h] BYREF
  _BYTE *v122; // [rsp+E8h] [rbp-18h] BYREF
  PVOID P[2]; // [rsp+F0h] [rbp-10h] BYREF
  void *v124; // [rsp+100h] [rbp+0h] BYREF
  void *v125; // [rsp+108h] [rbp+8h] BYREF
  __int64 v126[2]; // [rsp+110h] [rbp+10h] BYREF
  unsigned __int16 v127; // [rsp+120h] [rbp+20h] BYREF
  int v128; // [rsp+122h] [rbp+22h]
  __int16 v129; // [rsp+126h] [rbp+26h]
  __int64 v130; // [rsp+128h] [rbp+28h]
  PKSPIN_LOCK v131; // [rsp+130h] [rbp+30h]
  __int64 v132; // [rsp+138h] [rbp+38h]
  __int64 v133; // [rsp+140h] [rbp+40h]
  ADDRESS_FAMILY v134; // [rsp+148h] [rbp+48h]
  __int16 v135; // [rsp+14Ah] [rbp+4Ah]
  __int16 v136; // [rsp+14Ch] [rbp+4Ch]
  __int16 v137; // [rsp+14Eh] [rbp+4Eh]
  int v138; // [rsp+150h] [rbp+50h]
  __int64 v139; // [rsp+154h] [rbp+54h]
  int v140; // [rsp+15Ch] [rbp+5Ch]
  int v141; // [rsp+160h] [rbp+60h]
  __int64 v142; // [rsp+164h] [rbp+64h]
  int v143; // [rsp+16Ch] [rbp+6Ch]
  char *v144; // [rsp+170h] [rbp+70h]
  _KLOCK_QUEUE_HANDLE v145; // [rsp+178h] [rbp+78h] BYREF
  _KLOCK_QUEUE_HANDLE v146; // [rsp+190h] [rbp+90h] BYREF
  _KLOCK_QUEUE_HANDLE v147; // [rsp+1A8h] [rbp+A8h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+1C0h] [rbp+C0h] BYREF
  _KLOCK_QUEUE_HANDLE v149; // [rsp+1D8h] [rbp+D8h] BYREF
  _KLOCK_QUEUE_HANDLE v150; // [rsp+1F0h] [rbp+F0h] BYREF
  _KLOCK_QUEUE_HANDLE v151; // [rsp+208h] [rbp+108h] BYREF
  _OWORD v152[3]; // [rsp+220h] [rbp+120h] BYREF
  __int64 v153[2]; // [rsp+250h] [rbp+150h] BYREF
  __int128 v154; // [rsp+260h] [rbp+160h]
  __int64 v155; // [rsp+270h] [rbp+170h]
  __int128 v156; // [rsp+278h] [rbp+178h] BYREF
  __int128 v157; // [rsp+288h] [rbp+188h]
  int v158; // [rsp+298h] [rbp+198h]

  v10 = a6;
  v11 = SpinLock;
  v12 = a9;
  v13 = 1;
  v144 = a10;
  v14 = 12;
  SpinLocka = SpinLock;
  v103 = a3;
  v15 = 0LL;
  v105 = a4;
  if ( SpinLock )
  {
    v15 = SpinLock;
  }
  v111 = a6;
  v110 = a9;
  if ( a2 != 2 )
  {
    LOWORD(v14) = 14;
  }
  LODWORD(v106) = 0;
  LODWORD(v109) = v14;
  v112 = 0;
  v114 = 0;
  v102 = 1;
  v117 = 0LL;
  LODWORD(v118) = 0;
  WORD2(v118) = 0;
  v120 = 0LL;
  v119 = 0LL;
  v101 = 0;
  LODWORD(v155) = 0;
  v115 = 0;
  v104 = 0;
  LOBYTE(v108) = 0;
  *(_OWORD *)P = 0LL;
  memset(v152, 0, sizeof(v152));
  *(_OWORD *)v153 = 0LL;
  v154 = 0LL;
  *(_OWORD *)v116 = 0LL;
  if ( a2 != 2 )
  {
    if ( !(unsigned int)KfdIsLayerEmpty(14LL) )
    {
      goto LABEL_7;
    }
LABEL_96:
    v48 = v101;
    v51 = (__int64 *)(a6 + 8);
    v50 = 1;
    LODWORD(v106) = 1;
    goto LABEL_78;
  }
  if ( (unsigned int)KfdIsLayerEmpty(12LL) )
  {
    goto LABEL_96;
  }
LABEL_7:
  v16 = *(_QWORD *)(a6 + 56);
  if ( *(_DWORD *)(*(_QWORD *)(v16 + 48) + 20LL) == 131 )
  {
    v17 = *(_QWORD *)(a6 + 8);
    v101 = 0;
    if ( !v17 )
    {
      goto LABEL_15;
    }
    v18 = *(_DWORD *)(v17 + 272);
    v19 = 0;
    v101 = 0;
    v20 = 0;
    v21 = 0;
    if ( !v18 )
    {
LABEL_10:
      v22 = v19;
LABEL_11:
      v101 = v22;
      if ( !v20 )
      {
        v101 = v22;
        if ( !v21 )
        {
          v101 = *(_DWORD *)(v16 + 56);
        }
      }
      goto LABEL_14;
    }
    InterfaceByIndex = IppInspectFindInterfaceByIndex(0, **(_DWORD **)v16, v18);
    if ( InterfaceByIndex )
    {
      v20 = 1;
      v101 = *((_DWORD *)InterfaceByIndex + 14);
      IppDereferenceInterface((PVOID)InterfaceByIndex);
    }
    v79 = IppInspectFindInterfaceByIndex(41, **(_DWORD **)v16, v18);
    if ( v79 )
    {
      v19 = *((_DWORD *)v79 + 14);
      v21 = 1;
      IppDereferenceInterface((PVOID)v79);
    }
    if ( v20 )
    {
      if ( v21 )
      {
        goto LABEL_166;
      }
    }
    else
    {
      if ( !v21 )
      {
LABEL_166:
        v22 = v101;
        if ( v101 < v19 )
        {
          goto LABEL_11;
        }
        goto LABEL_10;
      }
      v101 = v19;
    }
LABEL_14:
    v11 = SpinLocka;
    v13 = 1;
    v12 = v110;
    v10 = v111;
    goto LABEL_15;
  }
  v101 = *(_DWORD *)(v16 + 56);
LABEL_15:
  if ( !v15 )
  {
    v30 = v111;
    goto LABEL_140;
  }
  v23 = *((_DWORD *)v15 + 12);
  if ( (v23 & 0x40000800) != 0 )
  {
    return 0LL;
  }
  if ( a7 )
  {
    InitializeEndpointContextFromParentContext((__int64)v11);
    v30 = v111;
    v112 = 256;
    goto LABEL_60;
  }
  if ( (v23 & 0x1000) == 0 )
  {
    InitializeEndpointContextFromParentContext((__int64)v11);
  }
  if ( v12 )
  {
    if ( *v12 )
    {
      goto LABEL_99;
    }
    if ( v10 != a5 )
    {
LABEL_25:
      if ( !*v12 )
      {
        goto LABEL_26;
      }
LABEL_99:
      v30 = v111;
      v13 = 1;
      goto LABEL_60;
    }
    v24 = *(_QWORD *)(a5 + 56);
    if ( *(_DWORD *)(*(_QWORD *)(v24 + 48) + 20LL) != 6 )
    {
      goto LABEL_24;
    }
    if ( (v11[6] & 0x1000) == 0 )
    {
      InitializeEndpointContextFromParentContext((__int64)v11);
    }
    v113 = 0;
    KfdGetLayerCacheEpoch(*((unsigned __int16 *)v11 + 208), (__int64)&v113);
    v58 = v113;
    if ( *((_DWORD *)v11 + 102) != v113 )
    {
LABEL_24:
      v104 = 1;
      goto LABEL_25;
    }
    if ( *(_DWORD *)(*(_QWORD *)(v24 + 48) + 20LL) == 131 )
    {
      v59 = 0;
    }
    else
    {
      v59 = *(_DWORD *)(v24 + 56);
    }
    v60 = SpinLocka;
    v61 = *(_QWORD *)(v24 + 16);
    v62 = 0;
    memset(&v147, 0, sizeof(v147));
    if ( (SpinLocka[41] & 1) != 0 )
    {
      if ( gCachePerInterfaceProfileCrossing )
      {
        v63 = 0LL;
        v121 = 0LL;
        if ( gAleDebugEnabled )
        {
          v63 = WfpPoolAllocNonPaged(0x1CuLL, 'LelA', &v121);
          if ( !v63 )
          {
            WfpStringCchCopyA((__int64)"AleEdgeIFsIsProfileCrossing", 0x1CuLL, v121);
          }
        }
        KeAcquireInStackQueuedSpinLock(SpinLocka, &v147);
        v64 = SpinLocka;
        while ( *((_DWORD *)SpinLocka + 2) )
        {
          ;
        }
        v83 = gAleDebugEnabled == 1;
        SpinLocka[2] = (KSPIN_LOCK)KeGetCurrentThread();
        if ( v83 && !v63 )
        {
          v64[3] = (KSPIN_LOCK)v121;
        }
        v65 = v64 + 39;
        if ( v64 != (PKSPIN_LOCK)-312LL )
        {
          while ( 1 )
          {
            v66 = *(v65 - 1);
            if ( v66 == v61 )
            {
              break;
            }
            v65 = (PKSPIN_LOCK)*v65;
            if ( !v65 )
            {
              goto LABEL_114;
            }
          }
          if ( *((_DWORD *)v65 + 3) != v59 )
          {
            v62 = 1;
            *((_WORD *)v65 + 4) = 0;
            if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              && WPP_GLOBAL_Control->Level >= 5u
              && (WPP_GLOBAL_Control->Flags[0] & 0x10000) != 0 )
            {
              WPP_SF_qIDDd(WPP_GLOBAL_Control->Logger, 0xBu, v66);
              v64 = SpinLocka;
            }
          }
        }
LABEL_114:
        v83 = gAleDebugEnabled == 1;
        v67 = 0LL;
        v64[2] = 0LL;
        v124 = 0LL;
        if ( v83 )
        {
          v67 = (void *)v64[3];
          v124 = v67;
          v64[3] = 0LL;
        }
        KeReleaseInStackQueuedSpinLock(&v147);
        if ( gAleDebugEnabled == 1 && v67 )
        {
          WfpPoolFree(&v124);
        }
        goto LABEL_117;
      }
      v80 = *((unsigned int *)SpinLocka + 83);
      if ( v59 != (_DWORD)v80 )
      {
        v62 = 1;
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && WPP_GLOBAL_Control->Level >= 5u
          && (WPP_GLOBAL_Control->Flags[0] & 0x10000) != 0 )
        {
          WPP_SF_qIDDd(WPP_GLOBAL_Control->Logger, 0xAu, v80, SpinLocka, 0LL, v80, v59);
LABEL_117:
          v60 = SpinLocka;
        }
      }
    }
    if ( (*((_DWORD *)v60 + 13) & 0x8000) != 0 )
    {
      if ( v59 )
      {
        updated = AleEdgeIFsUpdateOriginalProfileId((__int64)SpinLocka, v59);
        v60 = SpinLocka;
        if ( updated )
        {
          _InterlockedAnd((volatile signed __int32 *)SpinLocka + 13, 0xFFFF7FFF);
        }
      }
    }
    if ( v62 || (v60[6] & 0x100000) == 0 && (*((_DWORD *)v60 + 13) & 0x800) != 0 )
    {
      goto LABEL_204;
    }
    v68 = *(_QWORD *)(v24 + 16);
    v69 = 0;
    v70 = 0;
    v83 = (v60[41] & 1) == 0;
    memset(&v145, 0, sizeof(v145));
    if ( v83 )
    {
      goto LABEL_204;
    }
    if ( *((_DWORD *)v60 + 84) == v58 && v60[38] == v68 )
    {
      if ( *((_BYTE *)v60 + 320) )
      {
        v69 = *((_BYTE *)v60 + 320);
        if ( *((_DWORD *)v60 + 84) == v58 )
        {
LABEL_127:
          v12 = v110;
          if ( v69 == 1 )
          {
            *v110 = 1;
            goto LABEL_25;
          }
          goto LABEL_24;
        }
      }
    }
    AleAcquireEndpointLockEx(SpinLocka, &v145, (__int64)"AleEdgeIFsLookupCachedAction");
    if ( *((_DWORD *)SpinLocka + 84) == v58 )
    {
      if ( SpinLocka[38] == v68 )
      {
        v82 = *((_BYTE *)SpinLocka + 320);
        v83 = v82 == 0;
        if ( v82 )
        {
          v69 = *((_BYTE *)SpinLocka + 320);
        }
      }
      else
      {
        v84 = (_QWORD *)SpinLocka[39];
        if ( !v84 )
        {
          goto LABEL_203;
        }
        while ( *(v84 - 1) != v68 )
        {
          v84 = (_QWORD *)*v84;
          if ( !v84 )
          {
            AleReleaseEndpointLock((__int64)SpinLocka, &v145);
            goto LABEL_204;
          }
        }
        v85 = *((_BYTE *)SpinLocka + 320);
        v83 = v85 == 0;
        if ( v85 )
        {
          v69 = *((_BYTE *)SpinLocka + 320);
        }
      }
      v70 = !v83;
    }
LABEL_203:
    AleReleaseEndpointLock((__int64)SpinLocka, &v145);
    if ( v70 )
    {
      goto LABEL_127;
    }
LABEL_204:
    v12 = v110;
    goto LABEL_24;
  }
LABEL_26:
  v25 = *((unsigned __int16 *)v15 + 208);
  v26 = 0LL;
  v27 = 0;
  LODWORD(v110) = 0;
  KfdGetLayerCacheEpoch(v25, (__int64)&v110);
  v28 = (int)v110;
  v29 = *((_DWORD *)v15 + 102) != (_DWORD)v110;
  v30 = v111;
  v31 = *(_QWORD *)(*(_QWORD *)(v111 + 56) + 16LL);
  if ( (*((_DWORD *)v15 + 13) & 0x80000) != 0 )
  {
    v27 = 512;
    _InterlockedAnd((volatile signed __int32 *)v15 + 13, 0xFFF7FFFF);
  }
  if ( v29 )
  {
    v27 |= 1u;
  }
  v32 = 0;
  v83 = (v15[41] & 1) == 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( v83 )
  {
    v32 = 0;
LABEL_43:
    v38 = v101;
    goto LABEL_44;
  }
  if ( gCachePerInterfaceProfileCrossing )
  {
    v122 = 0LL;
    if ( gAleDebugEnabled )
    {
      v26 = WfpPoolAllocNonPaged(0x1CuLL, 'LelA', &v122);
      if ( !v26 )
      {
        WfpStringCchCopyA((__int64)"AleEdgeIFsIsProfileCrossing", 0x1CuLL, v122);
      }
    }
    KeAcquireInStackQueuedSpinLock(v15, &LockHandle);
    while ( *((_DWORD *)v15 + 2) )
    {
      ;
    }
    v83 = gAleDebugEnabled == 1;
    v15[2] = (KSPIN_LOCK)KeGetCurrentThread();
    if ( v83 && !v26 )
    {
      v15[3] = (KSPIN_LOCK)v122;
    }
    v33 = v15 + 39;
    if ( v15 != (PKSPIN_LOCK)-312LL )
    {
      while ( 1 )
      {
        v34 = *(v33 - 1);
        if ( v34 == v31 )
        {
          break;
        }
        v33 = (PKSPIN_LOCK)*v33;
        if ( !v33 )
        {
          goto LABEL_40;
        }
      }
      v35 = *((unsigned int *)v33 + 3);
      v36 = v101;
      if ( (_DWORD)v35 == v101 )
      {
        v32 = 0;
      }
      else
      {
        v32 = 1;
        *((_WORD *)v33 + 4) = 0;
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && WPP_GLOBAL_Control->Level >= 5u
          && (WPP_GLOBAL_Control->Flags[0] & 0x10000) != 0 )
        {
          LODWORD(v98) = v36;
          LODWORD(v97) = v35;
          WPP_SF_qIDDd(WPP_GLOBAL_Control->Logger, 0xBu, v35, v15, v34, v97, v98);
        }
      }
    }
LABEL_40:
    v83 = gAleDebugEnabled == 1;
    v37 = 0LL;
    v15[2] = 0LL;
    v125 = 0LL;
    if ( v83 )
    {
      v37 = (void *)v15[3];
      v125 = v37;
      v15[3] = 0LL;
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( gAleDebugEnabled == 1 && v37 )
    {
      WfpPoolFree(&v125);
    }
    goto LABEL_43;
  }
  v86 = *((unsigned int *)v15 + 83);
  v38 = v101;
  if ( v101 == (_DWORD)v86 )
  {
    v32 = 0;
    goto LABEL_44;
  }
  v32 = 1;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && WPP_GLOBAL_Control->Level >= 5u
    && (WPP_GLOBAL_Control->Flags[0] & 0x10000) != 0 )
  {
    LODWORD(v98) = v101;
    LODWORD(v97) = *((_DWORD *)v15 + 83);
    WPP_SF_qIDDd(WPP_GLOBAL_Control->Logger, 0xAu, v86, v15, 0LL, v97, v98);
    goto LABEL_43;
  }
LABEL_44:
  if ( (*((_DWORD *)v15 + 13) & 0x8000) != 0 && v38 && AleEdgeIFsUpdateOriginalProfileId((__int64)v15, v38) )
  {
    _InterlockedAnd((volatile signed __int32 *)v15 + 13, 0xFFFF7FFF);
  }
  if ( v32 )
  {
    v27 |= 8u;
  }
  if ( (v15[6] & 0x100000) == 0 && (*((_DWORD *)v15 + 13) & 0x800) != 0 )
  {
    v27 |= 0x80u;
    _InterlockedAnd((volatile signed __int32 *)v15 + 13, 0xFFFFF7FF);
  }
  if ( gCachePerInterfaceProfileCrossing && v32 )
  {
    goto LABEL_56;
  }
  v39 = 0;
  v83 = (v15[41] & 1) == 0;
  memset(&v146, 0, sizeof(v146));
  if ( v83 )
  {
    goto LABEL_242;
  }
  if ( *((_DWORD *)v15 + 84) != v28 || v15[38] != v31 || (v40 = *((_BYTE *)v15 + 320)) == 0 )
  {
    LOBYTE(v41) = v108;
LABEL_228:
    AleAcquireEndpointLockEx(v15, &v146, (__int64)"AleEdgeIFsLookupCachedAction");
    if ( *((_DWORD *)v15 + 84) != v28 )
    {
      goto LABEL_241;
    }
    if ( v15[38] == v31 )
    {
      v87 = *((_BYTE *)v15 + 320);
      v88 = v87 == 0;
      v41 = (unsigned __int8)v41;
      if ( v87 )
      {
        v41 = *((unsigned __int8 *)v15 + 320);
      }
      v108 = v41;
    }
    else
    {
      v89 = (_QWORD *)v15[39];
      if ( !v89 )
      {
        goto LABEL_241;
      }
      while ( *(v89 - 1) != v31 )
      {
        v89 = (_QWORD *)*v89;
        if ( !v89 )
        {
          AleReleaseEndpointLock((__int64)v15, &v146);
          goto LABEL_242;
        }
      }
      v90 = *((_BYTE *)v15 + 320);
      v88 = v90 == 0;
      v91 = v41;
      if ( v90 )
      {
        v91 = *((_BYTE *)v15 + 320);
      }
      LOBYTE(v108) = v91;
    }
    v39 = !v88;
LABEL_241:
    AleReleaseEndpointLock((__int64)v15, &v146);
    if ( v39 )
    {
      goto LABEL_56;
    }
LABEL_242:
    v27 |= 2u;
    goto LABEL_56;
  }
  v41 = v40;
  v42 = *((_DWORD *)v15 + 84);
  v108 = v41;
  if ( v42 != v28 )
  {
    goto LABEL_228;
  }
LABEL_56:
  if ( (*((_DWORD *)v15 + 13) & 0x800000) != 0 )
  {
    v27 |= 0x4000u;
    _InterlockedAnd((volatile signed __int32 *)v15 + 13, 0xFF7FFFFF);
  }
  if ( v27 )
  {
    v13 = 0;
    v114 = v27;
    v102 = 0;
    v115 = v28;
    v112 = 256;
  }
  else
  {
    v13 = 1;
    v102 = 1;
  }
LABEL_60:
  if ( (v15[25] & 0x4000) != 0 )
  {
    memset(&v149, 0, sizeof(v149));
    AleAcquireEndpointLockEx(v15, &v149, (__int64)"WfpAleCopySecurityRealmIdFromEndpoint");
    v92 = WfpBufferCopy((void *)v15[34], *((unsigned int *)v15 + 66), 'RSpI', &P[1]);
    LODWORD(P[0]) = *((_DWORD *)v15 + 66);
    v93 = v92;
    AleReleaseEndpointLock((__int64)v15, &v149);
    if ( v93 )
    {
      WfpNamedPoolFree('RSpI', &P[1]);
      P[1] = 0LL;
      LODWORD(P[0]) = 0;
      WfpReportError(v93, "WfpAleCopySecurityRealmIdFromEndpoint");
    }
  }
  if ( !v15[43] )
  {
    goto LABEL_140;
  }
  v43 = KfRaiseIrql(2u);
  memset(&v150, 0, sizeof(v150));
  _InterlockedIncrement((volatile signed __int32 *)v15 + 2);
  if ( !KeTestSpinLock(v15) )
  {
    _InterlockedDecrement((volatile signed __int32 *)v15 + 2);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(v15, &v150);
    _InterlockedIncrement((volatile signed __int32 *)v15 + 2);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v150);
  }
  v44 = v15[43];
  if ( !v44 )
  {
    _InterlockedDecrement((volatile signed __int32 *)v15 + 2);
    KeLowerIrql(v43);
LABEL_140:
    v45 = v109;
LABEL_141:
    v49 = a2;
    goto LABEL_142;
  }
  v45 = v109;
  v46 = v15[43];
  while ( 1 )
  {
    v47 = v46;
    if ( *(_WORD *)(v46 + 48) == (_WORD)v109 )
    {
      break;
    }
    v46 = *(_QWORD *)v46;
    v47 = 0LL;
    if ( v46 == v44 )
    {
      v48 = v101;
      goto LABEL_69;
    }
  }
  v48 = v101;
  if ( *(_DWORD *)(v46 + 40) == v101 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v46 + 52));
  }
  else
  {
    v47 = 0LL;
  }
LABEL_69:
  _InterlockedDecrement((volatile signed __int32 *)v15 + 2);
  KeLowerIrql(v43);
  v126[0] = v47;
  if ( !v47 )
  {
    goto LABEL_141;
  }
  KfdGetLayerCacheEpoch((unsigned __int16)v109, (__int64)(v15 + 47));
  if ( *((_DWORD *)v15 + 94) != *(_DWORD *)(v47 + 44) )
  {
    TlShimPurgeLayerCache((__int64)v15, v47);
    TlShimReleaseLayerCache(v126);
    goto LABEL_141;
  }
  v49 = a2;
  if ( TlShimDirectClassify(v15, a2, v47, 6, v103, v105, v30, 0LL, a8, v13 == 0, 0, (int *)&v106) )
  {
    v109 = v47;
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v47 + 52), 0xFFFFFFFF) == 1 )
    {
      KfdReleaseCachedFilters(v47 + 16);
      WfpPoolFree((void **)(v47 + 32));
      WfpPoolFree((void **)&v109);
    }
    v50 = v106;
    v51 = (__int64 *)(v30 + 8);
    goto LABEL_75;
  }
  TlShimPurgeLayerCache((__int64)v15, v47);
  TlShimReleaseLayerCache(v126);
LABEL_142:
  if ( WfpShimGetStorageForClassifyValues((void **)&v120, &v119, 0LL, 0LL) )
  {
    v72 = (_DWORD *)v120;
    v73 = v112 | 1;
    v48 = v101;
    if ( (*(_BYTE *)(v30 + 16) & 1) == 0 )
    {
      v73 = v112;
    }
    v74 = TlShimMarshalInTransportFields(v49, 6u, v103, v105, v30, v101, v73, (__int64)P, v120);
    v75 = v119;
    HIDWORD(v117) = v74;
    LOWORD(v117) = v45;
    v118 = v72;
    TlShimSetInTransportMetadata((__int64)v15, v30, a7, a8, v102, (__int64 *)v152, v119);
    v116[1] = (__int64)v116;
    v116[0] = (__int64)v116;
    if ( v15 )
    {
      *(_QWORD *)(v75 + 512) = v116;
    }
    v51 = (__int64 *)(v30 + 8);
    v76 = KfdClassify((unsigned __int16)v109, (__int64)&v117, v75, *(_QWORD *)(v30 + 8), 0LL, (__int64)v153);
    if ( qword_1C021FDA8
      && (LOWORD(v101) = 0, LODWORD(SpinLocka) = 0, (unsigned int)qword_1C021FDA8(*v51, &v101, &SpinLocka)) )
    {
      v72[38] = (_DWORD)SpinLocka;
      *((_WORD *)v72 + 44) = v101;
      v77 = v109;
      *(_QWORD *)(v75 + 512) = 0LL;
      v76 = KfdClassify(v77, (__int64)&v117, v75, *v51, 0LL, (__int64)v153);
    }
    else
    {
      v77 = v109;
      if ( v15 )
      {
        if ( !*(_DWORD *)(v75 + 536)
          || (int)TlShimCacheMatchedFilterList(v15, v109, *(_DWORD *)(v75 + 528), v48, (__int64)v116, v97) >= 0 )
        {
LABEL_152:
          if ( v76 )
          {
            *(_OWORD *)v153 = 0LL;
            LODWORD(v153[0]) = 4097;
            v154 = 0LL;
            v155 = 0LL;
          }
          else if ( LODWORD(v153[0]) != 4097 )
          {
            v50 = 1;
            goto LABEL_155;
          }
          if ( (BYTE12(v154) & 1) == 0 )
          {
            *(_QWORD *)(v75 + 512) = 0LL;
            v94 = *v51;
            v50 = 0;
            LODWORD(v106) = 0;
            WfpShimIndicateDiscardGeneral(v77, (unsigned __int16 *)&v117, v75, v94, 0, (__int64)v153);
            goto LABEL_156;
          }
          v50 = 2;
LABEL_155:
          LODWORD(v106) = v50;
LABEL_156:
          WfpShimReturnStorageForClassifyValues((void **)&v120, (__int64)&v119, 0LL, 0LL);
          v13 = v102;
LABEL_75:
          v52 = v51;
          if ( !v50 )
          {
            v56 = v103;
            v55 = a2;
            if ( (*(_DWORD *)(*v51 + 136) & 0x400000) != 0 )
            {
              LOWORD(v97) = v105;
              LOWORD(v96) = v103;
              ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, __int64, int, _DWORD, __int64, int))qword_1C021FDD0)(
                a2,
                *(_QWORD *)(v30 + 32),
                *(_QWORD *)(v30 + 24),
                6LL,
                v96,
                v97,
                *v51,
                a8);
            }
            goto LABEL_85;
          }
          if ( v50 != 1 )
          {
            goto LABEL_263;
          }
          v10 = v111;
LABEL_78:
          if ( !qword_1C021FDC0 )
          {
            goto LABEL_82;
          }
          v53 = 0LL;
          if ( a2 != 2 )
          {
            v53 = 41LL;
          }
          LOBYTE(v99) = *(_BYTE *)(v10 + 16) & 1;
          LOWORD(v97) = v105;
          LOWORD(v96) = v103;
          LODWORD(v106) = qword_1C021FDC0(
                            v53,
                            *(_QWORD *)(v10 + 32),
                            *(_QWORD *)(v10 + 24),
                            6LL,
                            v96,
                            v97,
                            v15,
                            v99,
                            *v51);
          v50 = v106;
          v52 = v51;
          if ( (_DWORD)v106 == 1 )
          {
LABEL_82:
            v54 = v144;
            v83 = v13 == 0;
            v30 = v111;
            v52 = v51;
            *v144 = v13;
            v55 = a2;
            if ( v83 )
            {
              *((_DWORD *)v54 + 1) = v114;
              *((_DWORD *)v54 + 3) = v115;
              v54[1] = v104;
              v54[2] = v108;
              *((_DWORD *)v54 + 2) = v48;
            }
            goto LABEL_84;
          }
          v30 = v111;
LABEL_263:
          v55 = a2;
LABEL_84:
          v56 = v103;
LABEL_85:
          if ( v15 && (v15[6] & 0x100000) != 0 )
          {
            _InterlockedOr((volatile signed __int32 *)v15 + 12, 0x200000u);
            v50 = v106;
            v52 = (__int64 *)(v30 + 8);
          }
          if ( v50 == 1 )
          {
            v158 = 0;
            v50 = 0;
            v128 = 0;
            v156 = 0LL;
            v129 = 0;
            v157 = 0LL;
            if ( (unsigned int)KfdIsLayerEmpty(78LL) )
            {
              v50 = 1;
            }
            else
            {
              v130 = *v52;
              v127 = 78;
              v136 = v105;
              v128 = 0;
              v129 = 0;
              v133 = 0LL;
              v137 = 0;
              v139 = 0LL;
              v140 = 0;
              v142 = 0LL;
              v143 = 0;
              v131 = v15;
              v141 = 1;
              v132 = v30;
              v134 = v55;
              v135 = v56;
              v138 = 6;
              if ( v15 )
              {
                if ( (*((_DWORD *)v15 + 10) == 6 && (v15[6] & 0x10) == 0 || (v15 = (PKSPIN_LOCK)v15[62]) != 0LL)
                  && *((_DWORD *)v15 + 170) == 1 )
                {
                  v141 = 3;
                }
              }
              v71 = KfdClassify2((__int64)&v127, (__int64)&v156);
              if ( !v71 )
              {
                if ( (_DWORD)v156 == 4097 )
                {
                  v50 = 2 * (BYTE12(v157) & 1);
                }
                else
                {
                  v50 = 1;
                }
              }
              memset(&v151, 0, sizeof(v151));
              if ( v71 < 0 || (_DWORD)v156 == 4097 )
              {
                WfpAcquireSpinLock(&gWfpAudit, &v151);
                memset(&dword_1C021F9A8, 0, 0x348uLL);
                dword_1C021F9A8 = 1;
                qword_1C021FAC0 = v157 & 0xFFFFFFFFFFFFLL;
                qword_1C021FAB0 = v127;
                word_1C021FB00 = 16;
                dword_1C021FAC8 = 5152;
                byte_1C021FC68 = 1;
                if ( v127 == 78 )
                {
                  MarshalInTransportLayerAuditV2((__int64)&v127, (__int64)&dword_1C021F9A8);
                }
                else if ( v127 == 79 )
                {
                  MarshalOutTransportLayerAuditV2((__int64)&v127, (__int64)&dword_1C021F9A8);
                }
                KfdAuditEvent((__int64)&dword_1C021F9A8);
                KfdDiagnoseEvent(&dword_1C021F9A8);
                if ( gWfpPerProContext )
                {
                  v95 = (_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
                  if ( **v95 == 4 )
                  {
                    **v95 = 0;
                  }
                }
                KeReleaseInStackQueuedSpinLock(&v151);
              }
            }
          }
          goto LABEL_91;
        }
LABEL_255:
        KfdReleaseCachedFilters((__int64)v116);
        goto LABEL_152;
      }
    }
    if ( !*(_DWORD *)(v75 + 536) )
    {
      goto LABEL_152;
    }
    goto LABEL_255;
  }
  v50 = 0;
LABEL_91:
  if ( P[1] )
  {
    ExFreePoolWithTag(P[1], 'RSpI');
  }
  return v50;
}

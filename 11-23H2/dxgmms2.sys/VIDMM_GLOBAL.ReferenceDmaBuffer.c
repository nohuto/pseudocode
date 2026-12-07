/*
 * XREFs of ?ReferenceDmaBuffer@VIDMM_GLOBAL@@QEAAJPEAU_VIDMM_DMA_BUFFER@@PEAU_D3DDDI_ALLOCATIONLIST@@IEJPEAKPEAT_LARGE_INTEGER@@PEA_KPEAPEAUVIDMM_ALLOC@@PEAU_VIDMM_PRIMARIES_REFERENCES@@PEAPEAVDXGALLOCATION@@@Z
 * Callers:
 *     ?VidMmReferenceDmaBuffer@@YAJPEAU_VIDMM_DMA_BUFFER@@PEAU_D3DDDI_ALLOCATIONLIST@@IEJPEAKPEAT_LARGE_INTEGER@@PEA_KPEAPEAUVIDMM_ALLOC@@PEAU_VIDMM_PRIMARIES_REFERENCES@@PEAPEAVDXGALLOCATION@@@Z
 * Callees:
 *     ?Acquire@DXGFASTMUTEX@@QEAAXXZ
 *     ?AddDMAReferences@VIDMM_GLOBAL@@SAXPEAUVIDMM_ALLOC@@J@Z
 *     ?ChargePinnedBackingStore@VIDMM_GLOBAL@@QEAAJ_K@Z
 *     ?DriverId@VIDMM_SEGMENT@@QEAAKXZ
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?ProbeAndLockAllocation@VIDMM_GLOBAL@@QEAAJPEAU_VIDMM_LOCAL_ALLOC@@PEAU_VIDMM_GLOBAL_ALLOC@@_K2W4_LOCK_OPERATION@@PEAVVIDMM_SEGMENT@@E@Z
 *     ?Release@DXGFASTMUTEX@@QEAAXXZ
 *     ?RemoveDMAReferences@VIDMM_GLOBAL@@SAXPEAUVIDMM_ALLOC@@J@Z
 *     ?ReturnPinnedBackingStore@VIDMM_GLOBAL@@QEAAX_K@Z
 *     ?VidMmGetFullMDL@@YAPEAU_MDL@@PEAU_VIDMM_GLOBAL_ALLOC@@PEAU_VIDMM_LOCAL_ALLOC@@@Z
 *     ?VidMmiAddProbeAndLockReference@@YAXPEAU_VIDMM_GLOBAL_ALLOC@@@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0ppqPR2TR2_EtwWriteTransfer
 *     VidSchMarkDeviceAsError
 */

// write access to const memory has been detected, the output may be wrong!
__int64 __fastcall VIDMM_GLOBAL::ReferenceDmaBuffer(
        VIDMM_GLOBAL *this,
        union _LARGE_INTEGER *a2,
        struct _D3DDDI_ALLOCATIONLIST *a3,
        unsigned int a4,
        char a5,
        int a6,
        unsigned int *a7,
        union _LARGE_INTEGER *a8,
        union _LARGE_INTEGER *a9,
        struct VIDMM_ALLOC **a10,
        struct _VIDMM_PRIMARIES_REFERENCES *a11,
        struct DXGALLOCATION **a12)
{
  unsigned __int64 *p_QuadPart; // r15
  unsigned int v15; // edx
  unsigned int v16; // eax
  union _LARGE_INTEGER v17; // rax
  unsigned int v18; // edi
  unsigned int v19; // r11d
  struct VIDMM_ALLOC **v20; // r14
  union _LARGE_INTEGER v21; // r13
  struct _D3DDDI_ALLOCATIONLIST *v22; // r9
  struct DXGALLOCATION *v23; // rax
  struct VIDMM_ALLOC *v24; // r10
  __int64 v25; // r15
  _DWORD *v26; // rax
  __int64 v27; // rcx
  _DWORD *v28; // rdx
  unsigned __int64 *v29; // rcx
  union _LARGE_INTEGER v30; // r8
  __int64 *i; // rcx
  __int64 v32; // rax
  struct VIDMM_ALLOC *v33; // rdi
  struct VIDMM_ALLOC *v34; // r14
  unsigned int v35; // eax
  struct _VIDMM_PRIMARIES_REFERENCES *v36; // rcx
  __int64 v37; // rax
  __int64 v38; // rcx
  __int64 v39; // r8
  unsigned int v40; // ebx
  __int64 v41; // rdi
  __int64 v42; // rcx
  __int64 v43; // r8
  __int64 v44; // rcx
  __int64 v45; // rax
  struct VIDMM_ALLOC *v46; // rsi
  __int64 v47; // rcx
  __int64 v48; // r8
  int v49; // eax
  _DWORD *v50; // rdx
  int v51; // r14d
  __int64 v52; // rcx
  int v53; // eax
  LONGLONG v54; // rdx
  __int64 v55; // rdi
  unsigned int v56; // edi
  __int64 v58; // rcx
  __int64 v59; // rax
  union _LARGE_INTEGER v60; // r12
  union _LARGE_INTEGER v61; // r14
  __int64 v62; // r15
  __int64 j; // rsi
  __int64 v64; // rdx
  __int64 v65; // r8
  int *v66; // r9
  signed __int32 v67[8]; // [rsp+0h] [rbp-398h] BYREF
  __int64 v68; // [rsp+28h] [rbp-370h]
  unsigned int v69; // [rsp+50h] [rbp-348h]
  int v70; // [rsp+54h] [rbp-344h]
  struct VIDMM_ALLOC *v71; // [rsp+58h] [rbp-340h]
  unsigned __int64 *v72; // [rsp+60h] [rbp-338h]
  VIDMM_SEGMENT *v73; // [rsp+68h] [rbp-330h]
  union _LARGE_INTEGER v74; // [rsp+70h] [rbp-328h]
  unsigned int v75; // [rsp+78h] [rbp-320h]
  struct VIDMM_ALLOC *v76; // [rsp+80h] [rbp-318h]
  struct _D3DDDI_ALLOCATIONLIST *v77; // [rsp+88h] [rbp-310h]
  struct VIDMM_ALLOC **QuadPart; // [rsp+90h] [rbp-308h]
  struct VIDMM_ALLOC *v79; // [rsp+98h] [rbp-300h]
  struct _D3DDDI_ALLOCATIONLIST *v80; // [rsp+A0h] [rbp-2F8h]
  unsigned int *v81; // [rsp+A8h] [rbp-2F0h]
  __int64 v82; // [rsp+B0h] [rbp-2E8h]
  struct _VIDMM_PRIMARIES_REFERENCES *v83; // [rsp+B8h] [rbp-2E0h]
  union _LARGE_INTEGER *v84; // [rsp+C0h] [rbp-2D8h]
  struct DXGALLOCATION **v85; // [rsp+C8h] [rbp-2D0h]
  __int64 v86; // [rsp+D0h] [rbp-2C8h]
  struct DXGPROCESS *Current; // [rsp+D8h] [rbp-2C0h]
  VIDMM_SEGMENT *v88; // [rsp+E0h] [rbp-2B8h]
  __int64 v89; // [rsp+E8h] [rbp-2B0h]
  char *v90; // [rsp+F0h] [rbp-2A8h]
  struct VIDMM_ALLOC **v91; // [rsp+F8h] [rbp-2A0h]
  unsigned __int64 *v92; // [rsp+100h] [rbp-298h]
  char *v93; // [rsp+108h] [rbp-290h]
  PRKPROCESS *v94; // [rsp+110h] [rbp-288h]
  _KAPC_STATE ApcState; // [rsp+118h] [rbp-280h] BYREF
  _BYTE v96[512]; // [rsp+150h] [rbp-248h] BYREF

  v75 = a4;
  v80 = a3;
  v81 = a7;
  v84 = a8;
  p_QuadPart = (unsigned __int64 *)&a9->QuadPart;
  v72 = (unsigned __int64 *)&a9->QuadPart;
  v92 = (unsigned __int64 *)&a9->QuadPart;
  v91 = a10;
  v83 = a11;
  v85 = a12;
  v69 = 0;
  QuadPart = (struct VIDMM_ALLOC **)a2[13].QuadPart;
  v74 = a2[14];
  Current = DXGPROCESS::GetCurrent();
  v86 = *(_QWORD *)(a2[17].QuadPart + 16);
  if ( a9 )
  {
    *a9 = a2[12];
  }
  *a10 = 0LL;
  ++*((_DWORD *)this + 1798);
  v15 = v75;
  *((_DWORD *)this + 1799) += v75;
  v16 = *((_DWORD *)this + 1800);
  if ( v15 > v16 )
  {
    v16 = v15;
  }
  *((_DWORD *)this + 1800) = v16;
  a2[3].HighPart |= 4u;
  v17 = *(union _LARGE_INTEGER *)(*(_QWORD *)a2[17].QuadPart + 40LL);
  _InterlockedOr(v67, 0);
  a2[19] = v17;
  *(_DWORD *)a11 = 0;
  v82 = 0LL;
  v79 = 0LL;
  v18 = 0;
  v69 = 0;
  v19 = 1;
  v20 = QuadPart;
  v21 = v74;
  v22 = v80;
  while ( 1 )
  {
    v77 = v22;
    if ( v18 >= v15 )
    {
      break;
    }
    if ( !v22->hAllocation )
    {
      ++*((_DWORD *)this + 1801);
      *v20 = 0LL;
      *(_OWORD *)v21.QuadPart = 0LL;
      *(_QWORD *)(v21.QuadPart + 16) = 0LL;
      goto LABEL_43;
    }
    v23 = v85[v18];
    if ( !v23 )
    {
      WdLogSingleEntry2(2LL, v22->hAllocation, v18);
      v40 = -1071775468;
      v70 = -1071775468;
LABEL_125:
      if ( !p_QuadPart && v18 )
      {
        do
        {
          if ( *--v20 )
          {
            VIDMM_GLOBAL::RemoveDMAReferences(*v20, a6);
          }
          --v18;
        }
        while ( v18 );
      }
      return v40;
    }
    v24 = (struct VIDMM_ALLOC *)*((_QWORD *)v23 + 3);
    v71 = v24;
    v76 = v24;
    v25 = **(_QWORD **)v24;
    v26 = *(_DWORD **)(v25 + 552);
    v27 = *v26 >> 14;
    if ( (*v26 & 0x4000) != 0 )
    {
      v27 = (__int64)v79;
      if ( v79 || (v22->Value & 1) == 0 )
      {
        WdLogSingleEntry3(v19, (__int64)v24, (__int64)v79, v22->Value & 1);
        DxgkLogInternalTriageEvent(
          (__int64)v79,
          0x40000LL,
          (__int64)v71,
          (__int64)L"Driver must reference only a single, writeable history buffer. Alloc:%I64X, CurrentHistoryBuffer:%I64"
                    "X, Writeable:%d\n",
          (__int64)v71,
          (__int64)v79,
          v77->Value & 1,
          0LL);
        v40 = -1071775482;
        v70 = -1071775482;
        p_QuadPart = v72;
        goto LABEL_125;
      }
      v79 = v24;
    }
    if ( *(_BYTE *)(v25 + 81) )
    {
      if ( g_IsInternalReleaseOrDbg )
      {
        WdLogNewEntry5_WdTrace(v27);
        v45 = WdLogNewEntry5_WdTrace(v44);
        *(_QWORD *)(v45 + 24) = a2;
        *(_QWORD *)(v45 + 32) = v71;
      }
      v40 = -1071775482;
      v70 = -1071775482;
      p_QuadPart = v72;
      goto LABEL_125;
    }
    v90 = (char *)v24 + 8;
    if ( *((_QWORD *)v24 + 1) != v86 && (*((_DWORD *)Current + 106) & 0x100) == 0 )
    {
      WdLogSingleEntry4(2LL, v86, (__int64)v24, v18, *((_QWORD *)v24 + 1));
      v40 = -1071775467;
      v70 = -1071775467;
      p_QuadPart = v72;
      goto LABEL_125;
    }
    if ( *(_WORD *)(*((_QWORD *)v24 + 12) + 4LL) && a5 )
    {
      if ( DxgkVidMmAllowFailOnOfferReclaimErrors() )
      {
        v46 = v71;
        WdLogSingleEntry2(1LL, (__int64)a2, (__int64)v71);
        DxgkLogInternalTriageEvent(
          v47,
          0x40000LL,
          v48,
          (__int64)L"DMA buffer 0x%p references an allocation 0x%p that is offered.\n",
          (__int64)a2,
          (__int64)v46,
          0LL,
          0LL);
        v40 = -1071775466;
        v70 = -1071775466;
        p_QuadPart = v72;
        goto LABEL_125;
      }
      WdLogSingleEntry2(2LL, (__int64)a2, (__int64)v71);
      v24 = v71;
      v22 = v77;
      v19 = 1;
    }
    *v20 = v24;
    *(_QWORD *)v21.QuadPart = *(_QWORD *)(*((_QWORD *)v24 + 2) + 32LL);
    if ( (v22->Value & 1) != 0 && *((_BYTE *)v24 + 24) && *(int *)(*((_QWORD *)this + 3) + 2552LL) >= 4608 )
    {
      WdLogSingleEntry0(3LL);
      WdLogSingleEntry2(3LL, (__int64)a2, (__int64)v71);
      v40 = -1073741790;
      v70 = -1073741790;
      p_QuadPart = v72;
      goto LABEL_125;
    }
    v28 = (_DWORD *)(v21.QuadPart + 8);
    *(_DWORD *)(v21.QuadPart + 8) = v22->Value & 1 | *(_DWORD *)(v21.QuadPart + 8) & 0xFFFFFFFE;
    if ( (v22->Value & 1) != 0 )
    {
      ++*((_DWORD *)this + 1802);
    }
    if ( (*v28 & 1) != 0 && (**(_DWORD **)(v25 + 552) & 0x200000) != 0 )
    {
      *((_DWORD *)v83 + 34) |= 1u;
    }
    if ( (*v28 & 1) != 0
      && ((**(_DWORD **)(v25 + 552) >> 23) | ((unsigned __int16)**(_DWORD **)(v25 + 552) | (unsigned __int16)((unsigned int)(**(_DWORD **)(v25 + 552) | (**(_DWORD **)(v25 + 552) >> 11)) >> 11)) & 0x100u) >= 0x100 )
    {
      v36 = v83;
      if ( *(_DWORD *)v83 >= 0x10u )
      {
        ++*((_DWORD *)this + 1808);
      }
      else
      {
        v93 = (char *)v24 + 104;
        _InterlockedIncrement((volatile signed __int32 *)v24 + 26);
        v37 = *(unsigned int *)v36;
        v24 = v76;
        v71 = v76;
        *((_QWORD *)v36 + v37 + 1) = v76;
        v21 = v74;
      }
      ++*(_DWORD *)v36;
    }
    v73 = *(VIDMM_SEGMENT **)(v25 + 120);
    v29 = v72;
    if ( v72 )
    {
      goto LABEL_23;
    }
    if ( !v73 || (*((_DWORD *)this + 1764) & 0x40) != 0 )
    {
      v24 = v76;
      v71 = v76;
      v21 = v74;
LABEL_23:
      ++*((_DWORD *)this + 1806);
      *v28 &= 0xFFFFFFC1;
      if ( v29 )
      {
        v30 = a2[17];
        if ( (*(_DWORD *)(v30.QuadPart + 32) & 0x20) != 0 )
        {
          v32 = *((_QWORD *)v24 + 20);
        }
        else
        {
          for ( i = (__int64 *)*((_QWORD *)v24 + 16); i != (__int64 *)((char *)v24 + 128); i = (__int64 *)*i )
          {
            if ( ((*((_DWORD *)i + 10) >> 4) & 0x3F) == *(_DWORD *)(v30.QuadPart + 8) )
            {
              v32 = i[9];
              goto LABEL_29;
            }
          }
          v32 = 0LL;
LABEL_29:
          v89 = v32;
        }
        *(_QWORD *)(v21.QuadPart + 16) = v32;
      }
      else
      {
        *(_QWORD *)(v21.QuadPart + 16) = 0LL;
      }
      a2[3].HighPart &= ~4u;
      if ( (VIDMM_GLOBAL::_Config & 1) == 0
        && (*(_DWORD *)(*((_QWORD *)this + 3) + 436LL) & 4) == 0
        && (*(_BYTE *)(v25 + 82) || (*(_DWORD *)(v25 + 68) & 0x400) != 0) )
      {
        DXGFASTMUTEX::Acquire((DXGFASTMUTEX *)(v25 + 296));
        v82 = v25;
        if ( !VidMmGetFullMDL((struct _VIDMM_GLOBAL_ALLOC *)v25, 0LL)
          && !*(_QWORD *)(v25 + 120)
          && (**(_DWORD **)(v25 + 552) & 0x40000000) == 0
          && (int)VIDMM_GLOBAL::ChargePinnedBackingStore(this, *(_QWORD *)(v25 + 8)) >= 0 )
        {
          v51 = 0;
          memset(&ApcState, 0, sizeof(ApcState));
          v52 = *(_QWORD *)(v25 + 88);
          if ( v52 )
          {
            v94 = *(PRKPROCESS **)(v52 + 8);
            KeStackAttachProcess(*v94, &ApcState);
            v51 = 1;
          }
          if ( (int)VIDMM_GLOBAL::ProbeAndLockAllocation(
                      (union _LARGE_INTEGER **)this,
                      *(struct _VIDMM_LOCAL_ALLOC **)(v25 + 88),
                      (struct _VIDMM_GLOBAL_ALLOC *)v25,
                      0LL,
                      *(_QWORD *)(v25 + 8),
                      (enum _LOCK_OPERATION)v68,
                      0LL,
                      0) < 0 )
          {
            WdLogSingleEntry1(2LL, v25);
            VIDMM_GLOBAL::ReturnPinnedBackingStore(this, *(_QWORD *)(v25 + 8));
          }
          else
          {
            VidMmiAddProbeAndLockReference((struct _VIDMM_GLOBAL_ALLOC *)v25);
            *(_DWORD *)(v25 + 76) |= 2u;
          }
          if ( v51 )
          {
            KeUnstackDetachProcess(&ApcState);
          }
        }
        v82 = 0LL;
        DXGFASTMUTEX::Release((DXGFASTMUTEX *)(v25 + 296));
        v22 = v77;
        v19 = 1;
      }
      v33 = v71;
      goto LABEL_37;
    }
    ++*((_DWORD *)this + 1805);
    v49 = VIDMM_SEGMENT::DriverId(v73);
    *v50 ^= (*v50 ^ (2 * v49)) & 0x3E;
    v88 = v73;
    *(_QWORD *)(v74.QuadPart + 16) = *(_QWORD *)(v25 + 128) + *((_QWORD *)v73 + 3);
    v33 = v76;
LABEL_37:
    p_QuadPart = v72;
    if ( !v72 )
    {
      VIDMM_GLOBAL::AddDMAReferences(v33, a6);
      v22 = v77;
      v19 = 1;
    }
    v34 = v76;
    if ( !*((_DWORD *)v33 + 42)
      && (*((_BYTE *)v76 + 25) & 1) == 0
      && ((*((_BYTE *)this + 40936) & 0x10) == 0 || (*(_DWORD *)(*((_QWORD *)this + 3) + 436LL) & 0x10) == 0) )
    {
      WdLogSingleEntry1(v19, (__int64)v76);
      DxgkLogInternalTriageEvent(
        v38,
        0x40000LL,
        v39,
        (__int64)L"Failed to reference DMA buffer: Allocation is not requested to be resident. Alloc=0x%p",
        (__int64)v34,
        0LL,
        0LL,
        0LL);
      v40 = -1073741823;
      v70 = -1073741823;
      VidSchMarkDeviceAsError(*(_QWORD *)(*(_QWORD *)v90 + 32LL), 0x10u, 0LL);
      if ( !p_QuadPart )
      {
        VIDMM_GLOBAL::RemoveDMAReferences(v34, a6);
      }
      v18 = v69;
      v20 = QuadPart;
      goto LABEL_125;
    }
    v35 = (v22->Value >> 2) & 7;
    if ( v35 )
    {
      v41 = v35;
      WdLogSingleEntry2(v19, (__int64)v76, v35);
      DxgkLogInternalTriageEvent(
        v42,
        0x40000LL,
        v43,
        (__int64)L"Driver should not specify an offer priority for allocation lists in WDDMv2. Alloc=0x%I64X, OfferPriority=%d",
        (__int64)v34,
        v41,
        0LL,
        0LL);
      v19 = 1;
    }
    v18 = v69;
    v20 = QuadPart;
    v21 = v74;
    v22 = v80;
    v15 = v75;
LABEL_43:
    QuadPart = ++v20;
    v80 = ++v22;
    v21.QuadPart += 24LL;
    v74 = v21;
    v69 = ++v18;
  }
  *v91 = v79;
  if ( a2[8].QuadPart )
  {
    v73 = *(VIDMM_SEGMENT **)(a2[7].QuadPart + 120);
    if ( !v73 || (*((_DWORD *)this + 1764) & 0x40) != 0 )
    {
      ++*((_DWORD *)this + 1806);
      a2[3].HighPart &= ~4u;
      *v81 = 0;
      v54 = 0LL;
    }
    else
    {
      ++*((_DWORD *)this + 1805);
      if ( (*((_DWORD *)v73 + 20) & 0x1000) != 0 )
      {
        v53 = 0;
      }
      else
      {
        v53 = *((_DWORD *)v73 + 4) + 1;
      }
      *v81 = v53;
      v54 = *(_QWORD *)(a2[7].QuadPart + 128) + *((_QWORD *)v73 + 3);
    }
    v84->QuadPart = v54;
    v55 = a2[8].QuadPart;
    if ( a6 + *(_DWORD *)(v55 + 172) == 0x7FFFFFFF )
    {
      v58 = *(int *)(v55 + 172);
      g_DxgMmsBugcheckExportIndex = v19;
      WdLogSingleEntry5(0LL, 270LL, 41LL, v55, v58, 0LL);
      v19 = 1;
    }
    _InterlockedExchangeAdd((volatile signed __int32 *)(v55 + 172), a6);
  }
  else
  {
    *v81 = 0;
    *v84 = a2[11];
  }
  _InterlockedExchangeAdd((volatile signed __int32 *)&a2[4], a6);
  if ( a6 > 1 )
  {
    a2[3].HighPart |= 2u;
  }
  v56 = v69;
  if ( !p_QuadPart )
  {
    a2[18].LowPart = v69;
  }
  a2[2].LowPart = a6;
  if ( (a2[3].HighPart & 4) == 0
    || (v59 = *(_QWORD *)(*(_QWORD *)a2[17].QuadPart + 40LL), _InterlockedOr(v67, 0), v56 = v69, a2[19].QuadPart != v59) )
  {
    v19 = 0;
  }
  if ( v19 )
  {
    ++*((_DWORD *)this + 1807);
  }
  if ( (qword_1C0076010 & 4) != 0 )
  {
    v60 = a2[14];
    v61 = a2[13];
    v62 = *(_QWORD *)(a2[17].QuadPart + 24);
    for ( j = 0LL; (unsigned int)j < v56; j = (unsigned int)(j + 128) )
    {
      v64 = 128LL;
      if ( v56 - (unsigned int)j < 0x80 )
      {
        v64 = v56 - (unsigned int)j;
      }
      v65 = 0LL;
      if ( (_DWORD)v64 )
      {
        v66 = (int *)v96;
        do
        {
          *v66 = *(_DWORD *)(v60.QuadPart + 24LL * (unsigned int)(v65 + j) + 8) & 1;
          v65 = (unsigned int)(v65 + 1);
          ++v66;
        }
        while ( (unsigned int)v65 < (unsigned int)v64 );
      }
      if ( (byte_1C0076A41 & 0x10) != 0 )
      {
        LODWORD(v68) = v64;
        McTemplateK0ppqPR2TR2_EtwWriteTransfer(v61.QuadPart + 8 * j, v64, v65, v62, a2, v68, v61.QuadPart + 8 * j, v96);
      }
    }
  }
  return 0LL;
}

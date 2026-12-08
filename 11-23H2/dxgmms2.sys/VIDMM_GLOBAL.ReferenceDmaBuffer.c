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
  struct VIDMM_SEGMENT *v44; // rax
  __int64 v45; // rcx
  __int64 v46; // rax
  struct VIDMM_ALLOC *v47; // rsi
  __int64 v48; // rcx
  __int64 v49; // r8
  int v50; // eax
  _DWORD *v51; // rdx
  int v52; // r14d
  __int64 v53; // rcx
  int v54; // eax
  LONGLONG v55; // rdx
  __int64 v56; // rdi
  unsigned int v57; // edi
  __int64 v59; // rcx
  __int64 v60; // rax
  union _LARGE_INTEGER v61; // r12
  union _LARGE_INTEGER v62; // r14
  __int64 v63; // r15
  __int64 j; // rsi
  __int64 v65; // rdx
  __int64 v66; // r8
  int *v67; // r9
  signed __int32 v68[8]; // [rsp+0h] [rbp-398h] BYREF
  unsigned __int64 v69; // [rsp+20h] [rbp-378h]
  __int64 v70; // [rsp+28h] [rbp-370h]
  struct VIDMM_SEGMENT *v71; // [rsp+30h] [rbp-368h]
  unsigned __int8 v72[8]; // [rsp+38h] [rbp-360h]
  unsigned int v73; // [rsp+50h] [rbp-348h]
  int v74; // [rsp+54h] [rbp-344h]
  struct VIDMM_ALLOC *v75; // [rsp+58h] [rbp-340h]
  unsigned __int64 *v76; // [rsp+60h] [rbp-338h]
  VIDMM_SEGMENT *v77; // [rsp+68h] [rbp-330h]
  union _LARGE_INTEGER v78; // [rsp+70h] [rbp-328h]
  unsigned int v79; // [rsp+78h] [rbp-320h]
  struct VIDMM_ALLOC *v80; // [rsp+80h] [rbp-318h]
  struct _D3DDDI_ALLOCATIONLIST *v81; // [rsp+88h] [rbp-310h]
  struct VIDMM_ALLOC **QuadPart; // [rsp+90h] [rbp-308h]
  struct VIDMM_ALLOC *v83; // [rsp+98h] [rbp-300h]
  struct _D3DDDI_ALLOCATIONLIST *v84; // [rsp+A0h] [rbp-2F8h]
  unsigned int *v85; // [rsp+A8h] [rbp-2F0h]
  __int64 v86; // [rsp+B0h] [rbp-2E8h]
  struct _VIDMM_PRIMARIES_REFERENCES *v87; // [rsp+B8h] [rbp-2E0h]
  union _LARGE_INTEGER *v88; // [rsp+C0h] [rbp-2D8h]
  struct DXGALLOCATION **v89; // [rsp+C8h] [rbp-2D0h]
  __int64 v90; // [rsp+D0h] [rbp-2C8h]
  struct DXGPROCESS *Current; // [rsp+D8h] [rbp-2C0h]
  VIDMM_SEGMENT *v92; // [rsp+E0h] [rbp-2B8h]
  __int64 v93; // [rsp+E8h] [rbp-2B0h]
  char *v94; // [rsp+F0h] [rbp-2A8h]
  struct VIDMM_ALLOC **v95; // [rsp+F8h] [rbp-2A0h]
  unsigned __int64 *v96; // [rsp+100h] [rbp-298h]
  char *v97; // [rsp+108h] [rbp-290h]
  PRKPROCESS *v98; // [rsp+110h] [rbp-288h]
  _KAPC_STATE ApcState; // [rsp+118h] [rbp-280h] BYREF
  _BYTE v100[512]; // [rsp+150h] [rbp-248h] BYREF

  v79 = a4;
  v84 = a3;
  v85 = a7;
  v88 = a8;
  p_QuadPart = (unsigned __int64 *)&a9->QuadPart;
  v76 = (unsigned __int64 *)&a9->QuadPart;
  v96 = (unsigned __int64 *)&a9->QuadPart;
  v95 = a10;
  v87 = a11;
  v89 = a12;
  v73 = 0;
  QuadPart = (struct VIDMM_ALLOC **)a2[13].QuadPart;
  v78 = a2[14];
  Current = DXGPROCESS::GetCurrent();
  v90 = *(_QWORD *)(a2[17].QuadPart + 16);
  if ( a9 )
  {
    *a9 = a2[12];
  }
  *a10 = 0LL;
  ++*((_DWORD *)this + 1798);
  v15 = v79;
  *((_DWORD *)this + 1799) += v79;
  v16 = *((_DWORD *)this + 1800);
  if ( v15 > v16 )
  {
    v16 = v15;
  }
  *((_DWORD *)this + 1800) = v16;
  a2[3].HighPart |= 4u;
  v17 = *(union _LARGE_INTEGER *)(*(_QWORD *)a2[17].QuadPart + 40LL);
  _InterlockedOr(v68, 0);
  a2[19] = v17;
  *(_DWORD *)a11 = 0;
  v86 = 0LL;
  v83 = 0LL;
  v18 = 0;
  v73 = 0;
  v19 = 1;
  v20 = QuadPart;
  v21 = v78;
  v22 = v84;
  while ( 1 )
  {
    v81 = v22;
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
    v23 = v89[v18];
    if ( !v23 )
    {
      WdLogSingleEntry2(2LL, v22->hAllocation, v18);
      v40 = -1071775468;
      v74 = -1071775468;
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
    v75 = v24;
    v80 = v24;
    v25 = **(_QWORD **)v24;
    v26 = *(_DWORD **)(v25 + 552);
    v27 = *v26 >> 14;
    if ( (*v26 & 0x4000) != 0 )
    {
      v27 = (__int64)v83;
      if ( v83 || (v22->Value & 1) == 0 )
      {
        WdLogSingleEntry3(v19, (__int64)v24, (__int64)v83, v22->Value & 1);
        v44 = (struct VIDMM_SEGMENT *)(v81->Value & 1);
        *(_QWORD *)v72 = 0LL;
        v71 = v44;
        v70 = (__int64)v83;
        v69 = (unsigned __int64)v75;
        DxgkLogInternalTriageEvent((__int64)v83, 0x40000LL, (__int64)v75);
        v40 = -1071775482;
        v74 = -1071775482;
        p_QuadPart = v76;
        goto LABEL_125;
      }
      v83 = v24;
    }
    if ( *(_BYTE *)(v25 + 81) )
    {
      if ( g_IsInternalReleaseOrDbg )
      {
        WdLogNewEntry5_WdTrace(v27);
        v46 = WdLogNewEntry5_WdTrace(v45);
        *(_QWORD *)(v46 + 24) = a2;
        *(_QWORD *)(v46 + 32) = v75;
      }
      v40 = -1071775482;
      v74 = -1071775482;
      p_QuadPart = v76;
      goto LABEL_125;
    }
    v94 = (char *)v24 + 8;
    if ( *((_QWORD *)v24 + 1) != v90 && (*((_DWORD *)Current + 106) & 0x100) == 0 )
    {
      WdLogSingleEntry4(2LL, v90, (__int64)v24, v18, *((_QWORD *)v24 + 1));
      v40 = -1071775467;
      v74 = -1071775467;
      p_QuadPart = v76;
      goto LABEL_125;
    }
    if ( *(_WORD *)(*((_QWORD *)v24 + 12) + 4LL) && a5 )
    {
      if ( DxgkVidMmAllowFailOnOfferReclaimErrors() )
      {
        v47 = v75;
        WdLogSingleEntry2(1LL, (__int64)a2, (__int64)v75);
        *(_QWORD *)v72 = 0LL;
        v71 = 0LL;
        v70 = (__int64)v47;
        v69 = (unsigned __int64)a2;
        DxgkLogInternalTriageEvent(v48, 0x40000LL, v49);
        v40 = -1071775466;
        v74 = -1071775466;
        p_QuadPart = v76;
        goto LABEL_125;
      }
      WdLogSingleEntry2(2LL, (__int64)a2, (__int64)v75);
      v24 = v75;
      v22 = v81;
      v19 = 1;
    }
    *v20 = v24;
    *(_QWORD *)v21.QuadPart = *(_QWORD *)(*((_QWORD *)v24 + 2) + 32LL);
    if ( (v22->Value & 1) != 0 && *((_BYTE *)v24 + 24) && *(int *)(*((_QWORD *)this + 3) + 2552LL) >= 4608 )
    {
      WdLogSingleEntry0(3LL);
      WdLogSingleEntry2(3LL, (__int64)a2, (__int64)v75);
      v40 = -1073741790;
      v74 = -1073741790;
      p_QuadPart = v76;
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
      *((_DWORD *)v87 + 34) |= 1u;
    }
    if ( (*v28 & 1) != 0
      && ((**(_DWORD **)(v25 + 552) >> 23) | ((unsigned __int16)**(_DWORD **)(v25 + 552) | (unsigned __int16)((unsigned int)(**(_DWORD **)(v25 + 552) | (**(_DWORD **)(v25 + 552) >> 11)) >> 11)) & 0x100u) >= 0x100 )
    {
      v36 = v87;
      if ( *(_DWORD *)v87 >= 0x10u )
      {
        ++*((_DWORD *)this + 1808);
      }
      else
      {
        v97 = (char *)v24 + 104;
        _InterlockedIncrement((volatile signed __int32 *)v24 + 26);
        v37 = *(unsigned int *)v36;
        v24 = v80;
        v75 = v80;
        *((_QWORD *)v36 + v37 + 1) = v80;
        v21 = v78;
      }
      ++*(_DWORD *)v36;
    }
    v77 = *(VIDMM_SEGMENT **)(v25 + 120);
    v29 = v76;
    if ( v76 )
    {
      goto LABEL_23;
    }
    if ( !v77 || (*((_DWORD *)this + 1764) & 0x40) != 0 )
    {
      v24 = v80;
      v75 = v80;
      v21 = v78;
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
          v93 = v32;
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
        v86 = v25;
        if ( !VidMmGetFullMDL((struct _VIDMM_GLOBAL_ALLOC *)v25, 0LL)
          && !*(_QWORD *)(v25 + 120)
          && (**(_DWORD **)(v25 + 552) & 0x40000000) == 0
          && (int)VIDMM_GLOBAL::ChargePinnedBackingStore(this, *(_QWORD *)(v25 + 8)) >= 0 )
        {
          v52 = 0;
          memset(&ApcState, 0, sizeof(ApcState));
          v53 = *(_QWORD *)(v25 + 88);
          if ( v53 )
          {
            v98 = *(PRKPROCESS **)(v53 + 8);
            KeStackAttachProcess(*v98, &ApcState);
            v52 = 1;
          }
          if ( (int)VIDMM_GLOBAL::ProbeAndLockAllocation(
                      (union _LARGE_INTEGER **)this,
                      *(struct _VIDMM_LOCAL_ALLOC **)(v25 + 88),
                      (struct _VIDMM_GLOBAL_ALLOC *)v25,
                      0LL,
                      *(_QWORD *)(v25 + 8),
                      (enum _LOCK_OPERATION)v70,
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
          if ( v52 )
          {
            KeUnstackDetachProcess(&ApcState);
          }
        }
        v86 = 0LL;
        DXGFASTMUTEX::Release((DXGFASTMUTEX *)(v25 + 296));
        v22 = v81;
        v19 = 1;
      }
      v33 = v75;
      goto LABEL_37;
    }
    ++*((_DWORD *)this + 1805);
    v50 = VIDMM_SEGMENT::DriverId(v77);
    *v51 ^= (*v51 ^ (2 * v50)) & 0x3E;
    v92 = v77;
    *(_QWORD *)(v78.QuadPart + 16) = *(_QWORD *)(v25 + 128) + *((_QWORD *)v77 + 3);
    v33 = v80;
LABEL_37:
    p_QuadPart = v76;
    if ( !v76 )
    {
      VIDMM_GLOBAL::AddDMAReferences(v33, a6);
      v22 = v81;
      v19 = 1;
    }
    v34 = v80;
    if ( !*((_DWORD *)v33 + 42)
      && (*((_BYTE *)v80 + 25) & 1) == 0
      && ((*((_BYTE *)this + 40936) & 0x10) == 0 || (*(_DWORD *)(*((_QWORD *)this + 3) + 436LL) & 0x10) == 0) )
    {
      WdLogSingleEntry1(v19, (__int64)v80);
      *(_QWORD *)v72 = 0LL;
      v71 = 0LL;
      v70 = 0LL;
      v69 = (unsigned __int64)v34;
      DxgkLogInternalTriageEvent(v38, 0x40000LL, v39);
      v40 = -1073741823;
      v74 = -1073741823;
      VidSchMarkDeviceAsError(*(_QWORD *)(*(_QWORD *)v94 + 32LL), 0x10u, 0LL);
      if ( !p_QuadPart )
      {
        VIDMM_GLOBAL::RemoveDMAReferences(v34, a6);
      }
      v18 = v73;
      v20 = QuadPart;
      goto LABEL_125;
    }
    v35 = (v22->Value >> 2) & 7;
    if ( v35 )
    {
      v41 = v35;
      WdLogSingleEntry2(v19, (__int64)v80, v35);
      *(_QWORD *)v72 = 0LL;
      v71 = 0LL;
      v70 = v41;
      v69 = (unsigned __int64)v34;
      DxgkLogInternalTriageEvent(v42, 0x40000LL, v43);
      v19 = 1;
    }
    v18 = v73;
    v20 = QuadPart;
    v21 = v78;
    v22 = v84;
    v15 = v79;
LABEL_43:
    QuadPart = ++v20;
    v84 = ++v22;
    v21.QuadPart += 24LL;
    v78 = v21;
    v73 = ++v18;
  }
  *v95 = v83;
  if ( a2[8].QuadPart )
  {
    v77 = *(VIDMM_SEGMENT **)(a2[7].QuadPart + 120);
    if ( !v77 || (*((_DWORD *)this + 1764) & 0x40) != 0 )
    {
      ++*((_DWORD *)this + 1806);
      a2[3].HighPart &= ~4u;
      *v85 = 0;
      v55 = 0LL;
    }
    else
    {
      ++*((_DWORD *)this + 1805);
      if ( (*((_DWORD *)v77 + 20) & 0x1000) != 0 )
      {
        v54 = 0;
      }
      else
      {
        v54 = *((_DWORD *)v77 + 4) + 1;
      }
      *v85 = v54;
      v55 = *(_QWORD *)(a2[7].QuadPart + 128) + *((_QWORD *)v77 + 3);
    }
    v88->QuadPart = v55;
    v56 = a2[8].QuadPart;
    if ( a6 + *(_DWORD *)(v56 + 172) == 0x7FFFFFFF )
    {
      v59 = *(int *)(v56 + 172);
      g_DxgMmsBugcheckExportIndex = v19;
      WdLogSingleEntry5(0LL, 270LL, 41LL, v56, v59, 0LL);
      v19 = 1;
    }
    _InterlockedExchangeAdd((volatile signed __int32 *)(v56 + 172), a6);
  }
  else
  {
    *v85 = 0;
    *v88 = a2[11];
  }
  _InterlockedExchangeAdd((volatile signed __int32 *)&a2[4], a6);
  if ( a6 > 1 )
  {
    a2[3].HighPart |= 2u;
  }
  v57 = v73;
  if ( !p_QuadPart )
  {
    a2[18].LowPart = v73;
  }
  a2[2].LowPart = a6;
  if ( (a2[3].HighPart & 4) == 0
    || (v60 = *(_QWORD *)(*(_QWORD *)a2[17].QuadPart + 40LL), _InterlockedOr(v68, 0), v57 = v73, a2[19].QuadPart != v60) )
  {
    v19 = 0;
  }
  if ( v19 )
  {
    ++*((_DWORD *)this + 1807);
  }
  if ( (qword_1C0076010 & 4) != 0 )
  {
    v61 = a2[14];
    v62 = a2[13];
    v63 = *(_QWORD *)(a2[17].QuadPart + 24);
    for ( j = 0LL; (unsigned int)j < v57; j = (unsigned int)(j + 128) )
    {
      v65 = 128LL;
      if ( v57 - (unsigned int)j < 0x80 )
      {
        v65 = v57 - (unsigned int)j;
      }
      v66 = 0LL;
      if ( (_DWORD)v65 )
      {
        v67 = (int *)v100;
        do
        {
          *v67 = *(_DWORD *)(v61.QuadPart + 24LL * (unsigned int)(v66 + j) + 8) & 1;
          v66 = (unsigned int)(v66 + 1);
          ++v67;
        }
        while ( (unsigned int)v66 < (unsigned int)v65 );
      }
      if ( (byte_1C0076A41 & 0x10) != 0 )
      {
        LODWORD(v70) = v65;
        McTemplateK0ppqPR2TR2_EtwWriteTransfer(v62.QuadPart + 8 * j, v65, v66, v63, a2, v70, v62.QuadPart + 8 * j, v100);
      }
    }
  }
  return 0LL;
}

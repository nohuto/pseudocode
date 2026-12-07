/*
 * XREFs of ?CreateCddAllocations@ADAPTER_DISPLAY@@QEAAJPEAVDXGDEVICE@@IAEBU_D3DKMT_DISPLAYMODE@@PEAVCOREDEVICEACCESS@@@Z
 * Callers:
 *     ?CommitVidPnOnAdapter@VIDPN_MGR@@AEAAJKW4_DMM_CLIENT_TYPE@@QEBVDMMVIDPN@@KPEAU_DXGK_SET_TIMING_PATH_INFO@@PEAIPEAUD3DKMT_VIDPN_SOURCE_MASKS@@AEAK3PEAU_DXGK_SET_TIMING_RESULTS@@PEAVDXGDEVICE@@PEAVCOREDEVICEACCESS@@E@Z
 *     ?DelayCreateCddAllocations@ADAPTER_DISPLAY@@QEAAJPEAVDXGDEVICE@@IPEAI1PEAVCOREDEVICEACCESS@@@Z
 *     ?DmmEnablePathsFromVidPnSource@@YAJPEAVDXGDEVICE@@IEPEAVCOREDEVICEACCESS@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callees:
 *     ?AcquireShared@DXGPUSHLOCK@@QEAAXXZ
 *     ?CheckSessionOwnership@DISPLAY_SOURCE@@QEAAEXZ
 *     ?CreateStandardAllocation@DXGDEVICE@@QEAAJPEAU_D3DKM_CREATESTANDARDALLOCATION@@PEAVCOREDEVICEACCESS@@@Z
 *     ?DdiDescribeAllocation@ADAPTER_RENDER@@QEAAJPEAU_DXGKARG_DESCRIBEALLOCATION@@@Z
 *     ?DestroyAllocationInternal@DXGDEVICE@@QEAAXIPEAPEAVDXGALLOCATION@@PEAVDXGRESOURCE@@PEAVCOREDEVICEACCESS@@U_D3DDDICB_DESTROYALLOCATION2FLAGS@@@Z
 *     ?DestroyCddAllocations@ADAPTER_DISPLAY@@QEAAJPEAVDXGDEVICE@@I@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?IsCoreResourceExclusiveOwner@DXGADAPTER@@QEBAEXZ
 *     ?RemoveVidPnOwnership@ADAPTER_DISPLAY@@QEAAXI@Z
 *     ?SetCddDisplayMode@ADAPTER_DISPLAY@@QEAAXIAEBU_D3DKMT_DISPLAYMODE@@@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     memset
 */

__int64 __fastcall ADAPTER_DISPLAY::CreateCddAllocations(
        ADAPTER_DISPLAY *this,
        struct DXGDEVICE *a2,
        unsigned int a3,
        const struct _D3DKMT_DISPLAYMODE *a4,
        struct COREDEVICEACCESS *a5)
{
  __int64 v6; // r15
  const struct _D3DKMT_DISPLAYMODE *v8; // r14
  PERESOURCE *v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rcx
  struct DXGPROCESS *Current; // rax
  __int64 v13; // rcx
  __int64 v14; // r13
  __int64 v15; // rdi
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // rax
  __int64 v20; // rcx
  char v21; // r8
  D3DDDI_RATIONAL RefreshRate; // rax
  UINT Width; // ecx
  UINT Height; // edx
  int StandardAllocation; // eax
  __int64 v26; // r15
  __int64 v27; // rax
  unsigned int v28; // eax
  __int64 v29; // r13
  unsigned int *v30; // r14
  char *v31; // rdi
  char v32; // r9
  char v33; // r15
  __int64 v34; // rax
  ADAPTER_RENDER *v35; // rcx
  int v36; // eax
  __int64 v37; // rcx
  UINT v38; // edx
  UINT v39; // ecx
  D3DDDIFORMAT Format; // eax
  int v41; // eax
  int v42; // ecx
  __int64 v44; // rdx
  ADAPTER_RENDER *v45; // rcx
  int v46; // eax
  int v47; // eax
  __int64 v48; // rax
  int v49; // eax
  unsigned int v50; // r15d
  unsigned int v51; // eax
  __int64 v52; // r8
  int v53; // ecx
  __int64 v54; // r15
  __int64 v55; // rax
  __int64 v56; // rax
  unsigned int v57; // eax
  __int64 v58; // rdi
  __int64 v59; // rcx
  struct DXGPROCESS *v60; // r13
  unsigned int v61; // esi
  unsigned int v62; // eax
  __int64 v63; // r8
  int v64; // ecx
  __int64 v65; // rsi
  int v66; // esi
  int v67; // ecx
  char v68; // [rsp+50h] [rbp-B0h]
  char v69; // [rsp+51h] [rbp-AFh]
  char v70; // [rsp+52h] [rbp-AEh]
  int v71; // [rsp+54h] [rbp-ACh]
  __int128 v73; // [rsp+60h] [rbp-A0h] BYREF
  struct DXGPROCESS *v74; // [rsp+70h] [rbp-90h]
  __int64 v75; // [rsp+78h] [rbp-88h]
  struct COREDEVICEACCESS *v76; // [rsp+80h] [rbp-80h]
  _DXGKARG_DESCRIBEALLOCATION v77; // [rsp+88h] [rbp-78h] BYREF
  PULONG_PTR PushLock; // [rsp+B8h] [rbp-48h]
  __int64 v79; // [rsp+C0h] [rbp-40h]
  const struct _D3DKMT_DISPLAYMODE *v80; // [rsp+C8h] [rbp-38h]
  _QWORD v81[54]; // [rsp+D0h] [rbp-30h] BYREF
  __int128 v82; // [rsp+280h] [rbp+180h] BYREF
  _DWORD v83[3]; // [rsp+290h] [rbp+190h] BYREF
  D3DDDI_RATIONAL v84; // [rsp+29Ch] [rbp+19Ch]
  int v85; // [rsp+2A4h] [rbp+1A4h]

  v6 = a3;
  v76 = a5;
  v80 = a4;
  v8 = a4;
  v73 = 0LL;
  memset(v81, 0, 0x1A8uLL);
  v9 = (PERESOURCE *)*((_QWORD *)this + 2);
  memset(&v77, 0, sizeof(v77));
  v71 = 0;
  if ( !DXGADAPTER::IsCoreResourceExclusiveOwner(v9)
    || !DXGADAPTER::IsCoreResourceExclusiveOwner(*(PERESOURCE **)(*((_QWORD *)a2 + 2) + 16LL)) )
  {
    WdLogSingleEntry1(1LL, 782LL);
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"IsCoreResourceExclusiveOwner() && pCddDevice->GetRenderAdapter()->IsCoreResourceExclusiveOwner()",
      782LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  Current = DXGPROCESS::GetCurrent(v11, v10);
  v13 = *((_QWORD *)this + 16);
  v14 = v6;
  v15 = 4000 * v6;
  v74 = Current;
  *(_QWORD *)&v82 = v6;
  v79 = 4000 * v6;
  if ( !DISPLAY_SOURCE::CheckSessionOwnership((DISPLAY_SOURCE *)(4000 * v6 + v13)) )
  {
    WdLogSingleEntry2(2LL, *((_QWORD *)this + 2), -1073741811LL);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Current adapter 0x%I64x is no owned by current session, returning 0x%I64x.",
      *((_QWORD *)this + 2),
      -1073741811LL,
      0LL,
      0LL,
      0LL);
    return 3221225485LL;
  }
  if ( *((_QWORD *)DXGPROCESS::GetCurrent(v17, v16) + 7) != *(_QWORD *)(**(_QWORD **)(*((_QWORD *)this + 16) + v15 + 24)
                                                                      + 18648LL) )
  {
    WdLogSingleEntry1(1LL, 802LL);
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"DXGPROCESS::GetCurrent()->GetEProcess() == m_pDisplaySource[VidPnSourceId].m_SessionAdapterOwner->GetOwnedSession("
       ").GetEProcessCSRSS()",
      802LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  v19 = *((_QWORD *)this + 16);
  if ( *(_QWORD *)(v19 + v15 + 88) )
  {
    if ( !*(_QWORD *)(v19 + v15 + 600) )
    {
      WdLogSingleEntry1(1LL, 809LL);
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"m_pDisplaySource[VidPnSourceId].m_pCddShadowAllocation != NULL",
        809LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    v44 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 16) + v15 + 88) + 48LL);
    if ( (*(_DWORD *)(v44 + 4) & 0x10) == 0 )
    {
      v45 = (ADAPTER_RENDER *)*((_QWORD *)a2 + 2);
      v77.hAllocation = *(HANDLE *)(v44 + 16);
      v46 = ADAPTER_RENDER::DdiDescribeAllocation(v45, &v77, v18);
      if ( v46 >= 0 )
      {
        if ( v77.Width == v8->Width
          && v77.Height == v8->Height
          && v77.Format == D3DDDIFMT_A8R8G8B8
          && v77.RefreshRate.Numerator == v8->RefreshRate.Numerator
          && v77.RefreshRate.Denominator == v8->RefreshRate.Denominator
          && *(_DWORD *)(*((_QWORD *)this + 16) + v15 + 1036) == v8->DisplayOrientation )
        {
          return 0LL;
        }
      }
      else
      {
        WdLogSingleEntry4(3LL, (__int64)a2, *(_QWORD *)(*((_QWORD *)this + 16) + v15 + 88), v6, v46);
      }
    }
    v47 = ADAPTER_DISPLAY::DestroyCddAllocations(this, a2, v6);
    v26 = v47;
    if ( v47 < 0 )
    {
      WdLogSingleEntry3(2LL, (__int64)a2, v14, v47);
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Failed to destroy the existing CDD allocations on DXGDEVICE 0x%I64x VidPn source 0x%I64x (Status = 0x%I64x).",
        (__int64)a2,
        v14,
        v26,
        0LL,
        0LL);
      return (unsigned int)v26;
    }
    v48 = *((_QWORD *)this + 16);
    if ( *(_QWORD *)(v48 + v15 + 88) || *(_QWORD *)(v48 + v15 + 600) )
    {
      WdLogSingleEntry1(1LL, 862LL);
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"(m_pDisplaySource[VidPnSourceId].m_pCddPrimaryAllocation[0] == NULL) && (m_pDisplaySource[VidPnSourceId].m_pCddS"
         "hadowAllocation == NULL)",
        862LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    LODWORD(v6) = v14;
  }
  v20 = *(_QWORD *)(*((_QWORD *)a2 + 2) + 16LL);
  if ( *((_QWORD *)a2 + 235) == v20 || (*((_BYTE *)a2 + 1901) & 1) != 0 )
  {
    v68 = 1;
    v21 = 0;
    goto LABEL_9;
  }
  v32 = 0;
  v68 = 0;
  if ( (*(_DWORD *)(v20 + 436) & 0x10) != 0 )
  {
    v21 = 1;
LABEL_9:
    RefreshRate = v8->RefreshRate;
    v81[1] = 0LL;
    Width = v8->Width;
    Height = v8->Height;
    v84 = RefreshRate;
    v81[3] = v83;
    v69 = v21;
    v70 = 0;
    v85 = v6;
    v83[0] = Width;
    v83[1] = Height;
    v83[2] = 21;
    v81[0] = 2049LL;
    LODWORD(v81[2]) = 1;
    if ( v21 )
    {
      if ( *((_BYTE *)this + 289) || ((v8->DisplayOrientation - 2) & 0xFFFFFFFD) != 0 )
      {
        v49 = 4 * Width;
        DWORD1(v73) = 4 * Width * Height;
      }
      else
      {
        v49 = 4 * Height;
        DWORD1(v73) = 4 * Height * Width;
      }
      v71 = v49;
      v81[5] = &v73;
      v81[4] = DxgkCreateDoDPrimarySection;
    }
    StandardAllocation = DXGDEVICE::CreateStandardAllocation(a2, (struct _D3DKM_CREATESTANDARDALLOCATION *)v81, v76);
    LODWORD(v26) = StandardAllocation;
    if ( StandardAllocation < 0 )
    {
      WdLogSingleEntry5(3LL, v8->Width, v8->Height, (__int64)a2, v14, StandardAllocation);
      return (unsigned int)v26;
    }
    if ( !LODWORD(v81[1]) )
    {
      WdLogSingleEntry1(1LL, 946LL);
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"NULL != CreateStandardAlloc.hResource",
        946LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    if ( !HIDWORD(v81[1]) )
    {
      WdLogSingleEntry1(1LL, 948LL);
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"0 != CreateStandardAlloc.hGlobalShare",
        948LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    v27 = *((_QWORD *)this + 2);
    if ( *(int *)(v27 + 2552) < 0x2000 )
    {
      v28 = 1;
    }
    else
    {
      v28 = *(_DWORD *)(v27 + 288);
      if ( !v28 )
      {
LABEL_22:
        v32 = v68;
        v33 = v69;
        goto LABEL_23;
      }
    }
    v29 = v15 + 88;
    v30 = (unsigned int *)&v81[6] + 1;
    PushLock = (PULONG_PTR)((char *)v74 + 248);
    v31 = (char *)v74 + 248;
    v75 = v28;
    do
    {
      v50 = *v30;
      DXGPUSHLOCK::AcquireShared((PULONG_PTR)v31);
      v51 = (v50 >> 6) & 0xFFFFFF;
      if ( v51 < *((_DWORD *)v74 + 74)
        && (v52 = *((_QWORD *)v74 + 35), ((v50 >> 25) & 0x60) == (*(_BYTE *)(v52 + 16LL * v51 + 8) & 0x60))
        && (*(_DWORD *)(v52 + 16LL * v51 + 8) & 0x2000) == 0
        && (v53 = *(_DWORD *)(v52 + 16LL * v51 + 8) & 0x1F) != 0 )
      {
        if ( v53 == 5 )
        {
          v54 = *(_QWORD *)(v52 + 16LL * v51);
        }
        else
        {
          WdLogSingleEntry1(2LL, 316LL);
          v54 = 0LL;
          DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 316LL, 0LL, 0LL, 0LL, 0LL);
        }
      }
      else
      {
        v54 = 0LL;
      }
      _InterlockedDecrement((volatile signed __int32 *)v31 + 4);
      ExReleasePushLockSharedEx((PULONG_PTR)v31, 0);
      KeLeaveCriticalRegion();
      *(_QWORD *)(*((_QWORD *)this + 16) + v29) = v54;
      if ( (*((_BYTE *)a2 + 1901) & 1) != 0 )
      {
        v55 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 16) + v29) + 48LL);
        *(_DWORD *)(v55 + 4) |= 2u;
      }
      v29 += 8LL;
      ++v30;
      --v75;
    }
    while ( v75 );
    v15 = v79;
    v8 = v80;
    v14 = v82;
    goto LABEL_22;
  }
  v33 = 0;
  v70 = 1;
  v68 = 0;
LABEL_23:
  v34 = *((_QWORD *)this + 16);
  if ( !v32 )
  {
LABEL_83:
    *(_DWORD *)(v34 + v15 + 1052) = 1;
    *(_DWORD *)(*((_QWORD *)this + 16) + v15 + 1056) = 1;
    *(_DWORD *)(*((_QWORD *)this + 16) + v15 + 1060) = 0;
    goto LABEL_26;
  }
  v35 = (ADAPTER_RENDER *)*((_QWORD *)a2 + 2);
  v77.hAllocation = *(HANDLE *)(*(_QWORD *)(*(_QWORD *)(v34 + v15 + 88) + 48LL) + 16LL);
  v36 = ADAPTER_RENDER::DdiDescribeAllocation(v35, &v77, v18);
  v37 = *((_QWORD *)this + 16);
  if ( v36 < 0 )
  {
    WdLogSingleEntry4(3LL, (__int64)a2, *(_QWORD *)(v15 + v37 + 88), v14, v36);
    v34 = *((_QWORD *)this + 16);
    goto LABEL_83;
  }
  *(D3DDDI_MULTISAMPLINGMETHOD *)(v15 + v37 + 1052) = v77.MultisampleMethod;
  *(_DWORD *)(*((_QWORD *)this + 16) + v15 + 1060) = v77.PrivateDriverFormatAttribute;
LABEL_26:
  if ( v33 )
  {
    v67 = v73;
    if ( !(_DWORD)v73 || !*((_QWORD *)&v73 + 1) )
    {
      WdLogSingleEntry1(1LL, 1144LL);
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"(SectionCreationInfo.Size != 0) && (SectionCreationInfo.Section != NULL)",
        1144LL,
        0LL,
        0LL,
        0LL,
        0LL);
      v67 = v73;
    }
    v66 = v71;
    *(_DWORD *)(*((_QWORD *)this + 16) + v15 + 612) = v67;
    *(_QWORD *)(*((_QWORD *)this + 16) + v15 + 616) = *((_QWORD *)&v73 + 1);
    *(_QWORD *)(*((_QWORD *)this + 16) + v15 + 600) = *(_QWORD *)(*((_QWORD *)this + 16) + v15 + 88);
    if ( !v71 )
    {
      WdLogSingleEntry1(1LL, 1157LL);
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"0 != DoDShadowPitch", 1157LL, 0LL, 0LL, 0LL, 0LL);
    }
    goto LABEL_114;
  }
  v82 = 0LL;
  if ( *((_BYTE *)this + 289) || ((v8->DisplayOrientation - 2) & 0xFFFFFFFD) != 0 )
  {
    v38 = v8->Width;
    v39 = v8->Height;
  }
  else
  {
    v38 = v8->Height;
    v39 = v8->Width;
  }
  Format = v8->Format;
  v81[0] = 0LL;
  v81[3] = &v82;
  *(_QWORD *)((char *)&v82 + 4) = __PAIR64__(Format, v39);
  LODWORD(v82) = v38;
  LODWORD(v81[2]) = 2;
  if ( v70 )
  {
    LODWORD(v81[0]) = 2049;
    v71 = 4 * v38;
    v81[4] = DxgkCreateDoDPrimarySection;
    v81[5] = &v73;
    DWORD1(v73) = 4 * v38 * v39;
  }
  v41 = DXGDEVICE::CreateStandardAllocation(a2, (struct _D3DKM_CREATESTANDARDALLOCATION *)v81, v76);
  LODWORD(v26) = v41;
  if ( v41 >= 0 )
  {
    if ( !HIDWORD(v81[6]) || !LODWORD(v81[1]) )
    {
      WdLogSingleEntry1(1LL, 1098LL);
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"(NULL != CreateStandardAlloc.hAllocation[0]) && (NULL != CreateStandardAlloc.hResource)",
        1098LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    v42 = HIDWORD(v82);
    if ( !HIDWORD(v82) )
    {
      WdLogSingleEntry1(1LL, 1103LL);
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"0 != ShadowSurfaceData.Pitch",
        1103LL,
        0LL,
        0LL,
        0LL,
        0LL);
      v42 = HIDWORD(v82);
    }
    v60 = v74;
    *(_DWORD *)(*((_QWORD *)this + 16) + v15 + 608) = v42;
    v61 = HIDWORD(v81[6]);
    DXGPUSHLOCK::AcquireShared((PULONG_PTR)v60 + 31);
    v62 = (v61 >> 6) & 0xFFFFFF;
    if ( v62 < *((_DWORD *)v60 + 74) )
    {
      v63 = *((_QWORD *)v60 + 35);
      if ( ((v61 >> 25) & 0x60) == (*(_BYTE *)(v63 + 16LL * v62 + 8) & 0x60)
        && (*(_DWORD *)(v63 + 16LL * v62 + 8) & 0x2000) == 0 )
      {
        v64 = *(_DWORD *)(v63 + 16LL * v62 + 8) & 0x1F;
        if ( v64 )
        {
          if ( v64 == 5 )
          {
            v65 = *(_QWORD *)(v63 + 16LL * v62);
LABEL_36:
            _InterlockedDecrement((volatile signed __int32 *)v60 + 66);
            ExReleasePushLockSharedEx((PULONG_PTR)v60 + 31, 0);
            KeLeaveCriticalRegion();
            *(_QWORD *)(*((_QWORD *)this + 16) + v15 + 600) = v65;
            if ( !*(_QWORD *)(*((_QWORD *)this + 16) + v15 + 600) )
            {
              WdLogSingleEntry1(1LL, 1107LL);
              DxgkLogInternalTriageEvent(
                0LL,
                262146LL,
                0xFFFFFFFFLL,
                L"m_pDisplaySource[VidPnSourceId].m_pCddShadowAllocation != NULL",
                1107LL,
                0LL,
                0LL,
                0LL,
                0LL);
            }
            *(_DWORD *)(*((_QWORD *)this + 16) + v15 + 612) = 0;
            *(_QWORD *)(*((_QWORD *)this + 16) + v15 + 616) = 0LL;
            if ( !v70 )
            {
              goto LABEL_39;
            }
            if ( (_DWORD)v73 && *((_QWORD *)&v73 + 1) )
            {
              *(_DWORD *)(*((_QWORD *)this + 16) + v15 + 612) = v73;
              *(_QWORD *)(*((_QWORD *)this + 16) + v15 + 616) = *((_QWORD *)&v73 + 1);
            }
            v66 = v71;
            *(_QWORD *)(*((_QWORD *)this + 16) + v15 + 88) = *(_QWORD *)(*((_QWORD *)this + 16) + v15 + 600);
            if ( !v71 )
            {
              WdLogSingleEntry1(1LL, 1133LL);
              DxgkLogInternalTriageEvent(
                0LL,
                262146LL,
                0xFFFFFFFFLL,
                L"0 != DoDShadowPitch",
                1133LL,
                0LL,
                0LL,
                0LL,
                0LL);
            }
LABEL_114:
            *(_DWORD *)(*((_QWORD *)this + 16) + v15 + 608) = v66;
LABEL_39:
            if ( *(_DWORD *)(*((_QWORD *)this + 16) + v15 + 736) == 1 )
            {
              ADAPTER_DISPLAY::RemoveVidPnOwnership(this, a3);
            }
            ADAPTER_DISPLAY::SetCddDisplayMode((PERESOURCE **)this, a3, v8);
            return 0LL;
          }
          WdLogSingleEntry1(2LL, 316LL);
          DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 316LL, 0LL, 0LL, 0LL, 0LL);
        }
      }
    }
    v65 = 0LL;
    goto LABEL_36;
  }
  WdLogSingleEntry5(3LL, (unsigned int)v82, DWORD1(v82), (__int64)a2, v14, v41);
  if ( !v68 )
  {
    return (unsigned int)v26;
  }
  DXGDEVICE::DestroyAllocationInternal(
    a2,
    0,
    0LL,
    *(struct DXGRESOURCE **)(*(_QWORD *)(*((_QWORD *)this + 16) + v15 + 88) + 40LL),
    0LL,
    (struct _D3DDDICB_DESTROYALLOCATION2FLAGS)DXGDEVICE::DestroyFlagsDefault.0);
  v56 = *((_QWORD *)this + 2);
  if ( *(int *)(v56 + 2552) < 0x2000 )
  {
    v57 = 1;
    goto LABEL_91;
  }
  v57 = *(_DWORD *)(v56 + 288);
  if ( v57 )
  {
LABEL_91:
    v58 = v15 + 88;
    v59 = v57;
    do
    {
      *(_QWORD *)(v58 + *((_QWORD *)this + 16)) = 0LL;
      v58 += 8LL;
      --v59;
    }
    while ( v59 );
  }
  return (unsigned int)v26;
}

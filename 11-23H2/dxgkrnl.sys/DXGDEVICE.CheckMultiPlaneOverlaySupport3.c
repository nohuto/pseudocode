/*
 * XREFs of ?CheckMultiPlaneOverlaySupport3@DXGDEVICE@@QEAAJIPEAPEAU_D3DKMT_CHECK_MULTIPLANE_OVERLAY_PLANE3@@IPEAPEAU_D3DKMT_MULTIPLANE_OVERLAY_POST_COMPOSITION_WITH_SOURCE@@_NPEAHPEAUD3DKMT_CHECK_MULTIPLANE_OVERLAY_SUPPORT_RETURN_INFO@@@Z
 * Callers:
 *     ?CheckMultiPlaneOverlaySupport2@DXGDEVICE@@QEAAJIPEAU_D3DKMT_CHECK_MULTIPLANE_OVERLAY_PLANE2@@_NPEAHPEAUD3DKMT_CHECK_MULTIPLANE_OVERLAY_SUPPORT_RETURN_INFO@@@Z
 *     ?CheckMultiPlaneOverlaySupport@DXGDEVICE@@QEAAJIPEAUD3DKMT_CHECK_MULTIPLANE_OVERLAY_PLANE@@_NPEAH@Z
 *     DxgkCheckMultiPlaneOverlaySupport3
 *     DxgkCheckSinglePlaneForMultiPlaneOverlaySupport
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??0DXGRESOURCEREFERENCE@@QEAA@PEAVDXGRESOURCE@@@Z
 *     ??1DXGRESOURCEREFERENCE@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?AcquireShared@DXGPUSHLOCK@@QEAAXXZ
 *     ?AllocateElements@?$PagedPoolZeroedArray@PEAU_D3DKMT_CHECK_MULTIPLANE_OVERLAY_PLANE3@@$02@@QEAAPEAPEAU_D3DKMT_CHECK_MULTIPLANE_OVERLAY_PLANE3@@I@Z
 *     ?CheckMultiPlaneOverlayInternal3@@YAJIPEAVADAPTER_RENDER@@PEAVADAPTER_DISPLAY@@PEAHPEAUD3DKMT_CHECK_MULTIPLANE_OVERLAY_SUPPORT_RETURN_INFO@@@Z
 *     ?ClearAllQueryStateUnsafe@DISPLAY_SOURCE@@QEAAXXZ
 *     ?ClearQueryStateForPlaneUnsafe@DISPLAY_SOURCE@@QEAAXI@Z
 *     ?DdiDescribeAllocation@ADAPTER_RENDER@@QEAAJPEAU_DXGKARG_DESCRIBEALLOCATION@@@Z
 *     ?GetDisplayModeInfo@ADAPTER_DISPLAY@@QEBAQEBU_DXGK_DISPLAYMODE_INFO@@I@Z
 *     ?InitializeQueryStateUnsafe@DISPLAY_SOURCE@@QEAAXXZ
 *     ?IsMultiPlaneOverlaySupported@ADAPTER_RENDER@@QEAAEXZ
 *     ?LogCheckMutiplaneOverlaySupport@@YAXJHIPEAPEAU_D3DKMT_CHECK_MULTIPLANE_OVERLAY_PLANE3@@PEAPEAXIPEAPEAU_D3DKMT_MULTIPLANE_OVERLAY_POST_COMPOSITION_WITH_SOURCE@@PEAVADAPTER_RENDER@@@Z
 *     ?Release@DXGAUTOMUTEX@@QEAAXXZ
 *     ?SetQueryPlaneStateUnsafe@DISPLAY_SOURCE@@QEAAXIPEBVDXGALLOCATION@@IPEBUtagRECT@@11W4_D3DDDI_ROTATION@@W4D3DKMT_MULTIPLANE_OVERLAY_BLEND@@W4D3DDDI_COLOR_SPACE_TYPE@@I@Z
 *     ?SetQueryPostCompositionStateUnsafe@DISPLAY_SOURCE@@QEAAXPEBUtagRECT@@0@Z
 *     ?SupportCheckMultiPlaneOverlaySupport3@DXGADAPTER@@QEBAEXZ
 *     ?UseCachedIndependentFlipParameters@DXGDEVICE@@QEAAEPEAVDISPLAY_SOURCE@@PEAU_D3DKMT_CHECK_MULTIPLANE_OVERLAY_PLANE3@@@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DXGDEVICE::CheckMultiPlaneOverlaySupport3(
        DXGDEVICE *this,
        unsigned int a2,
        struct _D3DKMT_CHECK_MULTIPLANE_OVERLAY_PLANE3 **a3,
        unsigned int a4,
        struct _D3DKMT_MULTIPLANE_OVERLAY_POST_COMPOSITION_WITH_SOURCE **a5,
        bool a6,
        int *a7,
        struct D3DKMT_CHECK_MULTIPLANE_OVERLAY_SUPPORT_RETURN_INFO *a8)
{
  __int64 v9; // r15
  __int64 v11; // r12
  __int64 v12; // rbx
  ADAPTER_RENDER *v13; // rcx
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rax
  __int64 v18; // rdx
  unsigned int v19; // ebx
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 CurrentProcess; // rax
  __int64 v23; // rdx
  char v24; // r13
  unsigned int v25; // edi
  const struct _DXGK_DISPLAYMODE_INFO *DisplayModeInfo; // rax
  int v27; // ecx
  __int64 v28; // rbx
  int v29; // eax
  struct _D3DKMT_MULTIPLANE_OVERLAY_POST_COMPOSITION_WITH_SOURCE **v30; // r14
  __int64 v31; // r8
  struct _D3DKMT_MULTIPLANE_OVERLAY_POST_COMPOSITION_WITH_SOURCE *v32; // rbx
  unsigned int Rotation; // eax
  unsigned int v34; // eax
  unsigned int v35; // eax
  __int64 VidPnSourceId; // rdx
  __int64 v37; // rdx
  __int64 v38; // r14
  D3DKMT_HANDLE hResource; // ebx
  unsigned int v40; // eax
  __int64 v41; // r8
  int v42; // ecx
  _EX_RUNDOWN_REF *v43; // rdx
  const struct DXGALLOCATION *i; // rcx
  DXGDEVICE *v45; // r8
  __int64 v46; // r14
  struct _D3DKMT_CHECK_MULTIPLANE_OVERLAY_PLANE3 *v47; // rbx
  __int64 v48; // r15
  int v49; // r10d
  void **v50; // r9
  __int64 v51; // rdx
  __int64 LayerIndex; // rdx
  unsigned __int64 v53; // r8
  __int64 v54; // r8
  __int64 v55; // rax
  D3DKMT_MULTIPLANE_OVERLAY_ATTRIBUTES3 *pPlaneAttributes; // rdx
  void *v57; // rax
  ADAPTER_RENDER *v58; // rcx
  int v59; // eax
  int *v60; // rdx
  unsigned int v61; // r14d
  D3DKMT_MULTIPLANE_OVERLAY_ATTRIBUTES3 *v62; // rcx
  __int64 v63; // rdx
  __int64 v64; // rax
  char v65; // r9
  __int64 v66; // r8
  __int64 v67; // rdx
  int v68; // ecx
  int v69; // ecx
  int v70; // ecx
  int v71; // ecx
  int v72; // ecx
  int v73; // ecx
  UINT SDRWhiteLevel; // ecx
  char v75; // r9
  char v76; // r14
  struct _D3DKMT_MULTIPLANE_OVERLAY_POST_COMPOSITION_WITH_SOURCE **v77; // r12
  __int64 v78; // r13
  struct _D3DKMT_MULTIPLANE_OVERLAY_POST_COMPOSITION_WITH_SOURCE *v79; // rbx
  __int64 v80; // rdx
  __int64 v81; // rcx
  DISPLAY_SOURCE *v82; // rdi
  __int64 v83; // r13
  const struct DXGALLOCATION **v84; // rcx
  char *v85; // r12
  __int64 v86; // r8
  __int64 v87; // rbx
  const wchar_t *v88; // r9
  void **v89; // r15
  struct _D3DKMT_CHECK_MULTIPLANE_OVERLAY_PLANE3 *v90; // rbx
  __int64 v91; // rdx
  __int64 v92; // rcx
  DISPLAY_SOURCE *v93; // rdi
  D3DKMT_MULTIPLANE_OVERLAY_ATTRIBUTES3 *v94; // r9
  int *v95; // rbx
  unsigned int v96; // r10d
  __int128 *v97; // r11
  unsigned int v98; // [rsp+64h] [rbp-9Ch]
  unsigned int v99; // [rsp+68h] [rbp-98h]
  unsigned int v100; // [rsp+68h] [rbp-98h]
  _EX_RUNDOWN_REF *v101; // [rsp+70h] [rbp-90h] BYREF
  unsigned int v102; // [rsp+78h] [rbp-88h]
  unsigned int v103; // [rsp+7Ch] [rbp-84h]
  struct _D3DKMT_CHECK_MULTIPLANE_OVERLAY_PLANE3 *v104; // [rsp+80h] [rbp-80h]
  const struct DXGALLOCATION **v105; // [rsp+88h] [rbp-78h]
  int *v106; // [rsp+90h] [rbp-70h]
  struct _D3DKMT_MULTIPLANE_OVERLAY_POST_COMPOSITION_WITH_SOURCE **v107; // [rsp+98h] [rbp-68h]
  void **v108; // [rsp+A0h] [rbp-60h]
  struct _D3DKMT_CHECK_MULTIPLANE_OVERLAY_PLANE3 **v109; // [rsp+A8h] [rbp-58h]
  __int64 v110; // [rsp+B0h] [rbp-50h]
  _BYTE v111[16]; // [rsp+B8h] [rbp-48h] BYREF
  struct D3DKMT_CHECK_MULTIPLANE_OVERLAY_SUPPORT_RETURN_INFO *v112; // [rsp+C8h] [rbp-38h]
  PVOID P; // [rsp+D0h] [rbp-30h] BYREF
  char v114; // [rsp+D8h] [rbp-28h] BYREF
  int v115; // [rsp+F0h] [rbp-10h]
  struct _DXGKARG_DESCRIBEALLOCATION v116; // [rsp+F8h] [rbp-8h] BYREF
  PVOID v117; // [rsp+128h] [rbp+28h] BYREF
  char v118; // [rsp+130h] [rbp+30h] BYREF
  int v119; // [rsp+148h] [rbp+48h]
  _BYTE v120[512]; // [rsp+150h] [rbp+50h]
  __int128 v121; // [rsp+350h] [rbp+250h] BYREF

  v9 = 0LL;
  v107 = a5;
  LODWORD(v11) = 0;
  v12 = a2;
  v112 = a8;
  v103 = a4;
  *a7 = 0;
  a8->Value = 0;
  v13 = (ADAPTER_RENDER *)*((_QWORD *)this + 2);
  v109 = a3;
  v102 = a2;
  v106 = a7;
  if ( !ADAPTER_RENDER::IsMultiPlaneOverlaySupported(v13) )
  {
    WdLogSingleEntry1(3LL, 0LL);
    return 0LL;
  }
  v117 = 0LL;
  v119 = 0;
  v105 = (const struct DXGALLOCATION **)PagedPoolZeroedArray<_D3DKMT_CHECK_MULTIPLANE_OVERLAY_PLANE3 *,3>::AllocateElements(
                                          &v117,
                                          v12);
  if ( v105 )
  {
    P = 0LL;
    v115 = 0;
    v108 = (void **)PagedPoolZeroedArray<_D3DKMT_CHECK_MULTIPLANE_OVERLAY_PLANE3 *,3>::AllocateElements(&P, v12);
    if ( !v108 )
    {
      CurrentProcess = PsGetCurrentProcess(v21, v20);
      v23 = v12;
      v19 = -1073741801;
      WdLogSingleEntry3(3LL, v23, -1073741801LL, CurrentProcess);
LABEL_179:
      if ( P != &v114 && P )
      {
        ExFreePoolWithTag(P, 0);
      }
      P = 0LL;
      v115 = 0;
      goto LABEL_183;
    }
    v24 = 1;
    if ( *((_DWORD *)this + 472) > 0x10u )
    {
      WdLogSingleEntry1(1LL, 10819LL);
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"GetNumVidPnSources() <= D3DKMDT_MAX_VIDPN_SOURCES",
        10819LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    v25 = 0;
    if ( *((_DWORD *)this + 472) )
    {
      while ( v25 < 0x10 )
      {
        DisplayModeInfo = ADAPTER_DISPLAY::GetDisplayModeInfo(
                            *(ADAPTER_DISPLAY **)(*((_QWORD *)this + 235) + 2920LL),
                            v25);
        if ( !DisplayModeInfo )
        {
          WdLogSingleEntry2(2LL, (__int64)this, v25);
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"Context 0x%I64x: CheckMultiplaneOverlaySupport3 failed to obtain display mode, VidPnSourceId 0x%I64x",
            (__int64)this,
            v25,
            0LL,
            0LL,
            0LL);
          v24 = 0;
          break;
        }
        v27 = *(_DWORD *)DisplayModeInfo;
        v28 = 2LL * v25;
        v29 = *((_DWORD *)DisplayModeInfo + 1);
        ++v25;
        *(_QWORD *)&v120[8 * v28] = 0LL;
        *(_DWORD *)&v120[8 * v28 + 8] = v27;
        *(_DWORD *)&v120[8 * v28 + 12] = v29;
        *(_OWORD *)&v120[8 * v28 + 256] = *(_OWORD *)&v120[8 * v28];
        if ( v25 >= *((_DWORD *)this + 472) )
        {
          break;
        }
      }
    }
    v99 = -1;
    if ( a4 )
    {
      v30 = v107;
      v24 = DXGADAPTER::SupportCheckMultiPlaneOverlaySupport3(*(DXGADAPTER **)(*((_QWORD *)this + 2) + 16LL)) ? v24 : 0;
      while ( 1 )
      {
        if ( (int)v11 < 0 )
        {
          goto LABEL_40;
        }
        v32 = *v30;
        if ( (*v30)->PostComposition.SrcRect.left >= (*v30)->PostComposition.SrcRect.right
          || v32->PostComposition.SrcRect.top >= v32->PostComposition.SrcRect.bottom
          || v32->PostComposition.DstRect.left >= v32->PostComposition.DstRect.right
          || v32->PostComposition.DstRect.top >= v32->PostComposition.DstRect.bottom )
        {
          break;
        }
        Rotation = v32->PostComposition.Rotation;
        if ( Rotation )
        {
          v34 = Rotation - 1;
          if ( v34 )
          {
            v35 = v34 - 1;
            if ( v35 )
            {
              if ( v35 - 1 < 2 )
              {
                v24 = 0;
              }
              else
              {
                WdLogSingleEntry2(3LL, v32->PostComposition.Rotation, v31);
                v31 = -1073741811LL;
                LODWORD(v11) = -1073741811;
              }
            }
          }
        }
        if ( v32->PostComposition.Flags.Value )
        {
          goto LABEL_38;
        }
        VidPnSourceId = v32->VidPnSourceId;
        if ( (unsigned int)VidPnSourceId >= *((_DWORD *)this + 472) )
        {
          WdLogSingleEntry2(3LL, VidPnSourceId, 0LL);
          goto LABEL_38;
        }
        v37 = 2 * VidPnSourceId;
        if ( *(_DWORD *)&v120[8 * v37] > v32->PostComposition.DstRect.left
          || *(_DWORD *)&v120[8 * v37 + 8] < v32->PostComposition.DstRect.right
          || *(_DWORD *)&v120[8 * v37 + 4] > v32->PostComposition.DstRect.top
          || *(_DWORD *)&v120[8 * v37 + 12] < v32->PostComposition.DstRect.bottom )
        {
          WdLogSingleEntry2(3LL, (__int64)this, v31);
LABEL_38:
          v9 = 0LL;
          v24 = 0;
          goto LABEL_41;
        }
        LODWORD(v9) = v9 + 1;
        ++v30;
        *(RECT *)&v120[8 * v37 + 256] = v32->PostComposition.SrcRect;
        if ( (unsigned int)v9 >= v103 )
        {
          goto LABEL_40;
        }
      }
      WdLogSingleEntry1(3LL, v31);
      LODWORD(v11) = -1073741811;
LABEL_40:
      v9 = 0LL;
    }
LABEL_41:
    v98 = 0;
    if ( v102 )
    {
      v110 = 0LL;
      while ( 1 )
      {
        if ( (int)v11 < 0 )
        {
          goto LABEL_126;
        }
        v38 = *((_QWORD *)this + 5);
        v104 = v109[v9];
        hResource = v104->hResource;
        DXGPUSHLOCK::AcquireShared((PULONG_PTR)(v38 + 248));
        v40 = (hResource >> 6) & 0xFFFFFF;
        if ( v40 < *(_DWORD *)(v38 + 296)
          && (v41 = *(_QWORD *)(v38 + 280), ((hResource >> 25) & 0x60) == (*(_BYTE *)(v41 + 16LL * v40 + 8) & 0x60))
          && (*(_DWORD *)(v41 + 16LL * v40 + 8) & 0x2000) == 0
          && (v42 = *(_DWORD *)(v41 + 16LL * v40 + 8) & 0x1F) != 0 )
        {
          if ( v42 == 4 )
          {
            v43 = *(_EX_RUNDOWN_REF **)(v41 + 16LL * v40);
          }
          else
          {
            WdLogSingleEntry1(2LL, 316LL);
            DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 316LL, 0LL, 0LL, 0LL, 0LL);
            v43 = 0LL;
          }
        }
        else
        {
          v43 = 0LL;
        }
        DXGRESOURCEREFERENCE::DXGRESOURCEREFERENCE((DXGRESOURCEREFERENCE *)&v101, v43);
        _InterlockedDecrement((volatile signed __int32 *)(v38 + 264));
        ExReleasePushLockSharedEx((PULONG_PTR)(v38 + 248), 0);
        KeLeaveCriticalRegion();
        LODWORD(v9) = 0;
        if ( !v101 )
        {
LABEL_58:
          v47 = v104;
          goto LABEL_152;
        }
        for ( i = (const struct DXGALLOCATION *)v101[3].Count; ; i = (const struct DXGALLOCATION *)*((_QWORD *)i + 8) )
        {
          if ( !i )
          {
            goto LABEL_58;
          }
          v45 = (DXGDEVICE *)*((_QWORD *)i + 1);
          if ( v45 != this )
          {
            v47 = v104;
            WdLogSingleEntry4(3LL, v104->hResource, (__int64)v45, (__int64)this, -1073741811LL);
            goto LABEL_152;
          }
          v46 = *((_QWORD *)i + 6);
          if ( (*(_DWORD *)(v46 + 4) & 0x200B) != 0 )
          {
            break;
          }
        }
        v48 = v110;
        v49 = 0;
        v47 = v104;
        v105[v110] = i;
        if ( !v46 )
        {
          LODWORD(v9) = 0;
LABEL_152:
          WdLogSingleEntry2(3LL, v47->hResource, -1073741811LL);
          goto LABEL_148;
        }
        v50 = v108;
        v108[v48] = *(void **)(v46 + 16);
        v51 = v47->VidPnSourceId;
        if ( (unsigned int)v51 >= *((_DWORD *)this + 472) )
        {
          WdLogSingleEntry2(3LL, v51, 0LL);
          goto LABEL_147;
        }
        if ( (_DWORD)v51 != ((*(_DWORD *)(v46 + 4) >> 6) & 0xF)
          && !DXGADAPTER::SupportCheckMultiPlaneOverlaySupport3(*(DXGADAPTER **)(*((_QWORD *)this + 2) + 16LL)) )
        {
          v86 = (v53 >> 6) & 0xF;
          goto LABEL_137;
        }
        v54 = *((_QWORD *)this + 2);
        v55 = *(_QWORD *)(v54 + 16);
        if ( v47->LayerIndex >= *(_DWORD *)(v55 + 2760) )
        {
          break;
        }
        if ( a6 != (_BYTE)v49 && *((_DWORD *)this + 473) == v49 )
        {
          LODWORD(v11) = -1073741790;
          WdLogSingleEntry1(3LL, -1073741790LL);
LABEL_139:
          DXGRESOURCEREFERENCE::~DXGRESOURCEREFERENCE(&v101);
          goto LABEL_126;
        }
        pPlaneAttributes = v47->pPlaneAttributes;
        if ( pPlaneAttributes->SrcRect.left >= pPlaneAttributes->SrcRect.right
          || pPlaneAttributes->SrcRect.top >= pPlaneAttributes->SrcRect.bottom
          || pPlaneAttributes->DstRect.left >= pPlaneAttributes->DstRect.right
          || pPlaneAttributes->DstRect.top >= pPlaneAttributes->DstRect.bottom
          || pPlaneAttributes->ClipRect.left >= pPlaneAttributes->ClipRect.right
          || pPlaneAttributes->ClipRect.top >= pPlaneAttributes->ClipRect.bottom )
        {
          WdLogSingleEntry1(3LL, -1073741811LL);
          LODWORD(v11) = -1073741811;
          goto LABEL_139;
        }
        v57 = v50[v48];
        v58 = (ADAPTER_RENDER *)*((_QWORD *)this + 2);
        memset(&v116.Width, 0, 40);
        v116.hAllocation = v57;
        v59 = ADAPTER_RENDER::DdiDescribeAllocation(v58, &v116, v54);
        v11 = v59;
        if ( v59 < 0 )
        {
          v89 = v108;
          WdLogSingleEntry4(2LL, v59, (__int64)this, (__int64)v108[v98], v46);
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"ret = 0x%I64x Context 0x%I64x: DdiDescribeAllocation failed 0x%I64x 0x%I64x",
            v11,
            (__int64)this,
            (__int64)v89[v98],
            v46,
            0LL);
          goto LABEL_139;
        }
        v60 = (int *)v47->pPlaneAttributes;
        if ( v60[1] < 0 || (int)v116.Width < v60[3] || v60[2] < 0 || (int)v116.Height < v60[4] )
        {
          v87 = v98;
          WdLogSingleEntry3(2LL, -1073741811LL, (__int64)this, v98);
          v88 = L"ret = 0x%I64x Context 0x%I64x Source rect is outside of allocation rect, index 0x%I64x";
LABEL_142:
          LODWORD(v9) = 0;
          DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v88, -1073741811LL, (__int64)this, v87, 0LL, 0LL);
          LODWORD(v11) = -1073741811;
          goto LABEL_149;
        }
        if ( *(_DWORD *)&v120[16 * v47->VidPnSourceId + 256] <= v60[9]
          && *(_DWORD *)&v120[16 * v47->VidPnSourceId + 264] >= v60[11]
          && *(_DWORD *)&v120[16 * v47->VidPnSourceId + 260] <= v60[10]
          && *(_DWORD *)&v120[16 * v47->VidPnSourceId + 268] >= v60[12] )
        {
          v61 = v98;
        }
        else
        {
          v61 = v98;
          WdLogSingleEntry3(3LL, 0LL, (__int64)this, v98);
          v24 = 0;
        }
        v62 = v47->pPlaneAttributes;
        if ( v62->DstRect.left > v62->ClipRect.left
          || v62->DstRect.right < v62->ClipRect.right
          || v62->DstRect.top > v62->ClipRect.top
          || v62->DstRect.bottom < v62->ClipRect.bottom )
        {
          v87 = v61;
          WdLogSingleEntry3(2LL, -1073741811LL, (__int64)this, v61);
          v88 = L"ret = 0x%I64x Context 0x%I64x Clip rect is outside of destination rect, index 0x%I64x";
          goto LABEL_142;
        }
        v63 = v62->Rotation;
        if ( (unsigned int)v63 >= 2 )
        {
          if ( (_DWORD)v63 == 2 || (unsigned int)(v63 - 3) < 2 )
          {
            if ( (**(_BYTE **)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 2824LL) & 0x20) != 0 )
            {
              v24 = 0;
            }
          }
          else
          {
            WdLogSingleEntry2(3LL, v63, -1073741811LL);
            LODWORD(v11) = -1073741811;
          }
        }
        if ( v47->pPlaneAttributes->StretchQuality != DXGKMT_MULTIPLANE_OVERLAY_STRETCH_QUALITY_BILINEAR
          && v47->pPlaneAttributes->StretchQuality != DXGKMT_MULTIPLANE_OVERLAY_STRETCH_QUALITY_HIGH )
        {
          WdLogSingleEntry1(3LL, -1073741811LL);
          LODWORD(v11) = -1073741811;
        }
        v64 = *((_QWORD *)this + 2);
        v65 = 0;
        v66 = *(_QWORD *)(v64 + 16);
        if ( !*(_QWORD *)(v66 + 984) && !DXGADAPTER::SupportCheckMultiPlaneOverlaySupport3(*(DXGADAPTER **)(v64 + 16)) )
        {
          v68 = *(_DWORD *)(v67 + 72);
          if ( v68 <= 12 )
          {
            if ( v68 != 12 && v68 != -1 && v68 != 1 && v68 != 2 && v68 != 3 && v68 != 5 && v68 != 10 && v68 != 11 )
            {
              goto LABEL_115;
            }
LABEL_114:
            v24 = v65;
            goto LABEL_115;
          }
          v69 = v68 - 13;
          if ( !v69 )
          {
            goto LABEL_114;
          }
          v70 = v69 - 1;
          if ( !v70 )
          {
            goto LABEL_114;
          }
          v71 = v70 - 1;
          if ( !v71 )
          {
            goto LABEL_114;
          }
          v72 = v71 - 1;
          if ( !v72 )
          {
            goto LABEL_114;
          }
          v73 = v72 - 1;
          if ( !v73 || (unsigned int)(v73 - 1) <= 1 )
          {
            goto LABEL_114;
          }
        }
LABEL_115:
        SDRWhiteLevel = v47->pPlaneAttributes->SDRWhiteLevel;
        if ( SDRWhiteLevel
          && SDRWhiteLevel != 80
          && (*(_DWORD *)(v66 + 436) & 0x200) == 0
          && *(int *)(v66 + 2552) < 8960 )
        {
          v24 = v65;
        }
        if ( !DXGADAPTER::SupportCheckMultiPlaneOverlaySupport3((DXGADAPTER *)v66) )
        {
          if ( v99 == -1 )
          {
            v99 = v47->VidPnSourceId;
          }
          else if ( v99 != v47->VidPnSourceId )
          {
            v24 = v75;
          }
        }
        DXGRESOURCEREFERENCE::~DXGRESOURCEREFERENCE(&v101);
        v9 = v48 + 1;
        v98 = v61 + 1;
        v110 = v9;
        if ( v61 + 1 >= v102 )
        {
LABEL_126:
          LODWORD(v9) = 0;
          goto LABEL_127;
        }
      }
      v86 = *(unsigned int *)(v55 + 2760);
      LayerIndex = v47->LayerIndex;
LABEL_137:
      WdLogSingleEntry3(3LL, LayerIndex, v86, 0LL);
LABEL_147:
      LODWORD(v9) = 0;
LABEL_148:
      v24 = 0;
LABEL_149:
      DXGRESOURCEREFERENCE::~DXGRESOURCEREFERENCE(&v101);
    }
LABEL_127:
    DXGAUTOMUTEX::DXGAUTOMUTEX(
      (DXGAUTOMUTEX *)v111,
      (struct DXGFASTMUTEX *const)(*(_QWORD *)(*((_QWORD *)this + 235) + 2920LL) + 608LL),
      0);
    DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v111);
    if ( (int)v11 >= 0 && v24 )
    {
      v100 = 0;
      v76 = 0;
      v121 = 0LL;
      if ( v103 )
      {
        v77 = v107;
        v78 = v103;
        v76 = 0;
        do
        {
          v79 = *v77;
          v80 = (*v77)->VidPnSourceId;
          v81 = *(_QWORD *)(*((_QWORD *)this + 235) + 2920LL);
          v82 = (DISPLAY_SOURCE *)(*(_QWORD *)(v81 + 128) + 4000 * v80);
          if ( !*((_BYTE *)&v121 + v80) )
          {
            DISPLAY_SOURCE::InitializeQueryStateUnsafe((DISPLAY_SOURCE *)(*(_QWORD *)(v81 + 128) + 4000 * v80));
            LODWORD(v9) = v79->VidPnSourceId;
            *((_BYTE *)&v121 + v79->VidPnSourceId) = 1;
          }
          DISPLAY_SOURCE::SetQueryPostCompositionStateUnsafe(
            v82,
            &v79->PostComposition.SrcRect,
            &v79->PostComposition.DstRect);
          ++v77;
          --v78;
        }
        while ( v78 );
      }
      if ( v102 )
      {
        v83 = v102;
        v84 = v105;
        v85 = (char *)((char *)v109 - (char *)v105);
        do
        {
          v90 = *(struct _D3DKMT_CHECK_MULTIPLANE_OVERLAY_PLANE3 **)((char *)v84 + (_QWORD)v85);
          if ( !v76 && !a6 && (v90->pPlaneAttributes->Flags & 4) != 0 )
          {
            v76 = 1;
            v100 = v90->LayerIndex;
          }
          v91 = v90->VidPnSourceId;
          v92 = *(_QWORD *)(*((_QWORD *)this + 235) + 2920LL);
          v93 = (DISPLAY_SOURCE *)(*(_QWORD *)(v92 + 128) + 4000 * v91);
          if ( !*((_BYTE *)&v121 + v91) )
          {
            if ( !v76 )
            {
              DISPLAY_SOURCE::InitializeQueryStateUnsafe((DISPLAY_SOURCE *)(*(_QWORD *)(v92 + 128) + 4000 * v91));
            }
            LODWORD(v9) = v90->VidPnSourceId;
            *((_BYTE *)&v121 + (unsigned int)v9) = 1;
          }
          if ( v76 || !DXGDEVICE::UseCachedIndependentFlipParameters(this, v93, v90) )
          {
            v94 = v90->pPlaneAttributes;
            DISPLAY_SOURCE::SetQueryPlaneStateUnsafe(
              v93,
              v90->LayerIndex,
              *v105,
              v94->Flags,
              &v94->SrcRect,
              &v94->DstRect,
              &v94->ClipRect,
              v94->Rotation,
              v94->Blend,
              v94->ColorSpace,
              v94->SDRWhiteLevel);
          }
          else
          {
            DISPLAY_SOURCE::ClearQueryStateForPlaneUnsafe(v93, v90->LayerIndex);
          }
          v84 = ++v105;
          --v83;
        }
        while ( v83 );
      }
      v95 = v106;
      LODWORD(v11) = CheckMultiPlaneOverlayInternal3(
                       v9,
                       *((struct ADAPTER_RENDER **)this + 2),
                       *(struct ADAPTER_DISPLAY **)(*((_QWORD *)this + 235) + 2920LL),
                       v106,
                       v112);
      if ( v76 )
      {
        DISPLAY_SOURCE::ClearQueryStateForPlaneUnsafe(
          (DISPLAY_SOURCE *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 235) + 2920LL) + 128LL)
                           + 4000LL * (unsigned int)v9),
          v100);
      }
      else if ( !*v95 )
      {
        v96 = 0;
        v97 = &v121;
        do
        {
          if ( *(_BYTE *)v97 )
          {
            DISPLAY_SOURCE::ClearAllQueryStateUnsafe((DISPLAY_SOURCE *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 235)
                                                                                              + 2920LL)
                                                                                  + 128LL)
                                                                      + 4000LL * v96));
          }
          ++v96;
          v97 = (__int128 *)((char *)v97 + 1);
        }
        while ( v96 < 0x10 );
      }
      if ( (int)v11 >= 0 )
      {
        goto LABEL_177;
      }
    }
    else
    {
      v95 = v106;
    }
    LogCheckMutiplaneOverlaySupport(
      (D3DKMT_MULTIPLANE_OVERLAY_ATTRIBUTES3 *)(unsigned int)v11,
      (unsigned int)*v95,
      v102,
      v109,
      v108,
      v103,
      v107,
      *((struct ADAPTER_RENDER **)this + 2));
LABEL_177:
    DXGAUTOMUTEX::Release((DXGAUTOMUTEX *)v111);
    v19 = v11;
    if ( v111[8] )
    {
      DXGAUTOMUTEX::Release((DXGAUTOMUTEX *)v111);
    }
    goto LABEL_179;
  }
  v17 = PsGetCurrentProcess(v16, v15);
  v18 = v12;
  v19 = -1073741801;
  WdLogSingleEntry3(3LL, v18, -1073741801LL, v17);
LABEL_183:
  if ( v117 != &v118 )
  {
    if ( v117 )
    {
      ExFreePoolWithTag(v117, 0);
    }
  }
  return v19;
}

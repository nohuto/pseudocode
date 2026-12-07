/*
 * XREFs of ?AddModeImpl@DXGK_VIDPNTARGETMODESET_INTERFACE_V1_IMPL@@YAJPEAUD3DKMDT_HVIDPNTARGETMODESET__@@QEAU_D3DKMDT_VIDPN_TARGET_MODE@@W4_DXGK_VIDPN_INTERFACE_VERSION@@@Z
 * Callers:
 *     ?AddMode@DXGK_VIDPNTARGETMODESET_INTERFACE_V1_IMPL@@YAJPEAUD3DKMDT_HVIDPNTARGETMODESET__@@QEAU_D3DKMDT_VIDPN_TARGET_MODE@@@Z
 *     ?AddMode@DXGK_VIDPNTARGETMODESET_INTERFACE_V2_IMPL@@YAJPEAUD3DKMDT_HVIDPNTARGETMODESET__@@QEAU_D3DKMDT_VIDPN_TARGET_MODE@@@Z
 * Callees:
 *     ??1?$auto_ptr@VDMMVIDPNSOURCEMODE@@@@QEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ??9DMMVIDPNTARGETMODE@@QEBA_NAEBV0@@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?_ValidateDdiVideoSignalModeInfo@DMMVIDEOSIGNALMODE@@SAJAEBU_D3DKMDT_VIDEO_SIGNAL_INFO@@@Z
 *     ?ContainsByReference@?$DoublyLinkedList@VDMMVIDPNTARGETMODE@@U?$DoubleLinkedListElementDeleter@VDMMVIDPNTARGETMODE@@@@@@QEAAEQEBVDMMVIDPNTARGETMODE@@@Z
 *     ?DriverSupportSetTimingsFromVidPn@DXGADAPTER@@QEBAEXZ
 *     ?IsAdapterSessionized@DXGADAPTER@@QEBA_NPEAU_LUID@@PEAIPEA_K@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?PushProfilerEntry@DXGETWPROFILER_BASE@@QEAAXW4_DXGKETW_PROFILER_TYPE@@@Z
 *     _guard_dispatch_icall_nop
 *     DxgkLogInternalTriageEvent
 *     Feature_VirtualRefreshRate__private_ReportDeviceUsage
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall DXGK_VIDPNTARGETMODESET_INTERFACE_V1_IMPL::AddModeImpl(
        DXGK_VIDPNTARGETMODESET_INTERFACE_V1_IMPL *this,
        struct D3DKMDT_HVIDPNTARGETMODESET__ *a2,
        struct _D3DKMDT_VIDPN_TARGET_MODE *const a3,
        enum _DXGK_VIDPN_INTERFACE_VERSION a4)
{
  unsigned int v4; // ebp
  int v5; // r12d
  __int64 v8; // rcx
  __int64 v9; // rax
  int v10; // eax
  __int64 v11; // rbx
  __int64 v12; // rbx
  __int64 v13; // rdi
  __int64 v14; // rdi
  __int64 v15; // rcx
  const struct _D3DKMDT_VIDEO_SIGNAL_INFO *v16; // rsi
  DXGADAPTER *v17; // rdx
  DXGADAPTER **v18; // r14
  int v19; // ebx
  _QWORD *v20; // rax
  unsigned int v21; // eax
  unsigned int v22; // eax
  unsigned __int64 v23; // rcx
  unsigned __int64 v24; // r11
  struct D3DKMDT_HVIDPNTARGETMODESET__ *v26; // r15
  __int64 v27; // rcx
  int v28; // eax
  __int64 v29; // r8
  char *v30; // rax
  char *v31; // rdi
  int v32; // ecx
  int v33; // ebx
  __int64 v34; // rcx
  int v35; // eax
  __int64 v36; // r14
  __int64 v37; // rcx
  _QWORD *v38; // rax
  __int64 v39; // rax
  char *v40; // r14
  char *v41; // r10
  __int64 v42; // rbx
  __int128 v43; // xmm0
  DXGK_VIDPNTARGETMODESET_INTERFACE_V1_IMPL *v44; // rax
  char *v45; // rdx
  char *v46; // rcx
  int v47; // r14d
  __int64 i; // rax
  int v49; // r9d
  int v50; // r9d
  int v51; // r8d
  DXGK_VIDPNTARGETMODESET_INTERFACE_V1_IMPL *v52; // rax
  __int64 v53; // r8
  DXGK_VIDPNTARGETMODESET_INTERFACE_V1_IMPL *v54; // rcx
  __int64 v55; // rax
  __int64 v56; // rcx
  _QWORD *v57; // rax
  char *v58; // rax
  char **v59; // rcx
  char *v60; // rax
  __int64 v61; // rdx
  __int64 v62; // r8
  char *v64; // [rsp+60h] [rbp-78h]
  int *v65; // [rsp+68h] [rbp-70h]
  int v66; // [rsp+80h] [rbp-58h] BYREF
  __int64 v67; // [rsp+88h] [rbp-50h]
  char v68; // [rsp+90h] [rbp-48h]
  __int64 (__fastcall ***v70)(_QWORD, __int64); // [rsp+F8h] [rbp+20h] BYREF

  v4 = 0;
  v66 = -1;
  v5 = (int)a3;
  v67 = 0LL;
  if ( (qword_1C013F870 & 2) != 0 )
  {
    v68 = 1;
    v66 = 7014;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)this, &EventProfilerEnter, (__int64)a3, 7014);
    }
  }
  else
  {
    v68 = 0;
  }
  DXGETWPROFILER_BASE::PushProfilerEntry((__int64)&v66, 7014);
  v9 = WdLogNewEntry5_WdTrace(v8);
  *(_QWORD *)(v9 + 24) = a2;
  *(_QWORD *)(v9 + 32) = this;
  if ( !a2 )
  {
    WdLogSingleEntry2(2LL, 0LL, (__int64)this);
    v10 = -1071774959;
LABEL_146:
    v19 = v10;
    goto LABEL_147;
  }
  if ( !this || *((_DWORD *)this + 32) != 1833173005 )
  {
    WdLogSingleEntry1(2LL, (__int64)this);
    v10 = -1071774967;
    goto LABEL_146;
  }
  v11 = *((_QWORD *)this + 14);
  if ( !*(_QWORD *)(v11 + 40) )
  {
    WdLogSingleEntry0(1LL);
  }
  v12 = *(_QWORD *)(v11 + 40);
  if ( !*(_QWORD *)(v12 + 72) )
  {
    WdLogSingleEntry0(1LL);
  }
  v13 = *(_QWORD *)(*(_QWORD *)(v12 + 72) + 48LL);
  if ( !*(_QWORD *)(v13 + 8) )
  {
    WdLogSingleEntry0(1LL);
  }
  v14 = *(_QWORD *)(v13 + 8);
  if ( !v14 )
  {
    WdLogSingleEntry0(1LL);
  }
  v15 = *((unsigned int *)a2 + 7);
  v16 = (const struct _D3DKMDT_VIDEO_SIGNAL_INFO *)(a2 + 2);
  if ( *(_QWORD *)(a2 + 7) == 0xFFFFFFFEFFFFFFFEuLL )
  {
    if ( *((_DWORD *)a2 + 9) != -2 || *((_DWORD *)a2 + 10) != -2 || *((_QWORD *)a2 + 6) != 4294967294LL )
    {
      v17 = *(DXGADAPTER **)(v14 + 16);
      goto LABEL_23;
    }
    v17 = *(DXGADAPTER **)(v14 + 16);
    v18 = (DXGADAPTER **)(v14 + 16);
    if ( *((_QWORD *)v17 + 86) )
    {
      if ( !VIDPN_MGR::_bAllowUnspecifiedVSync )
      {
LABEL_23:
        v19 = -1071774966;
        WdLogSingleEntry2(2LL, (__int64)v17, -1071774966LL);
LABEL_147:
        v4 = v19;
        goto LABEL_148;
      }
      *(_QWORD *)(WdLogNewEntry5_WdTrace(v15) + 24) = *v18;
    }
    else
    {
      v20 = (_QWORD *)WdLogNewEntry5_WdTrace(v15);
      v20[3] = *((unsigned int *)a2 + 5);
      v20[4] = *((unsigned int *)a2 + 6);
      v20[5] = *((unsigned int *)a2 + 7);
      v20[6] = *((unsigned int *)a2 + 8);
    }
  }
  else
  {
    v17 = *(DXGADAPTER **)(v14 + 16);
    v18 = (DXGADAPTER **)(v14 + 16);
    if ( (*((_DWORD *)v17 + 109) & 0x100) == 0 && !*((_QWORD *)v17 + 86) )
    {
      goto LABEL_23;
    }
    if ( *((_DWORD *)a2 + 9) == -2 && *((_DWORD *)a2 + 10) == -2 )
    {
      if ( !VIDPN_MGR::_bAllowUnspecifiedHSync )
      {
        WdLogSingleEntry4(
          2LL,
          *((unsigned int *)a2 + 5),
          *((unsigned int *)a2 + 6),
          *((unsigned int *)a2 + 7),
          *((unsigned int *)a2 + 8));
        v19 = -1071774966;
        goto LABEL_147;
      }
      *((_DWORD *)a2 + 9) = 1000;
      *((_DWORD *)a2 + 10) = 1;
    }
    if ( *((_QWORD *)a2 + 6) == 4294967294LL )
    {
      if ( !VIDPN_MGR::_bAllowUnspecifiedPixelRate )
      {
        WdLogSingleEntry4(2LL, *((unsigned int *)a2 + 5), *((unsigned int *)a2 + 6), v15, *((unsigned int *)a2 + 8));
        v19 = -1071774966;
        goto LABEL_147;
      }
      *((_QWORD *)a2 + 6) = 1000000LL;
    }
  }
  v21 = *(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 14) + 96LL) + 84LL);
  if ( (v21 < 0xF || (v22 = v21 - 15) != 0 && v22 - 1 >= 2) && (v17 = *v18, (*((_DWORD *)*v18 + 109) & 0x200) == 0) )
  {
    if ( ((_DWORD)a2[14] & 0x1F8) != 0 )
    {
      goto LABEL_23;
    }
  }
  else
  {
    v23 = *((unsigned int *)a2 + 14);
    if ( (v23 & 0x1F8) == 0 )
    {
LABEL_43:
      v17 = *v18;
      goto LABEL_23;
    }
    if ( *(_QWORD *)(a2 + 7) != 0xFFFFFFFEFFFFFFFEuLL
      && (DXGADAPTER::IsAdapterSessionized(
            *v18,
            (struct _LUID *)(10 * (unsigned __int64)*((unsigned int *)a2 + 7)
                           % (*((unsigned int *)a2 + 8) * ((v23 >> 3) & 0x3F))),
            0LL,
            0LL)
        ? v24 < 0x32
        : v24 < 0xEF) )
    {
      v17 = *v18;
      goto LABEL_23;
    }
  }
  v26 = 0LL;
  if ( v5 < 2 )
  {
    if ( *((_DWORD *)a2 + 17) != -1 || *((_DWORD *)a2 + 18) != -1 )
    {
      v19 = -1073741819;
      WdLogSingleEntry5(0LL, 275LL, 7LL, (__int64)*v18, -1073741819LL, 0LL);
      goto LABEL_147;
    }
  }
  else
  {
    v27 = *((unsigned int *)a2 + 17);
    if ( (*(_DWORD *)(v14 + 24) & 0x20) != 0 )
    {
      if ( (_DWORD)v27 == -1 )
      {
        goto LABEL_43;
      }
      v28 = *((_DWORD *)a2 + 18);
      if ( v28 == -1 )
      {
        goto LABEL_43;
      }
      if ( (_DWORD)v27 != -2 || v28 != -2 )
      {
        v26 = a2 + 17;
        if ( (_DWORD)v27 == -2 )
        {
          goto LABEL_43;
        }
        v29 = *((unsigned int *)a2 + 18);
        if ( (_DWORD)v29 == -2 || (_DWORD)v27 && !(_DWORD)v29 )
        {
          goto LABEL_43;
        }
        if ( (unsigned __int64)*((unsigned int *)a2 + 7) * v29 < v27 * (unsigned __int64)*((unsigned int *)a2 + 8) )
        {
          goto LABEL_43;
        }
        if ( !(_DWORD)v29 )
        {
          *((_DWORD *)a2 + 18) = 1;
        }
        Feature_VirtualRefreshRate__private_ReportDeviceUsage();
      }
    }
    else if ( (_DWORD)v27 == -1 )
    {
      if ( *((_DWORD *)a2 + 18) != -1 )
      {
        v17 = *v18;
        goto LABEL_23;
      }
    }
    else
    {
      if ( (_DWORD)v27 != -2 )
      {
        goto LABEL_43;
      }
      if ( *((_DWORD *)a2 + 18) != -2 )
      {
        v17 = *v18;
        goto LABEL_23;
      }
    }
  }
  v30 = (char *)operator new[](0xA8uLL, 0x4E506456u, POOL_FLAG_PAGED);
  v31 = v30;
  if ( !v30 )
  {
    v31 = 0LL;
    WdLogSingleEntry1(6LL, (__int64)this);
    LODWORD(v36) = -1073741801;
    goto LABEL_142;
  }
  v32 = *(_DWORD *)a2;
  *((_QWORD *)v30 + 1) = 0LL;
  *((_QWORD *)v30 + 2) = 0LL;
  *(_QWORD *)v30 = &SetElement::`vftable';
  *((_DWORD *)v30 + 6) = v32;
  if ( v32 == -1 )
  {
    WdLogSingleEntry1(1LL, 240LL);
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"i_Id != D3DDDI_ID_UNINITIALIZED",
      240LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  *((_DWORD *)v31 + 18) = 0;
  *(_QWORD *)v31 = &DMMVIDPNTARGETMODE::`vftable'{for `IndexedSetElement<unsigned int>'};
  *((_QWORD *)v31 + 4) = &DMMVIDPNTARGETMODE::`vftable'{for `ContainedBy<DMMVIDPNTARGETMODESET>'};
  *(_QWORD *)(v31 + 76) = -1LL;
  *(_QWORD *)(v31 + 84) = -1LL;
  *(_QWORD *)(v31 + 92) = -1LL;
  *((_QWORD *)v31 + 14) = 0xFFFFFFFFLL;
  *((_DWORD *)v31 + 30) = 8;
  *((_QWORD *)v31 + 5) = 0LL;
  *((_DWORD *)v31 + 14) = 1833173007;
  *((_QWORD *)v31 + 6) = &DMMVIDPNTARGETMODE::`vftable'{for `SignedWithClassSignature<DMMVIDPNTARGETMODE>'};
  *((_QWORD *)v31 + 8) = &DMMVIDPNTARGETMODE::`vftable'{for `NonReferenceCounted'};
  *((_DWORD *)v31 + 33) = 0;
  *((_DWORD *)v31 + 34) = 4;
  *((_DWORD *)v31 + 40) = 1;
  v33 = *((_DWORD *)a2 + 16);
  if ( !DXGADAPTER::DriverSupportSetTimingsFromVidPn(*v18) || (*(_DWORD *)(*(_QWORD *)(v34 + 2920) + 512LL) & 1) != 0 )
  {
    v33 &= 3u;
  }
  v35 = DMMVIDEOSIGNALMODE::_ValidateDdiVideoSignalModeInfo(v16);
  v36 = v35;
  if ( v35 < 0 )
  {
    WdLogSingleEntry2(2LL, (__int64)v16, v35);
    v38 = (_QWORD *)WdLogNewEntry5_WdTrace(v37);
    v38[3] = v31;
    v38[4] = this;
    v38[5] = v36;
    goto LABEL_142;
  }
  v65 = (int *)(v31 + 128);
  *((_DWORD *)v31 + 32) = v33;
  if ( v26 )
  {
    v31[140] = 1;
    v39 = *(_QWORD *)v26;
  }
  else
  {
    v31[140] = 0;
    v39 = *(_QWORD *)(a2 + 7);
  }
  *((_QWORD *)v31 + 18) = v39;
  v40 = (char *)this + 32;
  v41 = (char *)this + 48;
  *((_QWORD *)v31 + 19) = *(_QWORD *)(a2 + 7);
  v42 = (__int64)v31;
  *((_DWORD *)v31 + 40) = 1;
  v43 = *(_OWORD *)&v16->VideoStandard;
  v70 = (__int64 (__fastcall ***)(_QWORD, __int64))v31;
  *(_OWORD *)(v31 + 72) = v43;
  *(_OWORD *)(v31 + 88) = *(_OWORD *)(a2 + 6);
  *(_OWORD *)(v31 + 104) = *(_OWORD *)(a2 + 10);
  *((_QWORD *)v31 + 15) = *((_QWORD *)a2 + 7);
  v31 = 0LL;
  v44 = (DXGK_VIDPNTARGETMODESET_INTERFACE_V1_IMPL *)*((_QWORD *)this + 6);
  v64 = (char *)v44;
  if ( v44 == (DXGK_VIDPNTARGETMODESET_INTERFACE_V1_IMPL *)((char *)this + 48) )
  {
    v45 = (char *)v44 - 8;
    goto LABEL_86;
  }
  v53 = (__int64)v44 - 8;
  v45 = (char *)v44 - 8;
  if ( v44 != (DXGK_VIDPNTARGETMODESET_INTERFACE_V1_IMPL *)8 )
  {
    while ( *(_DWORD *)(v53 + 24) != *(_DWORD *)(v42 + 24) )
    {
      v54 = *(DXGK_VIDPNTARGETMODESET_INTERFACE_V1_IMPL **)(v53 + 8);
      v53 = (__int64)v54 - 8;
      if ( v54 == (DXGK_VIDPNTARGETMODESET_INTERFACE_V1_IMPL *)((char *)this + 48) )
      {
        v53 = 0LL;
      }
      if ( !v53 )
      {
        goto LABEL_86;
      }
    }
    if ( DMMVIDPNTARGETMODE::operator!=(v53, v42) )
    {
      WdLogSingleEntry3(2LL, *(unsigned int *)(v42 + 24), v42, (__int64)this);
      LODWORD(v36) = -1071774940;
    }
    else
    {
LABEL_120:
      v55 = WdLogNewEntry5_WdTrace(v46);
      LODWORD(v36) = -1071774956;
      *(_QWORD *)(v55 + 24) = v42;
      *(_QWORD *)(v55 + 32) = this;
    }
    auto_ptr<DMMVIDPNSOURCEMODE>::~auto_ptr<DMMVIDPNSOURCEMODE>(&v70);
    v57 = (_QWORD *)WdLogNewEntry5_WdTrace(v56);
    v57[3] = a2;
    v57[4] = this;
    v57[5] = (int)v36;
LABEL_142:
    v4 = v36;
    if ( v31 )
    {
      (**(void (__fastcall ***)(PVOID, __int64))v31)(v31, 1LL);
    }
    goto LABEL_148;
  }
LABEL_86:
  if ( v44 == (DXGK_VIDPNTARGETMODESET_INTERFACE_V1_IMPL *)((char *)this + 48) )
  {
    goto LABEL_123;
  }
  v46 = v45;
  if ( !v45 )
  {
    goto LABEL_123;
  }
  v47 = *(_DWORD *)(v42 + 76);
  for ( i = v42 + 76;
        *((_DWORD *)v46 + 19) != v47
     || *((_DWORD *)v46 + 20) != *(_DWORD *)(i + 4)
     || *((_DWORD *)v46 + 21) != *(_DWORD *)(v42 + 84)
     || *((_DWORD *)v46 + 22) != *(_DWORD *)(v42 + 88)
     || *((_DWORD *)v46 + 23) != *(_DWORD *)(v42 + 92)
     || *((_DWORD *)v46 + 24) != *(_DWORD *)(v42 + 96);
        i = v42 + 76 )
  {
LABEL_107:
    v52 = (DXGK_VIDPNTARGETMODESET_INTERFACE_V1_IMPL *)*((_QWORD *)v46 + 1);
    v46 = (char *)v52 - 8;
    if ( v52 == (DXGK_VIDPNTARGETMODESET_INTERFACE_V1_IMPL *)((char *)this + 48) )
    {
      v46 = 0LL;
    }
    if ( !v46 )
    {
      goto LABEL_122;
    }
  }
  if ( *((_DWORD *)v46 + 25) != *(_DWORD *)(v42 + 100)
    || *((_DWORD *)v46 + 26) != *(_DWORD *)(v42 + 104)
    || *((_QWORD *)v46 + 14) != *(_QWORD *)(v42 + 112)
    || (v49 = *((_DWORD *)v46 + 30), (((unsigned __int8)v49 ^ *(_BYTE *)(v42 + 120)) & 7) != 0)
    || (((unsigned __int16)v49 ^ (unsigned __int16)*(_DWORD *)(v42 + 120)) & 0x1F8) != 0
    || (v50 = *((_DWORD *)v46 + 32), v51 = *v65, (((unsigned __int8)v50 ^ *(_BYTE *)v65) & 3) != 0)
    || (((unsigned __int8)v50 ^ (unsigned __int8)v51) & 0xFC) != 0
    || (((unsigned __int16)v50 ^ (unsigned __int16)v51) & 0x3F00) != 0
    || ((v50 ^ v51) & 0xFC000) != 0
    || ((v50 ^ v51) & 0x3F00000) != 0
    || ((v50 ^ v51) & 0xFC000000) != 0 )
  {
    v47 = *(_DWORD *)(v42 + 76);
    goto LABEL_107;
  }
  if ( v46 )
  {
    goto LABEL_120;
  }
LABEL_122:
  v40 = (char *)this + 32;
  v41 = (char *)this + 48;
LABEL_123:
  if ( v64 == v41 || !v45 )
  {
LABEL_129:
    v59 = (char **)*((_QWORD *)v41 + 1);
    v60 = (char *)(v42 + 8);
    if ( *v59 != v41 )
    {
      __fastfail(3u);
    }
    *(_QWORD *)v60 = v41;
    *(_QWORD *)(v42 + 16) = v59;
    *v59 = v60;
    *((_QWORD *)v41 + 1) = v60;
    ++*((_QWORD *)v40 + 4);
  }
  else
  {
    while ( v45 != (char *)v42 )
    {
      v58 = (char *)*((_QWORD *)v45 + 1);
      v45 = v58 - 8;
      if ( v58 == v41 )
      {
        v45 = 0LL;
      }
      if ( !v45 )
      {
        goto LABEL_129;
      }
    }
    WdLogSingleEntry1(1LL, 108LL);
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"bInsertTailStatus == TRUE", 108LL, 0LL, 0LL, 0LL, 0LL);
  }
  if ( *(_QWORD *)(v42 + 40) )
  {
    WdLogSingleEntry0(1LL);
  }
  *(_QWORD *)(v42 + 40) = this;
  if ( *((_DWORD *)a2 - 4) == 305419896 )
  {
    v61 = *((_QWORD *)a2 - 1);
    if ( !v61
      || DoublyLinkedList<DMMVIDPNTARGETMODE,DoubleLinkedListElementDeleter<DMMVIDPNTARGETMODE>>::ContainsByReference(
           (__int64)v40,
           v61) )
    {
      operator delete(a2 - 4);
    }
    else
    {
      WdLogSingleEntry2(2LL, (__int64)(a2 - 4), (__int64)this);
      v4 = -1071774928;
    }
  }
  else
  {
    WdLogSingleEntry1(2LL, (__int64)(a2 - 4));
    v4 = -1071774959;
  }
LABEL_148:
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v66);
  if ( v68 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(BYTE1(Microsoft_Windows_DxgKrnlEnableBits), &EventProfilerExit, v62, v66);
  }
  return v4;
}

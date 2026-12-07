/*
 * XREFs of BmlGetNextBestTargetMode
 * Callers:
 *     ?BmlPreparePathOrderAndVidPn@@YAJPEAPEAUBML_VIDPN_PATH_ORDER@@PEAVDMMVIDPN@@PEBUD3DKMT_GETPATHSMODALITY@@GGW4DXGK_DIAG_CCD_BML_ORIGIN@@I@Z
 *     BmlPinNextBestTargetMode
 * Callees:
 *     ??3@YAXPEAX@Z
 *     ?DxgkLogCodePointPacket@@YAXW4_DXGK_DIAG_CODE_POINT_TYPE@@IIIU_LUID@@@Z
 *     ?FindById@?$IndexedSet@VDMMVIDPNTARGETMODE@@@@QEBAPEAVDMMVIDPNTARGETMODE@@I@Z
 *     ?GetNextMode@DMMVIDPNTARGETMODESET@@QEAAPEAVDMMVIDPNTARGETMODE@@QEBV2@@Z
 *     ?SupportVirtualRefreshRate@DMMVIDPNTARGETMODE@@QEBA_NAEBU_D3DDDI_RATIONAL@@I@Z
 *     ?SupportVirtualRefreshRate@DMMVIDPNTARGETMODE@@QEBA_NXZ
 *     _BmlBuildVirtualRefreshRateListFromTargetModeSet
 *     BmlCompareTargetModes
 *     BmlDoesTargetModeObeyConstraint
 */

__int64 __fastcall BmlGetNextBestTargetMode(
        __int64 a1,
        __int64 a2,
        unsigned __int16 a3,
        DMMVIDPNTARGETMODESET *a4,
        void *a5,
        unsigned int a6,
        _DWORD *a7,
        _QWORD *a8,
        int *a9)
{
  __int64 v10; // rsi
  __int64 v13; // rax
  __int64 v14; // rbx
  char v15; // r12
  __int64 v16; // rcx
  __int64 v17; // r15
  __int64 v18; // rsi
  __int64 v19; // rbx
  _QWORD *v20; // rbp
  struct DMMVIDPNTARGETMODE *NextMode; // rbp
  _QWORD *v22; // rax
  __int64 v23; // r9
  __int64 v24; // rcx
  __int64 v25; // rcx
  int *v26; // r13
  void *v27; // rax
  int v28; // ecx
  int Numerator; // ecx
  __int64 v30; // rdi
  __int64 v31; // rbx
  void *v33; // rax
  int v34; // ecx
  _QWORD *v35; // rdx
  unsigned int v36; // ebx
  bool refreshed; // al
  const struct _D3DDDI_RATIONAL *v38; // rcx
  const struct _D3DDDI_RATIONAL *v39; // rdx
  int v40; // ecx
  unsigned int v41; // ebp
  __int64 v42; // rsi
  int v43; // ebx
  __int64 v44; // rax
  void *v45; // rcx
  __int64 v46; // [rsp+30h] [rbp-48h]
  unsigned __int64 v49; // [rsp+98h] [rbp+20h] BYREF

  v10 = a3;
  v13 = WdLogNewEntry5_WdTrace(a1);
  v14 = a6;
  v15 = 0;
  *(_QWORD *)(v13 + 24) = a4;
  *(_QWORD *)(v13 + 32) = v14;
  if ( !a4 )
  {
    WdLogSingleEntry0(1LL);
  }
  if ( !a2 )
  {
    WdLogSingleEntry0(1LL);
  }
  if ( !*((_QWORD *)a5 + 18) )
  {
    WdLogSingleEntry2(1LL, (__int64)a5, v10);
    return 3223192328LL;
  }
  v16 = 0xFFFFFFFFLL;
  v17 = 0LL;
  *a7 = -1;
  if ( (_DWORD)v14 != -1 )
  {
    v17 = IndexedSet<DMMVIDPNTARGETMODE>::FindById((__int64)a4 + 24, v14);
    if ( !v17 )
    {
      v36 = -1071774959;
      goto LABEL_34;
    }
  }
  v18 = 120 * v10;
  v19 = 0LL;
  *(_QWORD *)(v18 + a1 + 100) = 0LL;
  if ( (*(_DWORD *)(a1 + 8) & 8) != 0 )
  {
    WdLogNewEntry5_WdTrace(v16);
    v15 = 1;
  }
  v20 = (_QWORD *)*((_QWORD *)a4 + 6);
  if ( v20 == (_QWORD *)((char *)a4 + 48) )
  {
    goto LABEL_33;
  }
  NextMode = (struct DMMVIDPNTARGETMODE *)(v20 - 1);
  if ( !NextMode )
  {
    goto LABEL_33;
  }
  do
  {
    v22 = (_QWORD *)WdLogNewEntry5_WdTrace(v16);
    v22[3] = *((_DWORD *)NextMode + 6) + ((*((_DWORD *)NextMode + 30) & 0x1F8u) << 13);
    v22[4] = *((unsigned int *)NextMode + 21);
    v22[5] = *((unsigned int *)NextMode + 22);
    v24 = *((unsigned int *)NextMode + 23);
    v22[6] = v24;
    v22[7] = *((unsigned int *)NextMode + 24);
    ++*(_DWORD *)(v18 + a1 + 100);
    if ( NextMode == (struct DMMVIDPNTARGETMODE *)v17
      || (LOBYTE(v23) = v15, !BmlDoesTargetModeObeyConstraint(a1, a3, (__int64)NextMode, v23)) )
    {
      WdLogNewEntry5_WdTrace(v24);
    }
    else
    {
      ++*(_DWORD *)(v18 + a1 + 104);
      if ( (unsigned int)BmlCompareTargetModes(a1, a2, a3, (__int64)NextMode, v19, v15) == 1
        && (!v17 || (unsigned int)BmlCompareTargetModes(a1, a2, a3, (__int64)NextMode, v17, v15) == -1) )
      {
        WdLogNewEntry5_WdTrace(v25);
        v19 = (__int64)NextMode;
      }
    }
    NextMode = DMMVIDPNTARGETMODESET::GetNextMode(a4, NextMode);
  }
  while ( NextMode );
  v26 = a9;
  if ( !v19 )
  {
LABEL_33:
    v36 = -1071774970;
LABEL_34:
    WdLogNewEntry5_WdTrace(v16);
    return v36;
  }
  *a7 = *(_DWORD *)(v19 + 24);
  if ( (**(_DWORD **)(v18 + a1 + 16) & 0x1000000) != 0 )
  {
    if ( DMMVIDPNTARGETMODE::SupportVirtualRefreshRate((DMMVIDPNTARGETMODE *)v19) )
    {
      refreshed = DMMVIDPNTARGETMODE::SupportVirtualRefreshRate(
                    (DMMVIDPNTARGETMODE *)v19,
                    (const struct _D3DDDI_RATIONAL *)(*(_QWORD *)(v18 + a1 + 16) + 224LL),
                    *(_DWORD *)(*(_QWORD *)(v18 + a1 + 16) + 240LL));
      v38 = *(const struct _D3DDDI_RATIONAL **)(v18 + a1 + 16);
      v39 = v38 + 28;
      if ( refreshed )
      {
        Numerator = v38[30].Numerator;
        v27 = (void *)*v39;
        goto LABEL_21;
      }
      if ( DMMVIDPNTARGETMODE::SupportVirtualRefreshRate((DMMVIDPNTARGETMODE *)v19, v39, 1) )
      {
        v27 = *(void **)(*(_QWORD *)(v18 + a1 + 16) + 224LL);
      }
      else
      {
        v27 = *(void **)(v19 + 92);
        v40 = (*(_DWORD *)(v19 + 120) >> 3) & 0x3F;
        if ( v40 )
        {
          LODWORD(a5) = *(_QWORD *)(v19 + 92);
          HIDWORD(a5) = v40 * HIDWORD(v27);
          v27 = a5;
        }
      }
    }
    else
    {
      v27 = *(void **)(v19 + 92);
      v28 = (*(_DWORD *)(v19 + 120) >> 3) & 0x3F;
      if ( v28 )
      {
        LODWORD(a5) = *(_QWORD *)(v19 + 92);
        HIDWORD(a5) = v28 * HIDWORD(v27);
        v27 = a5;
      }
    }
    Numerator = 1;
LABEL_21:
    *a8 = v27;
    *v26 = Numerator;
    goto LABEL_22;
  }
  if ( (*(_DWORD *)(v18 + a1 + 128) & 1) != 0 )
  {
    v49 = 0LL;
    a5 = 0LL;
    v30 = v19;
    if ( (int)BmlBuildVirtualRefreshRateListFromTargetModeSet(a4, &v49, &a5) >= 0 && (v41 = 0, v49) )
    {
      v42 = 0LL;
      v43 = 2;
      while ( !DMMVIDPNTARGETMODE::SupportVirtualRefreshRate(
                 (DMMVIDPNTARGETMODE *)v30,
                 (const struct _D3DDDI_RATIONAL *)a5 + v42,
                 2) )
      {
        v42 = ++v41;
        if ( v41 >= v49 )
        {
          goto LABEL_51;
        }
      }
      v45 = a5;
      v44 = *((_QWORD *)a5 + v42);
    }
    else
    {
LABEL_51:
      v44 = *(_QWORD *)(v30 + 92);
      if ( ((*(_DWORD *)(v30 + 120) >> 3) & 0x3F) != 0 )
      {
        LODWORD(v46) = *(_QWORD *)(v30 + 92);
        HIDWORD(v46) = ((*(_DWORD *)(v30 + 120) >> 3) & 0x3F) * HIDWORD(v44);
        v44 = v46;
      }
      v45 = a5;
      v43 = 1;
    }
    *a8 = v44;
    *v26 = v43;
    operator delete(v45);
    goto LABEL_23;
  }
  v33 = *(void **)(v19 + 92);
  v34 = (*(_DWORD *)(v19 + 120) >> 3) & 0x3F;
  if ( v34 )
  {
    LODWORD(a5) = *(_QWORD *)(v19 + 92);
    HIDWORD(a5) = v34 * HIDWORD(v33);
    v33 = a5;
  }
  v35 = a8;
  *v26 = 1;
  *v35 = v33;
LABEL_22:
  v30 = v19;
LABEL_23:
  v31 = *(_QWORD *)(a2 + 48);
  if ( !*(_QWORD *)(v31 + 8) )
  {
    WdLogSingleEntry0(1LL);
  }
  DxgkLogCodePointPacket(
    0x21u,
    a3,
    *(_DWORD *)(v30 + 84),
    *(_DWORD *)(v30 + 88),
    *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v31 + 8) + 16LL) + 404LL));
  return 0LL;
}

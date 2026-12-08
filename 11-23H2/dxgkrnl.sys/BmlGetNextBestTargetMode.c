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
  __int64 v23; // rcx
  __int64 v24; // rcx
  int *v25; // r13
  void *v26; // rax
  int v27; // ecx
  int Numerator; // ecx
  __int64 v29; // rdi
  __int64 v30; // rbx
  void *v32; // rax
  int v33; // ecx
  _QWORD *v34; // rdx
  unsigned int v35; // ebx
  bool refreshed; // al
  const struct _D3DDDI_RATIONAL *v37; // rcx
  const struct _D3DDDI_RATIONAL *v38; // rdx
  int v39; // ecx
  unsigned int v40; // ebp
  __int64 v41; // rsi
  int v42; // ebx
  __int64 v43; // rax
  void *v44; // rcx
  __int64 v45; // [rsp+30h] [rbp-48h]
  unsigned __int64 v48; // [rsp+98h] [rbp+20h] BYREF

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
      v35 = -1071774959;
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
    v23 = *((unsigned int *)NextMode + 23);
    v22[6] = v23;
    v22[7] = *((unsigned int *)NextMode + 24);
    ++*(_DWORD *)(v18 + a1 + 100);
    if ( NextMode == (struct DMMVIDPNTARGETMODE *)v17 || !BmlDoesTargetModeObeyConstraint(a1, a3, (__int64)NextMode) )
    {
      WdLogNewEntry5_WdTrace(v23);
    }
    else
    {
      ++*(_DWORD *)(v18 + a1 + 104);
      if ( (unsigned int)BmlCompareTargetModes(a1, a2, a3, (__int64)NextMode, v19, v15) == 1
        && (!v17 || (unsigned int)BmlCompareTargetModes(a1, a2, a3, (__int64)NextMode, v17, v15) == -1) )
      {
        WdLogNewEntry5_WdTrace(v24);
        v19 = (__int64)NextMode;
      }
    }
    NextMode = DMMVIDPNTARGETMODESET::GetNextMode(a4, NextMode);
  }
  while ( NextMode );
  v25 = a9;
  if ( !v19 )
  {
LABEL_33:
    v35 = -1071774970;
LABEL_34:
    WdLogNewEntry5_WdTrace(v16);
    return v35;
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
      v37 = *(const struct _D3DDDI_RATIONAL **)(v18 + a1 + 16);
      v38 = v37 + 28;
      if ( refreshed )
      {
        Numerator = v37[30].Numerator;
        v26 = (void *)*v38;
        goto LABEL_21;
      }
      if ( DMMVIDPNTARGETMODE::SupportVirtualRefreshRate((DMMVIDPNTARGETMODE *)v19, v38, 1) )
      {
        v26 = *(void **)(*(_QWORD *)(v18 + a1 + 16) + 224LL);
      }
      else
      {
        v26 = *(void **)(v19 + 92);
        v39 = (*(_DWORD *)(v19 + 120) >> 3) & 0x3F;
        if ( v39 )
        {
          LODWORD(a5) = *(_QWORD *)(v19 + 92);
          HIDWORD(a5) = v39 * HIDWORD(v26);
          v26 = a5;
        }
      }
    }
    else
    {
      v26 = *(void **)(v19 + 92);
      v27 = (*(_DWORD *)(v19 + 120) >> 3) & 0x3F;
      if ( v27 )
      {
        LODWORD(a5) = *(_QWORD *)(v19 + 92);
        HIDWORD(a5) = v27 * HIDWORD(v26);
        v26 = a5;
      }
    }
    Numerator = 1;
LABEL_21:
    *a8 = v26;
    *v25 = Numerator;
    goto LABEL_22;
  }
  if ( (*(_DWORD *)(v18 + a1 + 128) & 1) != 0 )
  {
    v48 = 0LL;
    a5 = 0LL;
    v29 = v19;
    if ( (int)BmlBuildVirtualRefreshRateListFromTargetModeSet(a4, &v48, &a5) >= 0 && (v40 = 0, v48) )
    {
      v41 = 0LL;
      v42 = 2;
      while ( !DMMVIDPNTARGETMODE::SupportVirtualRefreshRate(
                 (DMMVIDPNTARGETMODE *)v29,
                 (const struct _D3DDDI_RATIONAL *)a5 + v41,
                 2) )
      {
        v41 = ++v40;
        if ( v40 >= v48 )
        {
          goto LABEL_51;
        }
      }
      v44 = a5;
      v43 = *((_QWORD *)a5 + v41);
    }
    else
    {
LABEL_51:
      v43 = *(_QWORD *)(v29 + 92);
      if ( ((*(_DWORD *)(v29 + 120) >> 3) & 0x3F) != 0 )
      {
        LODWORD(v45) = *(_QWORD *)(v29 + 92);
        HIDWORD(v45) = ((*(_DWORD *)(v29 + 120) >> 3) & 0x3F) * HIDWORD(v43);
        v43 = v45;
      }
      v44 = a5;
      v42 = 1;
    }
    *a8 = v43;
    *v25 = v42;
    operator delete(v44);
    goto LABEL_23;
  }
  v32 = *(void **)(v19 + 92);
  v33 = (*(_DWORD *)(v19 + 120) >> 3) & 0x3F;
  if ( v33 )
  {
    LODWORD(a5) = *(_QWORD *)(v19 + 92);
    HIDWORD(a5) = v33 * HIDWORD(v32);
    v32 = a5;
  }
  v34 = a8;
  *v25 = 1;
  *v34 = v32;
LABEL_22:
  v29 = v19;
LABEL_23:
  v30 = *(_QWORD *)(a2 + 48);
  if ( !*(_QWORD *)(v30 + 8) )
  {
    WdLogSingleEntry0(1LL);
  }
  DxgkLogCodePointPacket(
    0x21u,
    a3,
    *(_DWORD *)(v29 + 84),
    *(_DWORD *)(v29 + 88),
    *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v30 + 8) + 16LL) + 404LL));
  return 0LL;
}

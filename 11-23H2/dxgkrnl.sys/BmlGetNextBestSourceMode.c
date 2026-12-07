/*
 * XREFs of BmlGetNextBestSourceMode
 * Callers:
 *     ?BmlPreparePathOrderAndVidPn@@YAJPEAPEAUBML_VIDPN_PATH_ORDER@@PEAVDMMVIDPN@@PEBUD3DKMT_GETPATHSMODALITY@@GGW4DXGK_DIAG_CCD_BML_ORIGIN@@I@Z
 *     BmlFunctionalizePath
 * Callees:
 *     ??$BmlCompareValues@_N@@YA?AW4BML_COMPARISON_RESULT@@_N0@Z
 *     ??$BmlCompareValues@H@@YA?AW4BML_COMPARISON_RESULT@@HH@Z
 *     ??$DIFF@H@@YAHHH@Z
 *     ?BmlCompareModeExtents@@YA?AW4BML_COMPARISON_RESULT@@AEBU_D3DKMDT_2DREGION@@0@Z
 *     ?BmlCompareModeResolution@@YA?AW4BML_COMPARISON_RESULT@@AEBU_D3DKMDT_2DREGION@@0@Z
 *     ?BmlGetScaledAspectRatio@@YAHAEBU_D3DKMDT_2DREGION@@@Z
 *     ?BmlPixelFormatMatchHdrPixelFormat@@YA_NW4_D3DDDIFORMAT@@W4_DISPLAYCONFIG_HDR_PIXEL_FORMAT@@_N@Z
 *     ?DxgkLogCodePointPacket@@YAXW4_DXGK_DIAG_CODE_POINT_TYPE@@IIIU_LUID@@@Z
 *     ?FindById@?$IndexedSet@VDMMVIDPNSOURCEMODE@@@@QEBAPEAVDMMVIDPNSOURCEMODE@@I@Z
 *     BmlCompareModeRegions
 *     BmlCompareSourceModes
 *     BmlCompareSourceModesWithMonitors
 *     BmlDoesSourceModeObeyConstraint
 *     BmlGetPixelFormatPreference
 */

__int64 __fastcall BmlGetNextBestSourceMode(
        __int64 a1,
        __int64 a2,
        unsigned __int16 a3,
        __int64 a4,
        unsigned int a5,
        _DWORD *a6)
{
  __int64 v6; // rdi
  __int64 v10; // rax
  __int64 v11; // rcx
  _DWORD *v12; // rsi
  __int64 v13; // rbp
  __int64 v14; // rax
  __int64 v15; // rbx
  _DWORD *v16; // r14
  __int64 v17; // rbx
  _QWORD *v18; // rdi
  int v19; // eax
  int v20; // eax
  __int64 v21; // rax
  __int64 v22; // rax
  int v23; // edx
  __int64 v24; // rdi
  bool v25; // si
  int *v26; // r15
  int v27; // r14d
  __int64 v28; // rax
  __int64 v29; // rax
  __int64 v30; // rbx
  __int64 v32; // rax
  unsigned int *v33; // rsi
  unsigned int v34; // ecx
  int v35; // r10d
  int v36; // edi
  unsigned __int64 v37; // r8
  signed __int64 v38; // r9
  __int128 v39; // rax
  signed __int64 v40; // rax
  int v41; // edi
  int PixelFormatPreference; // esi
  int v43; // eax
  int ScaledAspectRatio; // esi
  int v45; // eax
  int v46; // edi
  int v47; // eax
  int v48; // eax
  __int64 v49; // r8
  int v50; // eax
  _DWORD *v51; // rax
  int v52; // r8d
  int v53; // r9d
  __int64 v54; // [rsp+30h] [rbp-58h]
  __int64 v55; // [rsp+90h] [rbp+8h]
  __int64 v58; // [rsp+A8h] [rbp+20h]

  v6 = a3;
  if ( !a4 )
  {
    WdLogSingleEntry0(1LL);
  }
  if ( !a6 )
  {
    WdLogSingleEntry0(1LL);
  }
  if ( !a2 )
  {
    WdLogSingleEntry0(1LL);
  }
  v10 = WdLogNewEntry5_WdTrace(a1);
  v12 = 0LL;
  v58 = 0LL;
  v13 = a1 + 120 * v6;
  *(_QWORD *)(v10 + 24) = a4;
  *(_QWORD *)(v10 + 32) = a5;
  *a6 = -1;
  if ( a5 != -1 )
  {
    v51 = (_DWORD *)IndexedSet<DMMVIDPNSOURCEMODE>::FindById(a4 + 24, a5);
    v58 = (__int64)v51;
    v12 = v51;
    if ( !v51 || !BmlDoesSourceModeObeyConstraint(a1, v6, v51) )
    {
      WdLogNewEntry5_WdTrace(v11);
      return 3223192336LL;
    }
  }
  v14 = a4 + 48;
  *(_QWORD *)(v13 + 92) = 0LL;
  v15 = *(_QWORD *)(a4 + 48);
  v16 = 0LL;
  v55 = 0LL;
  v54 = v14;
  if ( v15 == v14 )
  {
    return 3223192326LL;
  }
  v17 = v15 - 8;
  if ( !v17 )
  {
    return 3223192326LL;
  }
  do
  {
    v18 = (_QWORD *)WdLogNewEntry5_WdTrace(v11);
    v18[3] = *(unsigned int *)(v17 + 24);
    v18[4] = *(unsigned int *)(v17 + 76);
    v18[5] = *(unsigned int *)(v17 + 80);
    v19 = *(_DWORD *)(v17 + 72);
    v11 = (unsigned int)(v19 - 1);
    if ( (v11 & 0xFFFFFFFC) != 0 || v19 == 2 )
    {
      WdLogSingleEntry0(1LL);
    }
    v20 = *(_DWORD *)(v17 + 96);
    if ( v20 <= 41 && (v20 < 33 || v20 >= 41) )
    {
      switch ( v20 )
      {
        case 20:
          v21 = 24LL;
          break;
        case 21:
        case 22:
        case 32:
          v21 = 32LL;
          break;
        case 23:
          v21 = 16LL;
          break;
        case 41:
          v21 = 8LL;
          break;
        default:
          goto LABEL_17;
      }
    }
    else
    {
LABEL_17:
      v22 = WdLogNewEntry5_WdTrace(v11);
      v11 = *(int *)(v17 + 96);
      *(_QWORD *)(v22 + 24) = v11;
      v21 = 0LL;
    }
    v18[6] = v21;
    v18[7] = *(int *)(v17 + 96);
    ++*(_DWORD *)(v13 + 92);
    if ( v12 == (_DWORD *)v17 )
    {
      goto LABEL_45;
    }
    v23 = *(_DWORD *)(a1 + 4);
    if ( (v23 & 0x20000) == 0
      && (*(_DWORD *)(a1 + 8) & 4) == 0
      && !_bittest64(*(const signed __int64 **)(v13 + 16), 0x37u)
      && (*(_DWORD *)(v17 + 76) > *(_DWORD *)(v13 + 36) || *(_DWORD *)(v17 + 80) > *(_DWORD *)(v13 + 40)) )
    {
      goto LABEL_45;
    }
    v24 = *(_QWORD *)(v13 + 16);
    v11 = *(_QWORD *)v24;
    v25 = (v23 & 0x40000) == 0 && (*(_QWORD *)v24 & 0x18000000100LL) == 0;
    if ( (*(_QWORD *)v24 & 0x10000000100LL) != 0 )
    {
      if ( (*(_BYTE *)(v13 + 132) & 8) != 0 )
      {
        if ( *(_BYTE *)(v24 + 128) )
        {
          goto LABEL_44;
        }
      }
      else if ( *(_BYTE *)(v24 + 128) )
      {
        v52 = *(_DWORD *)(v17 + 72);
        v26 = (int *)(v13 + 120);
        v27 = *(_DWORD *)(v13 + 120);
        if ( (unsigned int)(v52 - 3) > 1 )
        {
          goto LABEL_43;
        }
        goto LABEL_96;
      }
      v11 = *(unsigned int *)(v17 + 72);
      v26 = (int *)(v13 + 120);
LABEL_28:
      v27 = *v26;
      goto LABEL_31;
    }
    v11 = *(unsigned int *)(v17 + 72);
    v26 = (int *)(v13 + 120);
    if ( (v23 & 0x40000) == 0 )
    {
      goto LABEL_28;
    }
    v27 = *v26;
    if ( (~*(_BYTE *)(v13 + 132) & 8 | 4) != 4 )
    {
      v52 = *(_DWORD *)(v17 + 72);
      if ( (_DWORD)v11 != 1 )
      {
        if ( (_DWORD)v11 != 3 )
        {
          if ( (_DWORD)v11 != 4 )
          {
            goto LABEL_43;
          }
LABEL_114:
          if ( v52 != 4 )
          {
            WdLogSingleEntry0(1LL);
          }
          goto LABEL_32;
        }
LABEL_113:
        if ( v52 == 3 )
        {
          goto LABEL_32;
        }
        goto LABEL_114;
      }
LABEL_96:
      if ( v52 == 1 )
      {
        goto LABEL_32;
      }
      goto LABEL_113;
    }
LABEL_31:
    if ( (_DWORD)v11 != 1 )
    {
      goto LABEL_43;
    }
LABEL_32:
    if ( !v25 )
    {
      goto LABEL_39;
    }
    v11 = *(unsigned int *)(v17 + 96);
    if ( *(_DWORD *)(v17 + 96) == 21 || *(_DWORD *)(v17 + 96) == 22 )
    {
      goto LABEL_39;
    }
    if ( *(_DWORD *)(v17 + 96) != 31 )
    {
      if ( *(_DWORD *)(v17 + 96) == 32 )
      {
        goto LABEL_39;
      }
      if ( *(_DWORD *)(v17 + 96) != 113 )
      {
        goto LABEL_43;
      }
    }
    if ( !BmlPixelFormatMatchHdrPixelFormat(v11, v27, 0) )
    {
      goto LABEL_43;
    }
LABEL_39:
    if ( _bittest64((const signed __int64 *)v24, 0x26u)
      && (unsigned int)BmlCompareModeExtents((int *)(v13 + 52), (_DWORD *)(v17 + 76))
      || (v28 = *(_QWORD *)(v24 + 8), v11 = 0x8000000100LL, (v28 & 0x8000000100LL) != 0)
      && (v11 = *(unsigned int *)(v24 + 116), (_DWORD)v11)
      && *(_DWORD *)(v17 + 96) != (_DWORD)v11
      || (v28 & 0x100) != 0
      && (*(_DWORD *)(v17 + 76) != *(_DWORD *)(v24 + 96) || *(_DWORD *)(v17 + 80) != *(_DWORD *)(v24 + 100)) )
    {
LABEL_43:
      v16 = (_DWORD *)v55;
LABEL_44:
      v12 = (_DWORD *)v58;
LABEL_45:
      WdLogNewEntry5_WdTrace(v11);
      goto LABEL_46;
    }
    ++*(_DWORD *)(v13 + 96);
    v32 = a2;
    if ( !a2 )
    {
      WdLogSingleEntry0(1LL);
      v32 = 0LL;
    }
    v16 = (_DWORD *)v55;
    if ( v17 == v55 )
    {
      WdLogSingleEntry0(1LL);
      v32 = a2;
    }
    if ( !v55 )
    {
      goto LABEL_88;
    }
    v33 = *(unsigned int **)(v13 + 16);
    if ( *((_BYTE *)v33 + 129) && (*(_DWORD *)(a1 + 8) & 1) != 0 )
    {
      goto LABEL_81;
    }
    if ( !BmlDoesSourceModeObeyConstraint(a1, a3, (_DWORD *)v17) )
    {
      WdLogSingleEntry0(1LL);
    }
    if ( !BmlDoesSourceModeObeyConstraint(a1, a3, (_DWORD *)v55) )
    {
      WdLogSingleEntry0(1LL);
    }
    v34 = v33[29];
    v35 = 0;
    v36 = 0;
    if ( !v34
      || (*(_QWORD *)v33 & 0x8000000100LL) == 0
      || (v36 = BmlCompareValues<bool>(*(_DWORD *)(v17 + 96) == v34, *(_DWORD *)(v55 + 96) == v34)) == 0 )
    {
      v11 = *v33;
      if ( (v11 & 0x100) != 0 )
      {
        v11 = *(unsigned int *)(v17 + 76);
        v37 = v33[24] * (unsigned __int64)v33[25];
        v38 = abs64(v11 * *(unsigned int *)(v17 + 80) - v37);
        v39 = (__int64)(*(unsigned int *)(v55 + 76) * (unsigned __int64)*(unsigned int *)(v55 + 80) - v37);
        v40 = (*((_QWORD *)&v39 + 1) ^ v39) - *((_QWORD *)&v39 + 1);
        if ( v38 == v40 )
        {
          ScaledAspectRatio = BmlGetScaledAspectRatio((const struct _D3DKMDT_2DREGION *)v33 + 12);
          v45 = BmlGetScaledAspectRatio((const struct _D3DKMDT_2DREGION *)(v17 + 76));
          v46 = DIFF<int>(v45, ScaledAspectRatio);
          v47 = BmlGetScaledAspectRatio((const struct _D3DKMDT_2DREGION *)(v55 + 76));
          v48 = DIFF<int>(v47, ScaledAspectRatio);
          v36 = BmlCompareValues<int>(v48, v46);
        }
        else if ( v38 < v40 )
        {
          v36 = 1;
        }
        else
        {
          v36 = v35;
          if ( v38 > v40 )
          {
            v36 = -1;
          }
        }
      }
    }
    if ( !v36 )
    {
LABEL_81:
      if ( !*(_BYTE *)(*(_QWORD *)(v13 + 16) + 129LL)
        || (*(_BYTE *)(v13 + 124) & 1) == 0
        || (*(_DWORD *)(a1 + 8) & 3) == 0
        && (unsigned int)BmlCompareModeExtents((int *)(v13 + 108), (_DWORD *)(v13 + 52)) != 1 )
      {
        goto LABEL_75;
      }
      BmlCompareModeResolution((int *)(v17 + 76), (int *)(v13 + 108));
      if ( (unsigned int)BmlCompareModeResolution((int *)(v55 + 76), (int *)(v13 + 108)) == -1 )
      {
        if ( v53 != -1 )
        {
          v36 = 1;
          goto LABEL_78;
        }
LABEL_75:
        v41 = *v26;
        PixelFormatPreference = BmlGetPixelFormatPreference(*(_DWORD *)(v55 + 96), *v26);
        v43 = BmlGetPixelFormatPreference(*(_DWORD *)(v17 + 96), v41);
        if ( v43 > PixelFormatPreference )
        {
          v36 = 1;
          goto LABEL_78;
        }
        if ( v43 >= PixelFormatPreference )
        {
          v36 = BmlCompareModeRegions((unsigned int *)(v17 + 76), (unsigned int *)(v55 + 76));
          if ( v36 )
          {
            v50 = BmlCompareSourceModesWithMonitors(a1, a3, v49, v17, v55);
            if ( v50 )
            {
              v36 = v50;
            }
          }
          goto LABEL_78;
        }
      }
      else if ( v53 != -1 )
      {
        v36 = BmlCompareModeRegions((unsigned int *)(v55 + 76), (unsigned int *)(v17 + 76));
        if ( v36 )
        {
          goto LABEL_78;
        }
        goto LABEL_75;
      }
      v36 = -1;
    }
LABEL_78:
    if ( v36 != 1 )
    {
      v12 = (_DWORD *)v58;
      goto LABEL_46;
    }
    v32 = a2;
LABEL_88:
    v12 = (_DWORD *)v58;
    if ( !v58 || (unsigned int)BmlCompareSourceModes(a1, v32, a3, v17, v58) == -1 )
    {
      WdLogNewEntry5_WdTrace(v11);
      v16 = (_DWORD *)v17;
      v55 = v17;
    }
LABEL_46:
    v29 = *(_QWORD *)(v17 + 8);
    v17 = v29 - 8;
    if ( v29 == v54 )
    {
      v17 = 0LL;
    }
  }
  while ( v17 );
  if ( !v16 )
  {
    return 3223192326LL;
  }
  v30 = *(_QWORD *)(a2 + 48);
  *a6 = v16[6];
  if ( !*(_QWORD *)(v30 + 8) )
  {
    WdLogSingleEntry0(1LL);
  }
  DxgkLogCodePointPacket(0x20u, a3, v16[19], v16[20], *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v30 + 8) + 16LL) + 404LL));
  return 0LL;
}

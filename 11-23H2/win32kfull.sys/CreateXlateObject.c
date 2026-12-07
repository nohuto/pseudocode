/*
 * XREFs of ?CreateXlateObject@@YAPEAVXLATE@@PEAXJVXEPALOBJ@@111KKKK@Z
 * Callers:
 *     ?bInitXlateObj@EXLATEOBJ@@QEAAHPEAXJVXEPALOBJ@@111KKKK@Z
 *     ?bSpUpdateShape@@YAHPEAVSPRITE@@KPEAUHDC__@@1KPEAU_BLENDFUNCTION@@PEAU_POINTL@@PEAUtagSIZE@@PEAU_RECTL@@@Z
 *     ?GreGetDIBitsInternalWorker@@YAHKAEAVDCOBJ@@AEAVPDEVOBJ@@AEAVSURFREF@@AEAVXEPALOBJ@@PEAUHDC__@@PEAUHBITMAP__@@IIAEAV?$umptr_w@E@@PEAUtagBITMAPINFO@@III@Z
 *     ?GreSetDIBitsToDeviceInternalImpl@@YAHPEAUHDC__@@HHKKHHKKAEAV?$umptr_r@E@@PEAUtagBITMAPINFO@@KIHPEAX@Z
 *     ?GreStretchDIBitsInternalImpl@@YAHPEAUHDC__@@HHHHHHHHAEAV?$umptr_r@E@@PEAUtagBITMAPINFO@@KKIPEAX@Z
 *     ?iCheckPassthroughImage@@YAHAEAVDCOBJ@@AEAVPDEVOBJ@@HHPEAXH2@Z
 *     ?vSpComposite@@YAXPEAVSPRITE@@PEAU_POINTL@@PEAU_SURFOBJ@@PEAU_RECTL@@@Z
 *     GreStretchBltInternal
 *     NtGdiAlphaBlend
 *     NtGdiBitBltInternal
 * Callees:
 *     ??0COLORTRANSFORMOBJ@@QEAA@PEAX@Z
 *     ??1?$UnexpectedThreadTerminationHandler@VDLODCOBJ@@@@QEAA@XZ
 *     ?bEqualRGB_In_Palette@@YAHVXEPALOBJ@@0@Z
 *     ?bIsMonochrome@XEPALOBJ@@QEBAHXZ
 *     ?vMapNewXlate@XLATE@@QEAAXPEAU_TRANSLATE@@@Z
 *     Feature_3671488827__private_IsEnabledDeviceUsage
 *     memset_0
 */

signed __int32 *CreateXlateObject(__int64 a1, signed __int32 a2, ...)
{
  __int64 v2; // rsi
  unsigned int v4; // r12d
  unsigned int v5; // r13d
  int v6; // r14d
  int v7; // ebx
  signed __int32 *result; // rax
  Gre::Base *v9; // rcx
  signed __int32 *v10; // r15
  Gre::Base *v11; // rcx
  signed __int32 v12; // ecx
  int v13; // eax
  int v14; // edx
  Gre::Base *v15; // rcx
  __int64 v16; // r14
  int v17; // eax
  __int64 v18; // rbx
  struct Gre::Base::SESSION_GLOBALS *v19; // rcx
  __int16 v20; // dx
  int v21; // eax
  struct _TRANSLATE *v22; // r8
  struct _TRANSLATE *v23; // r11
  int v24; // eax
  __int64 v25; // rdi
  int v26; // eax
  __int64 v27; // r9
  __int64 v28; // r10
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 v31; // r10
  unsigned int v32; // eax
  _DWORD *v33; // rcx
  signed __int32 v34; // r9d
  unsigned int v35; // ecx
  __int64 v36; // rdx
  __int64 v37; // rax
  unsigned int v38; // eax
  _DWORD *v39; // rcx
  unsigned int i; // edx
  __int64 v41; // rax
  int v42; // eax
  signed __int32 v43; // esi
  unsigned int v44; // edi
  signed __int32 v45; // eax
  signed __int32 NearestIndexFromColorref; // eax
  signed __int32 v47; // ebx
  void *v48; // rcx
  size_t v49; // r8
  __int64 v50; // rdx
  int v51; // eax
  struct _TRANSLATE *v52; // rdx
  struct _TRANSLATE *v53; // r12
  _DWORD *v54; // r9
  unsigned int v55; // eax
  _DWORD *v56; // rcx
  _DWORD *v57; // rdi
  __int16 v58; // ax
  __int64 v59; // rcx
  unsigned int v60; // edx
  __int64 v61; // rax
  int v62; // eax
  void *v63; // r9
  signed __int32 v64; // ebx
  _DWORD *v65; // r13
  char *v66; // r12
  _DWORD *v67; // r14
  __int64 v68; // rsi
  __int64 v69; // rsi
  unsigned int v70; // edi
  __int64 v71; // rbx
  signed __int32 v72; // eax
  unsigned int k; // esi
  signed __int32 v74; // eax
  __int64 v75; // rcx
  __int64 v76; // rcx
  __int64 v77; // rax
  int v78; // edx
  int v79; // ebx
  int v80; // r8d
  int *v81; // rdx
  int v82; // r11d
  int v83; // edi
  int v84; // r10d
  int v85; // ecx
  int *v86; // rcx
  int v87; // eax
  char v88; // [rsp+20h] [rbp-60h]
  __int16 v89; // [rsp+24h] [rbp-5Ch]
  int v90; // [rsp+24h] [rbp-5Ch]
  int v91; // [rsp+28h] [rbp-58h]
  int v92; // [rsp+28h] [rbp-58h]
  __int16 v93; // [rsp+2Ch] [rbp-54h]
  int v94; // [rsp+30h] [rbp-50h]
  struct _TRANSLATE *v95; // [rsp+38h] [rbp-48h]
  struct _TRANSLATE *v96; // [rsp+40h] [rbp-40h]
  struct Gre::Base::SESSION_GLOBALS *v97; // [rsp+48h] [rbp-38h]
  __int64 v98; // [rsp+50h] [rbp-30h]
  _BYTE v99[32]; // [rsp+58h] [rbp-28h] BYREF
  __int64 v100; // [rsp+78h] [rbp-8h]
  __int64 j; // [rsp+D0h] [rbp+50h] BYREF
  va_list va; // [rsp+D0h] [rbp+50h]
  __int64 v104; // [rsp+D8h] [rbp+58h] BYREF
  va_list va1; // [rsp+D8h] [rbp+58h]
  __int64 v106; // [rsp+E0h] [rbp+60h]
  __int64 v107; // [rsp+E8h] [rbp+68h]
  __int64 v108; // [rsp+F0h] [rbp+70h]
  __int64 v109; // [rsp+F8h] [rbp+78h]
  __int64 v110; // [rsp+100h] [rbp+80h]
  __int64 v111; // [rsp+108h] [rbp+88h]
  va_list va2; // [rsp+110h] [rbp+90h] BYREF

  va_start(va2, a2);
  va_start(va1, a2);
  va_start(va, a2);
  j = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v104 = va_arg(va2, _QWORD);
  v106 = va_arg(va2, _QWORD);
  v107 = va_arg(va2, _QWORD);
  v108 = va_arg(va2, _QWORD);
  v109 = va_arg(va2, _QWORD);
  v110 = va_arg(va2, _QWORD);
  v111 = va_arg(va2, _QWORD);
  v2 = j;
  v89 = v111;
  if ( j )
  {
    v4 = *(_DWORD *)(j + 28);
  }
  else
  {
    v4 = 256;
  }
  v5 = 0;
  v6 = v4;
  if ( (unsigned int)Feature_3671488827__private_IsEnabledDeviceUsage() )
  {
    v7 = 1;
    if ( v4 && v4 <= 0x100 )
    {
      v6 = 256;
    }
  }
  else
  {
    v7 = 0;
  }
  result = (signed __int32 *)AllocThreadBufferWithTag((unsigned int)(4 * v6 + 88), 1953265735LL, 0LL);
  v10 = result;
  if ( !result )
  {
    return result;
  }
  if ( v7 && v4 )
  {
    memset_0(&result[v4 + 21], 0, 4LL * (v6 - v4));
    v12 = _InterlockedIncrement((volatile signed __int32 *)Gre::Base::Globals(v11) + 962);
    v13 = 0;
    *v10 = v12;
    v14 = 2;
    v15 = (Gre::Base *)(v10 + 21);
  }
  else
  {
    *result = _InterlockedIncrement((volatile signed __int32 *)Gre::Base::Globals(v9) + 962);
    if ( v4 )
    {
      v13 = 0;
      v15 = (Gre::Base *)(v10 + 21);
      v14 = 2;
    }
    else
    {
      v13 = 512;
      v15 = 0LL;
      v14 = 0;
    }
  }
  v10[1] = v14;
  *((_QWORD *)v10 + 2) = v15;
  v10[19] = v13;
  v10[2] = 0;
  v10[3] = v4;
  v10[9] = -1;
  *((_QWORD *)v10 + 5) = 0LL;
  *((_QWORD *)v10 + 6) = 0LL;
  *((_QWORD *)v10 + 7) = 0LL;
  v97 = Gre::Base::Globals(v15);
  v16 = *((_QWORD *)v97 + 5);
  v98 = v16;
  GreAcquireSemaphore(v16);
  v10[18] = 0;
  *((_QWORD *)v10 + 8) = 0LL;
  if ( (a2 & 7) != 0 )
  {
    if ( (a2 & 3) != 0 )
    {
      *((_QWORD *)v10 + 8) = a1;
      v10[18] = a2;
      if ( (a2 & 2) != 0 )
      {
        COLORTRANSFORMOBJ::COLORTRANSFORMOBJ((COLORTRANSFORMOBJ *)v99, a1);
        if ( v100 )
        {
          v10[1] |= 0x10u;
          DEC_SHARE_REF_CNT();
        }
        UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v99);
      }
      else if ( (a2 & 1) != 0 )
      {
        v17 = v10[1] | 0x20;
        v10[1] = v17;
        if ( (a2 & 0x10000000) != 0 )
        {
          if ( a1 )
          {
            v10[1] = v17 | 8;
          }
        }
      }
    }
    else if ( (a2 & 4) != 0 )
    {
      v10[1] |= 0x20u;
      v10[18] = a2;
    }
  }
  v91 = v10[1] & 8;
  if ( !v104 || (*(_DWORD *)(v104 + 24) & 0x800) != 0 )
  {
    v18 = v107;
    v19 = v97;
    v88 = 1;
    if ( !*(_QWORD *)(v107 + 72) )
    {
      v18 = *((_QWORD *)v97 + 750);
    }
    v20 = v89;
    if ( (v89 & 0x2000) == 0 )
    {
      v21 = v10[19] | 0x800;
      v10[19] = v21;
      if ( v104 )
      {
        v10[19] = v21 | 0x1000;
      }
    }
  }
  else
  {
    v18 = v107;
    v19 = v97;
    v20 = v89;
    v88 = 0;
  }
  *((_QWORD *)v10 + 5) = v2;
  *((_QWORD *)v10 + 6) = v104;
  *((_QWORD *)v10 + 7) = v18;
  v22 = *(struct _TRANSLATE **)(v18 + 72);
  v23 = *(struct _TRANSLATE **)(v18 + 80);
  v96 = v22;
  v95 = v23;
  if ( v2 )
  {
    v24 = *(_DWORD *)(v2 + 24);
    v93 = v24;
    v94 = v24 & 0x800;
    if ( (v24 & 0x800) == 0 || v22 != v23 && (v20 & 0x4000) == 0 )
    {
      v25 = v104;
      if ( (v24 & 0x8000) != 0 )
      {
        if ( !v104 )
        {
          goto LABEL_169;
        }
        v26 = *(_DWORD *)(v104 + 24);
        if ( (v26 & 0x8000) != 0 )
        {
          LODWORD(v27) = *(_DWORD *)(v104 + 28);
          if ( *(_DWORD *)(v2 + 28) == (_DWORD)v27 && (_DWORD)v27 == 256 )
          {
            if ( (v26 & 0x100) != 0 )
            {
              v28 = *(_QWORD *)(v104 + 72);
              if ( v28 )
              {
                LODWORD(v29) = 256;
                while ( 1 )
                {
                  v29 = (unsigned int)(v29 - 1);
                  if ( *(unsigned __int8 *)(v29 + v28 + 4) != (_DWORD)v29 )
                  {
                    break;
                  }
                  if ( !(_DWORD)v29 )
                  {
                    goto LABEL_50;
                  }
                }
              }
            }
            else
            {
LABEL_50:
              v30 = *(_QWORD *)(v2 + 112);
              v31 = *(_QWORD *)(v104 + 112);
              j = v30;
              while ( 1 )
              {
                v27 = (unsigned int)(v27 - 1);
                if ( ((*(_DWORD *)(v30 + 4 * v27) ^ *(_DWORD *)(v31 + 4 * v27)) & 0xFFFFFF) != 0 )
                {
                  break;
                }
                v30 = j;
                if ( !(_DWORD)v27 )
                {
                  goto LABEL_58;
                }
              }
            }
          }
        }
        if ( !v104 || (*(_DWORD *)(v104 + 24) & 0x800) != 0 && v22 == v23 )
        {
LABEL_169:
          if ( (unsigned int)bEqualRGB_In_Palette(v2, v18) )
          {
LABEL_58:
            v32 = 0;
            v33 = v10 + 21;
            do
            {
              *v33++ = v32++;
            }
            while ( v32 < 0x100 );
            goto LABEL_60;
          }
          v22 = v96;
          v23 = v95;
        }
        LOWORD(v24) = v93;
      }
      if ( v94 && !v25 )
      {
        v38 = 0;
        v39 = v10 + 21;
        do
        {
          *v39++ = v38++;
        }
        while ( v38 < 0x100 );
        for ( i = 0;
              i < *(_DWORD *)(v18 + 28);
              v10[*((unsigned __int8 *)v23 + v41 + 4) + 21] = *((unsigned __int8 *)v22 + v41 + 4) )
        {
          v41 = i++;
        }
        v42 = *(_DWORD *)(v2 + 24);
        if ( (v42 & 0x1000) != 0 )
        {
          v10[21] = 0;
          v10[276] = 255;
          goto LABEL_61;
        }
        if ( (v42 & 0x10000) != 0 )
        {
          goto LABEL_61;
        }
        v10[21] = 0;
LABEL_130:
        v10[267] = 246;
        v10[22] = 1;
        v10[268] = 247;
        v10[23] = 2;
        v10[269] = 248;
        v10[24] = 3;
        v10[270] = 249;
        v10[25] = 4;
        v10[271] = 250;
        v10[26] = 5;
        v10[272] = 251;
        v10[27] = 6;
        v10[273] = 252;
        v10[28] = 7;
        v10[274] = 253;
        v10[29] = 8;
        v10[275] = 254;
        v10[30] = 9;
        v10[276] = 255;
        goto LABEL_61;
      }
      if ( (v24 & 0x2000) != 0 )
      {
        if ( (unsigned int)XEPALOBJ::bIsMonochrome((XEPALOBJ *)va1) )
        {
          v10[21] = 0;
          v10[22] = 1;
        }
        else
        {
          v43 = v108;
          if ( v91 )
          {
            v44 = v109;
            v45 = v109;
            v10[21] = v108;
          }
          else
          {
            NearestIndexFromColorref = ulGetNearestIndexFromColorref(v25, v18, (unsigned int)v108, 1LL);
            v44 = v109;
            v10[21] = NearestIndexFromColorref;
            v45 = ulGetNearestIndexFromColorref(v104, v18, v44, 1LL);
          }
          v10[22] = v45;
          v10[19] |= 0x100u;
          v10[7] = v43;
          v10[8] = v44;
        }
        goto LABEL_61;
      }
      if ( !v4 )
      {
        if ( v25 && (*(_DWORD *)(v25 + 24) & 0x2000) != 0 )
        {
          v47 = v110;
          v10[21] = ulGetNearestIndexFromColorref(v2, v106, (unsigned int)v110, 1LL);
          v10[1] |= 4u;
          v10[6] = v47;
          *((_QWORD *)v10 + 2) = v10 + 21;
        }
        goto LABEL_61;
      }
      if ( !v25 || (*(_DWORD *)(v25 + 24) & 0x2000) == 0 )
      {
        if ( v91 )
        {
          v50 = v4;
          do
          {
            --v50;
            v10[v50 + 21] = *(_DWORD *)(v50 * 4 + *(_QWORD *)(v2 + 112));
            --v4;
          }
          while ( v4 );
        }
        else
        {
          v51 = v89 & 0x2000;
          v90 = v51;
          if ( !v88 || v51 )
          {
            v18 = v25;
            if ( v51 )
            {
              v10[19] |= 0x2000u;
            }
          }
          for ( j = v18; ; v18 = j )
          {
            --v4;
            v10[v4 + 21] = XEPALOBJ::ulDispatchGFPEFunction(
                             (__int64)va,
                             *(unsigned int *)(v18 + 96),
                             *(unsigned int *)(*(_QWORD *)(v2 + 112) + 4LL * v4));
            if ( !v4 )
            {
              break;
            }
          }
          if ( v88 && !v90 )
          {
            v52 = v96;
            if ( v104 )
            {
              v52 = v95;
            }
            XLATE::vMapNewXlate((XLATE *)v10, v52);
          }
        }
        goto LABEL_61;
      }
      v48 = v10 + 21;
      v49 = 4LL * v4;
LABEL_133:
      memset_0(v48, 0, v49);
      v64 = v110;
      v10[(unsigned int)ulGetNearestIndexFromColorref(v2, v106, (unsigned int)v110, 1LL) + 21] = 1;
      v10[1] |= 4u;
      v10[6] = v64;
      goto LABEL_61;
    }
  }
  v53 = *(struct _TRANSLATE **)(v18 + 72);
  if ( !v22 )
  {
    v18 = *((_QWORD *)v19 + 750);
    v53 = (struct _TRANSLATE *)&defaultTranslate;
    *((_QWORD *)v10 + 7) = v18;
    v96 = (struct _TRANSLATE *)&defaultTranslate;
    v95 = (struct _TRANSLATE *)&defaultTranslate;
  }
  v54 = v10 + 21;
  v55 = 0;
  v56 = v10 + 21;
  do
  {
    *v56++ = v55++;
  }
  while ( v55 < 0x100 );
  v57 = (_DWORD *)v104;
  if ( !v104 )
  {
    goto LABEL_60;
  }
  v92 = *(_DWORD *)(v104 + 24);
  v58 = v92;
  if ( (v92 & 0x8000) != 0 )
  {
    if ( (unsigned int)bEqualRGB_In_Palette(v104, v18) || v2 && (unsigned int)bEqualRGB_In_Palette(v59, v2) )
    {
      goto LABEL_60;
    }
    v58 = v92;
    v54 = v10 + 21;
  }
  if ( (v58 & 0x800) == 0 )
  {
    if ( !(unsigned int)XEPALOBJ::bIsMonochrome((XEPALOBJ *)va1) )
    {
      if ( v57[7] != 256 )
      {
        memset_0(v63, 0, 0x400uLL);
        v57 = (_DWORD *)v104;
      }
      v65 = v10 + 267;
      v66 = (char *)(v97 - (struct Gre::Base::SESSION_GLOBALS *)v10);
      v67 = v10 + 21;
      v68 = 10LL;
      while ( 1 )
      {
        *v67 = XEPALOBJ::ulDispatchGFPEFunction(
                 (__int64)va1,
                 (unsigned int)v57[24],
                 *(unsigned int *)((char *)v67 + (_QWORD)v66 + 3772));
        *v65 = XEPALOBJ::ulDispatchGFPEFunction(
                 (__int64)va1,
                 *(unsigned int *)(v104 + 96),
                 *(unsigned int *)((char *)v65 + (_QWORD)v66 + 2828));
        ++v65;
        ++v67;
        if ( !--v68 )
        {
          break;
        }
        v57 = (_DWORD *)v104;
      }
      v5 = 0;
      v69 = j;
      v16 = v98;
      if ( (v89 & 0x2000) != 0 )
      {
        v70 = 0;
        if ( *(_DWORD *)(j + 28) )
        {
          do
          {
            v71 = v70;
            v72 = XEPALOBJ::ulDispatchGFPEFunction(
                    (__int64)va1,
                    *(unsigned int *)(v104 + 96),
                    *(unsigned int *)(*(_QWORD *)(v69 + 112) + 4LL * v70++));
            v10[v71 + 21] = v72;
          }
          while ( v70 < *(_DWORD *)(v69 + 28) );
        }
        v10[19] |= 0x2000u;
      }
      else if ( v96 )
      {
        for ( k = 0; k < *(_DWORD *)(v18 + 28); v10[v75 + 21] = v74 )
        {
          v74 = XEPALOBJ::ulDispatchGFPEFunction(
                  (__int64)va1,
                  *(unsigned int *)(v104 + 96),
                  *(unsigned int *)(*(_QWORD *)(v18 + 112) + 4LL * k));
          v75 = *((unsigned __int8 *)v96 + k++ + 4);
        }
      }
      goto LABEL_61;
    }
    v49 = 1024LL;
    v48 = v63;
    goto LABEL_133;
  }
  if ( v95 != v53 )
  {
    v60 = 0;
    if ( *(_DWORD *)(v18 + 28) )
    {
      do
      {
        v61 = v60++;
        v10[*((unsigned __int8 *)v53 + v61 + 4) + 21] = *((unsigned __int8 *)v95 + v61 + 4);
      }
      while ( v60 < *(_DWORD *)(v18 + 28) );
      v57 = (_DWORD *)v104;
    }
    v62 = v57[6];
    if ( (v62 & 0x1000) != 0 )
    {
      *v54 = 0;
      v10[276] = 255;
      goto LABEL_61;
    }
    if ( (v62 & 0x10000) != 0 )
    {
      goto LABEL_61;
    }
    *v54 = 0;
    goto LABEL_130;
  }
LABEL_60:
  v10[1] |= 1u;
LABEL_61:
  v34 = v10[1];
  if ( (v34 & 9) == 0 )
  {
    v35 = v10[3];
    if ( v35 )
    {
      v36 = *((_QWORD *)v10 + 5);
      if ( !v36 || (v37 = *((_QWORD *)v10 + 6)) == 0 || *(_DWORD *)(v36 + 28) == *(_DWORD *)(v37 + 28) )
      {
        while ( *(_DWORD *)(*((_QWORD *)v10 + 2) + 4LL * v5) == v5 )
        {
          if ( ++v5 >= v35 )
          {
            goto LABEL_163;
          }
        }
      }
    }
    else
    {
      v76 = *((_QWORD *)v10 + 5);
      v77 = *((_QWORD *)v10 + 6);
      if ( v76 && v77 && !*(_DWORD *)(v77 + 28) )
      {
        v78 = *(_DWORD *)(v76 + 24);
        v79 = 65280;
        v80 = 16711680;
        if ( (v78 & 2) != 0 )
        {
          v81 = *(int **)(v76 + 112);
          v82 = *v81;
          v83 = v81[1];
          v84 = v81[2];
        }
        else
        {
          v83 = 65280;
          if ( (v78 & 4) != 0 )
          {
            v82 = 255;
            v84 = 16711680;
          }
          else
          {
            v82 = 16711680;
            v84 = 255;
          }
        }
        v85 = *(_DWORD *)(v77 + 24);
        if ( (v85 & 2) != 0 )
        {
          v86 = *(int **)(v77 + 112);
          v87 = *v86;
          v79 = v86[1];
          v80 = v86[2];
        }
        else if ( (v85 & 4) != 0 )
        {
          v87 = 255;
        }
        else
        {
          v87 = 16711680;
          v80 = 255;
        }
        if ( v82 == v87 && v83 == v79 && v84 == v80 )
        {
LABEL_163:
          v10[1] = v34 | 1;
        }
      }
    }
  }
  if ( v16 )
  {
    EtwTraceGreLockReleaseSemaphore((__int64)L"hsem", v16);
    GreReleaseSemaphoreInternal(v16);
  }
  return v10;
}

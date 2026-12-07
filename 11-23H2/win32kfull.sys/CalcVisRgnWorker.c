/*
 * XREFs of ?CalcVisRgnWorker@@YAHQEBUtagWND@@PEAPEAUHRGN__@@K@Z
 * Callers:
 *     CalcVisRgn
 *     zzzLockDisplayAreaAndInvalidateDCCache
 * Callees:
 *     ??1?$UnexpectedThreadTerminationHandler@VDLODCOBJ@@@@QEAA@XZ
 *     ?bSubtract@RGNOBJAPI@@QEAAHPEAU_RECTL@@0H@Z
 *     ?GetWindowCoordinateSpaceDpi@@YAGPEBUtagWND@@@Z
 *     ?IsDpiBoundaryBetweenWindows@@YA_NPEBUtagWND@@0@Z
 *     ?ResizeVisExcludeMemory@@YAHPEAU_CalcVisRgnData@@@Z
 *     __security_check_cookie
 *     DpiRectContainsRectWithSubpixel
 *     DpiRectIntersectsRectWithSubpixel
 *     GetMonitorRectForDpi
 *     LogicalToPhysicalInPlaceRectWithSubpixel
 *     LogicalToPhysicalInPlaceRgnWorker
 *     memset_0
 *     PhysicalToLogicalInPlaceRect
 *     PhysicalToLogicalInPlaceRectWithSubpixel
 *     PhysicalToLogicalInPlaceRgn
 *     PhysicalToLogicalInPlaceRgnWorker
 */

__int64 __fastcall CalcVisRgnWorker(struct tagWND *a1, HRGN *a2, int a3)
{
  __int64 right; // rdx
  struct tagWND *v4; // r10
  __int64 v5; // rcx
  __int64 v6; // rax
  __int64 v7; // rax
  char *v8; // rdi
  __int16 WindowCoordinateSpaceDpi; // bx
  int v10; // r15d
  const struct tagWND *v11; // r9
  int v12; // r11d
  __int64 v13; // r8
  __int64 v14; // rbx
  LONG v15; // ecx
  LONG v16; // eax
  int top; // ecx
  LONG v18; // eax
  __int64 v19; // r13
  __int64 v20; // rsi
  __int64 v21; // r8
  struct tagWND *v22; // rbx
  int v23; // ecx
  int v24; // eax
  int v25; // eax
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // rax
  __int64 v29; // rax
  const struct tagWND *v30; // r14
  __int16 v31; // bx
  __int64 v32; // rbx
  float *v33; // r15
  const float *v34; // r14
  __int32 left; // edx
  __int32 v36; // ecx
  __int32 v37; // edx
  __int32 bottom; // ecx
  int v39; // ebx
  int v40; // ebx
  struct tagWND *v41; // rax
  __int32 v42; // ecx
  __int32 v43; // edx
  int v44; // ecx
  struct tagWND *v45; // r12
  int v46; // esi
  int v47; // ecx
  int v48; // r15d
  struct tagWND *v49; // r13
  int v50; // eax
  __int64 v51; // rdi
  int v52; // r14d
  __m128i *v53; // rbx
  unsigned int v54; // eax
  bool v55; // zf
  int v56; // eax
  __int64 v57; // rcx
  __int64 v58; // rax
  char v59; // cl
  __int64 v60; // r12
  __int64 v61; // rdi
  int v62; // r14d
  __m128i *v63; // rbx
  unsigned int v64; // eax
  bool v65; // zf
  __int64 v66; // rcx
  int v67; // eax
  int v68; // r14d
  int v69; // r13d
  struct _RECTL *v70; // rbx
  const struct tagWND **v71; // rdi
  struct _RECTL *v72; // r15
  __int64 v73; // r12
  const struct tagWND **v74; // rsi
  __int64 v75; // rcx
  __int64 v76; // r10
  int *p_left; // rbx
  __int64 *v78; // rdi
  __int64 v79; // rdx
  __int64 v80; // rcx
  __int64 v81; // r8
  __int64 v82; // r9
  __int64 EmptyRgn; // r15
  __int64 i; // rbx
  const struct tagWND **v85; // rdi
  const struct tagWND *v86; // r9
  __int64 v87; // rdi
  __int64 v88; // rsi
  __int64 *v89; // rbx
  __int64 v90; // r8
  int v91; // r15d
  const struct tagWND *v92; // r13
  struct tagWND *v93; // r9
  const struct tagWND *v94; // rbx
  struct tagWND *v95; // r12
  __int64 v96; // rdx
  __int64 v97; // rcx
  const struct tagWND *v98; // r9
  struct tagWND *v99; // rdi
  int v100; // esi
  struct tagWND *v101; // r14
  BOOL v102; // edi
  unsigned int v103; // ebx
  int v105; // [rsp+38h] [rbp-D0h]
  const struct tagWND *v106; // [rsp+40h] [rbp-C8h]
  struct tagWND *v107; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v108; // [rsp+50h] [rbp-B8h]
  __int64 v109; // [rsp+58h] [rbp-B0h]
  __int64 v110; // [rsp+60h] [rbp-A8h] BYREF
  __m128i v111; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v112; // [rsp+78h] [rbp-90h]
  __int64 *v113; // [rsp+80h] [rbp-88h]
  __int128 v114; // [rsp+88h] [rbp-80h] BYREF
  __int128 v115; // [rsp+98h] [rbp-70h]
  __int64 v116; // [rsp+A8h] [rbp-60h]
  struct _RECTL *v117; // [rsp+B0h] [rbp-58h]
  const struct tagWND *v118; // [rsp+B8h] [rbp-50h]
  __int64 v119; // [rsp+C0h] [rbp-48h] BYREF
  char v120[40]; // [rsp+C8h] [rbp-40h] BYREF
  int v121; // [rsp+F0h] [rbp-18h]
  __m128i v122; // [rsp+F8h] [rbp-10h] BYREF
  __m128i v123; // [rsp+108h] [rbp+0h] BYREF
  struct _RECTL v124; // [rsp+118h] [rbp+10h] BYREF
  _BYTE v125[240]; // [rsp+128h] [rbp+20h] BYREF
  struct _RECTL v126; // [rsp+218h] [rbp+110h] BYREF

  LODWORD(v109) = a3;
  v113 = (__int64 *)a2;
  v107 = a1;
  v124 = 0LL;
  LODWORD(v112) = 0;
  memset_0(v125, 0, sizeof(v125));
  v4 = v107;
  v108 = 0LL;
  v114 = 0LL;
  v116 = 0LL;
  v5 = *((_QWORD *)v107 + 13);
  v115 = 0LL;
  if ( v5 )
  {
    v6 = *((_QWORD *)v107 + 3);
    if ( !v6 || (v7 = *(_QWORD *)(v6 + 8)) == 0 || v5 != *(_QWORD *)(v7 + 24) )
    {
      v8 = (char *)v107 + 40;
      v106 = (struct tagWND *)((char *)v107 + 40);
      right = *(_DWORD *)(*(_QWORD *)(v5 + 40) + 288LL) >> 8;
      LOWORD(right) = (*(_DWORD *)(*((_QWORD *)v107 + 5) + 288LL) >> 8) ^ right;
      if ( (right & 0x1FF) != 0 )
      {
        WindowCoordinateSpaceDpi = GetWindowCoordinateSpaceDpi(v107);
        if ( WindowCoordinateSpaceDpi == (unsigned __int16)GetWindowCoordinateSpaceDpi(*((const struct tagWND **)v107
                                                                                       + 13)) )
        {
          v10 = 0;
          v14 = ValidateHmonitorNoRip(*(_QWORD *)(*(_QWORD *)v8 + 256LL));
          v105 = 0;
          if ( !v14 )
          {
            goto LABEL_8;
          }
          GetMonitorRectForDpi(&v122, v14, (*(_DWORD *)(*(_QWORD *)v8 + 288LL) >> 8) & 0x1FF);
          if ( *(_QWORD *)(*(_QWORD *)(v14 + 40) + 28LL) == v122.m128i_i64[0] )
          {
            v105 = 0;
            goto LABEL_8;
          }
        }
        v10 = 1;
        v105 = 1;
LABEL_8:
        v4 = v107;
        v11 = (struct tagWND *)((char *)v107 + 40);
        goto LABEL_9;
      }
    }
  }
  v10 = 0;
  v11 = (struct tagWND *)((char *)v107 + 40);
  v106 = (struct tagWND *)((char *)v107 + 40);
  v105 = 0;
LABEL_9:
  v12 = v109;
  v13 = *(_QWORD *)v11;
  if ( (v109 & 1) != 0 )
  {
    v124 = *(struct _RECTL *)(v13 + 88);
  }
  else
  {
    v124 = *(struct _RECTL *)(v13 + 104);
    right = (unsigned int)v124.right;
    v15 = _mm_cvtsi128_si32((__m128i)v124);
    if ( v15 <= *(_DWORD *)(v13 + 88) )
    {
      v15 = *(_DWORD *)(v13 + 88);
    }
    v124.left = v15;
    v16 = *(_DWORD *)(v13 + 96);
    if ( v124.right >= v16 )
    {
      right = (unsigned int)v16;
    }
    v124.right = right;
    if ( v15 >= (int)right )
    {
      goto LABEL_25;
    }
    top = v124.top;
    right = (unsigned int)v124.bottom;
    if ( v124.top <= *(_DWORD *)(v13 + 92) )
    {
      top = *(_DWORD *)(v13 + 92);
    }
    v124.top = top;
    v18 = *(_DWORD *)(v13 + 100);
    if ( v124.bottom >= v18 )
    {
      right = (unsigned int)v18;
    }
    v124.bottom = right;
    if ( top >= (int)right )
    {
LABEL_25:
      v124 = 0LL;
    }
  }
  v19 = (__int64)v4;
  v20 = *((_QWORD *)v4 + 13);
  v21 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)v4 + 3) + 8LL) + 24LL);
  v110 = v21;
  v22 = *(struct tagWND **)(v21 + 104);
  v118 = v22;
  if ( !v20 )
  {
LABEL_241:
    v60 = v108;
LABEL_242:
    SetOrCreateRectRgnIndirectPublic((__int64)v113, (__int64)gZero);
    v103 = 0;
    goto LABEL_243;
  }
  if ( (struct tagWND *)v20 != v22 )
  {
    while ( 1 )
    {
      if ( *(struct tagWND **)(v20 + 104) == v22 && (*(_WORD *)(*(_QWORD *)(v20 + 40) + 42LL) & 0x2FFF) != 0x29D )
      {
        goto LABEL_241;
      }
      if ( (v12 & 0x1004000) != 0 && (*(_WORD *)(*(_QWORD *)(v20 + 40) + 42LL) & 0x2FFF) == 0x29D )
      {
        goto LABEL_93;
      }
      if ( (v12 & 0x4000) != 0 )
      {
        v23 = *(_DWORD *)(*(_QWORD *)(v19 + 40) + 24LL);
        if ( ((v23 & 0x80000) != 0 || (v23 & 0x20000000) != 0) && ((v23 & 0x2000000) == 0 || v20 == v21) )
        {
          goto LABEL_93;
        }
      }
      if ( (v12 & 0x8000000) != 0 && (*(_WORD *)(*(_QWORD *)(v20 + 40) + 42LL) & 0x2FFF) == 0x29D )
      {
        v24 = IsWindowDesktopComposed(v20);
        v11 = v106;
        v4 = v107;
        if ( v24 )
        {
          v21 = v110;
          LOWORD(v12) = v109;
          goto LABEL_93;
        }
      }
      v25 = v112;
      v26 = *(_QWORD *)(v20 + 40);
      if ( *(_QWORD *)(v26 + 168) )
      {
        v25 = 1;
      }
      LODWORD(v112) = v25;
      if ( v10 )
      {
        goto LABEL_70;
      }
      v27 = *(_QWORD *)(v20 + 104);
      if ( !v27
        || (v28 = *(_QWORD *)(v20 + 24)) != 0 && (v29 = *(_QWORD *)(v28 + 8)) != 0 && v27 == *(_QWORD *)(v29 + 24)
        || (v30 = v11,
            (((unsigned __int16)(*(_DWORD *)(v26 + 288) >> 8) ^ (unsigned __int16)(*(_DWORD *)(*(_QWORD *)(v27 + 40)
                                                                                             + 288LL) >> 8)) & 0x1FF) == 0) )
      {
        v33 = (float *)((char *)v4 + 224);
        v111 = *(__m128i *)(v26 + 104);
        goto LABEL_54;
      }
      v31 = GetWindowCoordinateSpaceDpi((const struct tagWND *)v20);
      if ( v31 != (unsigned __int16)GetWindowCoordinateSpaceDpi(*(const struct tagWND **)(v20 + 104)) )
      {
        goto LABEL_68;
      }
      v106 = v30;
      v32 = ValidateHmonitorNoRip(*(_QWORD *)(*(_QWORD *)(v20 + 40) + 256LL));
      if ( !v32 )
      {
LABEL_70:
        v40 = 0;
        v41 = v107;
        v111 = *(__m128i *)(*(_QWORD *)(v20 + 40) + 104LL);
        v33 = (float *)((char *)v107 + 224);
        if ( v105 )
        {
          goto LABEL_71;
        }
      }
      else
      {
        GetMonitorRectForDpi(&v123, v32, (*(_DWORD *)(*(_QWORD *)(v20 + 40) + 288LL) >> 8) & 0x1FF);
        if ( *(_QWORD *)(*(_QWORD *)(v32 + 40) + 28LL) != v123.m128i_i64[0] )
        {
LABEL_68:
          v40 = 0;
          v105 = 1;
          v106 = v30;
          v41 = v107;
          v111 = *(__m128i *)(*(_QWORD *)(v20 + 40) + 104LL);
          v33 = (float *)((char *)v107 + 224);
LABEL_71:
          v34 = (const float *)(v20 + 224);
          if ( DpiRectContainsRectWithSubpixel(
                 &v111,
                 (const float *)(v20 + 224),
                 (const struct tagWND *)v20,
                 (__m128i *)&v124,
                 v33,
                 v41) )
          {
            v40 = 1;
          }
          else
          {
            LogicalToPhysicalInPlaceRectWithSubpixel((const struct tagWND *)v20, v111.m128i_i32, 0LL);
            PhysicalToLogicalInPlaceRectWithSubpixel(v107, v111.m128i_i32, 0LL);
          }
          if ( v40 )
          {
            goto LABEL_65;
          }
          goto LABEL_55;
        }
        v33 = (float *)((char *)v107 + 224);
        v106 = v30;
        v111 = *(__m128i *)(*(_QWORD *)(v20 + 40) + 104LL);
      }
LABEL_54:
      PhysicalToLogicalInPlaceRect(v19, (unsigned int *)&v111);
      v34 = (const float *)(v20 + 224);
LABEL_55:
      left = v124.left;
      v36 = v124.right;
      if ( v124.left <= v111.m128i_i32[0] )
      {
        left = v111.m128i_i32[0];
      }
      v124.left = left;
      if ( v124.right >= v111.m128i_i32[2] )
      {
        v36 = v111.m128i_i32[2];
      }
      v124.right = v36;
      if ( left >= v36 )
      {
        goto LABEL_240;
      }
      v37 = v124.top;
      bottom = v124.bottom;
      if ( v124.top <= v111.m128i_i32[1] )
      {
        v37 = v111.m128i_i32[1];
      }
      v124.top = v37;
      if ( v124.bottom >= v111.m128i_i32[3] )
      {
        bottom = v111.m128i_i32[3];
      }
      v124.bottom = bottom;
      if ( v37 >= bottom )
      {
LABEL_240:
        v124 = 0LL;
        goto LABEL_241;
      }
LABEL_65:
      v39 = 0;
      v111 = *(__m128i *)(*(_QWORD *)(v20 + 40) + 88LL);
      if ( v105 )
      {
        if ( DpiRectContainsRectWithSubpixel(&v111, v34, (const struct tagWND *)v20, (__m128i *)&v124, v33, v107) )
        {
          v39 = 1;
        }
        else
        {
          LogicalToPhysicalInPlaceRectWithSubpixel((const struct tagWND *)v20, v111.m128i_i32, 0LL);
          PhysicalToLogicalInPlaceRectWithSubpixel(v107, v111.m128i_i32, 0LL);
        }
        if ( v39 )
        {
          goto LABEL_90;
        }
      }
      else
      {
        PhysicalToLogicalInPlaceRect(v19, (unsigned int *)&v111);
      }
      v42 = v124.left;
      v43 = v124.right;
      if ( v124.left <= v111.m128i_i32[0] )
      {
        v42 = v111.m128i_i32[0];
      }
      v124.left = v42;
      if ( v124.right >= v111.m128i_i32[2] )
      {
        v43 = v111.m128i_i32[2];
      }
      v124.right = v43;
      if ( v42 >= v43 )
      {
        goto LABEL_240;
      }
      v44 = v124.top;
      right = (unsigned int)v124.bottom;
      if ( v124.top <= v111.m128i_i32[1] )
      {
        v44 = v111.m128i_i32[1];
      }
      v124.top = v44;
      if ( v124.bottom >= v111.m128i_i32[3] )
      {
        right = v111.m128i_u32[3];
      }
      v124.bottom = right;
      if ( v44 >= (int)right )
      {
        goto LABEL_240;
      }
LABEL_90:
      v22 = v118;
      v19 = v20;
      v20 = *(_QWORD *)(v20 + 104);
      v11 = v106;
      v4 = v107;
      v21 = v110;
      v12 = v109;
      if ( (const struct tagWND *)v20 == v118 )
      {
        goto LABEL_93;
      }
      v10 = v105;
    }
  }
  if ( (*(_WORD *)(*(_QWORD *)v11 + 42LL) & 0x2FFF) != 0x29D )
  {
    goto LABEL_241;
  }
LABEL_93:
  v45 = (struct tagWND *)*((_QWORD *)v4 + 13);
  v46 = 0;
  *((_QWORD *)&v115 + 1) = v125;
  *(_QWORD *)((char *)&v114 + 4) = 0x1E00000000LL;
  v47 = v12 & 0x10;
  *(_QWORD *)&v115 = v125;
  v48 = 30;
  v49 = v4;
  if ( v45 == v22 )
  {
    v60 = v108;
    goto LABEL_133;
  }
  v50 = v12 & 0x4000;
  LODWORD(v108) = v50;
  do
  {
    if ( v50 )
    {
      right = *((_QWORD *)v49 + 5);
      if ( (*(_BYTE *)(right + 27) & 0x20) != 0
        && ((*(_DWORD *)(right + 24) & 0x2000000) == 0 || v45 == (struct tagWND *)v21) )
      {
        break;
      }
    }
    if ( !v47 )
    {
      goto LABEL_130;
    }
    v51 = *((_QWORD *)v45 + 14);
    if ( (struct tagWND *)v51 == v49 )
    {
      goto LABEL_130;
    }
    v52 = 0;
    if ( !v51 )
    {
      goto LABEL_130;
    }
    while ( (struct tagWND *)v51 != v49 )
    {
      right = *(_QWORD *)(v51 + 40);
      v53 = (__m128i *)(right + 88);
      if ( !v52 )
      {
        v54 = *(_DWORD *)(*(_QWORD *)v11 + 288LL);
        if ( *(_QWORD *)(*(_QWORD *)v11 + 256LL) == *(_QWORD *)(right + 256) )
        {
          v55 = (((unsigned __int16)(v54 >> 8) ^ (unsigned __int16)(*(_DWORD *)(right + 288) >> 8)) & 0x1FF) == 0;
        }
        else
        {
          if ( (v54 & 0xF) != 2 )
          {
            goto LABEL_109;
          }
          v55 = (*(_DWORD *)(right + 288) & 0xF) == 2;
        }
        if ( !v55 )
        {
LABEL_109:
          v52 = 1;
        }
      }
      if ( (*(_BYTE *)(right + 31) & 0x10) == 0
        || (*(_BYTE *)(right + 26) & 8) != 0
        || (*(_BYTE *)(right + 24) & 0x20) != 0 )
      {
        goto LABEL_116;
      }
      if ( v52 )
      {
        if ( !DpiRectIntersectsRectWithSubpixel(
                v53,
                (const float *)(v51 + 224),
                (const struct tagWND *)v51,
                (__m128i *)&v124,
                (float *)v4 + 56,
                v4) )
        {
          goto LABEL_115;
        }
      }
      else if ( v124.left >= *(_DWORD *)(right + 96)
             || v53->m128i_i32[0] >= v124.right
             || v124.top >= *(_DWORD *)(right + 100)
             || *(_DWORD *)(right + 92) >= v124.bottom )
      {
        goto LABEL_116;
      }
      if ( v53->m128i_i32[0] >= v53->m128i_i32[2] || v53->m128i_i32[1] >= v53->m128i_i32[3] )
      {
LABEL_115:
        v11 = v106;
        goto LABEL_116;
      }
      if ( v46 == v48 )
      {
        if ( !(unsigned int)ResizeVisExcludeMemory((struct _CalcVisRgnData *)&v114) )
        {
LABEL_161:
          v60 = v116;
          goto LABEL_242;
        }
        v48 = DWORD2(v114);
        v46 = DWORD1(v114);
      }
      v11 = v106;
      v57 = v46++;
      DWORD1(v114) = v46;
      *(_QWORD *)(v115 + 8 * v57) = v51;
LABEL_116:
      v51 = *(_QWORD *)(v51 + 88);
      v4 = v107;
      if ( !v51 )
      {
        break;
      }
    }
    v56 = v105;
    v22 = v118;
    if ( v52 )
    {
      v56 = 1;
    }
    v105 = v56;
LABEL_130:
    v58 = *((_QWORD *)v45 + 5);
    v49 = v45;
    v45 = (struct tagWND *)*((_QWORD *)v45 + 13);
    v21 = v110;
    v59 = *(_BYTE *)(v58 + 31);
    v50 = v108;
    v47 = v59 & 4;
  }
  while ( v45 != v22 );
  v60 = v116;
  LOBYTE(v12) = v109;
  v108 = v116;
LABEL_133:
  if ( (v12 & 8) == 0 )
  {
    goto LABEL_165;
  }
  v61 = *((_QWORD *)v4 + 14);
  if ( !v61 )
  {
    goto LABEL_165;
  }
  v62 = 0;
  while ( 2 )
  {
    right = *(_QWORD *)(v61 + 40);
    v63 = (__m128i *)(right + 88);
    if ( !v62 )
    {
      v21 = *(_QWORD *)v11;
      v64 = *(_DWORD *)(*(_QWORD *)v11 + 288LL);
      if ( *(_QWORD *)(*(_QWORD *)v11 + 256LL) == *(_QWORD *)(right + 256) )
      {
        v65 = (((unsigned __int16)(v64 >> 8) ^ (unsigned __int16)(*(_DWORD *)(right + 288) >> 8)) & 0x1FF) == 0;
        goto LABEL_141;
      }
      if ( (v64 & 0xF) != 2 )
      {
        goto LABEL_142;
      }
      v65 = (*(_DWORD *)(right + 288) & 0xF) == 2;
LABEL_141:
      if ( !v65 )
      {
LABEL_142:
        v62 = 1;
      }
    }
    if ( (*(_BYTE *)(right + 31) & 0x10) != 0
      && (*(_BYTE *)(right + 26) & 8) == 0
      && (*(_BYTE *)(right + 24) & 0x20) == 0 )
    {
      if ( v62 )
      {
        if ( !DpiRectIntersectsRectWithSubpixel(
                v63,
                (const float *)(v61 + 224),
                (const struct tagWND *)v61,
                (__m128i *)&v124,
                (float *)v4 + 56,
                v4) )
        {
          goto LABEL_148;
        }
        goto LABEL_155;
      }
      if ( v124.left < *(_DWORD *)(right + 96)
        && v63->m128i_i32[0] < v124.right
        && v124.top < *(_DWORD *)(right + 100)
        && *(_DWORD *)(right + 92) < v124.bottom )
      {
LABEL_155:
        if ( v63->m128i_i32[0] >= v63->m128i_i32[2] || v63->m128i_i32[1] >= v63->m128i_i32[3] )
        {
LABEL_148:
          v11 = v106;
        }
        else
        {
          if ( v46 == v48 )
          {
            if ( !(unsigned int)ResizeVisExcludeMemory((struct _CalcVisRgnData *)&v114) )
            {
              goto LABEL_161;
            }
            v48 = DWORD2(v114);
            v46 = DWORD1(v114);
          }
          v11 = v106;
          v66 = v46++;
          DWORD1(v114) = v46;
          *(_QWORD *)(v115 + 8 * v66) = v61;
        }
      }
    }
    v61 = *(_QWORD *)(v61 + 88);
    if ( v61 )
    {
      v4 = v107;
      continue;
    }
    break;
  }
  v67 = v105;
  v60 = v116;
  if ( v62 )
  {
    v67 = 1;
  }
  v106 = v11;
  v105 = v67;
  v108 = v116;
LABEL_165:
  if ( v46 <= 0 )
  {
    if ( *(char *)(*(_QWORD *)v11 + 19LL) < 0 )
    {
      v124 = 0LL;
    }
    v89 = v113;
    if ( (unsigned int)SetOrCreateRectRgnIndirectPublic((__int64)v113, (__int64)&v124) )
    {
      goto LABEL_210;
    }
    goto LABEL_242;
  }
  v68 = 0;
  v69 = 0;
  if ( v46 > 30 )
  {
    v117 = (struct _RECTL *)Win32AllocPoolWithQuotaZInit(16LL * v46, 1769370453LL);
    v70 = v117;
    if ( v117 )
    {
      goto LABEL_169;
    }
    goto LABEL_242;
  }
  v70 = &v126;
  v117 = &v126;
LABEL_169:
  v71 = (const struct tagWND **)v115;
  v72 = v70;
  v73 = (unsigned int)v46;
  v74 = (const struct tagWND **)v115;
  do
  {
    v75 = *((_QWORD *)*v71 + 5);
    if ( *(_QWORD *)(v75 + 168) )
    {
      ++v69;
      *v74++ = *v71;
    }
    else
    {
      ++v68;
      *v72++ = *(struct _RECTL *)(v75 + 88);
      if ( v105 && IsDpiBoundaryBetweenWindows(v107, *v71) )
      {
        p_left = &v70[v76].left;
        LogicalToPhysicalInPlaceRectWithSubpixel(v11, p_left, 0LL);
        PhysicalToLogicalInPlaceRectWithSubpixel(v107, p_left, 0LL);
        v70 = v117;
      }
    }
    ++v71;
    --v73;
  }
  while ( v73 );
  v78 = v113;
  if ( !*v113 )
  {
    *v78 = CreateEmptyRgn(v75, right, v21, v11);
  }
  if ( v68 )
  {
    RGNOBJAPI::RGNOBJAPI((__int64)&v119, *v78, 0LL, 0LL);
    if ( v119 && !(unsigned int)RGNOBJAPI::bSubtract((RGNOBJAPI *)&v119, &v124, v70, v68) && v119 )
    {
      RGNOBJ::vSet((__int64)&v119);
    }
    if ( !v121 )
    {
      RGNOBJ::UpdateUserRgn((__int64)&v119);
    }
    if ( v119 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v119 + 12));
      v108 = v116;
    }
    UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v120);
  }
  else
  {
    SetRectRgnIndirect(*v78, (__int64)&v124);
  }
  EmptyRgn = v108;
  if ( !v108 )
  {
    EmptyRgn = CreateEmptyRgn(v80, v79, v81, v82);
    v108 = EmptyRgn;
  }
  if ( v69 > 0 )
  {
    for ( i = 0LL; i < v69; ++i )
    {
      v85 = (const struct tagWND **)(v115 + 8 * i);
      SetRectRgnIndirect(EmptyRgn, *((_QWORD *)*v85 + 5) + 88LL);
      GreCombineRgn(EmptyRgn, EmptyRgn, *(_QWORD *)(*((_QWORD *)*v85 + 5) + 168LL), 1LL);
      if ( v105 && IsDpiBoundaryBetweenWindows(v107, *v85) )
      {
        v110 = EmptyRgn;
        v87 = 0LL;
        if ( (unsigned int)LogicalToPhysicalInPlaceRgnWorker(v86, &v110, 1) )
        {
          v87 = v110;
        }
        v88 = 0LL;
        if ( (unsigned int)PhysicalToLogicalInPlaceRgnWorker(v107, &v110, 1) )
        {
          v88 = v110;
        }
        if ( v110 != EmptyRgn )
        {
          GreCombineRgn(EmptyRgn, v110, 0LL, 5LL);
        }
        if ( v87 )
        {
          GreDeleteObject(v87);
        }
        if ( v88 )
        {
          GreDeleteObject(v88);
        }
      }
      if ( (unsigned int)GreCombineRgn(*v113, *v113, EmptyRgn, 4LL) == 1 )
      {
        break;
      }
    }
  }
  if ( v117 != &v126 )
  {
    Win32FreePool(v117);
  }
  v89 = v113;
  v60 = v108;
LABEL_210:
  v90 = *(_QWORD *)(*(_QWORD *)v106 + 168LL);
  if ( v90 )
  {
    GreCombineRgn(*v89, *v89, v90, 1LL);
  }
  if ( (_DWORD)v112 )
  {
    v91 = 0;
    v92 = v118;
    v93 = v107;
    v94 = (const struct tagWND *)*((_QWORD *)v107 + 13);
    if ( v94 != v118 )
    {
      v95 = v107;
      while ( 1 )
      {
        v96 = *((_QWORD *)v94 + 5);
        v107 = *(struct tagWND **)(v96 + 168);
        if ( !v107 )
        {
          goto LABEL_237;
        }
        v97 = *((_QWORD *)v93 + 5);
        if ( (*(_BYTE *)(v97 + 26) & 8) == 0 || (*(_DWORD *)(v97 + 232) & 2) != 0 )
        {
          if ( (v109 & 0x1000000) != 0 )
          {
            v91 = 1;
          }
          else if ( !v91 )
          {
            goto LABEL_227;
          }
        }
        else
        {
          v91 = 1;
        }
        if ( (*(_WORD *)(v96 + 42) & 0x2FFF) == 0x29D )
        {
          goto LABEL_238;
        }
LABEL_227:
        if ( IsDpiBoundaryBetweenWindows(v95, v94) )
        {
          v99 = 0LL;
          if ( (unsigned int)LogicalToPhysicalInPlaceRgnWorker(v94, (__int64 *)&v107, 1) )
          {
            v99 = v107;
          }
          v100 = PhysicalToLogicalInPlaceRgnWorker(v95, (__int64 *)&v107, 1);
          if ( v100 && v99 )
          {
            GreDeleteObject((__int64)v99);
          }
        }
        else
        {
          v100 = PhysicalToLogicalInPlaceRgn(v98, (__int64 *)&v107);
        }
        v101 = v107;
        v102 = GreCombineRgn(*v113, *v113, (__int64)v107, 1LL) == 1;
        if ( v100 )
        {
          GreDeleteObject((__int64)v101);
        }
        if ( v102 )
        {
LABEL_238:
          v60 = v108;
          break;
        }
LABEL_237:
        v93 = v94;
        v94 = (const struct tagWND *)*((_QWORD *)v94 + 13);
        if ( v94 == v92 )
        {
          goto LABEL_238;
        }
      }
    }
  }
  v103 = 1;
LABEL_243:
  if ( v60 )
  {
    GreDeleteObject(v60);
  }
  if ( (_DWORD)v114 )
  {
    Win32FreePool((void *)v115);
  }
  return v103;
}

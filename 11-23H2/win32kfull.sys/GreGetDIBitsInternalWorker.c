/*
 * XREFs of ?GreGetDIBitsInternalWorker@@YAHKAEAVDCOBJ@@AEAVPDEVOBJ@@AEAVSURFREF@@AEAVXEPALOBJ@@PEAUHDC__@@PEAUHBITMAP__@@IIAEAV?$umptr_w@E@@PEAUtagBITMAPINFO@@III@Z
 * Callers:
 *     ?GreGetDIBitsInternalImpl@@YAHPEAUHDC__@@PEAUHBITMAP__@@IIAEAV?$umptr_w@E@@PEAUtagBITMAPINFO@@III@Z
 * Callees:
 *     ?bIsCMYKColor@DC@@QEBAHXZ
 *     ?bSearchCache@EXLATEOBJ@@QEAAHVXEPALOBJ@@000KKKK@Z
 *     ?CreateXlateObject@@YAPEAVXLATE@@PEAXJVXEPALOBJ@@111KKKK@Z
 *     ?GreBaseGlobalsCached@XDCOBJ@@QEAA@XZ
 *     ?vAddToCache@EXLATEOBJ@@QEAAXVXEPALOBJ@@000@Z
 *     ?vAltUnlock@EXLATEOBJ@@QEAAXXZ
 *     ?vFill_triples@XEPALOBJ@@QEAAXPEAUtagRGBTRIPLE@@KK@Z
 *     ?vGetEntriesFrom@XEPALOBJ@@QEAAXV1@0PEAGK@Z
 *     ?vInit256Default@XEPALOBJ@@QEAAXXZ
 *     ?vInit256Rainbow@XEPALOBJ@@QEAAXXZ
 *     ?vUnlock@SEMOBJ@@QEAAXXZ
 *     __security_check_cookie
 *     EncodeRLE4
 *     EncodeRLE8
 *     EngCopyBits
 *     Feature_2624483642__private_IsEnabledDeviceUsage
 *     memmove
 *     memset_0
 */

__int64 __fastcall GreGetDIBitsInternalWorker(
        unsigned int a1,
        XDCOBJ *a2,
        __int64 a3,
        __int64 a4,
        __int64 *a5,
        int a6,
        int a7,
        int a8,
        unsigned int a9,
        __int64 a10,
        __int64 a11,
        int a12,
        unsigned int a13,
        unsigned int a14)
{
  __int64 v15; // r13
  __int64 v16; // r12
  __int64 v17; // r9
  __int64 v18; // r14
  __int64 v19; // rsi
  int v20; // r10d
  int v21; // edx
  unsigned int v22; // r9d
  unsigned int v23; // ecx
  int v24; // r13d
  unsigned int v25; // edi
  XDCOBJ *v26; // r11
  int v27; // r10d
  bool v28; // zf
  int v29; // r8d
  unsigned int v30; // eax
  unsigned int v31; // edx
  int v32; // edx
  __int64 v33; // rdi
  unsigned __int64 v34; // rcx
  int IsCMYKColor; // eax
  __int64 v36; // rbx
  _WORD *v37; // rdi
  __int64 i; // rcx
  unsigned int v39; // edi
  __int64 *v40; // r12
  unsigned __int16 v41; // dx
  unsigned __int16 v42; // r8
  unsigned int v43; // eax
  _WORD *v44; // rcx
  __int64 v45; // r8
  __int64 v46; // rax
  int v47; // edx
  int v48; // eax
  int *v49; // rax
  int v50; // r8d
  int v51; // r9d
  int v52; // r11d
  int v53; // r10d
  int v54; // eax
  unsigned __int64 v55; // rcx
  __int64 v56; // rax
  __int64 v57; // rdx
  unsigned int v58; // eax
  _WORD *v59; // rcx
  __int64 v60; // r8
  int IsEnabledDeviceUsage; // eax
  int v62; // eax
  int v63; // edx
  unsigned int v64; // eax
  __int64 v65; // rdx
  unsigned int v66; // eax
  __int64 v67; // rsi
  DC *v68; // rax
  unsigned int v69; // r8d
  __int64 v70; // rdi
  signed __int32 *XlateObject; // rdi
  unsigned int v72; // ebx
  int v73; // eax
  __int64 v74; // rax
  int v75; // edx
  __int64 v76; // rax
  Gre::Base *v77; // rcx
  int v78; // eax
  unsigned int v80; // r14d
  int v81; // esi
  int v82; // eax
  LONG v83; // r10d
  LONG v84; // r9d
  LONG v85; // r8d
  unsigned int v86; // esi
  __int64 v87; // r11
  LONG v88; // ecx
  int v89; // edx
  LONG v90; // eax
  SURFOBJ *v91; // rdx
  SURFOBJ *v92; // rcx
  int v93; // eax
  RECTL *prclDest; // [rsp+20h] [rbp-178h]
  RECTL *prclDesta; // [rsp+20h] [rbp-178h]
  POINTL *pptlSrc; // [rsp+28h] [rbp-170h]
  __int64 v97; // [rsp+30h] [rbp-168h]
  __int64 v98; // [rsp+38h] [rbp-160h]
  __int64 v99; // [rsp+40h] [rbp-158h]
  __int64 v100; // [rsp+48h] [rbp-150h]
  __int64 v101; // [rsp+50h] [rbp-148h]
  int v102; // [rsp+64h] [rbp-134h]
  int v104; // [rsp+6Ch] [rbp-12Ch]
  int v105; // [rsp+6Ch] [rbp-12Ch]
  Gre::Base *v106; // [rsp+70h] [rbp-128h] BYREF
  int v107; // [rsp+78h] [rbp-120h]
  __int64 v108; // [rsp+80h] [rbp-118h] BYREF
  unsigned int v109; // [rsp+88h] [rbp-110h]
  XDCOBJ *v110; // [rsp+90h] [rbp-108h]
  LONG v111; // [rsp+98h] [rbp-100h]
  __int64 v112; // [rsp+A0h] [rbp-F8h] BYREF
  unsigned int v113; // [rsp+A8h] [rbp-F0h]
  __int64 v114; // [rsp+B0h] [rbp-E8h] BYREF
  int v115; // [rsp+B8h] [rbp-E0h]
  int v116; // [rsp+C0h] [rbp-D8h]
  unsigned int v117; // [rsp+C8h] [rbp-D0h]
  __int64 *v118; // [rsp+D0h] [rbp-C8h]
  __int64 v119; // [rsp+D8h] [rbp-C0h] BYREF
  char v120; // [rsp+E0h] [rbp-B8h]
  int v121; // [rsp+E4h] [rbp-B4h]
  int v122; // [rsp+E8h] [rbp-B0h] BYREF
  LONG v123; // [rsp+ECh] [rbp-ACh]
  LONG v124; // [rsp+F0h] [rbp-A8h]
  int v125; // [rsp+F4h] [rbp-A4h]
  __int64 v126; // [rsp+F8h] [rbp-A0h]
  __int64 v127; // [rsp+100h] [rbp-98h]
  __int64 v128; // [rsp+108h] [rbp-90h]
  unsigned int v129; // [rsp+110h] [rbp-88h]
  int v130; // [rsp+114h] [rbp-84h]
  __int64 *v131; // [rsp+118h] [rbp-80h]
  __int64 v132; // [rsp+120h] [rbp-78h] BYREF
  __int64 v133; // [rsp+128h] [rbp-70h]
  POINTL v134; // [rsp+130h] [rbp-68h] BYREF
  __int64 v135; // [rsp+138h] [rbp-60h]
  __int64 v136; // [rsp+140h] [rbp-58h]
  RECTL v137; // [rsp+148h] [rbp-50h] BYREF

  v133 = a3;
  v110 = a2;
  v15 = a1;
  v118 = a5;
  v107 = a8;
  v113 = a9;
  v128 = a10;
  v16 = a11;
  v135 = a11;
  v136 = a11;
  v132 = 0LL;
  v17 = *(_QWORD *)(*(_QWORD *)a2 + 48LL);
  v131 = (__int64 *)(a4 + 32);
  LODWORD(prclDest) = 1;
  if ( !(unsigned int)bIsCompatible(
                        (__int64)&v132,
                        *(_QWORD *)(*(_QWORD *)(a4 + 32) + 128LL),
                        *(_QWORD *)(a4 + 32),
                        v17,
                        (__int64)prclDest) )
  {
    return 0LL;
  }
  v18 = v132;
  v122 = 0;
  v125 = 0;
  v127 = 0LL;
  if ( (_DWORD)v15 == 12 )
  {
    LODWORD(v106) = 1;
    v19 = a11 + 12;
    v20 = *(unsigned __int16 *)(a11 + 4);
    v111 = v20;
    v21 = *(unsigned __int16 *)(a11 + 6);
    v102 = v21;
    *(_WORD *)(a11 + 8) = 1;
    v22 = *(unsigned __int16 *)(a11 + 10);
    v109 = v22;
    v23 = ((v20 * v22 + 31) >> 3) & 0x1FFFFFFC;
    v24 = 0;
    if ( v20 && v21 )
    {
      v25 = a14;
      v26 = v110;
      goto LABEL_27;
    }
LABEL_243:
    EngSetLastError(0x57u);
    return 0LL;
  }
  v25 = a14;
  if ( a14 < 0x28 )
  {
    return 0LL;
  }
  v19 = a11 + 40;
  if ( (unsigned int)v15 > 0x28 )
  {
    memset_0((void *)(a11 + 40), 0, v15 - 40);
  }
  LODWORD(v106) = 0;
  *(_DWORD *)a11 = 40;
  *(_WORD *)(a11 + 12) = 1;
  v22 = *(unsigned __int16 *)(a11 + 14);
  v109 = v22;
  v24 = *(_DWORD *)(a11 + 16);
  v27 = *(_DWORD *)(a11 + 4);
  v111 = v27;
  if ( v27 <= 0 )
  {
    goto LABEL_243;
  }
  v21 = *(_DWORD *)(a11 + 8);
  if ( !v21 )
  {
    goto LABEL_243;
  }
  if ( v21 < 0 )
  {
    LODWORD(v127) = 1;
    if ( v24 && v24 != 3 )
    {
      goto LABEL_243;
    }
    v21 = -v21;
  }
  v102 = v21;
  switch ( v24 )
  {
    case 3:
      v28 = ((v22 - 16) & 0xFFFFFFEF) == 0;
      goto LABEL_21;
    case 1:
      v28 = v22 == 8;
      goto LABEL_21;
    case 2:
      v28 = v22 == 4;
LABEL_21:
      v26 = v110;
      if ( v28 )
      {
        goto LABEL_23;
      }
      goto LABEL_22;
  }
  v26 = v110;
  if ( v24 == 10 )
  {
    IsCMYKColor = DC::bIsCMYKColor(*(DC **)v110);
    v21 = v102;
    if ( IsCMYKColor )
    {
      *(_DWORD *)(a11 + 16) = 10;
    }
    goto LABEL_23;
  }
LABEL_22:
  v24 = 0;
  *(_DWORD *)(a11 + 16) = 0;
LABEL_23:
  v23 = ((v27 * v22 + 31) >> 3) & 0x1FFFFFFC;
  if ( !v24 || v24 == 3 )
  {
    *(_DWORD *)(a11 + 20) = v21 * v23;
  }
  *(_QWORD *)(a11 + 32) = 0LL;
LABEL_27:
  v29 = v107;
  if ( v21 < (unsigned int)v107 )
  {
    v29 = v21;
  }
  v107 = v29;
  v116 = v29;
  v130 = v29;
  v30 = v21 - v29;
  v31 = v113;
  if ( v30 < v113 )
  {
    v31 = v30;
  }
  v113 = v31;
  v117 = v31;
  v129 = v31;
  if ( (unsigned int)(v24 - 1) > 1 && a13 < v23 * v31 )
  {
    return 0LL;
  }
  v126 = 0LL;
  if ( v24 == 3 && v25 < 0x34 )
  {
    return 0LL;
  }
  switch ( v22 )
  {
    case 1u:
      v34 = 1LL;
      v122 = 1;
      v33 = 2LL;
      goto LABEL_52;
    case 4u:
      v34 = 2LL;
      v122 = 2;
      v33 = 16LL;
      goto LABEL_52;
    case 8u:
      v34 = 3LL;
      v122 = 3;
      v33 = 256LL;
LABEL_52:
      v32 = a12;
LABEL_53:
      v115 = 0;
      v114 = 0LL;
      if ( v32 == 1 )
      {
        if ( a14 < a1 + 2 * (unsigned __int64)(unsigned int)v33 )
        {
          EngSetLastError(0x57u);
LABEL_56:
          PALMEMOBJ::~PALMEMOBJ((__int64)&v114);
          return 0LL;
        }
        v108 = *((_QWORD *)XDCOBJ::GreBaseGlobalsCached(v26) + 5);
        GreAcquireSemaphore(v108);
        if ( !v18 && v122 == 3 && *(_QWORD *)(*v118 + 72) )
        {
          v36 = 0LL;
          v112 = 0LL;
          v37 = (_WORD *)v19;
          for ( i = 256LL; i; --i )
          {
            *v37++ = 0;
          }
          v39 = 0;
          v40 = v118;
          do
          {
            v41 = 0;
            v42 = *(_WORD *)(*v40 + 28);
            if ( v42 )
            {
              while ( *(unsigned __int8 *)(v41 + *(_QWORD *)(*v40 + 72) + 4LL) != v39 )
              {
                if ( ++v41 >= v42 )
                {
                  goto LABEL_69;
                }
              }
              *(_WORD *)(v19 + 2LL * v39) = v41;
            }
LABEL_69:
            ++v39;
          }
          while ( v39 < 0x100 );
          v16 = v135;
          SEMOBJ::vUnlock((SEMOBJ *)&v108);
        }
        else
        {
          LODWORD(v99) = 1;
          LODWORD(v98) = 512;
          LODWORD(v97) = 0;
          LODWORD(pptlSrc) = 0;
          LODWORD(prclDesta) = 0;
          if ( !(unsigned int)PALMEMOBJ::bCreatePalette(
                                (__int64)&v114,
                                1LL,
                                (unsigned int)v33,
                                0LL,
                                (__int64)prclDesta,
                                (__int64)pptlSrc,
                                v97,
                                v98,
                                v99) )
          {
            SEMOBJ::vUnlock((SEMOBJ *)&v108);
            goto LABEL_56;
          }
          v36 = v114;
          v112 = v114;
          v43 = 0;
          if ( (_DWORD)v33 )
          {
            v44 = (_WORD *)v19;
            do
            {
              *v44++ = v43++;
            }
            while ( v43 < (unsigned int)v33 );
          }
          v45 = *(_QWORD *)(*(_QWORD *)v133 + 1776LL);
          if ( v18 )
          {
            v45 = v18;
          }
          XEPALOBJ::vGetEntriesFrom((__int64)&v112, *v118, v45, v19, v33);
          SEMOBJ::vUnlock((SEMOBJ *)&v108);
        }
      }
      else
      {
        v46 = *v131;
        if ( v32 )
        {
          if ( (_DWORD)v34 != *(_DWORD *)(v46 + 96) )
          {
            goto LABEL_56;
          }
          v36 = v18;
          v112 = v18;
        }
        else
        {
          LODWORD(v108) = 0;
          if ( *(_DWORD *)(v46 + 96) == (_DWORD)v34 && v18 )
          {
            v47 = 1;
            LODWORD(v108) = 1;
            if ( v24 == 3 || (((_DWORD)v34 - 4) & 0xFFFFFFFD) != 0 )
            {
              if ( (_DWORD)v34 == 5 )
              {
                if ( (*(_BYTE *)(v18 + 24) & 4) != 0 )
                {
                  v47 = 0;
                }
                LODWORD(v108) = v47;
              }
            }
            else
            {
              LODWORD(v108) = 1;
              v48 = *(_DWORD *)(v18 + 24);
              if ( (v48 & 2) != 0 )
              {
                v49 = *(int **)(v18 + 112);
                v50 = *v49;
                v104 = v49[1];
                v51 = v49[2];
              }
              else
              {
                v104 = 65280;
                if ( (v48 & 4) != 0 )
                {
                  v50 = 255;
                  v51 = 16711680;
                }
                else
                {
                  v50 = 16711680;
                  v51 = 255;
                }
              }
              v52 = 31;
              if ( (_DWORD)v34 != 4 )
              {
                v52 = 255;
              }
              v53 = 992;
              if ( (_DWORD)v34 != 4 )
              {
                v53 = 65280;
              }
              v54 = 31744;
              if ( (_DWORD)v34 != 4 )
              {
                v54 = 16711680;
              }
              if ( v50 != v54 || v104 != v53 || v51 != v52 )
              {
                LODWORD(v108) = 0;
              }
            }
          }
          if ( (unsigned int)Feature_2624483642__private_IsEnabledDeviceUsage() )
          {
            if ( (_DWORD)v106 )
            {
              v55 = 3 * ((unsigned int)v33 + 4LL);
            }
            else
            {
              v56 = (unsigned int)v33;
              if ( v24 == 3 )
              {
                v56 = 3LL;
              }
              v55 = 4 * v56 + 40;
            }
            if ( a14 < v55 )
            {
              goto LABEL_56;
            }
          }
          if ( (_DWORD)v108 )
          {
            v36 = v18;
            v112 = v18;
          }
          else
          {
            if ( (_DWORD)v33 )
            {
              v57 = 1LL;
            }
            else
            {
              v57 = 8LL;
              if ( v122 == 4 )
              {
                v57 = 2LL;
              }
            }
            LODWORD(v99) = 1;
            LODWORD(v98) = 512;
            LODWORD(v97) = 31;
            LODWORD(pptlSrc) = 992;
            LODWORD(prclDesta) = 31744;
            if ( !(unsigned int)PALMEMOBJ::bCreatePalette(
                                  (__int64)&v114,
                                  v57,
                                  (unsigned int)v33,
                                  0LL,
                                  (__int64)prclDesta,
                                  (__int64)pptlSrc,
                                  v97,
                                  v98,
                                  v99) )
            {
              goto LABEL_56;
            }
            v36 = v114;
            v112 = v114;
            if ( *(_DWORD *)(*v131 + 96) == v122 && v122 == 3 )
            {
              v58 = 0;
              if ( (_DWORD)v33 )
              {
                v59 = (_WORD *)v19;
                do
                {
                  *v59++ = v58++;
                }
                while ( v58 < (unsigned int)v33 );
              }
              XEPALOBJ::vGetEntriesFrom((__int64)&v112, *v118, *(_QWORD *)(*(_QWORD *)v133 + 1776LL), v19, v33);
              XEPALOBJ::vInit256Default((XEPALOBJ *)&v112);
            }
            else
            {
              switch ( v122 )
              {
                case 1:
                  **(_DWORD **)(v114 + 112) = 0;
                  *(_DWORD *)(*(_QWORD *)(v36 + 112) + 4LL) = 0xFFFFFF;
                  break;
                case 2:
                  **(_DWORD **)(v114 + 112) = 0;
                  *(_DWORD *)(*(_QWORD *)(v36 + 112) + 4LL) = 128;
                  *(_DWORD *)(*(_QWORD *)(v36 + 112) + 8LL) = 0x8000;
                  *(_DWORD *)(*(_QWORD *)(v36 + 112) + 12LL) = 32896;
                  *(_DWORD *)(*(_QWORD *)(v36 + 112) + 16LL) = 0x800000;
                  *(_DWORD *)(*(_QWORD *)(v36 + 112) + 20LL) = 8388736;
                  *(_DWORD *)(*(_QWORD *)(v36 + 112) + 24LL) = 8421376;
                  *(_DWORD *)(*(_QWORD *)(v36 + 112) + 28LL) = 8421504;
                  *(_DWORD *)(*(_QWORD *)(v36 + 112) + 32LL) = 12632256;
                  *(_DWORD *)(*(_QWORD *)(v36 + 112) + 36LL) = 255;
                  *(_DWORD *)(*(_QWORD *)(v36 + 112) + 40LL) = 65280;
                  *(_DWORD *)(*(_QWORD *)(v36 + 112) + 44LL) = 0xFFFF;
                  *(_DWORD *)(*(_QWORD *)(v36 + 112) + 48LL) = 16711680;
                  *(_DWORD *)(*(_QWORD *)(v36 + 112) + 52LL) = 16711935;
                  *(_DWORD *)(*(_QWORD *)(v36 + 112) + 56LL) = 16776960;
                  *(_DWORD *)(*(_QWORD *)(v36 + 112) + 60LL) = 0xFFFFFF;
                  break;
                case 3:
                  XEPALOBJ::vInit256Rainbow((XEPALOBJ *)&v112);
                  break;
              }
            }
          }
          if ( (_DWORD)v106 )
          {
            if ( !(unsigned int)Feature_2624483642__private_IsEnabledDeviceUsage()
              && a14 < (unsigned __int64)(unsigned int)(3 * v33) + 12 )
            {
              goto LABEL_56;
            }
            v34 = v109;
            if ( ((v109 - 16) & 0xFFFFFFE7) != 0 || v109 == 40 )
            {
              XEPALOBJ::vFill_triples((XEPALOBJ *)&v112, (struct tagRGBTRIPLE *)v19, v60, v33);
            }
          }
          else
          {
            if ( v24 == 3 )
            {
              Feature_2624483642__private_IsEnabledDeviceUsage();
              v33 = 3LL;
            }
            IsEnabledDeviceUsage = Feature_2624483642__private_IsEnabledDeviceUsage();
            v34 = IsEnabledDeviceUsage != 0;
            if ( !IsEnabledDeviceUsage )
            {
              v34 = (unsigned int)(4 * v33) + 40LL;
              if ( a14 < v34 )
              {
                goto LABEL_56;
              }
            }
            v62 = *(_DWORD *)(v36 + 24);
            if ( (v62 & 0x4000) != 0 )
            {
              memmove((void *)v19, *(const void **)(v36 + 112), 2LL * (unsigned int)v33);
            }
            else if ( v24 == 3 || (v34 = v109, v109 <= 8) && (v63 = 274, _bittest(&v63, v109)) )
            {
              if ( (v62 & 8) != 0 )
              {
                *(_DWORD *)v19 = 16711680;
                *(_DWORD *)(v19 + 4) = 65280;
                *(_DWORD *)(v19 + 8) = 255;
              }
              else if ( (v62 & 2) != 0 && (_DWORD)v33 == 3 )
              {
                *(_DWORD *)v19 = **(_DWORD **)(v36 + 112);
                *(_DWORD *)(v19 + 4) = *(_DWORD *)(*(_QWORD *)(v36 + 112) + 4LL);
                v34 = *(unsigned int *)(*(_QWORD *)(v36 + 112) + 8LL);
                *(_DWORD *)(v19 + 8) = v34;
              }
              else if ( (v62 & 4) != 0 )
              {
                *(_DWORD *)v19 = 255;
                *(_DWORD *)(v19 + 4) = 65280;
                *(_DWORD *)(v19 + 8) = 16711680;
              }
              else
              {
                v64 = *(_DWORD *)(v36 + 28);
                if ( (unsigned int)v33 >= v64 )
                {
                  v33 = v64;
                }
                if ( (_DWORD)v33 )
                {
                  BYTE3(v108) = 0;
                  v65 = 0LL;
                  do
                  {
                    v66 = *(_DWORD *)(v65 + *(_QWORD *)(v36 + 112));
                    BYTE2(v108) = v66;
                    v34 = HIWORD(v66);
                    LOBYTE(v108) = BYTE2(v66);
                    BYTE1(v108) = BYTE1(v66);
                    *(_DWORD *)v19 = v108;
                    v19 += 4LL;
                    v65 += 4LL;
                    --v33;
                  }
                  while ( v33 );
                }
              }
            }
          }
        }
      }
      v106 = 0LL;
      v67 = *v118;
      v68 = *(DC **)v110;
      v69 = *(_DWORD *)(*(_QWORD *)v110 + 120LL);
      v109 = v69;
      v70 = *(_QWORD *)(*((_QWORD *)v68 + 122) + 248LL);
      if ( !v18
        && (!v36
         || (*(_DWORD *)(v36 + 24) & 0x800) != 0 && ((v34 = *(_QWORD *)(v67 + 80)) == 0 || v34 == *(_QWORD *)(v67 + 72)))
        || !v36
        && (*(_DWORD *)(v18 + 24) & 0x800) != 0
        && ((v34 = *(_QWORD *)(v67 + 80)) == 0 || v34 == *(_QWORD *)(v67 + 72))
        || v18
        && v36
        && ((v74 = *(_QWORD *)(v18 + 120), v74 == v18) ? (v75 = *(_DWORD *)(v18 + 32)) : (v75 = *(_DWORD *)(v74 + 32)),
            (v76 = *(_QWORD *)(v36 + 120), v76 == v36)
          ? (v34 = *(unsigned int *)(v36 + 32))
          : (v34 = *(unsigned int *)(v76 + 32)),
            v75 == (_DWORD)v34) )
      {
        XlateObject = (signed __int32 *)((char *)Gre::Base::Globals((Gre::Base *)v34) + 6896);
        v106 = (Gre::Base *)XlateObject;
        goto LABEL_165;
      }
      v105 = 1;
      if ( (v69 & 7) != 0 && v70 )
      {
        v105 = 0;
      }
      else if ( v18 )
      {
        if ( v36 )
        {
          LODWORD(v99) = 0;
          LODWORD(v98) = 0;
          LODWORD(v97) = 0xFFFFFF;
          LODWORD(pptlSrc) = 0;
          if ( (unsigned int)EXLATEOBJ::bSearchCache((Gre::Base *)&v106, v18, v36, v67, v67, pptlSrc, v97, v98, v99) )
          {
            v72 = 1;
            v73 = 1;
            XlateObject = (signed __int32 *)v106;
            goto LABEL_193;
          }
        }
      }
      LODWORD(v99) = 0;
      LODWORD(v98) = 0xFFFFFF;
      LODWORD(v97) = 0;
      XlateObject = CreateXlateObject(v70, v109, v18, v36, v67, v67, v97, v98, v99, 0);
      v106 = (Gre::Base *)XlateObject;
      if ( XlateObject )
      {
        if ( v105 && v18 && v36 && (XlateObject[19] & 0x200) == 0 )
        {
          EXLATEOBJ::vAddToCache((Gre::Base *)&v106, v18, v36, v67, v67);
          v72 = 1;
          v73 = 1;
          goto LABEL_193;
        }
LABEL_165:
        v72 = 1;
        v73 = 1;
        goto LABEL_193;
      }
      v73 = 0;
      v72 = 1;
LABEL_193:
      if ( !v73 )
      {
LABEL_242:
        EXLATEOBJ::vAltUnlock(&v106);
        goto LABEL_56;
      }
      v77 = *(Gre::Base **)v128;
      if ( !*(_QWORD *)v128 && (unsigned int)(v24 - 1) > 1 )
      {
        if ( !XlateObject )
        {
LABEL_201:
          PALMEMOBJ::~PALMEMOBJ((__int64)&v114);
          return v72;
        }
        v78 = XlateObject[9];
        if ( v78 >= 0 )
        {
LABEL_198:
          _InterlockedDecrement((volatile signed __int32 *)Gre::Base::Globals(v77) + 8 * XlateObject[9] + 1658);
          goto LABEL_201;
        }
LABEL_199:
        if ( v78 == -1 )
        {
          FreeThreadBufferWithTag((__int64)XlateObject);
        }
        goto LABEL_201;
      }
      v123 = v111;
      v80 = v113;
      v124 = v113;
      v119 = 0LL;
      v120 = 0;
      v121 = 0;
      LODWORD(v101) = 0;
      LODWORD(v100) = 0;
      LODWORD(v99) = 1;
      LODWORD(v98) = 0;
      LODWORD(prclDesta) = 0;
      if ( (unsigned int)(v24 - 1) > 1 )
      {
        SURFMEM::bCreateDIB(
          (__int64)&v119,
          (__int64)&v122,
          (__int64)v77 + *(_QWORD *)(v128 + 16),
          0LL,
          (__int64)prclDesta,
          0LL,
          0LL,
          v98,
          v99,
          v100,
          v101);
        v81 = v102;
      }
      else
      {
        v81 = v102;
        if ( !v113 )
        {
          v80 = v102;
        }
        v124 = v80;
        SURFMEM::bCreateDIB(
          (__int64)&v119,
          (__int64)&v122,
          0LL,
          0LL,
          (__int64)prclDesta,
          0LL,
          0LL,
          v98,
          v99,
          v100,
          v101);
        v82 = 0;
        if ( v129 )
        {
          v82 = v130;
        }
        v107 = v82;
        v116 = v82;
        v80 = v102;
        if ( v129 )
        {
          v80 = v129;
        }
        v117 = v80;
      }
      if ( !v119 )
      {
        goto LABEL_241;
      }
      SURFACE::hdev(v119, *(_QWORD *)(*(_QWORD *)v110 + 48LL));
      memset_0(*(void **)(v119 + 72), 0, *(unsigned int *)(v119 + 64));
      v83 = 0;
      *(_QWORD *)&v137.left = 0LL;
      v84 = v123;
      v137.right = v123;
      v85 = v124;
      v137.bottom = v124;
      v134.x = 0;
      v86 = v81 - v80;
      v134.y = v86 - v107;
      v107 -= v86;
      v87 = *v131;
      v88 = *(_DWORD *)(*v131 + 56);
      v89 = *(_DWORD *)(*v131 + 60) + v107;
      v90 = 0;
      if ( v107 > 0 )
      {
        v90 = v107;
      }
      v137.top = v90;
      if ( v88 < v123 )
      {
        v84 = v88;
      }
      v137.right = v84;
      if ( v89 < v124 )
      {
        v85 = v89;
      }
      v137.bottom = v85;
      if ( v84 >= 0 )
      {
        if ( v85 < v90 )
        {
          v90 = v85;
        }
        v137.top = v90;
      }
      else
      {
        v83 = v84;
        v137.left = v84;
      }
      if ( v83 != v84 && v90 != v85 )
      {
        v72 = 0;
      }
      if ( v72 )
      {
LABEL_241:
        SURFMEM::~SURFMEM((__int64)&v119);
        goto LABEL_242;
      }
      v91 = (SURFOBJ *)(v87 + 24);
      if ( !v87 )
      {
        v91 = 0LL;
      }
      v92 = (SURFOBJ *)(v119 + 24);
      if ( !v119 )
      {
        v92 = 0LL;
      }
      EngCopyBits(v92, v91, 0LL, (XLATEOBJ *)XlateObject, &v137, &v134);
      if ( (unsigned int)(v24 - 1) > 1 )
      {
LABEL_238:
        v72 = v137.bottom - v137.top;
        SURFMEM::~SURFMEM((__int64)&v119);
        if ( !XlateObject )
        {
          goto LABEL_201;
        }
        v78 = XlateObject[9];
        if ( v78 >= 0 )
        {
          goto LABEL_198;
        }
        goto LABEL_199;
      }
      if ( v24 == 2 )
      {
        v93 = EncodeRLE4(
                *(_QWORD *)(v119 + 72),
                (unsigned __int8 *)(*(_QWORD *)v128 + *(_QWORD *)(v128 + 16)),
                v111,
                v80,
                *(_DWORD *)(v16 + 20));
      }
      else
      {
        if ( v24 != 1 )
        {
          goto LABEL_237;
        }
        v93 = EncodeRLE8(
                *(_QWORD *)(v119 + 72),
                (unsigned __int8 *)(*(_QWORD *)v128 + *(_QWORD *)(v128 + 16)),
                v111,
                v80,
                *(_DWORD *)(v16 + 20));
      }
      *(_DWORD *)(v16 + 20) = v93;
LABEL_237:
      if ( *(_DWORD *)(v16 + 20) )
      {
        goto LABEL_238;
      }
      goto LABEL_241;
  }
  v32 = 0;
  if ( a12 != 1 )
  {
    v32 = a12;
  }
  v33 = 0LL;
  switch ( v22 )
  {
    case 0x10u:
      v34 = 4LL;
      v122 = 4;
      goto LABEL_53;
    case 0x18u:
      v34 = 5LL;
      v122 = 5;
      goto LABEL_53;
    case 0x20u:
      v34 = 6LL;
      v122 = 6;
      goto LABEL_53;
  }
  return 0LL;
}

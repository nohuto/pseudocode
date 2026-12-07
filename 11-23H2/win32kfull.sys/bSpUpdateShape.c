/*
 * XREFs of ?bSpUpdateShape@@YAHPEAVSPRITE@@KPEAUHDC__@@1KPEAU_BLENDFUNCTION@@PEAU_POINTL@@PEAUtagSIZE@@PEAU_RECTL@@@Z
 * Callers:
 *     ?bSpUpdateSprite@@YAHPEAVSPRITE@@PEAUHDC__@@PEAU_POINTL@@PEAUtagSIZE@@12KPEAU_BLENDFUNCTION@@KPEAU_RECTL@@@Z
 * Callees:
 *     ??0DCOBJ@@QEAA@PEAUHDC__@@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??1?$UnexpectedThreadTerminationHandler@VDLODCOBJ@@@@QEAA@XZ
 *     ??1DCOBJ@@QEAA@XZ
 *     ??XERECTL@@QEAAAEAV0@AEBU_RECTL@@@Z
 *     ?bConvertDfbDcToDib@@YA_NPEAVXDCOBJ@@@Z
 *     ?bIsSourceBGRA@@YAHPEAVSURFACE@@@Z
 *     ?bSearchCache@EXLATEOBJ@@QEAAHVXEPALOBJ@@000KKKK@Z
 *     ?bSpCreateShape@@YAHPEAVSPRITE@@PEAU_POINTL@@PEAU_SURFOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@PEAVPALETTE@@KK4@Z
 *     ?CreateXlateObject@@YAPEAVXLATE@@PEAXJVXEPALOBJ@@111KKKK@Z
 *     ?pConvertDfbSurfaceToDibPostNKAPC@@YAHPEAUHSURF__@@@Z
 *     ?RestoreAttributesHelper@XDCOBJ@@AEAAXXZ
 *     ?vAddToCache@EXLATEOBJ@@QEAAXVXEPALOBJ@@000@Z
 *     ?vSpDeleteShape@@YAXPEAVSPRITE@@@Z
 *     ?vSpTlSpriteStateDirectDriverAccess@@YAXPEAU_SPRITESTATE@@H@Z
 *     ?vSpUpdatePerPixelAlphaFromColorKey@@YAXPEAU_SURFOBJ@@KPEAU_RECTL@@PEAPEAE@Z
 *     ?vUnlockFast@XDCOBJ@@IEAAXXZ
 *     __security_check_cookie
 *     XLATEOBJ_iXlate
 */

__int64 __fastcall bSpUpdateShape(
        struct SPRITE *a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5,
        struct _BLENDFUNCTION *a6,
        struct _POINTL *a7,
        struct tagSIZE *a8,
        struct _RECTL *a9)
{
  unsigned int v11; // r14d
  struct Gre::Base::SESSION_GLOBALS *v13; // rax
  struct _POINTL v14; // rdi
  struct _BLENDFUNCTION *v16; // r15
  __int64 v17; // rcx
  __int64 v18; // rbx
  int v19; // eax
  int v20; // eax
  __int64 v21; // rdx
  struct Gre::Base::SESSION_GLOBALS *v22; // r13
  __int64 v23; // rdx
  __int64 v24; // rax
  int v25; // edx
  struct SURFACE *v26; // r11
  int x; // edx
  LONG v28; // r9d
  LONG y; // r8d
  LONG v30; // r10d
  LONG v31; // eax
  LONG v32; // edx
  struct _RECTL *v33; // r10
  LONG left; // r9d
  int top; // r8d
  LONG right; // ecx
  int bottom; // eax
  __int64 v38; // rbx
  __int64 v39; // rbx
  struct _POINTL *v40; // rcx
  __int64 v41; // rsi
  struct _BLENDFUNCTION v42; // eax
  unsigned int v43; // eax
  __int64 v44; // rcx
  ULONG v45; // edx
  __int64 v46; // r11
  struct Gre::Base::SESSION_GLOBALS *v47; // r10
  struct _POINTL *v48; // rdi
  ULONG NearestIndexFromColorref; // r13d
  int v50; // ebx
  __int64 v51; // r9
  Gre::Base *v52; // rcx
  struct _XLATEOBJ *v53; // rbx
  __int64 v54; // rax
  struct Gre::Base::SESSION_GLOBALS *v55; // rax
  int v56; // edi
  struct _POINTL *v57; // rax
  LONG v58; // edx
  __int64 v59; // rax
  struct _XLATEOBJ *XlateObject; // rax
  int v61; // r9d
  struct SURFACE *v62; // r15
  struct _POINTL v63; // rsi
  __int64 *ThreadWin32Thread; // rax
  __int64 v65; // rbx
  __int64 v66; // rbx
  int v67; // r14d
  __int64 *v68; // rax
  __int64 v69; // rax
  __int64 v70; // rbx
  int v71; // r14d
  __int64 *v72; // rax
  __int64 v73; // rax
  __int64 v74; // rbx
  __int64 *v75; // rax
  __int64 v76; // rax
  __int64 v77; // rbx
  int v78; // r14d
  __int64 *v79; // rax
  __int64 v80; // rax
  __int64 v81; // rbx
  __int64 *v82; // rax
  __int64 v83; // rax
  __int64 v84; // rbx
  int v85; // r14d
  __int64 *v86; // rax
  __int64 v87; // rbx
  __int64 *v88; // rax
  ULONG v89; // eax
  int v90; // r14d
  __int64 v91; // rax
  char v92; // r8
  int v93; // eax
  __int64 v94; // rcx
  Gre::Base *v95; // rcx
  struct _SURFOBJ *v96; // r8
  unsigned int v97; // eax
  struct _RECTL *v98; // r15
  __int64 *v99; // rax
  __int64 v100; // rbx
  __int64 v101; // rbx
  int v102; // r14d
  __int64 *v103; // rax
  __int64 v104; // rax
  __int64 v105; // rbx
  int v106; // r14d
  __int64 *v107; // rax
  __int64 v108; // rax
  __int64 v109; // rbx
  __int64 *v110; // rax
  __int64 v111; // rax
  __int64 v112; // rbx
  int v113; // r14d
  __int64 *v114; // rax
  __int64 v115; // rax
  __int64 v116; // rbx
  __int64 *v117; // rax
  __int64 v118; // rax
  __int64 v119; // rbx
  int v120; // r14d
  __int64 *v121; // rax
  __int64 v122; // rbx
  __int64 *v123; // rax
  Gre::Base *v124; // rcx
  struct _SURFOBJ *v125; // rcx
  Gre::Base *v126; // rcx
  int cEntries; // eax
  __int64 v128; // rbx
  __int64 v129; // [rsp+30h] [rbp-D0h]
  __int64 v130; // [rsp+38h] [rbp-C8h]
  struct _RECTL *v131; // [rsp+40h] [rbp-C0h]
  int v132; // [rsp+50h] [rbp-B0h]
  int v133; // [rsp+54h] [rbp-ACh]
  unsigned int v134; // [rsp+58h] [rbp-A8h]
  int v135; // [rsp+5Ch] [rbp-A4h]
  int v136; // [rsp+5Ch] [rbp-A4h]
  int v137; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int v138; // [rsp+64h] [rbp-9Ch]
  struct _XLATEOBJ *v139; // [rsp+68h] [rbp-98h] BYREF
  int v140; // [rsp+70h] [rbp-90h]
  struct SURFACE *v141; // [rsp+78h] [rbp-88h] BYREF
  struct Gre::Base::SESSION_GLOBALS *v142; // [rsp+80h] [rbp-80h]
  struct _BLENDFUNCTION v143; // [rsp+88h] [rbp-78h] BYREF
  int v144; // [rsp+8Ch] [rbp-74h]
  __int64 v145; // [rsp+90h] [rbp-70h] BYREF
  struct _BLENDFUNCTION *v146; // [rsp+98h] [rbp-68h]
  struct _POINTL *v147; // [rsp+A0h] [rbp-60h] BYREF
  signed __int32 v148; // [rsp+A8h] [rbp-58h]
  unsigned int v149; // [rsp+ACh] [rbp-54h]
  __int64 v150; // [rsp+B0h] [rbp-50h]
  struct _RECTL *v151; // [rsp+B8h] [rbp-48h] BYREF
  struct _POINTL v152; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v153; // [rsp+D0h] [rbp-30h] BYREF
  int v154; // [rsp+D8h] [rbp-28h]
  __int64 v155; // [rsp+E0h] [rbp-20h]
  unsigned int v156; // [rsp+E8h] [rbp-18h]
  char v157[32]; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v158; // [rsp+110h] [rbp+10h] BYREF
  int v159; // [rsp+118h] [rbp+18h]
  int v160; // [rsp+11Ch] [rbp+1Ch]
  _QWORD v161[4]; // [rsp+120h] [rbp+20h] BYREF
  _BYTE v162[32]; // [rsp+140h] [rbp+40h] BYREF
  struct _RECTL v163; // [rsp+160h] [rbp+60h] BYREF

  v11 = a2;
  v147 = a7;
  v151 = a9;
  v135 = a2;
  v13 = Gre::Base::Globals(a1);
  v14 = (struct _POINTL)*((_QWORD *)a1 + 2);
  v142 = v13;
  v138 = 0;
  v163.bottom = 0;
  v145 = **(_QWORD **)&v14;
  v133 = 0;
  v143 = 0;
  v152 = v14;
  if ( v11 == 0x2000000 )
  {
    *((_DWORD *)a1 + 1) = 0x2000000;
    *((_DWORD *)a1 + 24) = 0;
    *((_DWORD *)a1 + 26) = a8->cx;
    *((_DWORD *)a1 + 25) = 0;
    *((_DWORD *)a1 + 27) = a8->cy;
    *((_DWORD *)a1 + 38) = *(_DWORD *)(*(_QWORD *)&v14 + 108LL);
    *((_DWORD *)a1 + 39) = *(_DWORD *)(*(_QWORD *)&v14 + 112LL);
    return 1LL;
  }
  if ( v11 )
  {
    v16 = a6;
  }
  else
  {
    v11 = *((_DWORD *)a1 + 1);
    v16 = (struct _BLENDFUNCTION *)((char *)a1 + 200);
    v135 = v11;
  }
  v146 = v16;
  if ( !v147 || !a8 || !v16 && (v11 & 2) != 0 )
  {
    return 0LL;
  }
  DCOBJ::DCOBJ((DCOBJ *)&v153, a4, v13);
  v17 = v153;
  if ( !v153 )
  {
    goto LABEL_205;
  }
  v18 = *(_QWORD *)(v153 + 496);
  if ( !v18 || (*(_DWORD *)(v153 + 36) & 0x5000) == 0x1000 )
  {
    goto LABEL_205;
  }
  if ( *(_DWORD *)(v18 + 656) )
  {
    if ( ((unsigned int)PsGetCurrentProcessId() & 0xFFFFFFFC) != *(_DWORD *)(v18 + 656) )
    {
      goto LABEL_205;
    }
    v17 = v153;
  }
  v19 = *(_DWORD *)(v18 + 112);
  if ( (v19 & 0x800) != 0 )
  {
    v20 = UserSurfaceAccessCheck(*(_QWORD *)(v18 + 648));
    goto LABEL_20;
  }
  if ( (v19 & 0x10000000) != 0 )
  {
    v20 = UserScreenAccessCheck();
LABEL_20:
    if ( v20 )
    {
      v17 = v153;
      goto LABEL_22;
    }
LABEL_205:
    DCOBJ::~DCOBJ((DCOBJ *)&v153);
    return 0LL;
  }
LABEL_22:
  v21 = *(_QWORD *)(v17 + 48);
  if ( v21 != **(_QWORD **)&v14 && v21 != *(_QWORD *)(v145 + 24) )
  {
    goto LABEL_205;
  }
  if ( a3 )
  {
    DCOBJ::DCOBJ((DCOBJ *)v161, a3, v142);
    if ( v161[0] )
    {
      v23 = *(_QWORD *)(v161[0] + 48LL);
      if ( v23 == *(_QWORD *)(v153 + 48) && (v23 == **(_QWORD **)&v14 || v23 == *(_QWORD *)(v145 + 24)) )
      {
        v150 = *(_QWORD *)(v161[0] + 88LL);
        v24 = *(_QWORD *)(v161[0] + 976LL);
        v25 = *(_DWORD *)(v24 + 184);
        v144 = *(_DWORD *)(v24 + 176);
        LODWORD(v24) = *(_DWORD *)(v161[0] + 120LL);
        v137 = v25;
        v148 = v24;
        XDCOBJ::vUnlockFast((XDCOBJ *)v161);
        UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v162);
        v17 = v153;
        v22 = v142;
        goto LABEL_31;
      }
      XDCOBJ::vUnlockFast((XDCOBJ *)v161);
    }
    UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v162);
    goto LABEL_205;
  }
  v22 = v142;
  v137 = 0xFFFFFF;
  v144 = 0;
  v148 = 0;
  v150 = *((_QWORD *)v142 + 750);
LABEL_31:
  v26 = *(struct SURFACE **)(v17 + 496);
  x = v147->x;
  v28 = v147->x + a8->cx;
  y = v147->y;
  v30 = y + a8->cy;
  v163.left = v147->x;
  v163.right = v28;
  v163.top = y;
  v163.bottom = v30;
  v141 = v26;
  if ( v26 )
  {
    if ( x >= 0 && y >= 0 && x < v28 && y < v30 )
    {
      v31 = *((_DWORD *)v26 + 14);
      if ( v28 <= v31 )
      {
        v32 = *((_DWORD *)v26 + 15);
        if ( v30 <= v32 )
        {
          v33 = v151;
          if ( v151 )
          {
            left = v151->left;
            if ( v151->left < 0 )
            {
              v151->left = 0;
              left = 0;
            }
            top = v33->top;
            if ( top < 0 )
            {
              v33->top = 0;
              top = 0;
            }
            right = v33->right;
            if ( v31 < right )
            {
              v33->right = v31;
              right = v31;
            }
            bottom = v33->bottom;
            if ( v32 < bottom )
            {
              v33->bottom = v32;
              bottom = v32;
            }
            if ( right >= left )
            {
              if ( bottom < top )
              {
                v33->top = bottom;
              }
            }
            else
            {
              v33->left = right;
            }
          }
          GreAcquireSemaphoreSharedInternal(*(_QWORD *)(*(_QWORD *)&v14 + 120LL));
          EtwTraceGreLockAcquireSemaphoreShared((__int64)L"hsem", *(_QWORD *)(*(_QWORD *)&v14 + 120LL));
          v38 = *((_QWORD *)a1 + 16);
          if ( v38 && (*(_QWORD *)(v38 + 224) || (*(_DWORD *)(v38 + 92) & 1) != 0) )
          {
            W32PIDLOCK::vLockSingleThread(v38 + 248);
            if ( (*(_DWORD *)a1 & 0x200) != 0 )
            {
              v158 = 0LL;
              v159 = *(_DWORD *)(v38 + 32);
              v160 = *(_DWORD *)(v38 + 36);
              ERECTL::operator*=(&v163.left, (int *)&v158);
            }
            W32PIDLOCK::vUnlockSingleThread(v38 + 248);
          }
          v39 = *((_QWORD *)v22 + 751);
          v139 = 0LL;
          v40 = (struct _POINTL *)*((_QWORD *)v141 + 16);
          v41 = *(_QWORD *)(v153 + 88);
          v147 = v40;
          if ( v40 )
          {
            INC_SHARE_REF_CNT((__int64)v40);
          }
          EtwTraceGreLockReleaseSemaphore((__int64)L"hsem", *(_QWORD *)(*(_QWORD *)&v14 + 120LL));
          GreReleaseSemaphoreInternal(*(_QWORD *)(*(_QWORD *)&v14 + 120LL));
          if ( v11 != 3 || v16->AlphaFormat )
          {
            v44 = 0LL;
            v45 = 0;
            v140 = 0;
            v134 = 0;
            if ( v11 != 2 )
            {
              goto LABEL_65;
            }
          }
          else
          {
            v42 = *v16;
            v11 = 2;
            v16 = &v143;
            v143 = v42;
            v146 = &v143;
            v143.AlphaFormat = 1;
            v135 = 2;
            v140 = 1;
            v43 = rgbFromColorref(v39, v41, a5);
            v44 = 1LL;
            v45 = v43;
            v134 = v43;
          }
          if ( (v16->AlphaFormat & 1) != 0 )
          {
            v46 = *((_QWORD *)v22 + 750);
            v47 = (struct Gre::Base::SESSION_GLOBALS *)*((_QWORD *)v22 + 751);
            v150 = v46;
            v149 = 6;
            goto LABEL_66;
          }
LABEL_65:
          v46 = v150;
          v149 = 0;
          v47 = *(struct Gre::Base::SESSION_GLOBALS **)(v145 + 1776);
LABEL_66:
          v48 = v147;
          NearestIndexFromColorref = v45;
          v142 = v47;
          v132 = v44;
          if ( v147 )
          {
            v50 = v44;
            if ( !v47 )
            {
              v16 = v146;
              v132 = v44;
              v11 = v135;
              if ( (v147[3].x & 0x800) != 0 )
              {
                v54 = *(_QWORD *)(v46 + 80);
                if ( !v54 || (v132 = v44, v54 == *(_QWORD *)(v46 + 72)) )
                {
                  v55 = Gre::Base::Globals((Gre::Base *)v44);
                  v56 = v140;
                  NearestIndexFromColorref = v134;
                  v16 = v146;
                  v11 = v135;
                  v53 = (struct _XLATEOBJ *)((char *)v55 + 6896);
                  v139 = (struct _XLATEOBJ *)((char *)v55 + 6896);
                  goto LABEL_98;
                }
              }
            }
          }
          else if ( !v47
                 || (v50 = v44, (*((_DWORD *)v47 + 6) & 0x800) != 0)
                 && ((v51 = *(_QWORD *)(v46 + 80), v16 = v146, v132 = v44, v11 = v135, !v51)
                  || (v132 = v44, v51 == *(_QWORD *)(v46 + 72))) )
          {
LABEL_71:
            v53 = (struct _XLATEOBJ *)((char *)Gre::Base::Globals((Gre::Base *)v44) + 6896);
            v139 = v53;
            goto LABEL_97;
          }
          if ( v147 )
          {
            v132 = v50;
            if ( v47 )
            {
              v57 = (struct _POINTL *)v147[15];
              v58 = v57 == v147 ? v147[4].x : v57[4].x;
              v59 = *((_QWORD *)v47 + 15);
              v44 = (struct Gre::Base::SESSION_GLOBALS *)v59 == v47
                  ? *((unsigned int *)v47 + 8)
                  : *(unsigned int *)(v59 + 32);
              if ( v58 == (_DWORD)v44 )
              {
                goto LABEL_71;
              }
            }
            v132 = v50;
            if ( v47 )
            {
              if ( (unsigned int)EXLATEOBJ::bSearchCache((Gre::Base *)&v139, v147, v47, v41, v46, v137, v144, 0, 0) )
              {
                v56 = v50;
                v53 = v139;
                goto LABEL_98;
              }
              v47 = v142;
            }
            else
            {
              v132 = v50;
            }
          }
          LODWORD(v131) = 0;
          LODWORD(v130) = v144;
          LODWORD(v129) = v137;
          v136 = v50;
          XlateObject = (struct _XLATEOBJ *)CreateXlateObject(0LL, v148, v48, v47, v41, v150, v129, v130, v131, 0);
          v139 = XlateObject;
          v53 = XlateObject;
          if ( !XlateObject )
          {
LABEL_187:
            XEPALOBJ::vUnrefPalette((__int64)&v147);
            if ( v53 )
            {
              cEntries = v53[1].cEntries;
              if ( cEntries < 0 )
              {
                if ( cEntries == -1 )
                {
                  FreeThreadBufferWithTag((__int64)v53);
                }
              }
              else
              {
                _InterlockedDecrement((volatile signed __int32 *)Gre::Base::Globals(v126) + 8 * (int)v53[1].cEntries
                                                                                          + 1658);
              }
            }
            v17 = v153;
            goto LABEL_193;
          }
          if ( v48 )
          {
            v52 = (Gre::Base *)v11;
            v132 = v136;
            if ( !v142 || (XlateObject[3].flXlate & 0x200) != 0 )
            {
              v56 = v136;
              goto LABEL_98;
            }
            EXLATEOBJ::vAddToCache((Gre::Base *)&v139, (__int64)v48, (__int64)v142, v41, v150);
          }
LABEL_97:
          v56 = v132;
LABEL_98:
          *((_DWORD *)a1 + 1) = v11;
          v61 = 1;
          v138 = 1;
          *((struct _RECTL *)a1 + 6) = v163;
          if ( v11 == 4 )
          {
            *(_DWORD *)a1 |= 8u;
            v133 = 1;
            goto LABEL_100;
          }
          if ( v11 == 1 )
          {
            NearestIndexFromColorref = ulGetNearestIndexFromColorref((__int64)v147, v41, a5, 1LL);
            v89 = XLATEOBJ_iXlate(v53, NearestIndexFromColorref);
            *(_DWORD *)a1 &= ~8u;
            v52 = (Gre::Base *)v145;
            *((_DWORD *)a1 + 51) = v89;
            v90 = *((_DWORD *)v52 + 11) & 4;
            v133 = v90;
            goto LABEL_137;
          }
          if ( v11 != 2 )
          {
            goto LABEL_186;
          }
          if ( v16->BlendOp || v16->BlendFlags || (v16->AlphaFormat & 0xFE) != 0 )
          {
            goto LABEL_135;
          }
          *((struct _BLENDFUNCTION *)a1 + 50) = *v16;
          v91 = *((_QWORD *)a1 + 2);
          *((_DWORD *)a1 + 1) = v11 & 0xFFFFFFF9 | 2;
          if ( *(_DWORD *)(v91 + 108) <= 3u || (v16->AlphaFormat & 1) == 0 && v16->SourceConstantAlpha == 0xFF )
          {
            *(_DWORD *)a1 |= 8u;
          }
          else
          {
            *(_DWORD *)a1 &= ~8u;
          }
          v92 = v16->AlphaFormat & 1;
          if ( !v92 || (unsigned int)bIsSourceBGRA(v141) )
          {
            if ( !v56 )
            {
              if ( v92 )
              {
                v90 = *(_DWORD *)(v145 + 44) & 2;
              }
              else
              {
                v90 = v61 & *(_DWORD *)(v145 + 44);
              }
              v133 = v90;
LABEL_136:
              v138 = v61;
              if ( !v61 )
              {
                goto LABEL_186;
              }
LABEL_137:
              if ( !v90 )
              {
                v62 = v141;
                if ( *((_WORD *)v141 + 50) || (*((_BYTE *)v141 + 102) & 0x20) != 0 )
                {
                  Gre::Base::Globals(v52);
                  if ( (unsigned int)PDEVOBJ::bAllowShareAccess((__int64)&v145) )
                  {
                    v93 = *((_DWORD *)v62 + 29);
                    if ( (v93 & 0x20) == 0 )
                    {
                      v94 = *((_QWORD *)v62 + 4);
                      *((_DWORD *)v62 + 29) = v93 | 0x20;
                      pConvertDfbSurfaceToDibPostNKAPC(v94);
                    }
                  }
                  else
                  {
                    bConvertDfbDcToDib((struct XDCOBJ *)&v153);
                  }
                  v133 = 0;
                  v62 = *(struct SURFACE **)(v153 + 496);
                }
                goto LABEL_101;
              }
LABEL_100:
              v62 = v141;
LABEL_101:
              v63 = v152;
              v141 = **(struct SURFACE ***)&v152;
              ThreadWin32Thread = (__int64 *)PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
              if ( ThreadWin32Thread
                && (v65 = *ThreadWin32Thread) != 0
                && (unsigned int)PDEVOBJ::bAllowShareAccess((__int64)&v141)
                && (*(_DWORD *)(v65 + 104) || *(_DWORD *)(v65 + 108)) )
              {
                v66 = 0LL;
                v67 = *(_DWORD *)(*(_QWORD *)&v63 + 100LL);
                v68 = (__int64 *)PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
                if ( v68 )
                {
                  v66 = *v68;
                }
                v69 = *(_QWORD *)(v66 + 280);
                v70 = 0LL;
                *(_DWORD *)(v69 + 12) = v67;
                v71 = *(_DWORD *)(*(_QWORD *)&v63 + 104LL);
                v72 = (__int64 *)PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
                if ( v72 )
                {
                  v70 = *v72;
                }
                v73 = *(_QWORD *)(v70 + 280);
                v74 = 0LL;
                *(_DWORD *)(v73 + 16) = v71;
                v75 = (__int64 *)PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
                if ( v75 )
                {
                  v74 = *v75;
                }
                v76 = *(_QWORD *)(v74 + 280);
                v77 = 0LL;
                v78 = *(_DWORD *)(v76 + 12);
                v79 = (__int64 *)PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
                if ( v79 )
                {
                  v77 = *v79;
                }
                v80 = *(_QWORD *)(v77 + 280);
                v81 = 0LL;
                *(_DWORD *)(v80 + 20) = v78;
                v82 = (__int64 *)PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
                if ( v82 )
                {
                  v81 = *v82;
                }
                v83 = *(_QWORD *)(v81 + 280);
                v84 = 0LL;
                v85 = *(_DWORD *)(v83 + 16);
                v86 = (__int64 *)PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
                if ( v86 )
                {
                  v84 = *v86;
                }
                *(_DWORD *)(*(_QWORD *)(v84 + 280) + 24LL) = v85;
                vSpTlSpriteStateDirectDriverAccess(*(struct _SPRITESTATE **)&v63, 0);
                v87 = 0LL;
                v88 = (__int64 *)PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
                if ( v88 )
                {
                  v87 = *v88;
                }
                **(_DWORD **)(v87 + 280) = 0;
              }
              else
              {
                if ( !(unsigned int)PDEVOBJ::bAllowShareAccess((__int64)&v141) )
                {
                  Gre::Base::Globals(v95);
                }
                *(_DWORD *)(*(_QWORD *)(*(_QWORD *)&v63 + 32LL) + 88LL) = *(_DWORD *)(*(_QWORD *)&v63 + 100LL);
                *(_WORD *)(*(_QWORD *)(*(_QWORD *)&v63 + 32LL) + 76LL) = *(_WORD *)(*(_QWORD *)&v63 + 104LL);
                *(_DWORD *)(*(_QWORD *)&v63 + 88LL) = 0;
              }
              v96 = (struct _SURFOBJ *)((char *)v62 + 24);
              v97 = 0;
              v152 = 0LL;
              if ( !v62 )
              {
                v96 = 0LL;
              }
              v98 = v151;
              LOBYTE(v97) = v133 == 0;
              bSpCreateShape(a1, &v152, v96, v139, &v163, v142, v149, v97, v151);
              v151 = **(struct _RECTL ***)&v63;
              v99 = (__int64 *)PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
              if ( v99
                && (v100 = *v99) != 0
                && (unsigned int)PDEVOBJ::bAllowShareAccess((__int64)&v151)
                && (*(_DWORD *)(v100 + 104) || *(_DWORD *)(v100 + 108)) )
              {
                v101 = 0LL;
                v102 = *(_DWORD *)(*(_QWORD *)&v63 + 92LL);
                v103 = (__int64 *)PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
                if ( v103 )
                {
                  v101 = *v103;
                }
                v104 = *(_QWORD *)(v101 + 280);
                v105 = 0LL;
                *(_DWORD *)(v104 + 4) = v102;
                v106 = *(_DWORD *)(*(_QWORD *)&v63 + 96LL);
                v107 = (__int64 *)PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
                if ( v107 )
                {
                  v105 = *v107;
                }
                v108 = *(_QWORD *)(v105 + 280);
                v109 = 0LL;
                *(_DWORD *)(v108 + 8) = v106;
                v110 = (__int64 *)PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
                if ( v110 )
                {
                  v109 = *v110;
                }
                v111 = *(_QWORD *)(v109 + 280);
                v112 = 0LL;
                v113 = *(_DWORD *)(v111 + 4);
                v114 = (__int64 *)PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
                if ( v114 )
                {
                  v112 = *v114;
                }
                v115 = *(_QWORD *)(v112 + 280);
                v116 = 0LL;
                *(_DWORD *)(v115 + 20) = v113;
                v117 = (__int64 *)PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
                if ( v117 )
                {
                  v116 = *v117;
                }
                v118 = *(_QWORD *)(v116 + 280);
                v119 = 0LL;
                v120 = *(_DWORD *)(v118 + 8);
                v121 = (__int64 *)PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
                if ( v121 )
                {
                  v119 = *v121;
                }
                *(_DWORD *)(*(_QWORD *)(v119 + 280) + 24LL) = v120;
                vSpTlSpriteStateDirectDriverAccess(*(struct _SPRITESTATE **)&v63, 1);
                v122 = 0LL;
                v123 = (__int64 *)PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
                if ( v123 )
                {
                  v122 = *v123;
                }
                **(_DWORD **)(v122 + 280) = 1;
              }
              else
              {
                if ( !(unsigned int)PDEVOBJ::bAllowShareAccess((__int64)&v151) )
                {
                  Gre::Base::Globals(v124);
                }
                *(_DWORD *)(*(_QWORD *)(*(_QWORD *)&v63 + 32LL) + 88LL) = *(_DWORD *)(*(_QWORD *)&v63 + 92LL);
                *(_WORD *)(*(_QWORD *)(*(_QWORD *)&v63 + 32LL) + 76LL) = *(_WORD *)(*(_QWORD *)&v63 + 96LL);
                *(_DWORD *)(*(_QWORD *)&v63 + 88LL) = 1;
              }
              v125 = (struct _SURFOBJ *)*((_QWORD *)a1 + 16);
              if ( v125 )
              {
                if ( v56 )
                {
                  if ( (*(_DWORD *)a1 & 0x40) == 0 )
                  {
                    vSpUpdatePerPixelAlphaFromColorKey(v125, NearestIndexFromColorref, v98, 0LL);
                    v53 = v139;
                    goto LABEL_187;
                  }
                  *((_DWORD *)a1 + 51) = NearestIndexFromColorref;
                }
                v53 = v139;
                goto LABEL_187;
              }
              v53 = v139;
LABEL_186:
              vSpDeleteShape(a1);
              *((_DWORD *)a1 + 1) = 4;
              v138 = 0;
              goto LABEL_187;
            }
          }
          else if ( !v56 )
          {
LABEL_135:
            v61 = 0;
            v90 = 0;
            goto LABEL_136;
          }
          v90 = 0;
          v133 = 0;
          goto LABEL_136;
        }
      }
    }
  }
LABEL_193:
  if ( v17 )
  {
    if ( v154 && (*(_DWORD *)(v17 + 44) & 2) != 0 )
    {
      XDCOBJ::RestoreAttributesHelper((XDCOBJ *)&v153);
      *(_DWORD *)(v153 + 44) &= ~2u;
      v17 = v153;
      v154 = 0;
    }
    v137 = 0;
    v128 = *(_QWORD *)v17;
    if ( IsGlobalsOptimizationFeatureEnabled() )
    {
      HmgDecrementExclusiveReferenceCountExFastOpt(v155, v153, v156, (__int64)&v137);
    }
    else
    {
      HmgDecrementExclusiveReferenceCountEx(v153, v156, (__int64)&v137);
    }
    if ( v137 )
    {
      GrepDeleteDC(v128, 0x2000000LL);
    }
  }
  UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v157);
  return v138;
}

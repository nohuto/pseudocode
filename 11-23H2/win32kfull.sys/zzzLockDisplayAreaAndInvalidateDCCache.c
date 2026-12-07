/*
 * XREFs of zzzLockDisplayAreaAndInvalidateDCCache
 * Callers:
 *     ?xxxDWP_SetRedraw@@YAXPEAUtagWND@@H@Z
 *     ?xxxSetParentWorker@@YAPEAUtagWND@@PEAU1@00H@Z
 *     ?zzzBltValidBits@@YA?AW4BltBitsResult@@PEAUtagSMWP@@@Z
 *     UnsetLayeredWindow
 *     xxxCreateWindowEx
 *     xxxDestroyWindow
 *     xxxMinimizeHungWindow
 *     xxxScrollWindowEx
 *     xxxSetLayeredWindow
 *     xxxSetWindowStyle
 *     zzzLockWindowUpdate2
 *     zzzResetSharedDesktops
 *     zzzUpdateWindowsAfterModeChange
 * Callees:
 *     ??1?$UnexpectedThreadTerminationHandler@VDLODCOBJ@@@@QEAA@XZ
 *     ??B?$SGDCRITTYPEgpresUser@PEAU_ERESOURCE@@@@QEAAAEAPEAU_ERESOURCE@@XZ
 *     ?CalcVisRgnWorker@@YAHQEBUtagWND@@PEAPEAUHRGN__@@K@Z
 *     ?IS_USERCRIT_OWNED_AT_ALL@@YA_NXZ
 *     ?vSpUpdateSpriteVisRgn@@YAXPEAUHDEV__@@K@Z
 *     __security_check_cookie
 *     _GetDesktopWindow
 *     DwmAsyncShowSprite
 *     GetStyleWindow
 *     GreClientRgnUpdated
 *     GreLockDisplayArea
 *     GreSelectRedirectionBitmap
 *     HMValidateHandleNoSecure
 *     IntersectRect
 *     InvalidateGDIWindows
 *     IsDesktopWindow
 *     IsWindowBeingDestroyed
 *     SpbCheckRect
 */

__int64 __fastcall zzzLockDisplayAreaAndInvalidateDCCache(__int64 a1, char a2, struct tagRECT *a3)
{
  char v3; // si
  unsigned int v5; // r12d
  struct tagWND *v6; // r13
  struct tagWND *v7; // rdx
  __int64 i; // rbx
  int v9; // edx
  __int64 v10; // r8
  struct tagWND *v11; // r9
  struct tagWND *v12; // rax
  int v13; // edx
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // rax
  int v17; // edx
  LONG bottom; // r14d
  int v19; // ecx
  LONG left; // edi
  LONG right; // esi
  LONG top; // r15d
  unsigned int v23; // r12d
  __int64 StyleWindow; // rax
  __int64 v25; // rax
  int v26; // edx
  int v27; // ecx
  struct tagWND *v28; // rdi
  int v29; // eax
  __int64 v30; // rcx
  __int64 v31; // r10
  __int64 v32; // r8
  unsigned __int8 v33; // cl
  bool v34; // zf
  int v35; // r8d
  unsigned int v36; // ebx
  int v37; // edi
  __int64 v38; // rsi
  __int64 *v39; // r14
  __int64 v40; // rbx
  Gre::Base *v41; // rcx
  Gre::Base *v42; // rcx
  int v43; // edi
  __int64 *ThreadWin32Thread; // rax
  Gre::Base *v45; // rcx
  __int64 v46; // rax
  struct Gre::Base::SESSION_GLOBALS *v47; // rdi
  Gre::Base *v48; // rcx
  __int64 v49; // rdx
  __int64 v50; // rcx
  __int64 *v51; // rbx
  __int64 v52; // r13
  __int64 v53; // rsi
  __int64 v54; // r8
  __int64 v55; // r9
  __int64 v56; // rdx
  __int64 v57; // r14
  struct tagWND **v58; // r15
  struct tagWND *v59; // r15
  struct tagWND *v60; // rsi
  __int64 v61; // rdx
  _WORD *v62; // rcx
  __int128 *v63; // r14
  __int64 v64; // r13
  __int64 v65; // xmm1_8
  PERESOURCE *v66; // rax
  int v67; // r15d
  tagObjLock **v68; // r14
  __int64 Prop; // r14
  __int128 *v70; // r14
  __int64 v71; // r13
  __int64 v72; // xmm1_8
  PERESOURCE *v73; // rax
  int v74; // r15d
  tagObjLock **v75; // r14
  bool v76; // zf
  __int64 v77; // rax
  __int128 *v78; // r14
  __int64 v79; // xmm1_8
  PERESOURCE *v80; // rax
  int v81; // r15d
  tagObjLock **v82; // r14
  char v83; // r14
  int v84; // esi
  char v85; // cl
  struct tagWND *v86; // rdx
  __int64 v87; // rcx
  char v88; // al
  struct tagWND *v89; // r15
  __int64 v90; // rcx
  __int64 v91; // rcx
  __int128 *v92; // r14
  __int64 v93; // r13
  __int64 v94; // xmm1_8
  PERESOURCE *v95; // rax
  struct tagWND *v96; // r12
  int v97; // r15d
  tagObjLock **v98; // r14
  _QWORD *v99; // rsi
  __int64 v100; // rdx
  __int64 v101; // rsi
  __int64 v102; // rcx
  int v103; // eax
  __int128 *v104; // r14
  __int64 v105; // r12
  __int64 v106; // r13
  __int64 v107; // xmm1_8
  PERESOURCE *v108; // rax
  struct tagWND *v109; // r12
  int v110; // r15d
  tagObjLock **v111; // r14
  _QWORD *v112; // r14
  int v113; // r8d
  int v114; // eax
  __int64 v115; // rcx
  BOOL v116; // r14d
  __int64 v117; // rcx
  __int64 v118; // rsi
  void *v119; // rax
  struct Gre::Base::SESSION_GLOBALS *v120; // rdi
  char v122; // [rsp+28h] [rbp-E0h]
  int v123; // [rsp+28h] [rbp-E0h]
  struct tagWND *v124; // [rsp+30h] [rbp-D8h]
  int v125; // [rsp+38h] [rbp-D0h]
  char v126; // [rsp+3Ch] [rbp-CCh]
  __int64 v127; // [rsp+40h] [rbp-C8h]
  __int64 v128; // [rsp+40h] [rbp-C8h]
  HRGN *v129; // [rsp+48h] [rbp-C0h]
  __int64 v130; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v131; // [rsp+58h] [rbp-B0h] BYREF
  __int64 *v132; // [rsp+60h] [rbp-A8h]
  __int64 v133; // [rsp+68h] [rbp-A0h]
  _QWORD v134[3]; // [rsp+70h] [rbp-98h] BYREF
  __int64 v135; // [rsp+88h] [rbp-80h] BYREF
  char v136[40]; // [rsp+90h] [rbp-78h] BYREF
  int v137; // [rsp+B8h] [rbp-50h]
  __int128 v138; // [rsp+C0h] [rbp-48h]
  __int64 v139; // [rsp+D0h] [rbp-38h]
  __int128 v140; // [rsp+D8h] [rbp-30h]
  __int64 v141; // [rsp+E8h] [rbp-20h]
  __int128 v142; // [rsp+F0h] [rbp-18h]
  __int64 v143; // [rsp+100h] [rbp-8h]
  __int128 v144; // [rsp+108h] [rbp+0h]
  __int64 v145; // [rsp+118h] [rbp+10h]
  __int128 v146; // [rsp+120h] [rbp+18h]
  __int64 v147; // [rsp+130h] [rbp+28h]
  tagRECT rcDst; // [rsp+138h] [rbp+30h] BYREF
  __int64 v149; // [rsp+148h] [rbp+40h]
  char v150; // [rsp+150h] [rbp+48h]
  __int128 v151; // [rsp+158h] [rbp+50h] BYREF
  char v152; // [rsp+168h] [rbp+60h]
  char v153; // [rsp+170h] [rbp+68h]
  __int64 v154; // [rsp+178h] [rbp+70h]
  char v155; // [rsp+180h] [rbp+78h]
  __int128 v156; // [rsp+188h] [rbp+80h] BYREF
  char v157; // [rsp+198h] [rbp+90h]
  char v158; // [rsp+1A0h] [rbp+98h]
  __int64 v159; // [rsp+1A8h] [rbp+A0h]
  char v160; // [rsp+1B0h] [rbp+A8h]
  __int128 v161; // [rsp+1B8h] [rbp+B0h] BYREF
  char v162; // [rsp+1C8h] [rbp+C0h]
  char v163; // [rsp+1D0h] [rbp+C8h]
  __int64 v164; // [rsp+1D8h] [rbp+D0h]
  char v165; // [rsp+1E0h] [rbp+D8h]
  __int128 v166; // [rsp+1E8h] [rbp+E0h] BYREF
  char v167; // [rsp+1F8h] [rbp+F0h]
  char v168; // [rsp+200h] [rbp+F8h]
  __int64 v169; // [rsp+208h] [rbp+100h]
  char v170; // [rsp+210h] [rbp+108h]
  __int128 v171; // [rsp+218h] [rbp+110h] BYREF
  char v172; // [rsp+228h] [rbp+120h]
  char v173; // [rsp+230h] [rbp+128h]

  v3 = a2;
  v5 = 0;
  v134[2] = 0LL;
  v6 = (struct tagWND *)a1;
  v134[0] = *(_QWORD *)(gptiCurrent + 424LL);
  *(_QWORD *)(gptiCurrent + 424LL) = v134;
  v134[1] = a1;
  v122 = a2;
  HMLockObject(a1);
  if ( (*(_DWORD *)(gptiCurrent + 496LL) & 0x8000) == 0 && (v3 & 0x10) == 0 )
  {
    GenerateMouseMove(0LL);
  }
  if ( (v3 & 1) != 0 )
  {
    v3 = 0;
    v122 = 0;
    if ( *((_QWORD *)v6 + 13) )
    {
      if ( v6 != (struct tagWND *)GetDesktopWindow((__int64)v6) )
      {
        if ( (*(_BYTE *)(*((_QWORD *)v7 + 5) + 31LL) & 2) != 0 )
        {
          v3 = 4;
        }
        else
        {
          if ( (*(_BYTE *)(*((_QWORD *)v6 + 5) + 31LL) & 4) == 0 )
          {
            goto LABEL_12;
          }
          v3 = 2;
        }
        v6 = v7;
        v122 = v3;
      }
    }
  }
LABEL_12:
  if ( a3 )
  {
    GreLockDisplayArea(*(_QWORD *)(gpDispInfo + 40LL), a3);
  }
  GreLockVisRgn(*(_QWORD *)(gpDispInfo + 40LL));
  GreLockVisRgnPublish(*(_QWORD *)(gpDispInfo + 40LL));
  for ( i = *(_QWORD *)(gpDispInfo + 24LL); i; v3 = v122 )
  {
    v9 = *(_DWORD *)(i + 64);
    if ( (v9 & 0x400800) == 0 )
    {
      if ( (v9 & 3) == 0 )
      {
        v10 = *(_QWORD *)(i + 16);
        if ( (*(_BYTE *)(*(_QWORD *)(v10 + 40) + 31LL) & 2) != 0 )
        {
          v9 |= 8u;
          *(_DWORD *)(i + 64) = v9;
        }
        if ( (*(_BYTE *)(*(_QWORD *)(v10 + 40) + 31LL) & 0x20) != 0 )
        {
          *(_DWORD *)(i + 64) = v9 & 0xFFFFFFF7;
        }
      }
      v11 = *(struct tagWND **)(i + 16);
      v12 = v11;
      if ( v11 )
      {
        while ( v12 != v6 )
        {
          v12 = (struct tagWND *)*((_QWORD *)v12 + 13);
          if ( !v12 )
          {
            goto LABEL_56;
          }
        }
        if ( v6 != v11 || (v3 & 2) == 0 && ((v3 & 4) == 0 || (*(_DWORD *)(i + 64) & 1) == 0) )
        {
          v13 = *(_DWORD *)(i + 64);
          if ( (v13 & 0x1000) != 0 )
          {
            v31 = *(_QWORD *)(i + 24);
            if ( v13 >= 0 )
            {
              v13 &= 0x7FFFFFE7u;
              *(_DWORD *)(i + 64) = v13;
              if ( *(char *)(*(_QWORD *)(*((_QWORD *)v11 + 17) + 8LL) + 8LL) >= 0
                || (v32 = *((_QWORD *)v11 + 5), (*(_BYTE *)(v32 + 21) & 1) == 0)
                && (*(_BYTE *)(*(_QWORD *)(v31 + 40) + 31LL) & 2) != 0
                || (v33 = *(_BYTE *)(*(_QWORD *)(v31 + 40) + 31LL), ((*(_BYTE *)(v32 + 31) ^ v33) & 0x10) != 0) )
              {
                v35 = v13;
                if ( (*(_BYTE *)(*((_QWORD *)v11 + 5) + 31LL) & 0x22) == 2 )
                {
                  v35 = v13 | 8;
                  *(_DWORD *)(i + 64) = v13 | 8;
                }
                v13 = v35;
                v34 = (*(_BYTE *)(*((_QWORD *)v11 + 5) + 31LL) & 4) == 0;
              }
              else
              {
                v34 = (v33 & 4) == 0;
              }
              if ( !v34 )
              {
                v13 |= 0x10u;
              }
            }
            *(_DWORD *)(i + 64) = v13 | 0x2000;
            UserSetDCVisRgn(i);
          }
          else
          {
            v14 = *(_QWORD *)(i + 8);
            rcDst = 0LL;
            if ( (unsigned int)GreGetBounds(v14, (__int64)&rcDst, 0LL) )
            {
              v15 = *(_QWORD *)(i + 88);
              if ( !v15 || (*(_DWORD *)(i + 64) & 0x80004000) != 0 )
              {
                bottom = rcDst.bottom;
                right = rcDst.right;
                top = rcDst.top;
                left = rcDst.left;
              }
              else
              {
                v16 = *(_QWORD *)(v15 + 40);
                v17 = *(_DWORD *)(v16 + 32);
                bottom = v17 + rcDst.bottom;
                v19 = *(_DWORD *)(v16 + 28);
                left = v19 + rcDst.left;
                right = v19 + rcDst.right;
                top = v17 + rcDst.top;
                rcDst.left += v19;
                rcDst.top += v17;
                rcDst.right += v19;
                rcDst.bottom += v17;
              }
              v23 = *(_DWORD *)(i + 64);
              if ( (v23 & 0x4000) != 0 )
              {
                StyleWindow = GetStyleWindow(*(_QWORD *)(i + 16), 2848);
                if ( StyleWindow )
                {
                  v25 = *(_QWORD *)(StyleWindow + 40);
                  v26 = *(_DWORD *)(v25 + 92);
                  v27 = *(_DWORD *)(v25 + 88);
                  rcDst.left = v27 + left;
                  rcDst.right = v27 + right;
                  rcDst.top = v26 + top;
                  rcDst.bottom = v26 + bottom;
                }
              }
              v28 = *(struct tagWND **)(i + 16);
              if ( IntersectRect(&rcDst, &rcDst, (const RECT *)(*((_QWORD *)v28 + 5) + 88LL)) )
              {
                SpbCheckRect(v28, &rcDst, v23);
              }
              v5 = 0;
            }
            v29 = *(_DWORD *)(i + 64) & 0x4002 | 0x800;
            *(_DWORD *)(i + 64) = v29;
            if ( (v29 & 0x4000) != 0 )
            {
              GreSelectRedirectionBitmap(*(_QWORD *)(i + 8), 0LL);
              *(_DWORD *)(i + 64) &= ~0x4000u;
              *(_QWORD *)(i + 32) = 0LL;
            }
            v30 = *(_QWORD *)(i + 8);
            *(_QWORD *)(i + 16) = 0LL;
            *(_QWORD *)(i + 24) = 0LL;
            *(_QWORD *)(i + 40) = 0LL;
            *(_QWORD *)(i + 48) = 0LL;
            GreSelectVisRgn(v30, 0LL, 1LL);
          }
        }
      }
    }
LABEL_56:
    i = *(_QWORD *)i;
  }
  GreUnlockVisRgnPublish(*(_QWORD *)(gpDispInfo + 40LL));
  v36 = (v122 & 8) != 0 ? 2 : 0;
  if ( gcountPWO )
  {
    InvalidateGDIWindows(v6);
    v36 |= 1u;
  }
  GreClientRgnUpdated((Gre::Base *)v36);
  v37 = (v122 & 8) != 0 ? 4 : 0;
  v126 = v37;
  v38 = *(_QWORD *)(gpDispInfo + 40LL);
  v131 = v38;
  v39 = (__int64 *)Gre::Base::Globals(gpDispInfo);
  v132 = v39;
  v40 = v39[15];
  v130 = v40;
  GreAcquireSemaphore(v40);
  if ( *((_QWORD *)Gre::Base::Globals(v41) + 38) )
  {
    v43 = 0;
    v125 = 0;
    ThreadWin32Thread = (__int64 *)PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
    if ( !ThreadWin32Thread || (v46 = *ThreadWin32Thread) == 0 || !*(_DWORD *)(v46 + 104) && !*(_DWORD *)(v46 + 108) )
    {
      v47 = Gre::Base::Globals(v45);
      GreAcquireSemaphore(*((_QWORD *)v47 + 14));
      EtwTraceGreLockAcquireSemaphoreExclusive((__int64)L"GreBaseGlobals.hsemSprite", *((_QWORD *)v47 + 14), 5LL);
      v43 = 1;
      v125 = 1;
    }
    GreAcquireSemaphore(v39[9]);
    EtwTraceGreLockAcquireSemaphoreExclusive((__int64)L"GreBaseGlobals.hsemDwmState", v39[9], 7LL);
    if ( *((_QWORD *)Gre::Base::Globals(v48) + 38) )
    {
      v49 = v39[38];
      v50 = *(_QWORD *)(v49 + 80);
      if ( v50 != v49 + 80 )
      {
        v51 = v39;
        while ( 1 )
        {
          v52 = v50 - 24;
          if ( !v50 )
          {
            v52 = 0LL;
          }
          v133 = v52;
          if ( !v52 )
          {
LABEL_214:
            v40 = v130;
            v43 = v125;
            v38 = v131;
            v39 = v132;
            goto LABEL_215;
          }
          v53 = *(_QWORD *)(v52 + 40);
          if ( v53 )
          {
            break;
          }
LABEL_213:
          v49 = v51[38];
          v50 = *(_QWORD *)(v52 + 24);
          if ( v50 == v49 + 80 )
          {
            goto LABEL_214;
          }
        }
        v129 = (HRGN *)(v49 + 184);
        PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
        v56 = (unsigned __int16)v53;
        if ( (unsigned __int64)(unsigned __int16)v53 >= *(_QWORD *)(gpsi + 8LL)
          || (v57 = *((_QWORD *)&gSharedInfo + 1) + *((_DWORD *)&gSharedInfo + 4) * (unsigned int)(unsigned __int16)v53,
              v58 = (struct tagWND **)HMPkheFromPhe(v57),
              LOWORD(v53) = WORD1(v53) & 0x7FFF,
              (WORD1(v53) & 0x7FFF) != *(_WORD *)(v57 + 26))
          && (_WORD)v53 != 0x7FFF
          && ((_WORD)v53 || !PsGetCurrentProcessWow64Process())
          || (*(_BYTE *)(v57 + 25) & 1) != 0
          || *(_BYTE *)(v57 + 24) != 1
          || (v59 = *v58, (v124 = v59) == 0LL) )
        {
          v84 = 0;
          goto LABEL_203;
        }
        v60 = v59;
        if ( (*(_DWORD *)(*((_QWORD *)v59 + 5) + 232LL) & 2) == 0 )
        {
          goto LABEL_136;
        }
        v61 = *(unsigned __int16 *)(gpsi + 900LL);
        v62 = *(_WORD **)(*((_QWORD *)v59 + 17) + 8LL);
        if ( *v62 != (_WORD)v61 )
        {
          v63 = (__int128 *)*((_QWORD *)v59 + 18);
          v64 = *(unsigned __int16 *)(gpsi + 900LL);
          v149 = gDomainDummyLock;
          v150 = 0;
          v151 = 0LL;
          v152 = 0;
          v65 = *((_QWORD *)v63 + 2);
          v138 = *v63;
          v153 = 0;
          v139 = v65;
          v66 = (PERESOURCE *)SGDCRITTYPEgpresUser<_ERESOURCE *>::operator _ERESOURCE * &(v62, v61);
          if ( ExIsResourceAcquiredExclusiveLite(*v66) != 1 && IS_USERCRIT_OWNED_AT_ALL() )
          {
            v153 = 1;
            if ( v63 == (__int128 *)gObjDummyLock )
            {
              v63 = 0LL;
            }
            *(_QWORD *)&v151 = v63;
            if ( !v152 )
            {
              v67 = 0;
              v68 = (tagObjLock **)&v151;
              do
              {
                if ( *v68 )
                {
                  tagObjLock::LockExclusive(*v68);
                }
                ++v67;
                ++v68;
              }
              while ( !v67 );
              v152 = 1;
              v59 = v60;
            }
          }
          Prop = RealGetProp(*((_QWORD *)v59 + 18), v64, 1LL);
          if ( v153 && v152 )
          {
            v62 = (_WORD *)v151;
            if ( (_QWORD)v151 )
            {
              tagObjLock::UnLockExclusive((tagObjLock *)v151);
            }
            v152 = 0;
          }
          if ( Prop )
          {
            v76 = Prop == -1;
          }
          else
          {
            v70 = (__int128 *)*((_QWORD *)v59 + 18);
            v155 = 0;
            v156 = 0LL;
            v154 = gDomainDummyLock;
            v157 = 0;
            v71 = *(unsigned __int16 *)(gpsi + 1378LL);
            v72 = *((_QWORD *)v70 + 2);
            v140 = *v70;
            v158 = 0;
            v141 = v72;
            v73 = (PERESOURCE *)SGDCRITTYPEgpresUser<_ERESOURCE *>::operator _ERESOURCE * &(gpsi, v61);
            if ( ExIsResourceAcquiredExclusiveLite(*v73) != 1 && IS_USERCRIT_OWNED_AT_ALL() )
            {
              v158 = 1;
              if ( v70 == (__int128 *)gObjDummyLock )
              {
                v70 = 0LL;
              }
              *(_QWORD *)&v156 = v70;
              if ( !v157 )
              {
                v74 = 0;
                v75 = (tagObjLock **)&v156;
                do
                {
                  if ( *v75 )
                  {
                    tagObjLock::LockExclusive(*v75);
                  }
                  ++v74;
                  ++v75;
                }
                while ( !v74 );
                v59 = v124;
                v157 = 1;
              }
            }
            Prop = RealGetProp(*((_QWORD *)v59 + 18), v71, 1LL);
            if ( v158 && v157 )
            {
              v62 = (_WORD *)v156;
              if ( (_QWORD)v156 )
              {
                tagObjLock::UnLockExclusive((tagObjLock *)v156);
              }
              v157 = 0;
            }
            v76 = Prop == 0;
          }
          if ( !v76 )
          {
            v77 = HMValidateHandleNoSecure(Prop, 1);
            if ( v77 )
            {
              if ( !(unsigned int)IsWindowBeingDestroyed(v77) )
              {
                goto LABEL_136;
              }
            }
          }
        }
        v78 = (__int128 *)*((_QWORD *)v60 + 18);
        v160 = 0;
        v161 = 0LL;
        v162 = 0;
        v127 = (unsigned __int16)atomDispAffinity;
        v159 = gDomainDummyLock;
        v79 = *((_QWORD *)v78 + 2);
        v142 = *v78;
        v163 = 0;
        v143 = v79;
        v80 = (PERESOURCE *)SGDCRITTYPEgpresUser<_ERESOURCE *>::operator _ERESOURCE * &(v62, v61);
        if ( ExIsResourceAcquiredExclusiveLite(*v80) != 1 && IS_USERCRIT_OWNED_AT_ALL() )
        {
          v163 = 1;
          if ( v78 == (__int128 *)gObjDummyLock )
          {
            v78 = 0LL;
          }
          *(_QWORD *)&v161 = v78;
          if ( !v162 )
          {
            v81 = 0;
            v82 = (tagObjLock **)&v161;
            do
            {
              if ( *v82 )
              {
                tagObjLock::LockExclusive(*v82);
              }
              ++v81;
              ++v82;
            }
            while ( !v81 );
            v59 = v124;
            v162 = 1;
          }
        }
        v83 = RealGetProp(*((_QWORD *)v60 + 18), v127, 1LL);
        if ( v163 && v162 )
        {
          if ( (_QWORD)v161 )
          {
            tagObjLock::UnLockExclusive((tagObjLock *)v161);
          }
          v162 = 0;
        }
        if ( (v83 & 1) == 0 )
        {
          v56 = *((_QWORD *)v59 + 5);
        }
        else
        {
LABEL_136:
          v56 = *((_QWORD *)v59 + 5);
          v85 = *(_BYTE *)(v56 + 31);
          if ( (*(_BYTE *)(v56 + 26) & 0x20) == 0 )
          {
            v86 = v60;
            v123 = (4 * (v85 & 4)) | 0x4401;
            do
            {
              v87 = *((_QWORD *)v86 + 5);
              v88 = *(_BYTE *)(v87 + 31);
              if ( (v88 & 0x10) == 0 || (v88 & 0x20) != 0 && v86 != v60 )
              {
LABEL_201:
                SetOrCreateRectRgnIndirectPublic((__int64)v129, (__int64)gZero);
                v52 = v133;
                v84 = 0;
                v5 = 0;
                goto LABEL_203;
              }
              if ( (*(_WORD *)(v87 + 42) & 0x2FFF) == 0x29D )
              {
                break;
              }
              v86 = (struct tagWND *)*((_QWORD *)v86 + 13);
            }
            while ( v86 );
            v89 = v60;
            while ( 1 )
            {
              v90 = *((_QWORD *)v60 + 5);
              if ( (*(_BYTE *)(v90 + 27) & 0x20) != 0 )
              {
                break;
              }
              v60 = (struct tagWND *)*((_QWORD *)v60 + 13);
              if ( !v60 )
              {
                goto LABEL_168;
              }
            }
            v91 = *(_WORD *)(v90 + 42) & 0x2FFF;
            if ( (_DWORD)v91 != 669 || v60 == v89 )
            {
              v92 = (__int128 *)*((_QWORD *)v60 + 18);
              v93 = (unsigned __int16)atomLayer;
              v164 = gDomainDummyLock;
              v165 = 0;
              v166 = 0LL;
              v167 = 0;
              v94 = *((_QWORD *)v92 + 2);
              v144 = *v92;
              v168 = 0;
              v145 = v94;
              v95 = (PERESOURCE *)SGDCRITTYPEgpresUser<_ERESOURCE *>::operator _ERESOURCE * &(v91, v86);
              if ( ExIsResourceAcquiredExclusiveLite(*v95) != 1 )
              {
                v96 = v89;
                if ( IS_USERCRIT_OWNED_AT_ALL() )
                {
                  v168 = 1;
                  if ( v92 == (__int128 *)gObjDummyLock )
                  {
                    v92 = 0LL;
                  }
                  *(_QWORD *)&v166 = v92;
                  if ( !v167 )
                  {
                    v97 = 0;
                    v98 = (tagObjLock **)&v166;
                    do
                    {
                      if ( *v98 )
                      {
                        tagObjLock::LockExclusive(*v98);
                      }
                      ++v97;
                      ++v98;
                    }
                    while ( !v97 );
                    v167 = 1;
                    v89 = v96;
                  }
                }
              }
              v99 = (_QWORD *)RealGetProp(*((_QWORD *)v60 + 18), v93, 1LL);
              if ( v168 && v167 )
              {
                if ( (_QWORD)v166 )
                {
                  tagObjLock::UnLockExclusive((tagObjLock *)v166);
                }
                v167 = 0;
              }
              if ( !v99 || !*v99 )
              {
                goto LABEL_201;
              }
            }
LABEL_168:
            UpdatesLockedForDwm();
            v101 = (__int64)v89;
            while ( 1 )
            {
              v102 = *(unsigned int *)(*(_QWORD *)(v101 + 40) + 24LL);
              if ( (v102 & 0x80000) != 0 || (v102 & 0x20000000) != 0 )
              {
                break;
              }
              v101 = *(_QWORD *)(v101 + 104);
              if ( !v101 )
              {
                goto LABEL_176;
              }
            }
            if ( (struct tagWND *)v101 != v89 )
            {
              LOBYTE(v103) = IsDesktopWindow(v101);
              if ( v103 )
              {
                v101 = 0LL;
              }
            }
LABEL_176:
            v104 = *(__int128 **)(v101 + 144);
            v105 = *(_QWORD *)(v101 + 40);
            v106 = (unsigned __int16)atomLayer;
            v169 = gDomainDummyLock;
            v170 = 0;
            v171 = 0LL;
            v172 = 0;
            v128 = v105;
            v107 = *((_QWORD *)v104 + 2);
            v146 = *v104;
            v173 = 0;
            v147 = v107;
            v108 = (PERESOURCE *)SGDCRITTYPEgpresUser<_ERESOURCE *>::operator _ERESOURCE * &(v102, v100);
            if ( ExIsResourceAcquiredExclusiveLite(*v108) != 1 )
            {
              v109 = v89;
              if ( IS_USERCRIT_OWNED_AT_ALL() )
              {
                v173 = 1;
                if ( v104 == (__int128 *)gObjDummyLock )
                {
                  v104 = 0LL;
                }
                *(_QWORD *)&v171 = v104;
                if ( !v172 )
                {
                  v110 = 0;
                  v111 = (tagObjLock **)&v171;
                  do
                  {
                    if ( *v111 )
                    {
                      tagObjLock::LockExclusive(*v111);
                    }
                    ++v110;
                    ++v111;
                  }
                  while ( !v110 );
                  v172 = 1;
                  v89 = v109;
                }
              }
              v105 = v128;
            }
            v112 = (_QWORD *)RealGetProp(*(_QWORD *)(v101 + 144), v106, 1LL);
            if ( v173 && v172 )
            {
              if ( (_QWORD)v171 )
              {
                tagObjLock::UnLockExclusive((tagObjLock *)v171);
              }
              v172 = 0;
            }
            if ( v112 && *v112 )
            {
              v113 = v123;
              if ( (*(_DWORD *)(v105 + 24) & 0x20000000) != 0 )
              {
                v114 = *(_DWORD *)(v105 + 232);
                if ( (v114 & 2) != 0 && (v114 & 1) == 0 && (*(_DWORD *)(v101 + 320) & 0x20000000) == 0 )
                {
                  v52 = v133;
                  v84 = CalcVisRgnWorker(v89, v129, v123 & 0xFFFFBFFF);
                  v5 = 0;
                  goto LABEL_203;
                }
              }
            }
            else
            {
              v113 = v123;
            }
            v52 = v133;
            v84 = CalcVisRgnWorker(v89, v129, v113);
            v5 = 0;
            goto LABEL_203;
          }
          if ( (v85 & 0x10) == 0 )
          {
            v52 = v133;
            v84 = 0;
            v5 = 0;
            goto LABEL_203;
          }
        }
        SetRectRgnIndirect((__int64)*v129, v56 + 88);
        v52 = v133;
        v5 = 0;
        v84 = 1;
LABEL_203:
        if ( v84 )
        {
          RGNOBJAPI::RGNOBJAPI((__int64)&v135, *(_QWORD *)(v51[38] + 184), 0LL, 0LL);
          v115 = v135;
          if ( v135 )
          {
            v84 = *(_DWORD *)(v135 + 52) != 1;
          }
          if ( !v137 )
          {
            RGNOBJ::UpdateUserRgn((__int64)&v135);
            v115 = v135;
          }
          if ( v115 )
          {
            _InterlockedDecrement((volatile signed __int32 *)(v115 + 12));
          }
          UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v136);
        }
        v116 = v84 != 0;
        if ( v116 != (*(_DWORD *)(v52 + 140) & 1) )
        {
          v117 = v116 | *(_DWORD *)(v52 + 140) & 0xFFFFFFFE;
          *(_DWORD *)(v52 + 140) = v117;
          v118 = *(_QWORD *)v52;
          v119 = (void *)UserReferenceDwmApiPort(v117, v56, v54, v55);
          DwmAsyncShowSprite(v119, v118, v116);
        }
        goto LABEL_213;
      }
    }
LABEL_215:
    EtwTraceGreLockReleaseSemaphore((__int64)L"GreBaseGlobals.hsemDwmState", v39[9]);
    GreReleaseSemaphoreInternal(v39[9]);
    if ( v43 )
    {
      v120 = Gre::Base::Globals(v42);
      EtwTraceGreLockReleaseSemaphore((__int64)L"GreBaseGlobals.hsemSprite", *((_QWORD *)v120 + 14));
      GreReleaseSemaphoreInternal(*((_QWORD *)v120 + 14));
    }
    LOBYTE(v37) = v126;
  }
  v131 = v38;
  Gre::Base::Globals(v42);
  SPRITELOCK::SPRITELOCK((__int64)&v130, (__int64)&v131);
  if ( *(_DWORD *)(v38 + 140) )
  {
    do
    {
      vSpUpdateSpriteVisRgn(*(HDEV *)(*(_QWORD *)(v38 + 144) + 8LL * v5++), v37);
    }
    while ( v5 < *(_DWORD *)(v38 + 140) );
  }
  else
  {
    vSpUpdateSpriteVisRgn(*(HDEV *)(v38 + 80), v37);
  }
  SPRITELOCK::~SPRITELOCK((__int64)&v130);
  if ( v40 )
  {
    EtwTraceGreLockReleaseSemaphore((__int64)L"hsem", v40);
    GreReleaseSemaphoreInternal(v40);
  }
  GreUnlockVisRgn(*(_QWORD *)(gpDispInfo + 40LL));
  ThreadUnlock1();
  return 1LL;
}

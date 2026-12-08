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
  __int128 *v61; // r14
  __int64 v62; // r13
  __int64 v63; // xmm1_8
  PERESOURCE *v64; // rax
  int v65; // r15d
  tagObjLock **v66; // r14
  __int64 Prop; // r14
  __int128 *v68; // r14
  __int64 v69; // r13
  __int64 v70; // xmm1_8
  PERESOURCE *v71; // rax
  int v72; // r15d
  tagObjLock **v73; // r14
  bool v74; // zf
  __int64 v75; // rax
  __int128 *v76; // r14
  __int64 v77; // xmm1_8
  PERESOURCE *v78; // rax
  int v79; // r15d
  tagObjLock **v80; // r14
  char v81; // r14
  int v82; // esi
  char v83; // cl
  struct tagWND *v84; // rdx
  __int64 v85; // rcx
  char v86; // al
  struct tagWND *v87; // r15
  __int64 v88; // rcx
  __int128 *v89; // r14
  __int64 v90; // r13
  __int64 v91; // xmm1_8
  PERESOURCE *v92; // rax
  struct tagWND *v93; // r12
  int v94; // r15d
  tagObjLock **v95; // r14
  _QWORD *v96; // rsi
  __int64 v97; // rsi
  int v98; // ecx
  int v99; // eax
  __int128 *v100; // r14
  __int64 v101; // r12
  __int64 v102; // r13
  __int64 v103; // xmm1_8
  PERESOURCE *v104; // rax
  struct tagWND *v105; // r12
  int v106; // r15d
  tagObjLock **v107; // r14
  _QWORD *v108; // r14
  int v109; // r8d
  int v110; // eax
  __int64 v111; // rcx
  BOOL v112; // r14d
  __int64 v113; // rcx
  __int64 v114; // rsi
  void *v115; // rax
  struct Gre::Base::SESSION_GLOBALS *v116; // rdi
  char v118; // [rsp+28h] [rbp-E0h]
  int v119; // [rsp+28h] [rbp-E0h]
  struct tagWND *v120; // [rsp+30h] [rbp-D8h]
  int v121; // [rsp+38h] [rbp-D0h]
  char v122; // [rsp+3Ch] [rbp-CCh]
  __int64 v123; // [rsp+40h] [rbp-C8h]
  __int64 v124; // [rsp+40h] [rbp-C8h]
  HRGN *v125; // [rsp+48h] [rbp-C0h]
  __int64 v126; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v127; // [rsp+58h] [rbp-B0h] BYREF
  __int64 *v128; // [rsp+60h] [rbp-A8h]
  __int64 v129; // [rsp+68h] [rbp-A0h]
  _QWORD v130[3]; // [rsp+70h] [rbp-98h] BYREF
  __int64 v131; // [rsp+88h] [rbp-80h] BYREF
  char v132[40]; // [rsp+90h] [rbp-78h] BYREF
  int v133; // [rsp+B8h] [rbp-50h]
  __int128 v134; // [rsp+C0h] [rbp-48h]
  __int64 v135; // [rsp+D0h] [rbp-38h]
  __int128 v136; // [rsp+D8h] [rbp-30h]
  __int64 v137; // [rsp+E8h] [rbp-20h]
  __int128 v138; // [rsp+F0h] [rbp-18h]
  __int64 v139; // [rsp+100h] [rbp-8h]
  __int128 v140; // [rsp+108h] [rbp+0h]
  __int64 v141; // [rsp+118h] [rbp+10h]
  __int128 v142; // [rsp+120h] [rbp+18h]
  __int64 v143; // [rsp+130h] [rbp+28h]
  tagRECT rcDst; // [rsp+138h] [rbp+30h] BYREF
  __int64 v145; // [rsp+148h] [rbp+40h]
  char v146; // [rsp+150h] [rbp+48h]
  __int128 v147; // [rsp+158h] [rbp+50h] BYREF
  char v148; // [rsp+168h] [rbp+60h]
  char v149; // [rsp+170h] [rbp+68h]
  __int64 v150; // [rsp+178h] [rbp+70h]
  char v151; // [rsp+180h] [rbp+78h]
  __int128 v152; // [rsp+188h] [rbp+80h] BYREF
  char v153; // [rsp+198h] [rbp+90h]
  char v154; // [rsp+1A0h] [rbp+98h]
  __int64 v155; // [rsp+1A8h] [rbp+A0h]
  char v156; // [rsp+1B0h] [rbp+A8h]
  __int128 v157; // [rsp+1B8h] [rbp+B0h] BYREF
  char v158; // [rsp+1C8h] [rbp+C0h]
  char v159; // [rsp+1D0h] [rbp+C8h]
  __int64 v160; // [rsp+1D8h] [rbp+D0h]
  char v161; // [rsp+1E0h] [rbp+D8h]
  __int128 v162; // [rsp+1E8h] [rbp+E0h] BYREF
  char v163; // [rsp+1F8h] [rbp+F0h]
  char v164; // [rsp+200h] [rbp+F8h]
  __int64 v165; // [rsp+208h] [rbp+100h]
  char v166; // [rsp+210h] [rbp+108h]
  __int128 v167; // [rsp+218h] [rbp+110h] BYREF
  char v168; // [rsp+228h] [rbp+120h]
  char v169; // [rsp+230h] [rbp+128h]

  v3 = a2;
  v5 = 0;
  v130[2] = 0LL;
  v6 = (struct tagWND *)a1;
  v130[0] = *(_QWORD *)(gptiCurrent + 424LL);
  *(_QWORD *)(gptiCurrent + 424LL) = v130;
  v130[1] = a1;
  v118 = a2;
  HMLockObject(a1);
  if ( (*(_DWORD *)(gptiCurrent + 496LL) & 0x8000) == 0 && (v3 & 0x10) == 0 )
  {
    GenerateMouseMove(0LL);
  }
  if ( (v3 & 1) != 0 )
  {
    v3 = 0;
    v118 = 0;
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
        v118 = v3;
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
  for ( i = *(_QWORD *)(gpDispInfo + 24LL); i; v3 = v118 )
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
  v36 = (v118 & 8) != 0 ? 2 : 0;
  if ( gcountPWO )
  {
    InvalidateGDIWindows(v6);
    v36 |= 1u;
  }
  GreClientRgnUpdated((Gre::Base *)v36);
  v37 = (v118 & 8) != 0 ? 4 : 0;
  v122 = v37;
  v38 = *(_QWORD *)(gpDispInfo + 40LL);
  v127 = v38;
  v39 = (__int64 *)Gre::Base::Globals(gpDispInfo);
  v128 = v39;
  v40 = v39[15];
  v126 = v40;
  GreAcquireSemaphore(v40);
  if ( *((_QWORD *)Gre::Base::Globals(v41) + 38) )
  {
    v43 = 0;
    v121 = 0;
    ThreadWin32Thread = (__int64 *)PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
    if ( !ThreadWin32Thread || (v46 = *ThreadWin32Thread) == 0 || !*(_DWORD *)(v46 + 104) && !*(_DWORD *)(v46 + 108) )
    {
      v47 = Gre::Base::Globals(v45);
      GreAcquireSemaphore(*((_QWORD *)v47 + 14));
      EtwTraceGreLockAcquireSemaphoreExclusive((__int64)L"GreBaseGlobals.hsemSprite", *((_QWORD *)v47 + 14), 5LL);
      v43 = 1;
      v121 = 1;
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
          v129 = v52;
          if ( !v52 )
          {
LABEL_214:
            v40 = v126;
            v43 = v121;
            v38 = v127;
            v39 = v128;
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
        v125 = (HRGN *)(v49 + 184);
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
          || (v59 = *v58, (v120 = v59) == 0LL) )
        {
          v82 = 0;
          goto LABEL_203;
        }
        v60 = v59;
        if ( (*(_DWORD *)(*((_QWORD *)v59 + 5) + 232LL) & 2) == 0 )
        {
          goto LABEL_136;
        }
        if ( **(_WORD **)(*((_QWORD *)v59 + 17) + 8LL) != *(_WORD *)(gpsi + 900LL) )
        {
          v61 = (__int128 *)*((_QWORD *)v59 + 18);
          v62 = *(unsigned __int16 *)(gpsi + 900LL);
          v145 = gDomainDummyLock;
          v146 = 0;
          v147 = 0LL;
          v148 = 0;
          v63 = *((_QWORD *)v61 + 2);
          v134 = *v61;
          v149 = 0;
          v135 = v63;
          v64 = (PERESOURCE *)SGDCRITTYPEgpresUser<_ERESOURCE *>::operator _ERESOURCE * &();
          if ( ExIsResourceAcquiredExclusiveLite(*v64) != 1 && IS_USERCRIT_OWNED_AT_ALL() )
          {
            v149 = 1;
            if ( v61 == (__int128 *)gObjDummyLock )
            {
              v61 = 0LL;
            }
            *(_QWORD *)&v147 = v61;
            if ( !v148 )
            {
              v65 = 0;
              v66 = (tagObjLock **)&v147;
              do
              {
                if ( *v66 )
                {
                  tagObjLock::LockExclusive(*v66);
                }
                ++v65;
                ++v66;
              }
              while ( !v65 );
              v148 = 1;
              v59 = v60;
            }
          }
          Prop = RealGetProp(*((_QWORD *)v59 + 18), v62, 1LL);
          if ( v149 && v148 )
          {
            if ( (_QWORD)v147 )
            {
              tagObjLock::UnLockExclusive((tagObjLock *)v147);
            }
            v148 = 0;
          }
          if ( Prop )
          {
            v74 = Prop == -1;
          }
          else
          {
            v68 = (__int128 *)*((_QWORD *)v59 + 18);
            v151 = 0;
            v152 = 0LL;
            v150 = gDomainDummyLock;
            v153 = 0;
            v69 = *(unsigned __int16 *)(gpsi + 1378LL);
            v70 = *((_QWORD *)v68 + 2);
            v136 = *v68;
            v154 = 0;
            v137 = v70;
            v71 = (PERESOURCE *)SGDCRITTYPEgpresUser<_ERESOURCE *>::operator _ERESOURCE * &();
            if ( ExIsResourceAcquiredExclusiveLite(*v71) != 1 && IS_USERCRIT_OWNED_AT_ALL() )
            {
              v154 = 1;
              if ( v68 == (__int128 *)gObjDummyLock )
              {
                v68 = 0LL;
              }
              *(_QWORD *)&v152 = v68;
              if ( !v153 )
              {
                v72 = 0;
                v73 = (tagObjLock **)&v152;
                do
                {
                  if ( *v73 )
                  {
                    tagObjLock::LockExclusive(*v73);
                  }
                  ++v72;
                  ++v73;
                }
                while ( !v72 );
                v59 = v120;
                v153 = 1;
              }
            }
            Prop = RealGetProp(*((_QWORD *)v59 + 18), v69, 1LL);
            if ( v154 && v153 )
            {
              if ( (_QWORD)v152 )
              {
                tagObjLock::UnLockExclusive((tagObjLock *)v152);
              }
              v153 = 0;
            }
            v74 = Prop == 0;
          }
          if ( !v74 )
          {
            v75 = HMValidateHandleNoSecure(Prop, 1);
            if ( v75 )
            {
              if ( !(unsigned int)IsWindowBeingDestroyed(v75) )
              {
                goto LABEL_136;
              }
            }
          }
        }
        v76 = (__int128 *)*((_QWORD *)v60 + 18);
        v156 = 0;
        v157 = 0LL;
        v158 = 0;
        v123 = (unsigned __int16)atomDispAffinity;
        v155 = gDomainDummyLock;
        v77 = *((_QWORD *)v76 + 2);
        v138 = *v76;
        v159 = 0;
        v139 = v77;
        v78 = (PERESOURCE *)SGDCRITTYPEgpresUser<_ERESOURCE *>::operator _ERESOURCE * &();
        if ( ExIsResourceAcquiredExclusiveLite(*v78) != 1 && IS_USERCRIT_OWNED_AT_ALL() )
        {
          v159 = 1;
          if ( v76 == (__int128 *)gObjDummyLock )
          {
            v76 = 0LL;
          }
          *(_QWORD *)&v157 = v76;
          if ( !v158 )
          {
            v79 = 0;
            v80 = (tagObjLock **)&v157;
            do
            {
              if ( *v80 )
              {
                tagObjLock::LockExclusive(*v80);
              }
              ++v79;
              ++v80;
            }
            while ( !v79 );
            v59 = v120;
            v158 = 1;
          }
        }
        v81 = RealGetProp(*((_QWORD *)v60 + 18), v123, 1LL);
        if ( v159 && v158 )
        {
          if ( (_QWORD)v157 )
          {
            tagObjLock::UnLockExclusive((tagObjLock *)v157);
          }
          v158 = 0;
        }
        if ( (v81 & 1) == 0 )
        {
          v56 = *((_QWORD *)v59 + 5);
        }
        else
        {
LABEL_136:
          v56 = *((_QWORD *)v59 + 5);
          v83 = *(_BYTE *)(v56 + 31);
          if ( (*(_BYTE *)(v56 + 26) & 0x20) == 0 )
          {
            v84 = v60;
            v119 = (4 * (v83 & 4)) | 0x4401;
            do
            {
              v85 = *((_QWORD *)v84 + 5);
              v86 = *(_BYTE *)(v85 + 31);
              if ( (v86 & 0x10) == 0 || (v86 & 0x20) != 0 && v84 != v60 )
              {
LABEL_201:
                SetOrCreateRectRgnIndirectPublic((__int64)v125, (__int64)gZero);
                v52 = v129;
                v82 = 0;
                v5 = 0;
                goto LABEL_203;
              }
              if ( (*(_WORD *)(v85 + 42) & 0x2FFF) == 0x29D )
              {
                break;
              }
              v84 = (struct tagWND *)*((_QWORD *)v84 + 13);
            }
            while ( v84 );
            v87 = v60;
            while ( 1 )
            {
              v88 = *((_QWORD *)v60 + 5);
              if ( (*(_BYTE *)(v88 + 27) & 0x20) != 0 )
              {
                break;
              }
              v60 = (struct tagWND *)*((_QWORD *)v60 + 13);
              if ( !v60 )
              {
                goto LABEL_168;
              }
            }
            if ( (*(_WORD *)(v88 + 42) & 0x2FFF) != 0x29D || v60 == v87 )
            {
              v89 = (__int128 *)*((_QWORD *)v60 + 18);
              v90 = (unsigned __int16)atomLayer;
              v160 = gDomainDummyLock;
              v161 = 0;
              v162 = 0LL;
              v163 = 0;
              v91 = *((_QWORD *)v89 + 2);
              v140 = *v89;
              v164 = 0;
              v141 = v91;
              v92 = (PERESOURCE *)SGDCRITTYPEgpresUser<_ERESOURCE *>::operator _ERESOURCE * &();
              if ( ExIsResourceAcquiredExclusiveLite(*v92) != 1 )
              {
                v93 = v87;
                if ( IS_USERCRIT_OWNED_AT_ALL() )
                {
                  v164 = 1;
                  if ( v89 == (__int128 *)gObjDummyLock )
                  {
                    v89 = 0LL;
                  }
                  *(_QWORD *)&v162 = v89;
                  if ( !v163 )
                  {
                    v94 = 0;
                    v95 = (tagObjLock **)&v162;
                    do
                    {
                      if ( *v95 )
                      {
                        tagObjLock::LockExclusive(*v95);
                      }
                      ++v94;
                      ++v95;
                    }
                    while ( !v94 );
                    v163 = 1;
                    v87 = v93;
                  }
                }
              }
              v96 = (_QWORD *)RealGetProp(*((_QWORD *)v60 + 18), v90, 1LL);
              if ( v164 && v163 )
              {
                if ( (_QWORD)v162 )
                {
                  tagObjLock::UnLockExclusive((tagObjLock *)v162);
                }
                v163 = 0;
              }
              if ( !v96 || !*v96 )
              {
                goto LABEL_201;
              }
            }
LABEL_168:
            UpdatesLockedForDwm();
            v97 = (__int64)v87;
            while ( 1 )
            {
              v98 = *(_DWORD *)(*(_QWORD *)(v97 + 40) + 24LL);
              if ( (v98 & 0x80000) != 0 || (v98 & 0x20000000) != 0 )
              {
                break;
              }
              v97 = *(_QWORD *)(v97 + 104);
              if ( !v97 )
              {
                goto LABEL_176;
              }
            }
            if ( (struct tagWND *)v97 != v87 )
            {
              LOBYTE(v99) = IsDesktopWindow(v97);
              if ( v99 )
              {
                v97 = 0LL;
              }
            }
LABEL_176:
            v100 = *(__int128 **)(v97 + 144);
            v101 = *(_QWORD *)(v97 + 40);
            v102 = (unsigned __int16)atomLayer;
            v165 = gDomainDummyLock;
            v166 = 0;
            v167 = 0LL;
            v168 = 0;
            v124 = v101;
            v103 = *((_QWORD *)v100 + 2);
            v142 = *v100;
            v169 = 0;
            v143 = v103;
            v104 = (PERESOURCE *)SGDCRITTYPEgpresUser<_ERESOURCE *>::operator _ERESOURCE * &();
            if ( ExIsResourceAcquiredExclusiveLite(*v104) != 1 )
            {
              v105 = v87;
              if ( IS_USERCRIT_OWNED_AT_ALL() )
              {
                v169 = 1;
                if ( v100 == (__int128 *)gObjDummyLock )
                {
                  v100 = 0LL;
                }
                *(_QWORD *)&v167 = v100;
                if ( !v168 )
                {
                  v106 = 0;
                  v107 = (tagObjLock **)&v167;
                  do
                  {
                    if ( *v107 )
                    {
                      tagObjLock::LockExclusive(*v107);
                    }
                    ++v106;
                    ++v107;
                  }
                  while ( !v106 );
                  v168 = 1;
                  v87 = v105;
                }
              }
              v101 = v124;
            }
            v108 = (_QWORD *)RealGetProp(*(_QWORD *)(v97 + 144), v102, 1LL);
            if ( v169 && v168 )
            {
              if ( (_QWORD)v167 )
              {
                tagObjLock::UnLockExclusive((tagObjLock *)v167);
              }
              v168 = 0;
            }
            if ( v108 && *v108 )
            {
              v109 = v119;
              if ( (*(_DWORD *)(v101 + 24) & 0x20000000) != 0 )
              {
                v110 = *(_DWORD *)(v101 + 232);
                if ( (v110 & 2) != 0 && (v110 & 1) == 0 && (*(_DWORD *)(v97 + 320) & 0x20000000) == 0 )
                {
                  v52 = v129;
                  v82 = CalcVisRgnWorker(v87, v125, v119 & 0xFFFFBFFF);
                  v5 = 0;
                  goto LABEL_203;
                }
              }
            }
            else
            {
              v109 = v119;
            }
            v52 = v129;
            v82 = CalcVisRgnWorker(v87, v125, v109);
            v5 = 0;
            goto LABEL_203;
          }
          if ( (v83 & 0x10) == 0 )
          {
            v52 = v129;
            v82 = 0;
            v5 = 0;
            goto LABEL_203;
          }
        }
        SetRectRgnIndirect((__int64)*v125, v56 + 88);
        v52 = v129;
        v5 = 0;
        v82 = 1;
LABEL_203:
        if ( v82 )
        {
          RGNOBJAPI::RGNOBJAPI((__int64)&v131, *(_QWORD *)(v51[38] + 184), 0LL, 0LL);
          v111 = v131;
          if ( v131 )
          {
            v82 = *(_DWORD *)(v131 + 52) != 1;
          }
          if ( !v133 )
          {
            RGNOBJ::UpdateUserRgn((__int64)&v131);
            v111 = v131;
          }
          if ( v111 )
          {
            _InterlockedDecrement((volatile signed __int32 *)(v111 + 12));
          }
          UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v132);
        }
        v112 = v82 != 0;
        if ( v112 != (*(_DWORD *)(v52 + 140) & 1) )
        {
          v113 = v112 | *(_DWORD *)(v52 + 140) & 0xFFFFFFFE;
          *(_DWORD *)(v52 + 140) = v113;
          v114 = *(_QWORD *)v52;
          v115 = (void *)UserReferenceDwmApiPort(v113, v56, v54, v55);
          DwmAsyncShowSprite(v115, v114, v112);
        }
        goto LABEL_213;
      }
    }
LABEL_215:
    EtwTraceGreLockReleaseSemaphore((__int64)L"GreBaseGlobals.hsemDwmState", v39[9]);
    GreReleaseSemaphoreInternal(v39[9]);
    if ( v43 )
    {
      v116 = Gre::Base::Globals(v42);
      EtwTraceGreLockReleaseSemaphore((__int64)L"GreBaseGlobals.hsemSprite", *((_QWORD *)v116 + 14));
      GreReleaseSemaphoreInternal(*((_QWORD *)v116 + 14));
    }
    LOBYTE(v37) = v122;
  }
  v127 = v38;
  Gre::Base::Globals(v42);
  SPRITELOCK::SPRITELOCK((__int64)&v126, (__int64)&v127);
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
  SPRITELOCK::~SPRITELOCK((__int64)&v126);
  if ( v40 )
  {
    EtwTraceGreLockReleaseSemaphore((__int64)L"hsem", v40);
    GreReleaseSemaphoreInternal(v40);
  }
  GreUnlockVisRgn(*(_QWORD *)(gpDispInfo + 40LL));
  ThreadUnlock1();
  return 1LL;
}

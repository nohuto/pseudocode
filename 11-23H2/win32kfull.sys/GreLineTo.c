/*
 * XREFs of ?GreLineTo@@YAHPEAUHDC__@@HH@Z
 * Callers:
 *     NtGdiLineTo
 * Callees:
 *     ??0DCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??0DLODCOBJ@@QEAA@XZ
 *     ??0PATHSTACKOBJ@@QEAA@AEAVXDCOBJ@@H@Z
 *     ??1?$UnexpectedThreadTerminationHandler@VDLODCOBJ@@@@QEAA@XZ
 *     ??1DCOBJ@@QEAA@XZ
 *     ??1DEVLOCKOBJ@@QEAA@XZ
 *     ??1XEPATHOBJ@@QEAA@XZ
 *     ?bEmpty@ERECTL@@QEBAHXZ
 *     ?bFullScreen@XDCOBJ@@QEAAHXZ
 *     ?bPolyLineTo@EPATHOBJ@@QEAAHPEAVEXFORMOBJ@@PEAU_POINTL@@K@Z
 *     ?bStrokeAndOrFill@EPATHOBJ@@QEAAHAEAVXDCOBJ@@PEBU_LINEATTRS@@PEAVEXFORMOBJ@@K@Z
 *     ?bXform@EXFORMOBJ@@QEAAHPEAU_POINTL@@_K@Z
 *     ?prgnEffRao@XDCOBJ@@QEAAPEAVREGION@@XZ
 *     ?ptfxGetCurrent@EPATHOBJ@@QEBA?AU_POINTFIX@@XZ
 *     ?vAccumulate@XDCOBJ@@QEAAXPEAVECLIPOBJ@@AEAVERECTL@@@Z
 *     ?vAccumulateTight@XDCOBJ@@QEAAXPEAVECLIPOBJ@@AEAVERECTL@@@Z
 *     ?vDestructor@DEVLOCKOBJ@@QEAAXXZ
 *     ?vQuickInit@EXFORMOBJ@@QEAAXAEAVXDCOBJ@@K@Z
 *     ?vUnlock@DLODCOBJ@@QEAAXXZ
 *     ?vUnlockFast@XDCOBJ@@IEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall GreLineTo(__int64 a1, LONG a2, LONG a3)
{
  LONG v3; // r14d
  LONG v4; // r12d
  unsigned int v5; // edi
  unsigned int v6; // ebx
  struct ECLIPOBJ *v7; // r8
  __int64 v8; // rdx
  LINEATTRS *v9; // r15
  int v10; // esi
  struct ECLIPOBJ *v11; // rdx
  __int64 v12; // rax
  __int64 v13; // r8
  int v14; // ecx
  BOOL (__stdcall *v15)(SURFOBJ *, CLIPOBJ *, BRUSHOBJ *, LONG, LONG, LONG, LONG, RECTL *, MIX); // r15
  __int64 v16; // rcx
  int v17; // r8d
  int v18; // r9d
  LONG v19; // r12d
  LONG v20; // r13d
  int x; // r14d
  LONG y; // esi
  __int64 v23; // rcx
  __int64 v24; // rax
  LONG v25; // ecx
  struct ECLIPOBJ *v26; // rdx
  char *v27; // rcx
  int v28; // eax
  int v29; // r14d
  Gre::Base *v30; // rcx
  __int32 v31; // r13d
  int v32; // esi
  int v33; // r12d
  __int32 v34; // eax
  __int32 v35; // eax
  struct Gre::Base::SESSION_GLOBALS *v36; // rax
  struct ECLIPOBJ *v37; // rdx
  int v38; // eax
  struct REGION *v39; // rax
  __int64 v40; // r10
  __int64 v41; // r10
  bool v42; // zf
  __int64 v43; // r8
  __int64 v44; // rcx
  __int64 v45; // rdx
  __int64 v46; // r8
  struct ECLIPOBJ *v47; // rcx
  int v48; // edx
  struct ECLIPOBJ *v49; // rcx
  int v50; // edx
  struct _POINTFIX Current; // rax
  struct ECLIPOBJ *v53; // r9
  __int64 v54; // [rsp+28h] [rbp-D8h]
  __int64 v55; // [rsp+30h] [rbp-D0h]
  struct _POINTL v56[2]; // [rsp+50h] [rbp-B0h] BYREF
  LONG v57; // [rsp+60h] [rbp-A0h]
  LONG v58; // [rsp+64h] [rbp-9Ch]
  __int64 v59; // [rsp+68h] [rbp-98h]
  struct _POINTL v60; // [rsp+70h] [rbp-90h] BYREF
  struct ECLIPOBJ *v61[4]; // [rsp+80h] [rbp-80h] BYREF
  char v62[32]; // [rsp+A0h] [rbp-60h] BYREF
  int v63; // [rsp+C0h] [rbp-40h]
  LONG v64; // [rsp+C4h] [rbp-3Ch]
  struct _XFORMOBJ v65[2]; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v66; // [rsp+D8h] [rbp-28h]
  LINEATTRS *v67; // [rsp+E0h] [rbp-20h] BYREF
  _BYTE v68[32]; // [rsp+F0h] [rbp-10h] BYREF
  _QWORD v69[4]; // [rsp+110h] [rbp+10h] BYREF
  _BYTE v70[64]; // [rsp+130h] [rbp+30h] BYREF
  __m128i v71; // [rsp+170h] [rbp+70h] BYREF
  __m128i v72; // [rsp+180h] [rbp+80h] BYREF
  PATHOBJ ppo; // [rsp+190h] [rbp+90h] BYREF
  __int64 v74; // [rsp+198h] [rbp+98h]

  v3 = a2;
  v57 = a2;
  v58 = a3;
  v4 = a3;
  v5 = 1;
  DCOBJ::DCOBJ((DCOBJ *)v61, a1);
  v6 = 0;
  if ( v61[0] )
  {
    if ( (*((_DWORD *)v61[0] + 9) & 0x10000) == 0 )
    {
      EXFORMOBJ::vQuickInit((EXFORMOBJ *)v65, (struct XDCOBJ *)v61, 516LL);
      v7 = v61[0];
      v8 = *((_QWORD *)v61[0] + 122);
      v9 = (LINEATTRS *)((char *)v61[0] + 208);
      v67 = (LINEATTRS *)((char *)v61[0] + 208);
      v10 = *(_DWORD *)(v8 + 152);
      if ( (v10 & 0x1000) != 0 )
      {
        GreDCSelectBrush((__int64)v61[0], *(_QWORD *)(v8 + 160));
        v7 = v61[0];
      }
      if ( (v10 & 0x2000) != 0 )
      {
        GreDCSelectPen((__int64)v7, *(_QWORD *)(*((_QWORD *)v7 + 122) + 168LL));
        v7 = v61[0];
      }
      if ( (v9->fl & 0xB) != 0
        || (*((_DWORD *)v7 + 62) & 1) != 0
        || (*(_DWORD *)(*(_QWORD *)&v65[0].ulReserved + 32LL) & 2) == 0
        && *(_DWORD *)(*((_QWORD *)v7 + 122) + 208LL) == 2 )
      {
        goto LABEL_63;
      }
      DLODCOBJ::DLODCOBJ((DLODCOBJ *)v69);
      DEVLOCKOBJ::bLock((__int64)v68, (__int64)v61, 0LL);
      v11 = v61[0];
      v12 = *((_QWORD *)v61[0] + 6);
      if ( (v68[24] & 1) != 0 )
      {
        v13 = *((_QWORD *)v61[0] + 62);
        v66 = v13;
        if ( !v13 )
        {
          goto LABEL_15;
        }
        v14 = *(_DWORD *)(v13 + 112);
        if ( (v14 & 0x100) != 0 )
        {
          v15 = *(BOOL (__stdcall **)(SURFOBJ *, CLIPOBJ *, BRUSHOBJ *, LONG, LONG, LONG, LONG, RECTL *, MIX))(v12 + 2912);
          if ( !v15 )
          {
            goto LABEL_15;
          }
        }
        else
        {
          if ( *(_WORD *)(v13 + 100) || (v14 & 0x20) != 0 )
          {
LABEL_15:
            DEVLOCKOBJ::vDestructor((DEVLOCKOBJ *)v68);
            if ( v69[0] )
            {
              DLODCOBJ::vUnlock((DLODCOBJ *)v69);
            }
LABEL_62:
            UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v70);
            v9 = v67;
LABEL_63:
            v60.x = v3;
            v60.y = v4;
            PATHSTACKOBJ::PATHSTACKOBJ((PATHSTACKOBJ *)&ppo, (struct XDCOBJ *)v61, 1);
            if ( v74 )
            {
              if ( (unsigned int)EPATHOBJ::bPolyLineTo((EPATHOBJ *)&ppo, (struct EXFORMOBJ *)v65, &v60, 1LL) )
              {
                Current = EPATHOBJ::ptfxGetCurrent((EPATHOBJ *)&ppo, &v67);
                v53 = v61[0];
                *(_DWORD *)(*((_QWORD *)v61[0] + 122) + 152LL) &= 0xFFFFFCFF;
                *(struct _POINTL *)(*((_QWORD *)v53 + 122) + 216LL) = v60;
                *(_DWORD *)(*((_QWORD *)v53 + 122) + 8LL) = *(_DWORD *)Current.x;
                *(_DWORD *)(*((_QWORD *)v53 + 122) + 12LL) = *(_DWORD *)(*(_QWORD *)&Current + 4LL);
                if ( (*((_DWORD *)v61[0] + 62) & 1) == 0
                  && !(unsigned int)EPATHOBJ::bStrokeAndOrFill(&ppo, (POINTL **)v61, v9, v65, 1u) )
                {
                  v5 = 0;
                }
              }
            }
            else
            {
              EngSetLastError(8u);
            }
            XEPATHOBJ::~XEPATHOBJ((XEPATHOBJ *)&ppo);
            goto LABEL_79;
          }
          v15 = EngLineTo;
        }
        if ( (*(_DWORD *)(*(_QWORD *)&v65[0].ulReserved + 32LL) & 2) != 0 )
        {
          v16 = *((_QWORD *)v61[0] + 122);
          v17 = *(int *)(*(_QWORD *)&v65[0].ulReserved + 24LL) >> 4;
          v18 = *(int *)(*(_QWORD *)&v65[0].ulReserved + 28LL) >> 4;
          v19 = v18 + v4;
          v20 = v3 + v17;
          if ( _bittest((const signed __int32 *)(v16 + 152), 8u) )
          {
            x = *(int *)(v16 + 8) >> 4;
            y = *(int *)(v16 + 12) >> 4;
          }
          else
          {
            x = v17 + *(_DWORD *)(v16 + 216);
            y = v18 + *(_DWORD *)(v16 + 220);
          }
        }
        else
        {
          v23 = *((_QWORD *)v61[0] + 122);
          v56[0].x = v3;
          v56[0].y = v4;
          if ( (*(_DWORD *)(v23 + 152) & 0x200) != 0 )
          {
            v56[1] = *(struct _POINTL *)(v23 + 216);
            EXFORMOBJ::bXform((EXFORMOBJ *)v65, v56, 2LL);
            v11 = v61[0];
            x = v56[1].x;
            y = v56[1].y;
          }
          else
          {
            EXFORMOBJ::bXform((EXFORMOBJ *)v65, v56, 1LL);
            v11 = v61[0];
            v24 = *((_QWORD *)v61[0] + 122);
            x = *(int *)(v24 + 8) >> 4;
            y = *(int *)(v24 + 12) >> 4;
          }
          v20 = v56[0].x;
          v19 = v56[0].y;
        }
        v56[0].x = y;
        LODWORD(v59) = x;
        v64 = y;
        v63 = x;
        if ( (unsigned int)(v20 + 134217726) > 0xFFFFFFC || (unsigned int)(v19 + 134217726) > 0xFFFFFFC )
        {
          EngSetLastError(0x57u);
          DEVLOCKOBJ::~DEVLOCKOBJ((DEVLOCKOBJ *)v68);
          DCOBJ::~DCOBJ((DCOBJ *)v61);
          return 0LL;
        }
        v25 = v57;
        *(_DWORD *)(*((_QWORD *)v11 + 122) + 152LL) &= 0xFFFFFCFF;
        *(_DWORD *)(*((_QWORD *)v11 + 122) + 216LL) = v25;
        *(_DWORD *)(*((_QWORD *)v11 + 122) + 220LL) = v58;
        *(_DWORD *)(*((_QWORD *)v11 + 122) + 8LL) = 16 * v20;
        *(_DWORD *)(*((_QWORD *)v11 + 122) + 12LL) = 16 * v19;
        v26 = (struct ECLIPOBJ *)(*((_DWORD *)v61[0] + 10) & 1);
        v27 = (char *)v61[0] + 1024;
        if ( (*((_DWORD *)v61[0] + 10) & 1) == 0 )
        {
          v27 = (char *)v61[0] + 1016;
        }
        v28 = *(_DWORD *)v27;
        v29 = *(_DWORD *)v27 + x;
        v30 = (Gre::Base *)*((unsigned int *)v61[0] + 2 * (_QWORD)v26 + 255);
        v31 = v28 + v20;
        v32 = (_DWORD)v30 + y;
        v33 = (_DWORD)v30 + v19;
        if ( (unsigned int)(v29 + 134217726) > 0xFFFFFFC
          || (unsigned int)(v32 + 134217726) > 0xFFFFFFC
          || (unsigned int)(v31 + 134217726) > 0xFFFFFFC
          || (unsigned int)(v33 + 134217726) > 0xFFFFFFC )
        {
          EngSetLastError(0x57u);
          v49 = v61[0];
          v50 = 16 * v59;
          *(_DWORD *)(*((_QWORD *)v61[0] + 122) + 152LL) &= ~0x200u;
          *(_DWORD *)(*((_QWORD *)v49 + 122) + 152LL) |= 0x100u;
          *(_DWORD *)(*((_QWORD *)v49 + 122) + 8LL) = v50;
          *(_DWORD *)(*((_QWORD *)v49 + 122) + 12LL) = 16 * v56[0].x;
          DEVLOCKOBJ::~DEVLOCKOBJ((DEVLOCKOBJ *)v68);
LABEL_71:
          DCOBJ::~DCOBJ((DCOBJ *)v61);
          return v6;
        }
        if ( v29 > v31 )
        {
          v72.m128i_i32[0] = v31;
          v34 = v29 + 1;
        }
        else
        {
          v72.m128i_i32[0] = v29;
          v34 = v31 + 1;
        }
        v72.m128i_i32[2] = v34;
        if ( v32 > v33 )
        {
          v72.m128i_i32[1] = v33;
          v35 = v32 + 1;
        }
        else
        {
          v72.m128i_i32[1] = v32;
          v35 = v33 + 1;
        }
        v72.m128i_i32[3] = v35;
        if ( (*((_DWORD *)v61[0] + 9) & 0xE0) != 0 )
        {
          *(__m128i *)&v56[0].x = v72;
          XDCOBJ::vAccumulate((XDCOBJ *)v61, v26, (__m128i *)v56);
        }
        v36 = Gre::Base::Globals(v30);
        v37 = v61[0];
        if ( *((_QWORD *)v61[0] + 18) != *((_QWORD *)v36 + 32) )
        {
          v38 = *((_DWORD *)v61[0] + 250);
          v56[0] = 0LL;
          if ( v72.m128i_i32[0] >= v38
            && v72.m128i_i32[2] <= *((_DWORD *)v61[0] + 252)
            && v72.m128i_i32[1] >= *((_DWORD *)v61[0] + 251)
            && v72.m128i_i32[3] <= *((_DWORD *)v61[0] + 253) )
          {
LABEL_51:
            v41 = (__int64)v37 + 1336;
            v42 = *((_DWORD *)v37 + 334) == -1;
            v59 = (__int64)v37 + 1336;
            if ( v42 )
            {
              *(_DWORD *)(*((_QWORD *)v37 + 122) + 152LL) |= 2u;
              v37 = v61[0];
            }
            v43 = *((_QWORD *)v37 + 122);
            if ( ((*((_BYTE *)v37 + 316) | *(_BYTE *)(v43 + 152)) & 2) != 0 )
            {
              LODWORD(v55) = 0;
              *(_DWORD *)(v43 + 152) &= ~2u;
              v44 = v66;
              v54 = v66;
              *((_DWORD *)v61[0] + 79) &= ~2u;
              EBRUSHOBJ::vInitBrush(
                v41,
                (__int64)v61[0],
                *((_QWORD *)v61[0] + 18),
                *((_QWORD *)v61[0] + 11),
                *(_QWORD *)(v44 + 128),
                v54,
                v55);
              v37 = v61[0];
              v41 = v59;
            }
            if ( (*((_DWORD *)v37 + 9) & 0xE0) != 0 && (*(_DWORD *)(v41 + 120) & 0x100) == 0 )
            {
              v71 = v72;
              XDCOBJ::vAccumulateTight((XDCOBJ *)v61, v37, &v71);
            }
            v45 = v66;
            v46 = v59;
            ++*(_DWORD *)(v66 + 92);
            if ( !((unsigned int (__fastcall *)(__int64, _QWORD, __int64, _QWORD, int, __int32, int, __m128i *, int))v15)(
                    v45 + 24,
                    *(_QWORD *)v56,
                    v46,
                    (unsigned int)v29,
                    v32,
                    v31,
                    v33,
                    &v72,
                    ((((*(_BYTE *)(*((_QWORD *)v61[0] + 122) + 212LL) - 1) & 0xF) + 1) << 8) | (((*(_BYTE *)(*((_QWORD *)v61[0] + 122) + 212LL)
                                                                                                - 1) & 0xF)
                                                                                              + 1)) )
            {
              v47 = v61[0];
              v48 = 16 * v63;
              *(_DWORD *)(*((_QWORD *)v61[0] + 122) + 152LL) &= ~0x200u;
              *(_DWORD *)(*((_QWORD *)v47 + 122) + 152LL) |= 0x100u;
              *(_DWORD *)(*((_QWORD *)v47 + 122) + 8LL) = v48;
              *(_DWORD *)(*((_QWORD *)v47 + 122) + 12LL) = 16 * v64;
              DEVLOCKOBJ::vDestructor((DEVLOCKOBJ *)v68);
              if ( v69[0] )
              {
                DLODCOBJ::vUnlock((DLODCOBJ *)v69);
              }
              v4 = v58;
              v3 = v57;
              goto LABEL_62;
            }
            goto LABEL_68;
          }
          v56[0] = (struct _POINTL)((char *)v61[0] + 1768);
          v39 = XDCOBJ::prgnEffRao(v61);
          XCLIPOBJ::vSetup(v40, (__int64)v39, (__int64)&v72, 0LL);
          if ( !ERECTL::bEmpty((ERECTL *)(*(_QWORD *)v56 + 4LL)) )
          {
            v37 = v61[0];
            goto LABEL_51;
          }
        }
      }
      else
      {
        v5 = XDCOBJ::bFullScreen((XDCOBJ *)v61);
      }
LABEL_68:
      DEVLOCKOBJ::vDestructor((DEVLOCKOBJ *)v68);
      if ( v69[0] )
      {
        DLODCOBJ::vUnlock((DLODCOBJ *)v69);
      }
      UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v70);
      v6 = v5;
      goto LABEL_71;
    }
    EngSetLastError(6u);
    v5 = 0;
  }
  else
  {
    v5 = 0;
    EngSetLastError(6u);
  }
LABEL_79:
  if ( v61[0] )
  {
    XDCOBJ::vUnlockFast((XDCOBJ *)v61);
  }
  UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v62);
  return v5;
}

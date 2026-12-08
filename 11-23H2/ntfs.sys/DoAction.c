/*
 * XREFs of DoAction
 * Callers:
 *     NtfsAbortTransaction
 *     RedoPass
 * Callees:
 *     McTemplateU0pddi_EtwWriteTransfer
 *     McTemplateU0pddid_EtwWriteTransfer
 *     McTemplateU0pddiddd_EtwWriteTransfer
 *     McTemplateU0pddii_EtwWriteTransfer
 *     McTemplateU0pddiiiiiiiii_EtwWriteTransfer
 *     McTemplateU0ppp_EtwWriteTransfer
 *     memmove
 *     memset
 *     NtfsAddCachedRun
 *     NtfsCheckFileRecord
 *     NtfsCheckIndexBuffer
 *     NtfsPostVcbIsCorrupt
 *     NtfsRestartChangeMapping
 *     NtfsRestartChangeValue
 *     NtfsRestartClearBitsInBitMap
 *     NtfsRestartDeleteSimpleRoot
 *     NtfsRestartInsertAttribute
 *     NtfsRestartInsertSimpleAllocation
 *     NtfsRestartInsertSimpleRoot
 *     NtfsRestartRemoveAttribute
 *     NtfsRestartSetBitsInBitMap
 *     NtfsRestartWriteEndOfFileRecord
 *     NtfsRestartZeroEndOfFileRecord
 *     NtfsStatusTraceAndDebugInternal
 *     NtOfsRestartUpdateRelativeDataInIndex
 *     OpenAttributeForRestart
 *     PinAttributeForRestart
 *     PinMftRecordForRestart
 */

void __fastcall DoAction(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        unsigned int *Src,
        size_t Size,
        unsigned int a7,
        _QWORD *a8,
        unsigned __int16 *a9,
        PVOID *a10,
        PULONG BitMapBuffer)
{
  PVOID *v14; // rbx
  PULONG v15; // r12
  int v16; // r9d
  int v17; // r9d
  int v18; // r9d
  int v19; // r9d
  int v20; // r9d
  __int64 v21; // rax
  PVOID v22; // r10
  __int64 v23; // rdx
  _DWORD *v24; // rcx
  __int64 v25; // r8
  __int64 v26; // rax
  unsigned int v27; // r9d
  unsigned int v28; // edx
  unsigned int v29; // r8d
  _BOOL8 v30; // rcx
  PVOID v31; // r8
  __int64 v32; // rdx
  _DWORD *v33; // rcx
  unsigned int v34; // r9d
  __int64 v35; // rax
  unsigned __int16 *v36; // r10
  __int64 v37; // rdx
  _DWORD *v38; // rcx
  unsigned int v39; // r8d
  __int64 v40; // rax
  unsigned int *v41; // rsi
  __int64 v42; // rax
  char *v43; // r10
  __int64 v44; // rdx
  _DWORD *v45; // rcx
  unsigned int v46; // r8d
  __int64 v47; // rax
  unsigned int v48; // r15d
  char *v49; // rbx
  _WORD *v50; // rcx
  __int64 v51; // rcx
  unsigned int v52; // r8d
  int v53; // eax
  size_t v54; // r8
  char *v55; // rcx
  size_t v56; // r15
  __int64 v57; // r9
  unsigned int *v58; // rdx
  int v59; // r9d
  int v60; // r9d
  int v61; // r9d
  int v62; // r9d
  int v63; // eax
  int v64; // eax
  char *v65; // r10
  __int64 v66; // r8
  unsigned int v67; // ecx
  char *v68; // r9
  unsigned int v69; // esi
  bool v70; // zf
  __int64 v71; // r11
  unsigned int *v72; // r9
  __int64 v73; // r8
  PVOID v74; // r10
  __int64 v75; // rdx
  _DWORD *v76; // rcx
  __int64 v77; // r8
  __int64 v78; // rax
  char *v79; // r9
  unsigned int *v80; // rcx
  __int64 v81; // r8
  unsigned int v82; // edx
  char *v83; // r8
  unsigned int v84; // r11d
  bool v85; // zf
  __int64 v86; // rcx
  PVOID v87; // r8
  __int64 v88; // rdx
  _DWORD *v89; // rcx
  __int64 v90; // r9
  __int64 v91; // rax
  char *v92; // r10
  unsigned int *v93; // rcx
  __int64 v94; // r9
  unsigned int v95; // edx
  char *v96; // r9
  unsigned int v97; // r11d
  bool v98; // zf
  __int64 v99; // rcx
  unsigned int *v100; // rdx
  __int64 v101; // r9
  char *v102; // rdx
  __int64 v103; // r8
  _DWORD *v104; // rcx
  __int64 v105; // r9
  __int64 v106; // rax
  char *v107; // rbx
  unsigned int *v108; // rsi
  unsigned __int16 *v109; // r8
  __int64 v110; // rdx
  _DWORD *v111; // rcx
  __int64 v112; // r9
  __int64 v113; // rax
  char *v114; // rax
  unsigned int v115; // ecx
  int v116; // r15d
  __int64 v117; // rdx
  unsigned int v118; // r9d
  unsigned __int16 *v119; // r10
  PVOID *v120; // rcx
  __int64 v121; // rdx
  int v122; // eax
  int v123; // eax
  _QWORD *v124; // r11
  char *v125; // rsi
  __int64 v126; // rdx
  unsigned int v127; // ecx
  char *v128; // r8
  __int64 v129; // r9
  bool v130; // zf
  __int64 v131; // r10
  char *v132; // rcx
  __int64 v133; // rbx
  int v134; // r9d
  int v135; // r9d
  int v136; // r9d
  int v137; // r9d
  int v138; // r9d
  unsigned int *v139; // r15
  unsigned int v140; // r8d
  __int64 v141; // rcx
  signed __int64 v142; // rcx
  signed __int64 v143; // rax
  signed __int64 v144; // rdx
  signed __int64 v145; // rcx
  signed __int64 v146; // rax
  signed __int64 v147; // rcx
  signed __int64 v148; // rax
  LONGLONG v149; // rdi
  __int64 *i; // rbx
  __int64 v151; // rcx
  signed __int64 v152; // rdx
  signed __int64 v153; // rcx
  signed __int64 v154; // rax
  signed __int64 v155; // r8
  signed __int64 v156; // rax
  int v157; // eax
  int v158; // eax
  __int64 v159; // rdx
  unsigned int v160; // ecx
  char *v161; // r8
  unsigned __int64 v162; // r9
  bool v163; // zf
  __int64 v164; // r10
  char *v165; // rcx
  __int64 v166; // rdx
  _DWORD *v167; // rcx
  __int64 v168; // r8
  __int64 v169; // rax
  __int64 v170; // rax
  unsigned int v171; // edx
  __int64 v172; // r8
  __int64 v173; // rcx
  bool v174; // zf
  __int64 v175; // r10
  int v176; // eax
  int v177; // eax
  _QWORD *v178; // r10
  __int64 v179; // rdx
  unsigned int v180; // ecx
  char *v181; // r8
  unsigned int v182; // r11d
  bool v183; // zf
  __int64 v184; // r9
  char *v185; // r8
  __int64 v186; // rdx
  _DWORD *v187; // rcx
  __int64 v188; // r8
  __int64 v189; // rax
  char *v190; // r9
  unsigned int *v191; // rcx
  __int64 v192; // r8
  unsigned int v193; // edx
  char *v194; // r8
  unsigned int v195; // r11d
  bool v196; // zf
  __int64 v197; // rcx
  int v198; // eax
  int v199; // eax
  _QWORD *v200; // rsi
  char *v201; // rdx
  __int64 v202; // r8
  unsigned int v203; // ecx
  char *v204; // r9
  unsigned int v205; // r10d
  bool v206; // zf
  __int64 v207; // r11
  unsigned int *v208; // r15
  unsigned int v209; // r8d
  __int64 v210; // rcx
  signed __int64 v211; // rdx
  signed __int64 v212; // rax
  signed __int64 v213; // rdx
  signed __int64 v214; // rcx
  signed __int64 v215; // rax
  signed __int64 v216; // rcx
  signed __int64 v217; // rax
  int v218; // r9d
  int v219; // r9d
  int v220; // r9d
  int v221; // r9d
  char *v222; // rcx
  unsigned int v223; // r8d
  int v224; // eax
  int v225; // eax
  __int64 v226; // rdx
  unsigned int v227; // ecx
  char *v228; // r8
  __int64 v229; // r9
  bool v230; // zf
  __int64 v231; // r10
  int v232; // r8d
  unsigned __int16 *v233; // rcx
  __int64 v234; // rdx
  _DWORD *v235; // rcx
  __int64 v236; // r8
  __int64 v237; // rax
  char *v238; // r9
  __int64 v239; // rax
  unsigned int v240; // edx
  __int64 v241; // r8
  __int64 v242; // rcx
  bool v243; // zf
  __int64 v244; // r10
  int v245; // eax
  int v246; // eax
  __int64 v247; // rdx
  unsigned int v248; // ecx
  char *v249; // r8
  __int64 v250; // r9
  bool v251; // zf
  __int64 v252; // r10
  char *v253; // rdx
  __int64 v254; // rdx
  _DWORD *v255; // rcx
  __int64 v256; // r8
  __int64 v257; // rax
  char *v258; // r9
  __int64 v259; // rax
  unsigned int *v260; // rcx
  __int64 v261; // r8
  unsigned int v262; // edx
  char *v263; // r8
  __int64 v264; // rcx
  bool v265; // zf
  __int64 v266; // r10
  PULONG Index; // [rsp+30h] [rbp-B8h]
  PVOID v268; // [rsp+70h] [rbp-78h] BYREF
  _QWORD *v269; // [rsp+78h] [rbp-70h] BYREF
  LONGLONG Lbn; // [rsp+80h] [rbp-68h] BYREF
  PULONG v271; // [rsp+88h] [rbp-60h] BYREF
  LONGLONG SectorCountFromLbn; // [rsp+90h] [rbp-58h] BYREF
  RTL_BITMAP BitMapHeader; // [rsp+98h] [rbp-50h] BYREF
  RTL_BITMAP v274; // [rsp+A8h] [rbp-40h] BYREF
  __int64 v275; // [rsp+108h] [rbp+20h] BYREF

  v268 = 0LL;
  v269 = 0LL;
  LODWORD(v275) = 0;
  v14 = a10;
  *a10 = 0LL;
  v15 = BitMapBuffer;
  *(_QWORD *)BitMapBuffer = 0LL;
  if ( a4 > 15 )
  {
    if ( a4 > 22 )
    {
      v218 = a4 - 33;
      if ( v218 )
      {
        v219 = v218 - 1;
        if ( v219 )
        {
          v220 = v219 - 1;
          if ( v220 )
          {
            v221 = v220 - 1;
            if ( v221 )
            {
              if ( v221 != 1 )
              {
                return;
              }
              PinMftRecordForRestart((_LIST_ENTRY *)a1, a2, a3, (__int64)v14, &v268);
              v222 = (char *)v268;
              if ( *(_DWORD *)v268 == BaadSignature )
              {
                if ( *v14 )
                {
                  CcUnpinData(*v14);
                  *v14 = 0LL;
                }
                v21 = 0x23C001E1369LL;
                goto LABEL_751;
              }
              if ( !a8 || *(_DWORD *)v268 != HoleSignature && *a8 > *((_QWORD *)v268 + 1) )
              {
                if ( *((_DWORD *)v268 + 6) > (unsigned int)*(unsigned __int16 *)(a3 + 16) )
                {
                  if ( *v14 )
                  {
                    CcUnpinData(*v14);
                    *v14 = 0LL;
                  }
                  NtfsPostVcbIsCorrupt(a1, 3221225522LL, 0LL, 0LL, 0x11001E136ALL);
                  v222 = (char *)v268;
                }
                v223 = Size;
                if ( (unsigned int)Size + *(unsigned __int16 *)(a3 + 16) <= *(_DWORD *)(a2 + 360) )
                {
                  *(_QWORD *)v15 = v222 + 8;
                  NtfsRestartZeroEndOfFileRecord((__int64)v222, *(unsigned __int16 *)(a3 + 16), v223);
                  return;
                }
                if ( *v14 )
                {
                  CcUnpinData(*v14);
                  *v14 = 0LL;
                }
                v21 = 0xF001E136BLL;
                goto LABEL_751;
              }
              goto LABEL_103;
            }
            PinAttributeForRestart((_LIST_ENTRY *)a1, a2, a3, 0, v14, (PVOID *)&v269, (__int64 **)&a9);
            if ( *(_DWORD *)v269 == BaadSignature )
            {
              if ( *v14 )
              {
                CcUnpinData(*v14);
                *v14 = 0LL;
              }
              v21 = 0x23B001E134CLL;
              goto LABEL_751;
            }
            if ( a8 && (*(_DWORD *)v269 == HoleSignature || *a8 <= v269[1]) )
            {
LABEL_103:
              if ( *v14 )
              {
                CcUnpinData(*v14);
                *v14 = 0LL;
              }
              return;
            }
            if ( a9 )
            {
              v224 = *a9;
            }
            else
            {
              v224 = 0;
            }
            if ( v224 != 1795 && (!a9 ? (v225 = 0) : (v225 = *a9), v225 != 1796)
              || !NtfsCheckIndexBuffer((__int64)a9, (__int64)v269, 0LL) )
            {
              if ( *v14 )
              {
                CcUnpinData(*v14);
                *v14 = 0LL;
              }
              v21 = 0xE001E134DLL;
              goto LABEL_751;
            }
            v226 = *((unsigned int *)v269 + 6);
            v227 = v226 + 24;
            v228 = (char *)v269 + v226 + 24;
            v229 = *(unsigned __int16 *)(a3 + 18);
            v230 = (_DWORD)v226 + 24 == (_DWORD)v229;
            if ( (int)v226 + 24 < (unsigned int)v229 )
            {
              do
              {
                if ( (unsigned int)v226 >= *((_DWORD *)v269 + 7) )
                {
                  break;
                }
                v231 = *((unsigned __int16 *)v228 + 4);
                if ( !(_WORD)v231 )
                {
                  break;
                }
                v227 += v231;
                LODWORD(v226) = v231 + v226;
                v228 += v231;
              }
              while ( v227 < (unsigned int)v229 );
              v230 = v227 == (_DWORD)v229;
            }
            if ( !v230 )
            {
              if ( *v14 )
              {
                CcUnpinData(*v14);
                *v14 = 0LL;
              }
              v21 = 0x19001E1350LL;
              goto LABEL_751;
            }
            v232 = Size;
            if ( (unsigned int)Size < 4 )
            {
              if ( *v14 )
              {
                CcUnpinData(*v14);
                *v14 = 0LL;
              }
              v21 = 0x1E001E1351LL;
              goto LABEL_751;
            }
            v233 = (unsigned __int16 *)((char *)v269 + v229);
          }
          else
          {
            PinMftRecordForRestart((_LIST_ENTRY *)a1, a2, a3, (__int64)v14, &v268);
            if ( *(_DWORD *)v268 == BaadSignature )
            {
              if ( *v14 )
              {
                CcUnpinData(*v14);
                *v14 = 0LL;
              }
              v21 = 0x23A001E1331LL;
              goto LABEL_751;
            }
            if ( a8 && (*(_DWORD *)v268 == HoleSignature || *a8 <= *((_QWORD *)v268 + 1)) )
            {
              goto LABEL_103;
            }
            if ( !NtfsCheckFileRecord(a1, (__int64)v268, 0LL, 0LL, 0, (unsigned int *)&v275) )
            {
              if ( *v14 )
              {
                CcUnpinData(*v14);
                *v14 = 0LL;
              }
              v21 = 0xD001E1332LL;
              goto LABEL_751;
            }
            v234 = *((unsigned __int16 *)v268 + 10);
            v235 = (char *)v268 + v234;
            v236 = *(unsigned __int16 *)(a3 + 16);
            while ( (unsigned int)v234 < (unsigned int)v236 )
            {
              if ( *v235 == -1 )
              {
                break;
              }
              v237 = (unsigned int)v235[1];
              if ( !(_DWORD)v237 )
              {
                break;
              }
              LODWORD(v234) = v237 + v234;
              v235 = (_DWORD *)((char *)v235 + v237);
            }
            if ( (_DWORD)v234 != (_DWORD)v236 || *v235 != 144 )
            {
              if ( *v14 )
              {
                CcUnpinData(*v14);
                *v14 = 0LL;
              }
              v21 = 0x17001E1333LL;
              goto LABEL_751;
            }
            v238 = (char *)v268 + v236;
            v239 = *(unsigned __int16 *)((char *)v268 + v236 + 20);
            v240 = v239 + 16 + *(_DWORD *)((char *)v268 + v236 + v239 + 16);
            v241 = (__int64)&v238[v239 + 16 + *(unsigned int *)&v238[v239 + 16]];
            v242 = *(unsigned __int16 *)(a3 + 18);
            v243 = v240 == (_DWORD)v242;
            if ( v240 < (unsigned int)v242 )
            {
              do
              {
                if ( v240 >= *((_DWORD *)v238 + 1) )
                {
                  break;
                }
                v244 = *(unsigned __int16 *)(v241 + 8);
                if ( !(_WORD)v244 )
                {
                  break;
                }
                v240 += v244;
                v241 += v244;
              }
              while ( v240 < (unsigned int)v242 );
              v243 = v240 == (_DWORD)v242;
            }
            if ( !v243 )
            {
              if ( *v14 )
              {
                CcUnpinData(*v14);
                *v14 = 0LL;
              }
              v21 = 0x18001E1338LL;
              goto LABEL_751;
            }
            v232 = Size;
            if ( (unsigned int)Size < 4 )
            {
              if ( *v14 )
              {
                CcUnpinData(*v14);
                *v14 = 0LL;
              }
              v21 = 0x1E001E1339LL;
              goto LABEL_751;
            }
            v233 = (unsigned __int16 *)&v238[v242];
          }
          NtOfsRestartUpdateRelativeDataInIndex(v233, Src, v232);
          return;
        }
        PinAttributeForRestart((_LIST_ENTRY *)a1, a2, a3, 0, v14, (PVOID *)&v269, (__int64 **)&a9);
        if ( *(_DWORD *)v269 == BaadSignature )
        {
          if ( *v14 )
          {
            CcUnpinData(*v14);
            *v14 = 0LL;
          }
          v21 = 0x239001E1315LL;
          goto LABEL_751;
        }
        if ( a8 && (*(_DWORD *)v269 == HoleSignature || *a8 <= v269[1]) )
        {
          goto LABEL_103;
        }
        if ( a9 )
        {
          v245 = *a9;
        }
        else
        {
          v245 = 0;
        }
        if ( v245 != 1795 && (!a9 ? (v246 = 0) : (v246 = *a9), v246 != 1796)
          || !NtfsCheckIndexBuffer((__int64)a9, (__int64)v269, 0LL) )
        {
          if ( *v14 )
          {
            CcUnpinData(*v14);
            *v14 = 0LL;
          }
          v21 = 0xE001E1316LL;
          goto LABEL_751;
        }
        v247 = *((unsigned int *)v269 + 6);
        v248 = v247 + 24;
        v249 = (char *)v269 + v247 + 24;
        v250 = *(unsigned __int16 *)(a3 + 18);
        v251 = (_DWORD)v247 + 24 == (_DWORD)v250;
        if ( (int)v247 + 24 < (unsigned int)v250 )
        {
          do
          {
            if ( (unsigned int)v247 >= *((_DWORD *)v269 + 7) )
            {
              break;
            }
            v252 = *((unsigned __int16 *)v249 + 4);
            if ( !(_WORD)v252 )
            {
              break;
            }
            v248 += v252;
            LODWORD(v247) = v252 + v247;
            v249 += v252;
          }
          while ( v248 < (unsigned int)v250 );
          v251 = v248 == (_DWORD)v250;
        }
        if ( !v251 )
        {
          if ( *v14 )
          {
            CcUnpinData(*v14);
            *v14 = 0LL;
          }
          v21 = 0x19001E1319LL;
          goto LABEL_751;
        }
        v253 = (char *)v269 + v250;
      }
      else
      {
        PinMftRecordForRestart((_LIST_ENTRY *)a1, a2, a3, (__int64)v14, &v268);
        if ( *(_DWORD *)v268 == BaadSignature )
        {
          if ( *v14 )
          {
            CcUnpinData(*v14);
            *v14 = 0LL;
          }
          v21 = 0x238001E12F4LL;
          goto LABEL_751;
        }
        if ( a8 && (*(_DWORD *)v268 == HoleSignature || *a8 <= *((_QWORD *)v268 + 1)) )
        {
          goto LABEL_103;
        }
        if ( !NtfsCheckFileRecord(a1, (__int64)v268, 0LL, 0LL, 0, (unsigned int *)&v275) )
        {
          if ( *v14 )
          {
            CcUnpinData(*v14);
            *v14 = 0LL;
          }
          v21 = 0xD001E12F5LL;
          goto LABEL_751;
        }
        v254 = *((unsigned __int16 *)v268 + 10);
        v255 = (char *)v268 + v254;
        v256 = *(unsigned __int16 *)(a3 + 16);
        while ( (unsigned int)v254 < (unsigned int)v256 )
        {
          if ( *v255 == -1 )
          {
            break;
          }
          v257 = (unsigned int)v255[1];
          if ( !(_DWORD)v257 )
          {
            break;
          }
          LODWORD(v254) = v257 + v254;
          v255 = (_DWORD *)((char *)v255 + v257);
        }
        if ( (_DWORD)v254 != (_DWORD)v256 || *v255 != 144 )
        {
          if ( *v14 )
          {
            CcUnpinData(*v14);
            *v14 = 0LL;
          }
          v21 = 0x17001E12F6LL;
          goto LABEL_751;
        }
        v258 = (char *)v268 + v256;
        v259 = *(unsigned __int16 *)((char *)v268 + v256 + 20);
        v260 = (unsigned int *)((char *)v268 + v256 + v259 + 16);
        v261 = *v260;
        v262 = v261 + v259 + 16;
        v263 = (char *)v260 + v261;
        v264 = *(unsigned __int16 *)(a3 + 18);
        v265 = v262 == (_DWORD)v264;
        if ( v262 < (unsigned int)v264 )
        {
          do
          {
            if ( v262 >= *((_DWORD *)v258 + 1) )
            {
              break;
            }
            v266 = *((unsigned __int16 *)v263 + 4);
            if ( !(_WORD)v266 )
            {
              break;
            }
            v262 += v266;
            v263 += v266;
          }
          while ( v262 < (unsigned int)v264 );
          v265 = v262 == (_DWORD)v264;
        }
        if ( !v265 )
        {
          if ( *v14 )
          {
            CcUnpinData(*v14);
            *v14 = 0LL;
          }
          v21 = 0x18001E12FBLL;
          goto LABEL_751;
        }
        v253 = &v258[v264];
      }
      v54 = (unsigned int)Size;
      v55 = &v253[*(unsigned __int16 *)v253];
      goto LABEL_578;
    }
    if ( a4 == 22 )
    {
      v271 = 0LL;
      *(_QWORD *)&v274.SizeOfBitMap = 0LL;
      LODWORD(v274.Buffer) = 0;
      OpenAttributeForRestart((_LIST_ENTRY *)a1, a2, a3, (__int64 **)&a9);
      PinAttributeForRestart((_LIST_ENTRY *)a1, a2, a3, 0, v14, (PVOID *)&v271, (__int64 **)&a9);
      v208 = Src;
      v209 = *(unsigned __int16 *)(a3 + 14) << *(_DWORD *)(a2 + 488);
      if ( (*(unsigned __int16 *)(a3 + 20) << 9) + ((*Src + Src[1] + 7) >> 3) > v209 )
      {
        if ( *v14 )
        {
          CcUnpinData(*v14);
          *v14 = 0LL;
        }
        v21 = 0x1D001E1293LL;
        goto LABEL_751;
      }
      RtlInitializeBitMap(&v274, v271, 8 * v209);
      if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 4) != 0 )
      {
        McTemplateU0ppp_EtwWriteTransfer(v210, &restrsup_c4767, a1, a2, &v274);
      }
      NtfsRestartClearBitsInBitMap(a1, &v274, *v208, v208[1]);
      if ( (*(_DWORD *)(*(_QWORD *)(a1 + 96) + 4LL) & 0x10) == 0 && a9 == *(unsigned __int16 **)(a2 + 72) )
      {
        v211 = *(_QWORD *)(a2 + 304) + v208[1];
        *(_QWORD *)(a2 + 304) = v211;
        v212 = *(_QWORD *)(a2 + 8384);
        if ( v212 < v211 )
        {
          _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8384), v211, v212);
          v213 = *(_QWORD *)(a2 + 304) - (*(__int64 *)(a2 + 328) >> 8) - *(_QWORD *)(a2 + 6448) - *(_QWORD *)(a2 + 328);
          if ( v213 <= 0 )
          {
            v213 = 0LL;
          }
          do
          {
            v214 = *(_QWORD *)(a2 + 8424);
            v215 = v214;
            if ( v213 < v214 )
            {
              v215 = _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8424), v213, v214);
            }
          }
          while ( v215 != v214 );
          do
          {
            v216 = *(_QWORD *)(a2 + 8432);
            v217 = v216;
            if ( v213 > v216 )
            {
              v217 = _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8432), v213, v216);
            }
          }
          while ( v217 != v216 );
        }
        NtfsAddCachedRun(
          (_LIST_ENTRY *)a1,
          *(_QWORD *)(a1 + 96),
          *v208
        + (unsigned __int64)(8
                           * ((*(unsigned __int16 *)(a3 + 20) << 9) + (*(_DWORD *)(a3 + 24) << *(_DWORD *)(a2 + 488)))),
          v208[1],
          2,
          0);
      }
      return;
    }
    v134 = a4 - 16;
    if ( v134 )
    {
      v135 = v134 - 1;
      if ( v135 )
      {
        v136 = v135 - 1;
        if ( v136 )
        {
          v137 = v136 - 1;
          if ( v137 )
          {
            v138 = v137 - 1;
            if ( v138 )
            {
              if ( v138 != 1 )
              {
                return;
              }
              BitMapBuffer = 0LL;
              *(_QWORD *)&BitMapHeader.SizeOfBitMap = 0LL;
              LODWORD(BitMapHeader.Buffer) = 0;
              OpenAttributeForRestart((_LIST_ENTRY *)a1, a2, a3, (__int64 **)&a9);
              PinAttributeForRestart((_LIST_ENTRY *)a1, a2, a3, 0, v14, (PVOID *)&BitMapBuffer, (__int64 **)&a9);
              v139 = Src;
              v140 = *(unsigned __int16 *)(a3 + 14) << *(_DWORD *)(a2 + 488);
              if ( (*(unsigned __int16 *)(a3 + 20) << 9) + ((*Src + Src[1] + 7) >> 3) > v140 )
              {
                if ( *v14 )
                {
                  CcUnpinData(*v14);
                  *v14 = 0LL;
                }
                v21 = 0x1D001E11EBLL;
                goto LABEL_751;
              }
              RtlInitializeBitMap(&BitMapHeader, BitMapBuffer, 8 * v140);
              if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
                && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 4) != 0 )
              {
                McTemplateU0ppp_EtwWriteTransfer(v141, &restrsup_c4599, a1, a2, &BitMapHeader);
              }
              NtfsRestartSetBitsInBitMap(a1, &BitMapHeader, *v139, v139[1]);
              if ( (*(_DWORD *)(*(_QWORD *)(a1 + 96) + 4LL) & 0x10) == 0 && a9 == *(unsigned __int16 **)(a2 + 72) )
              {
                Lbn = 0LL;
                SectorCountFromLbn = 0LL;
                v142 = *(_QWORD *)(a2 + 304) - v139[1];
                *(_QWORD *)(a2 + 304) = v142;
                v143 = *(_QWORD *)(a2 + 8376);
                if ( v143 > v142 )
                {
                  _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8376), v142, v143);
                  v144 = *(_QWORD *)(a2 + 304)
                       - (*(__int64 *)(a2 + 328) >> 8)
                       - *(_QWORD *)(a2 + 6448)
                       - *(_QWORD *)(a2 + 328);
                  if ( v144 <= 0 )
                  {
                    v144 = 0LL;
                  }
                  do
                  {
                    v145 = *(_QWORD *)(a2 + 8424);
                    v146 = v145;
                    if ( v144 < v145 )
                    {
                      v146 = _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8424), v144, v145);
                    }
                  }
                  while ( v146 != v145 );
                  do
                  {
                    v147 = *(_QWORD *)(a2 + 8432);
                    v148 = v147;
                    if ( v144 > v147 )
                    {
                      v148 = _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8432), v144, v147);
                    }
                  }
                  while ( v148 != v147 );
                }
                v149 = *v139
                     + (unsigned __int64)(8
                                        * ((*(unsigned __int16 *)(a3 + 20) << 9)
                                         + (*(_DWORD *)(a3 + 24) << *(_DWORD *)(a2 + 488))));
                for ( i = *(__int64 **)(a2 + 1608); i != (__int64 *)(a2 + 1608); i = (__int64 *)*i )
                {
                  if ( FsRtlLookupBaseMcbEntry((PBASE_MCB)(i + 2), v149, &Lbn, &SectorCountFromLbn, 0LL, 0LL, 0LL)
                    && Lbn != -1 )
                  {
                    FsRtlRemoveBaseMcbEntry((PBASE_MCB)(i + 2), v149, v139[1]);
                    i[6] -= v139[1];
                    *(_QWORD *)(a2 + 312) -= v139[1];
                    if ( (i[7] & 0x20) != 0 )
                    {
                      KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 720));
                      v151 = *(_QWORD *)(a2 + 328) - v139[1];
                      *(_QWORD *)(a2 + 328) = v151;
                      if ( v151 < *(_QWORD *)(a2 + 8392) )
                      {
                        *(_QWORD *)(a2 + 8392) = v151;
                      }
                      v152 = *(_QWORD *)(a2 + 304) - *(_QWORD *)(a2 + 6448) - (v151 >> 8) - v151;
                      if ( v152 <= 0 )
                      {
                        v152 = 0LL;
                      }
                      do
                      {
                        v153 = *(_QWORD *)(a2 + 8424);
                        v154 = v153;
                        if ( v152 < v153 )
                        {
                          v154 = _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8424), v152, v153);
                        }
                      }
                      while ( v154 != v153 );
                      do
                      {
                        v155 = *(_QWORD *)(a2 + 8432);
                        v156 = v155;
                        if ( v152 > v155 )
                        {
                          v156 = _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8432), v152, v155);
                        }
                      }
                      while ( v156 != v155 );
                      KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 720));
                    }
                    return;
                  }
                }
              }
              return;
            }
            PinAttributeForRestart((_LIST_ENTRY *)a1, a2, a3, 0, v14, (PVOID *)&v269, (__int64 **)&a9);
            if ( *(_DWORD *)v269 == BaadSignature )
            {
              if ( *v14 )
              {
                CcUnpinData(*v14);
                *v14 = 0LL;
              }
              v21 = 0x237001E11B6LL;
              goto LABEL_751;
            }
            if ( a8 && (*(_DWORD *)v269 == HoleSignature || *a8 <= v269[1]) )
            {
              goto LABEL_103;
            }
            if ( a9 )
            {
              v157 = *a9;
            }
            else
            {
              v157 = 0;
            }
            if ( v157 != 1795 && (!a9 ? (v158 = 0) : (v158 = *a9), v158 != 1796)
              || !NtfsCheckIndexBuffer((__int64)a9, (__int64)v269, 0LL) )
            {
              if ( *v14 )
              {
                CcUnpinData(*v14);
                *v14 = 0LL;
              }
              v21 = 0xE001E11B7LL;
              goto LABEL_751;
            }
            v159 = *((unsigned int *)v269 + 6);
            v160 = v159 + 24;
            v161 = (char *)v269 + v159 + 24;
            v162 = *(unsigned __int16 *)(a3 + 18);
            v163 = (_DWORD)v159 + 24 == (_DWORD)v162;
            if ( (int)v159 + 24 < (unsigned int)v162 )
            {
              do
              {
                if ( (unsigned int)v159 >= *((_DWORD *)v269 + 7) )
                {
                  break;
                }
                v164 = *((unsigned __int16 *)v161 + 4);
                if ( !(_WORD)v164 )
                {
                  break;
                }
                v160 += v164;
                LODWORD(v159) = v164 + v159;
                v161 += v164;
              }
              while ( v160 < (unsigned int)v162 );
              v163 = v160 == (_DWORD)v162;
            }
            if ( !v163 )
            {
              if ( *v14 )
              {
                CcUnpinData(*v14);
                *v14 = 0LL;
              }
              v21 = 0x19001E11BALL;
              goto LABEL_751;
            }
            v165 = (char *)(v269 + 3);
          }
          else
          {
            PinMftRecordForRestart((_LIST_ENTRY *)a1, a2, a3, (__int64)v14, &v268);
            if ( *(_DWORD *)v268 == BaadSignature )
            {
              if ( *v14 )
              {
                CcUnpinData(*v14);
                *v14 = 0LL;
              }
              v21 = 0x236001E1194LL;
              goto LABEL_751;
            }
            if ( a8 && (*(_DWORD *)v268 == HoleSignature || *a8 <= *((_QWORD *)v268 + 1)) )
            {
              goto LABEL_103;
            }
            if ( !NtfsCheckFileRecord(a1, (__int64)v268, 0LL, 0LL, 0, (unsigned int *)&v275) )
            {
              if ( *v14 )
              {
                CcUnpinData(*v14);
                *v14 = 0LL;
              }
              v21 = 0xD001E1195LL;
              goto LABEL_751;
            }
            v166 = *((unsigned __int16 *)v268 + 10);
            v167 = (char *)v268 + v166;
            v168 = *(unsigned __int16 *)(a3 + 16);
            while ( (unsigned int)v166 < (unsigned int)v168 )
            {
              if ( *v167 == -1 )
              {
                break;
              }
              v169 = (unsigned int)v167[1];
              if ( !(_DWORD)v169 )
              {
                break;
              }
              LODWORD(v166) = v169 + v166;
              v167 = (_DWORD *)((char *)v167 + v169);
            }
            if ( (_DWORD)v166 != (_DWORD)v168 || *v167 != 144 )
            {
              if ( *v14 )
              {
                CcUnpinData(*v14);
                *v14 = 0LL;
              }
              v21 = 0x17001E1196LL;
              goto LABEL_751;
            }
            v162 = (unsigned __int64)v268 + v168;
            v170 = *(unsigned __int16 *)((char *)v268 + v168 + 20);
            v171 = v170 + 16 + *(_DWORD *)((char *)v268 + v168 + v170 + 16);
            v172 = v170 + v162 + 16 + *(unsigned int *)(v170 + v162 + 16);
            v173 = *(unsigned __int16 *)(a3 + 18);
            v174 = v171 == (_DWORD)v173;
            if ( v171 < (unsigned int)v173 )
            {
              do
              {
                if ( v171 >= *(_DWORD *)(v162 + 4) )
                {
                  break;
                }
                v175 = *(unsigned __int16 *)(v172 + 8);
                if ( !(_WORD)v175 )
                {
                  break;
                }
                v171 += v175;
                v172 += v175;
              }
              while ( v171 < (unsigned int)v173 );
              v174 = v171 == (_DWORD)v173;
            }
            if ( !v174 )
            {
              if ( *v14 )
              {
                CcUnpinData(*v14);
                *v14 = 0LL;
              }
              v21 = 0x18001E119BLL;
              goto LABEL_751;
            }
            v165 = (char *)(v173 + 24);
          }
          v55 = &v165[v162];
          v54 = 56LL;
          goto LABEL_578;
        }
        PinAttributeForRestart((_LIST_ENTRY *)a1, a2, a3, 0, v14, (PVOID *)&v269, (__int64 **)&a9);
        if ( *(_DWORD *)v269 == BaadSignature )
        {
          if ( *v14 )
          {
            CcUnpinData(*v14);
            *v14 = 0LL;
          }
          v21 = 0x235001E1176LL;
          goto LABEL_751;
        }
        if ( a8 && (*(_DWORD *)v269 == HoleSignature || *a8 <= v269[1]) )
        {
          goto LABEL_103;
        }
        if ( a9 )
        {
          v176 = *a9;
        }
        else
        {
          v176 = 0;
        }
        if ( v176 != 1795 && (!a9 ? (v177 = 0) : (v177 = *a9), v177 != 1796)
          || !NtfsCheckIndexBuffer((__int64)a9, (__int64)v269, 0LL) )
        {
          if ( *v14 )
          {
            CcUnpinData(*v14);
            *v14 = 0LL;
          }
          v21 = 0xE001E1177LL;
          goto LABEL_751;
        }
        v178 = v269;
        v179 = *((unsigned int *)v269 + 6);
        v180 = v179 + 24;
        v181 = (char *)v269 + v179 + 24;
        v182 = *(unsigned __int16 *)(a3 + 18);
        v183 = (_DWORD)v179 + 24 == v182;
        if ( (int)v179 + 24 < v182 )
        {
          do
          {
            if ( (unsigned int)v179 >= *((_DWORD *)v269 + 7) )
            {
              break;
            }
            v184 = *((unsigned __int16 *)v181 + 4);
            if ( !(_WORD)v184 )
            {
              break;
            }
            v180 += v184;
            LODWORD(v179) = v184 + v179;
            v181 += v184;
          }
          while ( v180 < v182 );
          v183 = v180 == v182;
        }
        if ( !v183 )
        {
          if ( *v14 )
          {
            CcUnpinData(*v14);
            *v14 = 0LL;
          }
          v21 = 0x19001E117ALL;
          goto LABEL_751;
        }
        *(_QWORD *)v15 = v269 + 1;
        v185 = (char *)v178 + *(unsigned __int16 *)(a3 + 18);
      }
      else
      {
        PinMftRecordForRestart((_LIST_ENTRY *)a1, a2, a3, (__int64)v14, &v268);
        if ( *(_DWORD *)v268 == BaadSignature )
        {
          if ( *v14 )
          {
            CcUnpinData(*v14);
            *v14 = 0LL;
          }
          v21 = 0x234001E1151LL;
          goto LABEL_751;
        }
        if ( a8 && (*(_DWORD *)v268 == HoleSignature || *a8 <= *((_QWORD *)v268 + 1)) )
        {
          goto LABEL_103;
        }
        if ( !NtfsCheckFileRecord(a1, (__int64)v268, 0LL, 0LL, 0, (unsigned int *)&v275) )
        {
          if ( *v14 )
          {
            CcUnpinData(*v14);
            *v14 = 0LL;
          }
          v21 = 0xD001E1152LL;
          goto LABEL_751;
        }
        v186 = *((unsigned __int16 *)v268 + 10);
        v187 = (char *)v268 + v186;
        v188 = *(unsigned __int16 *)(a3 + 16);
        while ( (unsigned int)v186 < (unsigned int)v188 )
        {
          if ( *v187 == -1 )
          {
            break;
          }
          v189 = (unsigned int)v187[1];
          if ( !(_DWORD)v189 )
          {
            break;
          }
          LODWORD(v186) = v189 + v186;
          v187 = (_DWORD *)((char *)v187 + v189);
        }
        if ( (_DWORD)v186 != (_DWORD)v188 || *v187 != 144 )
        {
          if ( *v14 )
          {
            CcUnpinData(*v14);
            *v14 = 0LL;
          }
          v21 = 0x17001E1153LL;
          goto LABEL_751;
        }
        v190 = (char *)v268 + v188;
        v191 = (unsigned int *)((char *)v268 + v188 + *(unsigned __int16 *)((char *)v268 + v188 + 20) + 16);
        v192 = *v191;
        v193 = v192 + (_DWORD)v191 - (_DWORD)v190;
        v194 = (char *)v191 + v192;
        v195 = *(unsigned __int16 *)(a3 + 18);
        v196 = v193 == v195;
        if ( v193 < v195 )
        {
          do
          {
            if ( v193 >= *((_DWORD *)v190 + 1) )
            {
              break;
            }
            v197 = *((unsigned __int16 *)v194 + 4);
            if ( !(_WORD)v197 )
            {
              break;
            }
            v193 += v197;
            v194 += v197;
          }
          while ( v193 < v195 );
          v196 = v193 == v195;
        }
        if ( !v196 )
        {
          if ( *v14 )
          {
            CcUnpinData(*v14);
            *v14 = 0LL;
          }
          v21 = 0x18001E1159LL;
          goto LABEL_751;
        }
        *(_QWORD *)v15 = (char *)v268 + 8;
        v185 = &v190[*(unsigned __int16 *)(a3 + 18)];
      }
      *(_QWORD *)&v185[*((unsigned __int16 *)v185 + 4) - 8] = *(_QWORD *)Src;
      return;
    }
    PinAttributeForRestart((_LIST_ENTRY *)a1, a2, a3, 0, v14, (PVOID *)&v269, (__int64 **)&a9);
    if ( *(_DWORD *)v269 == BaadSignature )
    {
      if ( *v14 )
      {
        CcUnpinData(*v14);
        *v14 = 0LL;
      }
      v21 = 0x233001E1130LL;
      goto LABEL_751;
    }
    if ( a8 && (*(_DWORD *)v269 == HoleSignature || *a8 <= v269[1]) )
    {
      goto LABEL_103;
    }
    if ( a9 )
    {
      v198 = *a9;
    }
    else
    {
      v198 = 0;
    }
    if ( v198 != 1795 && (!a9 ? (v199 = 0) : (v199 = *a9), v199 != 1796)
      || !NtfsCheckIndexBuffer((__int64)a9, (__int64)v269, 0LL) )
    {
      if ( *v14 )
      {
        CcUnpinData(*v14);
        *v14 = 0LL;
      }
      v21 = 0xE001E1131LL;
      goto LABEL_751;
    }
    v200 = v269;
    v201 = (char *)(v269 + 3);
    v202 = *((unsigned int *)v269 + 6);
    v203 = v202 + 24;
    v204 = (char *)v269 + v202 + 24;
    v205 = *(unsigned __int16 *)(a3 + 18);
    v206 = (_DWORD)v202 + 24 == v205;
    if ( (int)v202 + 24 < v205 )
    {
      do
      {
        if ( (unsigned int)v202 >= *((_DWORD *)v269 + 7) )
        {
          break;
        }
        v207 = *((unsigned __int16 *)v204 + 4);
        if ( !(_WORD)v207 )
        {
          break;
        }
        v203 += v207;
        LODWORD(v202) = v207 + v202;
        v204 += v207;
      }
      while ( v203 < v205 );
      v206 = v203 == v205;
    }
    if ( !v206 )
    {
      if ( *v14 )
      {
        CcUnpinData(*v14);
        *v14 = 0LL;
      }
      v21 = 0x19001E1134LL;
      goto LABEL_751;
    }
    v54 = (unsigned int)Size;
    if ( v205 + (unsigned int)Size > *((_DWORD *)v269 + 8) + 24 )
    {
      if ( *v14 )
      {
        CcUnpinData(*v14);
        *v14 = 0LL;
      }
      v21 = 0x1C001E1135LL;
      goto LABEL_751;
    }
    *(_QWORD *)v15 = v269 + 1;
    v55 = (char *)v200 + *(unsigned __int16 *)(a3 + 18);
    *((_DWORD *)v201 + 1) = v54 + (_DWORD)v200 + *(unsigned __int16 *)(a3 + 18) - (_DWORD)v201;
LABEL_578:
    v58 = Src;
    goto LABEL_579;
  }
  if ( a4 == 15 )
  {
    PinAttributeForRestart((_LIST_ENTRY *)a1, a2, a3, 0, v14, (PVOID *)&v269, (__int64 **)&a9);
    if ( *(_DWORD *)v269 == BaadSignature )
    {
      if ( *v14 )
      {
        CcUnpinData(*v14);
        *v14 = 0LL;
      }
      v21 = 0x232001E1113LL;
      goto LABEL_751;
    }
    if ( !a8 || *(_DWORD *)v269 != HoleSignature && *a8 > v269[1] )
    {
      if ( a9 )
      {
        v122 = *a9;
      }
      else
      {
        v122 = 0;
      }
      if ( (v122 == 1795 || (!a9 ? (v123 = 0) : (v123 = *a9), v123 == 1796))
        && NtfsCheckIndexBuffer((__int64)a9, (__int64)v269, 0LL) )
      {
        v124 = v269;
        v125 = (char *)(v269 + 3);
        v126 = *((unsigned int *)v269 + 6);
        v127 = v126 + 24;
        v128 = (char *)v269 + v126 + 24;
        v129 = *(unsigned __int16 *)(a3 + 18);
        v130 = (_DWORD)v126 + 24 == (_DWORD)v129;
        if ( (int)v126 + 24 < (unsigned int)v129 )
        {
          do
          {
            if ( (unsigned int)v126 >= *((_DWORD *)v269 + 7) )
            {
              break;
            }
            v131 = *((unsigned __int16 *)v128 + 4);
            if ( !(_WORD)v131 )
            {
              break;
            }
            v127 += v131;
            LODWORD(v126) = v131 + v126;
            v128 += v131;
          }
          while ( v127 < (unsigned int)v129 );
          v130 = v127 == (_DWORD)v129;
        }
        if ( v130 )
        {
          v132 = (char *)v269 + v129;
          *(_QWORD *)v15 = v269 + 1;
          v133 = *(unsigned __int16 *)((char *)v124 + v129 + 8);
          memmove(
            v132,
            (char *)v124 + v129 + v133,
            (size_t)&v125[*((unsigned int *)v125 + 1) - ((_QWORD)v124 + v129 + v133)]);
          *((_DWORD *)v125 + 1) -= v133;
          return;
        }
        if ( *v14 )
        {
          CcUnpinData(*v14);
          *v14 = 0LL;
        }
        v21 = 0x19001E1117LL;
      }
      else
      {
        if ( *v14 )
        {
          CcUnpinData(*v14);
          *v14 = 0LL;
        }
        v21 = 0xE001E1114LL;
      }
      goto LABEL_751;
    }
    goto LABEL_103;
  }
  if ( a4 > 8 )
  {
    v59 = a4 - 9;
    if ( v59 )
    {
      v60 = v59 - 2;
      if ( v60 )
      {
        v61 = v60 - 1;
        if ( v61 )
        {
          v62 = v61 - 1;
          if ( v62 )
          {
            if ( v62 != 1 )
            {
              return;
            }
            PinAttributeForRestart((_LIST_ENTRY *)a1, a2, a3, 0, v14, (PVOID *)&v269, (__int64 **)&a9);
            if ( *(_DWORD *)v269 == BaadSignature )
            {
              if ( *v14 )
              {
                CcUnpinData(*v14);
                *v14 = 0LL;
              }
              v21 = 0x231001E10EFLL;
              goto LABEL_751;
            }
            if ( !a8 || *(_DWORD *)v269 != HoleSignature && *a8 > v269[1] )
            {
              if ( a9 )
              {
                v63 = *a9;
              }
              else
              {
                v63 = 0;
              }
              if ( (v63 == 1795 || (!a9 ? (v64 = 0) : (v64 = *a9), v64 == 1796))
                && NtfsCheckIndexBuffer((__int64)a9, (__int64)v269, 0LL) )
              {
                v65 = (char *)v269;
                v66 = *((unsigned int *)v269 + 6);
                v67 = v66 + 24;
                v68 = (char *)v269 + v66 + 24;
                v69 = *(unsigned __int16 *)(a3 + 18);
                v70 = (_DWORD)v66 + 24 == v69;
                if ( (int)v66 + 24 < v69 )
                {
                  do
                  {
                    if ( (unsigned int)v66 >= *((_DWORD *)v269 + 7) )
                    {
                      break;
                    }
                    v71 = *((unsigned __int16 *)v68 + 4);
                    if ( !(_WORD)v71 )
                    {
                      break;
                    }
                    v67 += v71;
                    LODWORD(v66) = v71 + v66;
                    v68 += v71;
                  }
                  while ( v67 < v69 );
                  v70 = v67 == v69;
                }
                if ( v70 )
                {
                  v72 = Src;
                  v73 = *((unsigned __int16 *)Src + 4);
                  if ( (unsigned __int64)Src + v73 > a3 + (unsigned __int64)a7
                    || (unsigned int)v73 > *((_DWORD *)v269 + 8) - *((_DWORD *)v269 + 7) )
                  {
                    if ( *v14 )
                    {
                      CcUnpinData(*v14);
                      *v14 = 0LL;
                    }
                    v21 = 0x1B001E10F6LL;
                  }
                  else
                  {
                    if ( *((__int16 *)Src + 6) >= 0 )
                    {
                      *(_QWORD *)v15 = v269 + 1;
                      NtfsRestartInsertSimpleAllocation(
                        (const void **)v72,
                        (__int64)v65,
                        &v65[*(unsigned __int16 *)(a3 + 18)]);
                      return;
                    }
                    if ( *v14 )
                    {
                      CcUnpinData(*v14);
                      *v14 = 0LL;
                    }
                    v21 = 0x23E001E10F7LL;
                  }
                }
                else
                {
                  if ( *v14 )
                  {
                    CcUnpinData(*v14);
                    *v14 = 0LL;
                  }
                  v21 = 0x19001E10F5LL;
                }
              }
              else
              {
                if ( *v14 )
                {
                  CcUnpinData(*v14);
                  *v14 = 0LL;
                }
                v21 = 0xE001E10F0LL;
              }
              goto LABEL_751;
            }
          }
          else
          {
            PinMftRecordForRestart((_LIST_ENTRY *)a1, a2, a3, (__int64)v14, &v268);
            if ( *(_DWORD *)v268 == BaadSignature )
            {
              if ( *v14 )
              {
                CcUnpinData(*v14);
                *v14 = 0LL;
              }
              v21 = 0x230001E10BELL;
              goto LABEL_751;
            }
            if ( !a8 || *(_DWORD *)v268 != HoleSignature && *a8 > *((_QWORD *)v268 + 1) )
            {
              if ( NtfsCheckFileRecord(a1, (__int64)v268, 0LL, 0LL, 0, (unsigned int *)&v275) )
              {
                v74 = v268;
                v75 = *((unsigned __int16 *)v268 + 10);
                v76 = (char *)v268 + v75;
                v77 = *(unsigned __int16 *)(a3 + 16);
                while ( (unsigned int)v75 < (unsigned int)v77 )
                {
                  if ( *v76 == -1 )
                  {
                    break;
                  }
                  v78 = (unsigned int)v76[1];
                  if ( !(_DWORD)v78 )
                  {
                    break;
                  }
                  LODWORD(v75) = v78 + v75;
                  v76 = (_DWORD *)((char *)v76 + v78);
                }
                if ( (_DWORD)v75 == (_DWORD)v77 && *v76 == 144 )
                {
                  v79 = (char *)v268 + v77;
                  v80 = (unsigned int *)((char *)v268 + v77 + *(unsigned __int16 *)((char *)v268 + v77 + 20) + 16);
                  v81 = *v80;
                  v82 = v81 + (_DWORD)v80 - (_DWORD)v79;
                  v83 = (char *)v80 + v81;
                  v84 = *(unsigned __int16 *)(a3 + 18);
                  v85 = v82 == v84;
                  if ( v82 < v84 )
                  {
                    do
                    {
                      if ( v82 >= *((_DWORD *)v79 + 1) )
                      {
                        break;
                      }
                      v86 = *((unsigned __int16 *)v83 + 4);
                      if ( !(_WORD)v86 )
                      {
                        break;
                      }
                      v82 += v86;
                      v83 += v86;
                    }
                    while ( v82 < v84 );
                    v85 = v82 == v84;
                  }
                  if ( v85 )
                  {
                    *(_QWORD *)v15 = (char *)v268 + 8;
                    if ( NtfsRestartDeleteSimpleRoot(
                           (_LIST_ENTRY *)a1,
                           (unsigned __int16 *)&v79[*(unsigned __int16 *)(a3 + 18)],
                           (__int64)v74,
                           (unsigned __int64)v79,
                           1) )
                    {
                      return;
                    }
                    if ( *v14 )
                    {
                      CcUnpinData(*v14);
                      *v14 = 0LL;
                    }
                    v21 = 0x167001E10D8LL;
                  }
                  else
                  {
                    if ( *v14 )
                    {
                      CcUnpinData(*v14);
                      *v14 = 0LL;
                    }
                    v21 = 0x18001E10C6LL;
                  }
                }
                else
                {
                  if ( *v14 )
                  {
                    CcUnpinData(*v14);
                    *v14 = 0LL;
                  }
                  v21 = 0x17001E10C0LL;
                }
              }
              else
              {
                if ( *v14 )
                {
                  CcUnpinData(*v14);
                  *v14 = 0LL;
                }
                v21 = 0xD001E10BFLL;
              }
              goto LABEL_751;
            }
          }
        }
        else
        {
          PinMftRecordForRestart((_LIST_ENTRY *)a1, a2, a3, (__int64)v14, &v268);
          if ( *(_DWORD *)v268 == BaadSignature )
          {
            if ( *v14 )
            {
              CcUnpinData(*v14);
              *v14 = 0LL;
            }
            v21 = 0x22F001E108ELL;
            goto LABEL_751;
          }
          if ( !a8 || *(_DWORD *)v268 != HoleSignature && *a8 > *((_QWORD *)v268 + 1) )
          {
            if ( NtfsCheckFileRecord(a1, (__int64)v268, 0LL, 0LL, 0, (unsigned int *)&v275) )
            {
              v87 = v268;
              v88 = *((unsigned __int16 *)v268 + 10);
              v89 = (char *)v268 + v88;
              v90 = *(unsigned __int16 *)(a3 + 16);
              while ( (unsigned int)v88 < (unsigned int)v90 )
              {
                if ( *v89 == -1 )
                {
                  break;
                }
                v91 = (unsigned int)v89[1];
                if ( !(_DWORD)v91 )
                {
                  break;
                }
                LODWORD(v88) = v91 + v88;
                v89 = (_DWORD *)((char *)v89 + v91);
              }
              if ( (_DWORD)v88 == (_DWORD)v90 && *v89 == 144 )
              {
                v92 = (char *)v268 + v90;
                v93 = (unsigned int *)((char *)v268 + v90 + *(unsigned __int16 *)((char *)v268 + v90 + 20) + 16);
                v94 = *v93;
                v95 = v94 + (_DWORD)v93 - (_DWORD)v92;
                v96 = (char *)v93 + v94;
                v97 = *(unsigned __int16 *)(a3 + 18);
                v98 = v95 == v97;
                if ( v95 < v97 )
                {
                  do
                  {
                    if ( v95 >= *((_DWORD *)v92 + 1) )
                    {
                      break;
                    }
                    v99 = *((unsigned __int16 *)v96 + 4);
                    if ( !(_WORD)v99 )
                    {
                      break;
                    }
                    v95 += v99;
                    v96 += v99;
                  }
                  while ( v95 < v97 );
                  v98 = v95 == v97;
                }
                if ( v98 )
                {
                  v100 = Src;
                  v101 = *((unsigned __int16 *)Src + 4);
                  if ( (unsigned __int64)Src + v101 > a3 + (unsigned __int64)a7
                    || (unsigned int)v101 > *((_DWORD *)v268 + 7) - *((_DWORD *)v268 + 6) )
                  {
                    if ( *v14 )
                    {
                      CcUnpinData(*v14);
                      *v14 = 0LL;
                    }
                    v21 = 0x1A001E1099LL;
                  }
                  else if ( *((__int16 *)Src + 6) >= 0 )
                  {
                    *(_QWORD *)v15 = (char *)v268 + 8;
                    if ( NtfsRestartInsertSimpleRoot(
                           (_LIST_ENTRY *)a1,
                           (const void **)v100,
                           (__int64)v87,
                           (unsigned __int64)v92,
                           &v92[*(unsigned __int16 *)(a3 + 18)]) )
                    {
                      return;
                    }
                    if ( *v14 )
                    {
                      CcUnpinData(*v14);
                      *v14 = 0LL;
                    }
                    v21 = 0x1F001E10A9LL;
                  }
                  else
                  {
                    if ( *v14 )
                    {
                      CcUnpinData(*v14);
                      *v14 = 0LL;
                    }
                    v21 = 0x23D001E109ALL;
                  }
                }
                else
                {
                  if ( *v14 )
                  {
                    CcUnpinData(*v14);
                    *v14 = 0LL;
                  }
                  v21 = 0x18001E1098LL;
                }
              }
              else
              {
                if ( *v14 )
                {
                  CcUnpinData(*v14);
                  *v14 = 0LL;
                }
                v21 = 0x17001E1090LL;
              }
            }
            else
            {
              if ( *v14 )
              {
                CcUnpinData(*v14);
                *v14 = 0LL;
              }
              v21 = 0xD001E108FLL;
            }
            goto LABEL_751;
          }
        }
      }
      else
      {
        PinMftRecordForRestart((_LIST_ENTRY *)a1, a2, a3, (__int64)v14, &v268);
        if ( *(_DWORD *)v268 == BaadSignature )
        {
          if ( *v14 )
          {
            CcUnpinData(*v14);
            *v14 = 0LL;
          }
          v21 = 0x22E001E1050LL;
          goto LABEL_751;
        }
        if ( !a8 || *(_DWORD *)v268 != HoleSignature && *a8 > *((_QWORD *)v268 + 1) )
        {
          if ( !NtfsCheckFileRecord(a1, (__int64)v268, 0LL, 0LL, 0, (unsigned int *)&v275) )
          {
            if ( *v14 )
            {
              CcUnpinData(*v14);
              *v14 = 0LL;
            }
            v21 = 0xD001E1051LL;
            goto LABEL_751;
          }
          v102 = (char *)v268;
          v103 = *((unsigned __int16 *)v268 + 10);
          v104 = (char *)v268 + v103;
          v105 = *(unsigned __int16 *)(a3 + 16);
          while ( (unsigned int)v103 < (unsigned int)v105 )
          {
            if ( *v104 == -1 )
            {
              break;
            }
            v106 = (unsigned int)v104[1];
            if ( !(_DWORD)v106 )
            {
              break;
            }
            LODWORD(v103) = v106 + v103;
            v104 = (_DWORD *)((char *)v104 + v106);
          }
          if ( (_DWORD)v103 != (_DWORD)v105 || *v104 == -1 )
          {
            if ( *v14 )
            {
              CcUnpinData(*v14);
              *v14 = 0LL;
            }
            v21 = 0x10001E1052LL;
            goto LABEL_751;
          }
          if ( !*((_BYTE *)v268 + v105 + 8) )
          {
            if ( *v14 )
            {
              CcUnpinData(*v14);
              *v14 = 0LL;
            }
            v21 = 0x16001E1053LL;
            goto LABEL_751;
          }
          *(_QWORD *)v15 = (char *)v268 + 8;
          v107 = &v102[*(unsigned __int16 *)(a3 + 16)];
          if ( a1 && (*(_DWORD *)(a1 + 16) & 0x100000) != 0
            || (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 2) == 0 )
          {
            v108 = Src;
          }
          else
          {
            v108 = Src;
            McTemplateU0pddiiiiiiiii_EtwWriteTransfer(
              *((_QWORD *)v102 + 4) & 0xFFFFFFFFFFFFLL,
              (__int64)v102,
              a1,
              *((unsigned __int16 *)v102 + 21),
              *((_DWORD *)v102 + 11),
              v102[32],
              *((_QWORD *)v107 + 5),
              *((_QWORD *)v107 + 6),
              *((_QWORD *)v107 + 7),
              *((_QWORD *)v107 + 8),
              *(_QWORD *)Src,
              *((_QWORD *)Src + 2),
              *((_QWORD *)Src + 1),
              *((_QWORD *)Src + 3));
          }
          *((_QWORD *)v107 + 5) = *(_QWORD *)v108;
          *((_QWORD *)v107 + 6) = *((_QWORD *)v108 + 2);
          *((_QWORD *)v107 + 7) = *((_QWORD *)v108 + 1);
          if ( (unsigned int)Size >= 0x20 )
          {
            *((_QWORD *)v107 + 8) = *((_QWORD *)v108 + 3);
          }
          return;
        }
      }
      goto LABEL_103;
    }
    a10 = 0LL;
    PinMftRecordForRestart((_LIST_ENTRY *)a1, a2, a3, (__int64)v14, &v268);
    if ( *(_DWORD *)v268 == BaadSignature )
    {
      if ( *v14 )
      {
        CcUnpinData(*v14);
        *v14 = 0LL;
      }
      v21 = 0x22D001E0FFALL;
      goto LABEL_751;
    }
    if ( a8 && (*(_DWORD *)v268 == HoleSignature || *a8 <= *((_QWORD *)v268 + 1)) )
    {
      goto LABEL_103;
    }
    if ( !NtfsCheckFileRecord(a1, (__int64)v268, 0LL, 0LL, 0, (unsigned int *)&v275) )
    {
      if ( *v14 )
      {
        CcUnpinData(*v14);
        *v14 = 0LL;
      }
      v21 = 0xD001E0FFBLL;
      goto LABEL_751;
    }
    v109 = (unsigned __int16 *)v268;
    v110 = *((unsigned __int16 *)v268 + 10);
    v111 = (char *)v268 + v110;
    v112 = *(unsigned __int16 *)(a3 + 16);
    while ( (unsigned int)v110 < (unsigned int)v112 )
    {
      if ( *v111 == -1 )
      {
        break;
      }
      v113 = (unsigned int)v111[1];
      if ( !(_DWORD)v113 )
      {
        break;
      }
      LODWORD(v110) = v113 + v110;
      v111 = (_DWORD *)((char *)v111 + v113);
    }
    if ( (_DWORD)v110 != (_DWORD)v112 || *v111 == -1 )
    {
      if ( *v14 )
      {
        CcUnpinData(*v14);
        *v14 = 0LL;
      }
      v21 = 0x10001E0FFCLL;
      goto LABEL_751;
    }
    v114 = (char *)v268 + v112;
    v115 = *(unsigned __int16 *)(a3 + 18);
    v116 = Size;
    v117 = v115 + (unsigned int)Size;
    if ( *(_DWORD *)((char *)v268 + v112) == -1
      || !v114[8]
      || (unsigned __int16)v115 < *((_WORD *)v114 + 16)
      || (v118 = *((_DWORD *)v114 + 1), v115 > v118)
      || (unsigned int)v117 > v118
      && (v117 = (unsigned int)v117 - v118, (unsigned int)v117 > *((_DWORD *)v268 + 7) - *((_DWORD *)v268 + 6)) )
    {
      if ( *v14 )
      {
        CcUnpinData(*v14);
        *v14 = 0LL;
      }
      v21 = 0x15001E0FFDLL;
      goto LABEL_751;
    }
    *(_QWORD *)v15 = (char *)v268 + 8;
    v119 = a9;
    if ( a9 )
    {
      v120 = *(PVOID **)(*((_QWORD *)a9 + 22) + 8LL);
    }
    else
    {
      if ( !*((_DWORD *)v109 + 8) )
      {
        v121 = (__int64)(((unsigned __int64)*(unsigned __int16 *)(a3 + 20) << 9)
                       + (*(_QWORD *)(a3 + 24) << *(_BYTE *)(a2 + 488))) >> *(_BYTE *)(a2 + 492);
        LODWORD(a10) = v121;
        v117 = v121 >> 32;
        WORD2(a10) = v117;
        HIWORD(a10) = v109[8];
        v120 = a10;
        goto LABEL_339;
      }
      v120 = (PVOID *)*((_QWORD *)v109 + 4);
    }
    a10 = v120;
LABEL_339:
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 2) != 0 )
    {
      McTemplateU0pddii_EtwWriteTransfer(
        (unsigned __int64)v120 & 0xFFFFFFFFFFFFLL,
        v117,
        a1,
        v109[21],
        *((_DWORD *)v109 + 11),
        *((_BYTE *)v109 + 32),
        (char)v120);
      v119 = a9;
      v109 = (unsigned __int16 *)v268;
    }
    LODWORD(Index) = v116;
    NtfsRestartChangeMapping(
      (_LIST_ENTRY *)a1,
      v117,
      (__int64)v109,
      *(unsigned __int16 *)(a3 + 16),
      *(unsigned __int16 *)(a3 + 18),
      Src,
      (size_t)Index,
      &a10,
      (__int64)v119);
    return;
  }
  if ( a4 == 8 )
  {
    a10 = 0LL;
    v56 = (unsigned int)Size;
    PinAttributeForRestart((_LIST_ENTRY *)a1, a2, a3, Size, v14, (PVOID *)&a10, (__int64 **)&a9);
    v57 = *(unsigned __int16 *)(a3 + 16);
    if ( *(unsigned __int16 *)(a3 + 14) << *(_DWORD *)(a2 + 488) < (unsigned int)v57
                                                                 + (_DWORD)v56
                                                                 + (*(unsigned __int16 *)(a3 + 20) << 9) )
    {
      if ( *v14 )
      {
        CcUnpinData(*v14);
        *v14 = 0LL;
      }
      v21 = 0x14001E0FE4LL;
      goto LABEL_751;
    }
    v54 = v56;
    v55 = (char *)a10 + v57;
    goto LABEL_155;
  }
  v16 = a4 - 2;
  if ( !v16 )
  {
    if ( (unsigned int)Size + *(unsigned __int16 *)(a3 + 16) > *(_DWORD *)(a2 + 360) )
    {
      if ( *v14 )
      {
        CcUnpinData(*v14);
        *v14 = 0LL;
      }
      v21 = 0xF001E0EE2LL;
      goto LABEL_751;
    }
    PinMftRecordForRestart((_LIST_ENTRY *)a1, a2, a3, (__int64)v14, &v268);
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 2) != 0 )
    {
      McTemplateU0pddi_EtwWriteTransfer(
        (__int64)v268,
        &restrsup_c3818,
        a1,
        *((unsigned __int16 *)v268 + 21),
        *((_DWORD *)v268 + 11),
        *((_BYTE *)v268 + 32));
    }
    v55 = (char *)v268;
    if ( *(_DWORD *)v268 == FileSignature && a8 && *((_QWORD *)v268 + 1) >= *a8 )
    {
      return;
    }
    *(_QWORD *)v15 = (char *)v268 + 8;
    v54 = (unsigned int)Size;
LABEL_155:
    v58 = Src;
    if ( !Src )
    {
      goto LABEL_137;
    }
LABEL_579:
    memmove(v55, v58, v54);
    return;
  }
  v17 = v16 - 1;
  if ( !v17 )
  {
    PinMftRecordForRestart((_LIST_ENTRY *)a1, a2, a3, (__int64)v14, &v268);
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 2) != 0 )
    {
      McTemplateU0pddi_EtwWriteTransfer(
        (__int64)v268,
        &restrsup_c3850,
        a1,
        *((unsigned __int16 *)v268 + 21),
        *((_DWORD *)v268 + 11),
        *((_BYTE *)v268 + 32));
    }
    v50 = v268;
    if ( *(_DWORD *)v268 == FileSignature && a8 && *((_QWORD *)v268 + 1) >= *a8 )
    {
      return;
    }
    *(_QWORD *)v15 = (char *)v268 + 8;
    v50[11] &= ~1u;
    ++*((_WORD *)v268 + 8);
    v51 = *((unsigned int *)v268 + 6);
    if ( (unsigned int)v51 < 0x18 )
    {
      return;
    }
    v52 = *(_DWORD *)(a2 + 360);
    if ( (unsigned int)v51 > v52 )
    {
      return;
    }
    v53 = *((_DWORD *)v268 + 7);
    if ( v53 != v52 )
    {
      return;
    }
    v54 = (unsigned int)(v53 - v51);
    v55 = (char *)v268 + v51;
LABEL_137:
    memset(v55, 0, v54);
    return;
  }
  v18 = v17 - 1;
  if ( !v18 )
  {
    PinMftRecordForRestart((_LIST_ENTRY *)a1, a2, a3, (__int64)v14, &v268);
    if ( *(_DWORD *)v268 == BaadSignature )
    {
      if ( *v14 )
      {
        CcUnpinData(*v14);
        *v14 = 0LL;
      }
      v21 = 0x229001E0F4CLL;
      goto LABEL_751;
    }
    if ( !a8 || *(_DWORD *)v268 != HoleSignature && *a8 > *((_QWORD *)v268 + 1) )
    {
      if ( !NtfsCheckFileRecord(a1, (__int64)v268, 0LL, 0LL, 0, (unsigned int *)&v275) )
      {
        if ( *v14 )
        {
          CcUnpinData(*v14);
          *v14 = 0LL;
        }
        v21 = 0xD001E0F4DLL;
        goto LABEL_751;
      }
      v43 = (char *)v268;
      v44 = *((unsigned __int16 *)v268 + 10);
      v45 = (char *)v268 + v44;
      v46 = *(unsigned __int16 *)(a3 + 16);
      while ( (unsigned int)v44 < v46 )
      {
        if ( *v45 == -1 )
        {
          break;
        }
        v47 = (unsigned int)v45[1];
        if ( !(_DWORD)v47 )
        {
          break;
        }
        LODWORD(v44) = v47 + v44;
        v45 = (_DWORD *)((char *)v45 + v47);
      }
      if ( (_DWORD)v44 != v46 )
      {
        if ( *v14 )
        {
          CcUnpinData(*v14);
          *v14 = 0LL;
        }
        v21 = 0x10001E0F4ELL;
        goto LABEL_751;
      }
      v48 = Size;
      if ( v46 + (unsigned int)Size > *(_DWORD *)(a2 + 360) )
      {
        if ( *v14 )
        {
          CcUnpinData(*v14);
          *v14 = 0LL;
        }
        v21 = 0xF001E0F4FLL;
        goto LABEL_751;
      }
      *(_QWORD *)v15 = (char *)v268 + 8;
      v49 = &v43[*(unsigned __int16 *)(a3 + 16)];
      NtfsRestartWriteEndOfFileRecord((__int64)v43, v49, Src, v48);
      if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 2) != 0 )
      {
        McTemplateU0pddiddd_EtwWriteTransfer(
          *((_QWORD *)v268 + 4) & 0xFFFFFFFFFFFFLL,
          (__int64)v268,
          a1,
          *((unsigned __int16 *)v268 + 21),
          *((_DWORD *)v268 + 11),
          *((_BYTE *)v268 + 32),
          *(_DWORD *)v49,
          *(_WORD *)(a3 + 16),
          v48);
      }
      return;
    }
    goto LABEL_103;
  }
  v19 = v18 - 1;
  if ( v19 )
  {
    v20 = v19 - 1;
    if ( v20 )
    {
      if ( v20 != 1 )
      {
        return;
      }
      PinMftRecordForRestart((_LIST_ENTRY *)a1, a2, a3, (__int64)v14, &v268);
      if ( *(_DWORD *)v268 == BaadSignature )
      {
        if ( *v14 )
        {
          CcUnpinData(*v14);
          *v14 = 0LL;
        }
        v21 = 0x22C001E0FBALL;
LABEL_751:
        NtfsPostVcbIsCorrupt(a1, 3221225522LL, 0LL, 0LL, v21);
        return;
      }
      if ( !a8 || *(_DWORD *)v268 != HoleSignature && *a8 > *((_QWORD *)v268 + 1) )
      {
        if ( NtfsCheckFileRecord(a1, (__int64)v268, 0LL, 0LL, 0, (unsigned int *)&v275) )
        {
          v22 = v268;
          v23 = *((unsigned __int16 *)v268 + 10);
          v24 = (char *)v268 + v23;
          v25 = *(unsigned __int16 *)(a3 + 16);
          while ( (unsigned int)v23 < (unsigned int)v25 )
          {
            if ( *v24 == -1 )
            {
              break;
            }
            v26 = (unsigned int)v24[1];
            if ( !(_DWORD)v26 )
            {
              break;
            }
            LODWORD(v23) = v26 + v23;
            v24 = (_DWORD *)((char *)v24 + v26);
          }
          if ( (_DWORD)v23 != (_DWORD)v25 || *v24 == -1 )
          {
            if ( *v14 )
            {
              CcUnpinData(*v14);
              *v14 = 0LL;
            }
            v21 = 0x10001E0FBCLL;
          }
          else
          {
            v27 = Size;
            v28 = Size + *(unsigned __int16 *)(a3 + 18);
            v29 = *(_DWORD *)((char *)v268 + v25 + 4);
            if ( *(_WORD *)(a3 + 6) == *(_WORD *)(a3 + 10) )
            {
              v30 = v28 > v29;
            }
            else if ( v28 <= v29 || (LODWORD(v30) = 1, v28 - v29 <= *((_DWORD *)v268 + 7) - *((_DWORD *)v268 + 6)) )
            {
              LODWORD(v30) = 0;
            }
            if ( !v30 )
            {
              *(_QWORD *)v15 = (char *)v268 + 8;
              NtfsRestartChangeValue(
                (__int64)v22,
                *(unsigned __int16 *)(a3 + 16),
                *(unsigned __int16 *)(a3 + 18),
                Src,
                v27,
                *(_WORD *)(a3 + 6) != *(_WORD *)(a3 + 10));
              return;
            }
            if ( *v14 )
            {
              CcUnpinData(*v14);
              *v14 = 0LL;
            }
            v21 = 0x13001E0FBDLL;
          }
        }
        else
        {
          if ( *v14 )
          {
            CcUnpinData(*v14);
            *v14 = 0LL;
          }
          v21 = 0xD001E0FBBLL;
        }
        goto LABEL_751;
      }
    }
    else
    {
      PinMftRecordForRestart((_LIST_ENTRY *)a1, a2, a3, (__int64)v14, &v268);
      if ( *(_DWORD *)v268 == BaadSignature )
      {
        if ( *v14 )
        {
          CcUnpinData(*v14);
          *v14 = 0LL;
        }
        v21 = 0x22B001E0FA0LL;
        goto LABEL_751;
      }
      if ( !a8 || *(_DWORD *)v268 != HoleSignature && *a8 > *((_QWORD *)v268 + 1) )
      {
        if ( NtfsCheckFileRecord(a1, (__int64)v268, 0LL, 0LL, 0, (unsigned int *)&v275) )
        {
          v31 = v268;
          v32 = *((unsigned __int16 *)v268 + 10);
          v33 = (char *)v268 + v32;
          v34 = *(unsigned __int16 *)(a3 + 16);
          while ( (unsigned int)v32 < v34 )
          {
            if ( *v33 == -1 )
            {
              break;
            }
            v35 = (unsigned int)v33[1];
            if ( !(_DWORD)v35 )
            {
              break;
            }
            LODWORD(v32) = v35 + v32;
            v33 = (_DWORD *)((char *)v33 + v35);
          }
          if ( (_DWORD)v32 == v34 && *v33 != -1 )
          {
            *(_QWORD *)v15 = (char *)v268 + 8;
            NtfsRestartRemoveAttribute((__int64)v31, *(unsigned __int16 *)(a3 + 16));
            return;
          }
          if ( *v14 )
          {
            CcUnpinData(*v14);
            *v14 = 0LL;
          }
          v21 = 0x10001E0FA2LL;
        }
        else
        {
          if ( *v14 )
          {
            CcUnpinData(*v14);
            *v14 = 0LL;
          }
          v21 = 0xD001E0FA1LL;
        }
        goto LABEL_751;
      }
    }
    goto LABEL_103;
  }
  PinMftRecordForRestart((_LIST_ENTRY *)a1, a2, a3, (__int64)v14, &v268);
  if ( *(_DWORD *)v268 == BaadSignature )
  {
    if ( *v14 )
    {
      CcUnpinData(*v14);
      *v14 = 0LL;
    }
    v21 = 0x22A001E0F77LL;
    goto LABEL_751;
  }
  if ( a8 && (*(_DWORD *)v268 == HoleSignature || *a8 <= *((_QWORD *)v268 + 1)) )
  {
    goto LABEL_103;
  }
  if ( !NtfsCheckFileRecord(a1, (__int64)v268, 0LL, 0LL, 0, (unsigned int *)&v275) )
  {
    if ( *v14 )
    {
      CcUnpinData(*v14);
      *v14 = 0LL;
    }
    v21 = 0xD001E0F78LL;
    goto LABEL_751;
  }
  v36 = (unsigned __int16 *)v268;
  v37 = *((unsigned __int16 *)v268 + 10);
  v38 = (char *)v268 + v37;
  v39 = *(unsigned __int16 *)(a3 + 16);
  while ( (unsigned int)v37 < v39 )
  {
    if ( *v38 == -1 )
    {
      break;
    }
    v40 = (unsigned int)v38[1];
    if ( !(_DWORD)v40 )
    {
      break;
    }
    v37 = (unsigned int)(v40 + v37);
    v38 = (_DWORD *)((char *)v38 + v40);
  }
  if ( (_DWORD)v37 != v39 )
  {
    if ( *v14 )
    {
      CcUnpinData(*v14);
      *v14 = 0LL;
    }
    v21 = 0x10001E0F79LL;
    goto LABEL_751;
  }
  if ( (unsigned int)Size < 0x18
    || (v41 = Src, v42 = Src[1], (v42 & 7) != 0)
    || (unsigned __int64)Src + v42 > a3 + (unsigned __int64)a7
    || (unsigned int)Size > *((_DWORD *)v268 + 7) - *((_DWORD *)v268 + 6) )
  {
    if ( *v14 )
    {
      CcUnpinData(*v14);
      *v14 = 0LL;
    }
    v21 = 0x12001E0F7ALL;
    goto LABEL_751;
  }
  *(_QWORD *)v15 = (char *)v268 + 8;
  if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 2) != 0 )
  {
    McTemplateU0pddid_EtwWriteTransfer(
      *((_QWORD *)v36 + 4) & 0xFFFFFFFFFFFFLL,
      v37,
      a1,
      v36[21],
      *((_DWORD *)v36 + 11),
      *((_BYTE *)v36 + 32),
      *v41);
    v36 = (unsigned __int16 *)v268;
  }
  NtfsRestartInsertAttribute((__int64)v36, *(unsigned __int16 *)(a3 + 16), (__int64)v41, 0LL, 0LL, 0);
}

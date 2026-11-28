/*
 * XREFs of DoAction @ 0x1C0180D58
 * Callers:
 *     NtfsAbortTransaction @ 0x1C01804C4 (NtfsAbortTransaction.c)
 *     RedoPass @ 0x1C02503DC (RedoPass.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C00384C0 (memmove.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     McTemplateU0ppp_EtwWriteTransfer @ 0x1C0047C2C (McTemplateU0ppp_EtwWriteTransfer.c)
 *     McTemplateU0pddi_EtwWriteTransfer @ 0x1C0058580 (McTemplateU0pddi_EtwWriteTransfer.c)
 *     McTemplateU0pddid_EtwWriteTransfer @ 0x1C0058620 (McTemplateU0pddid_EtwWriteTransfer.c)
 *     McTemplateU0pddiddd_EtwWriteTransfer @ 0x1C00586D8 (McTemplateU0pddiddd_EtwWriteTransfer.c)
 *     McTemplateU0pddii_EtwWriteTransfer @ 0x1C00587A8 (McTemplateU0pddii_EtwWriteTransfer.c)
 *     McTemplateU0pddiiiiiiiii_EtwWriteTransfer @ 0x1C0058860 (McTemplateU0pddiiiiiiiii_EtwWriteTransfer.c)
 *     NtfsPostVcbIsCorrupt @ 0x1C006834C (NtfsPostVcbIsCorrupt.c)
 *     NtfsRestartClearBitsInBitMap @ 0x1C00D1A00 (NtfsRestartClearBitsInBitMap.c)
 *     NtfsCheckFileRecord @ 0x1C00F1E20 (NtfsCheckFileRecord.c)
 *     NtfsRestartRemoveAttribute @ 0x1C010DEE8 (NtfsRestartRemoveAttribute.c)
 *     NtfsRestartChangeValue @ 0x1C010DF4C (NtfsRestartChangeValue.c)
 *     NtfsAddCachedRun @ 0x1C01405F0 (NtfsAddCachedRun.c)
 *     NtfsRestartChangeMapping @ 0x1C0144CD4 (NtfsRestartChangeMapping.c)
 *     NtfsRestartInsertAttribute @ 0x1C01460A0 (NtfsRestartInsertAttribute.c)
 *     NtfsRestartDeleteSimpleRoot @ 0x1C014EE7C (NtfsRestartDeleteSimpleRoot.c)
 *     NtfsRestartInsertSimpleRoot @ 0x1C014F18C (NtfsRestartInsertSimpleRoot.c)
 *     NtfsRestartWriteEndOfFileRecord @ 0x1C0179698 (NtfsRestartWriteEndOfFileRecord.c)
 *     PinAttributeForRestart @ 0x1C0180244 (PinAttributeForRestart.c)
 *     OpenAttributeForRestart @ 0x1C0183950 (OpenAttributeForRestart.c)
 *     PinMftRecordForRestart @ 0x1C0183EEC (PinMftRecordForRestart.c)
 *     NtfsRestartZeroEndOfFileRecord @ 0x1C01FAC98 (NtfsRestartZeroEndOfFileRecord.c)
 *     NtfsRestartSetBitsInBitMap @ 0x1C01FD8FC (NtfsRestartSetBitsInBitMap.c)
 *     NtfsCheckIndexBuffer @ 0x1C02031FC (NtfsCheckIndexBuffer.c)
 *     NtOfsRestartUpdateRelativeDataInIndex @ 0x1C0241BF8 (NtOfsRestartUpdateRelativeDataInIndex.c)
 *     NtfsRestartInsertSimpleAllocation @ 0x1C0243584 (NtfsRestartInsertSimpleAllocation.c)
 */

void __fastcall DoAction(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        ULONG *Src,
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
  BOOL v30; // eax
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
  ULONG *v41; // rsi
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
  ULONG *v58; // rdx
  int v59; // r9d
  int v60; // r9d
  int v61; // r9d
  int v62; // r9d
  int v63; // eax
  int v64; // eax
  __int64 v65; // rcx
  unsigned int v66; // r8d
  char *v67; // r9
  unsigned int v68; // esi
  bool v69; // zf
  __int64 v70; // r11
  ULONG *v71; // r9
  __int64 v72; // r8
  int v73; // r10d
  __int64 v74; // rdx
  _DWORD *v75; // rcx
  __int64 v76; // r8
  __int64 v77; // rax
  char *v78; // r9
  unsigned int *v79; // rcx
  __int64 v80; // r8
  unsigned int v81; // edx
  char *v82; // r8
  unsigned int v83; // r11d
  bool v84; // zf
  __int64 v85; // rcx
  PVOID v86; // r8
  __int64 v87; // rdx
  _DWORD *v88; // rcx
  __int64 v89; // r9
  __int64 v90; // rax
  char *v91; // r10
  unsigned int *v92; // rcx
  __int64 v93; // r9
  unsigned int v94; // edx
  char *v95; // r9
  unsigned int v96; // r11d
  bool v97; // zf
  __int64 v98; // rcx
  const void **v99; // rdx
  __int64 v100; // r9
  char *v101; // rdx
  __int64 v102; // r8
  _DWORD *v103; // rcx
  __int64 v104; // r9
  __int64 v105; // rax
  char *v106; // rbx
  ULONG *v107; // rsi
  unsigned __int16 *v108; // r8
  __int64 v109; // rdx
  _DWORD *v110; // rcx
  __int64 v111; // r9
  __int64 v112; // rax
  char *v113; // rax
  unsigned int v114; // ecx
  int v115; // r15d
  __int64 v116; // rdx
  unsigned int v117; // r9d
  __int64 v118; // r10
  unsigned __int64 v119; // rcx
  __int64 v120; // rdx
  int v121; // eax
  int v122; // eax
  _QWORD *v123; // r11
  char *v124; // rsi
  __int64 v125; // rdx
  unsigned int v126; // ecx
  char *v127; // r8
  __int64 v128; // r9
  bool v129; // zf
  __int64 v130; // r10
  char *v131; // rcx
  __int64 v132; // rbx
  int v133; // r9d
  int v134; // r9d
  int v135; // r9d
  int v136; // r9d
  int v137; // r9d
  ULONG *v138; // r15
  unsigned int v139; // r8d
  __int64 v140; // rcx
  signed __int64 v141; // rcx
  signed __int64 v142; // rax
  signed __int64 v143; // rdx
  signed __int64 v144; // rcx
  signed __int64 v145; // rax
  signed __int64 v146; // rcx
  signed __int64 v147; // rax
  LONGLONG v148; // rdi
  __int64 *i; // rbx
  __int64 v150; // rcx
  signed __int64 v151; // rdx
  signed __int64 v152; // rcx
  signed __int64 v153; // rax
  signed __int64 v154; // r8
  signed __int64 v155; // rax
  int v156; // eax
  int v157; // eax
  __int64 v158; // rdx
  unsigned int v159; // ecx
  char *v160; // r8
  unsigned __int64 v161; // r9
  bool v162; // zf
  __int64 v163; // r10
  char *v164; // rcx
  __int64 v165; // rdx
  _DWORD *v166; // rcx
  __int64 v167; // r8
  __int64 v168; // rax
  __int64 v169; // rax
  unsigned int *v170; // rcx
  __int64 v171; // r8
  unsigned int v172; // edx
  char *v173; // r8
  __int64 v174; // rcx
  bool v175; // zf
  __int64 v176; // r10
  int v177; // eax
  int v178; // eax
  _QWORD *v179; // r10
  __int64 v180; // rdx
  unsigned int v181; // ecx
  char *v182; // r8
  unsigned int v183; // r11d
  bool v184; // zf
  __int64 v185; // r9
  char *v186; // r8
  __int64 v187; // rdx
  _DWORD *v188; // rcx
  __int64 v189; // r8
  __int64 v190; // rax
  char *v191; // r9
  unsigned int *v192; // rcx
  __int64 v193; // r8
  unsigned int v194; // edx
  char *v195; // r8
  unsigned int v196; // r11d
  bool v197; // zf
  __int64 v198; // rcx
  int v199; // eax
  int v200; // eax
  _QWORD *v201; // rsi
  char *v202; // rdx
  __int64 v203; // r8
  unsigned int v204; // ecx
  char *v205; // r9
  unsigned int v206; // r10d
  bool v207; // zf
  __int64 v208; // r11
  ULONG *v209; // r15
  unsigned int v210; // r8d
  __int64 v211; // rcx
  signed __int64 v212; // rcx
  signed __int64 v213; // rax
  signed __int64 v214; // rdx
  signed __int64 v215; // rcx
  signed __int64 v216; // rax
  signed __int64 v217; // rcx
  signed __int64 v218; // rax
  int v219; // r9d
  int v220; // r9d
  int v221; // r9d
  int v222; // r9d
  char *v223; // rcx
  int v224; // eax
  int v225; // eax
  __int64 v226; // rdx
  unsigned int v227; // ecx
  char *v228; // r8
  __int64 v229; // r9
  bool v230; // zf
  __int64 v231; // r10
  char *v232; // rcx
  __int64 v233; // rdx
  _DWORD *v234; // rcx
  __int64 v235; // r8
  __int64 v236; // rax
  char *v237; // r9
  __int64 v238; // rax
  unsigned int *v239; // rcx
  __int64 v240; // r8
  unsigned int v241; // edx
  char *v242; // r8
  __int64 v243; // rcx
  bool v244; // zf
  __int64 v245; // r10
  int v246; // eax
  int v247; // eax
  __int64 v248; // rdx
  unsigned int v249; // ecx
  char *v250; // r8
  __int64 v251; // r9
  bool v252; // zf
  __int64 v253; // r10
  char *v254; // rdx
  __int64 v255; // rdx
  _DWORD *v256; // rcx
  __int64 v257; // r8
  __int64 v258; // rax
  char *v259; // r9
  __int64 v260; // rax
  unsigned int v261; // edx
  __int64 v262; // r8
  __int64 v263; // rcx
  bool v264; // zf
  __int64 v265; // r10
  PULONG Index; // [rsp+30h] [rbp-B8h]
  PVOID v267; // [rsp+70h] [rbp-78h] BYREF
  _QWORD *v268; // [rsp+78h] [rbp-70h] BYREF
  LONGLONG Lbn; // [rsp+80h] [rbp-68h] BYREF
  PULONG v270; // [rsp+88h] [rbp-60h] BYREF
  LONGLONG SectorCountFromLbn; // [rsp+90h] [rbp-58h] BYREF
  _RTL_BITMAP BitMapHeader; // [rsp+98h] [rbp-50h] BYREF
  _RTL_BITMAP v273; // [rsp+A8h] [rbp-40h] BYREF
  __int64 v274; // [rsp+108h] [rbp+20h] BYREF

  v267 = 0LL;
  v268 = 0LL;
  LODWORD(v274) = 0;
  v14 = a10;
  *a10 = 0LL;
  v15 = BitMapBuffer;
  *(_QWORD *)BitMapBuffer = 0LL;
  if ( a4 > 15 )
  {
    if ( a4 > 22 )
    {
      v219 = a4 - 33;
      if ( v219 )
      {
        v220 = v219 - 1;
        if ( v220 )
        {
          v221 = v220 - 1;
          if ( v221 )
          {
            v222 = v221 - 1;
            if ( v222 )
            {
              if ( v222 != 1 )
                return;
              PinMftRecordForRestart(a1, a2, &v267);
              v223 = (char *)v267;
              if ( *(_DWORD *)v267 == BaadSignature )
              {
                if ( *v14 )
                {
                  CcUnpinData(*v14);
                  *v14 = 0LL;
                }
                v21 = 0x23C001E12E8LL;
                goto LABEL_751;
              }
              if ( !a8 || *(_DWORD *)v267 != HoleSignature && *a8 > *((_QWORD *)v267 + 1) )
              {
                if ( *((_DWORD *)v267 + 6) > (unsigned int)*(unsigned __int16 *)(a3 + 16) )
                {
                  if ( *v14 )
                  {
                    CcUnpinData(*v14);
                    *v14 = 0LL;
                  }
                  NtfsPostVcbIsCorrupt(a1, 3221225522LL, 0LL, 0LL, 0x11001E12E9LL);
                  v223 = (char *)v267;
                }
                if ( (unsigned int)Size + *(unsigned __int16 *)(a3 + 16) <= *(_DWORD *)(a2 + 360) )
                {
                  *(_QWORD *)v15 = v223 + 8;
                  NtfsRestartZeroEndOfFileRecord(v223, *(unsigned __int16 *)(a3 + 16));
                  return;
                }
                if ( *v14 )
                {
                  CcUnpinData(*v14);
                  *v14 = 0LL;
                }
                v21 = 0xF001E12EALL;
                goto LABEL_751;
              }
              goto LABEL_103;
            }
            PinAttributeForRestart(a1, a2, a3, 0, v14, (PVOID *)&v268, (__int64 *)&a9);
            if ( *(_DWORD *)v268 == BaadSignature )
            {
              if ( *v14 )
              {
                CcUnpinData(*v14);
                *v14 = 0LL;
              }
              v21 = 0x23B001E12CBLL;
              goto LABEL_751;
            }
            if ( a8 && (*(_DWORD *)v268 == HoleSignature || *a8 <= v268[1]) )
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
              v224 = *a9;
            else
              v224 = 0;
            if ( v224 != 1795 && (!a9 ? (v225 = 0) : (v225 = *a9), v225 != 1796)
              || !(unsigned __int8)NtfsCheckIndexBuffer(a9, v268, 0LL) )
            {
              if ( *v14 )
              {
                CcUnpinData(*v14);
                *v14 = 0LL;
              }
              v21 = 0xE001E12CCLL;
              goto LABEL_751;
            }
            v226 = *((unsigned int *)v268 + 6);
            v227 = v226 + 24;
            v228 = (char *)v268 + v226 + 24;
            v229 = *(unsigned __int16 *)(a3 + 18);
            v230 = (_DWORD)v226 + 24 == (_DWORD)v229;
            if ( (int)v226 + 24 < (unsigned int)v229 )
            {
              do
              {
                if ( (unsigned int)v226 >= *((_DWORD *)v268 + 7) )
                  break;
                v231 = *((unsigned __int16 *)v228 + 4);
                if ( !(_WORD)v231 )
                  break;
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
              v21 = 0x19001E12CFLL;
              goto LABEL_751;
            }
            if ( (unsigned int)Size < 4 )
            {
              if ( *v14 )
              {
                CcUnpinData(*v14);
                *v14 = 0LL;
              }
              v21 = 0x1E001E12D0LL;
              goto LABEL_751;
            }
            v232 = (char *)v268 + v229;
          }
          else
          {
            PinMftRecordForRestart(a1, a2, &v267);
            if ( *(_DWORD *)v267 == BaadSignature )
            {
              if ( *v14 )
              {
                CcUnpinData(*v14);
                *v14 = 0LL;
              }
              v21 = 0x23A001E12B0LL;
              goto LABEL_751;
            }
            if ( a8 && (*(_DWORD *)v267 == HoleSignature || *a8 <= *((_QWORD *)v267 + 1)) )
              goto LABEL_103;
            if ( !NtfsCheckFileRecord(a1, (__int64)v267, 0LL, 0LL, 0, &v274) )
            {
              if ( *v14 )
              {
                CcUnpinData(*v14);
                *v14 = 0LL;
              }
              v21 = 0xD001E12B1LL;
              goto LABEL_751;
            }
            v233 = *((unsigned __int16 *)v267 + 10);
            v234 = (char *)v267 + v233;
            v235 = *(unsigned __int16 *)(a3 + 16);
            while ( (unsigned int)v233 < (unsigned int)v235 )
            {
              if ( *v234 == -1 )
                break;
              v236 = (unsigned int)v234[1];
              if ( !(_DWORD)v236 )
                break;
              LODWORD(v233) = v236 + v233;
              v234 = (_DWORD *)((char *)v234 + v236);
            }
            if ( (_DWORD)v233 != (_DWORD)v235 || *v234 != 144 )
            {
              if ( *v14 )
              {
                CcUnpinData(*v14);
                *v14 = 0LL;
              }
              v21 = 0x17001E12B2LL;
              goto LABEL_751;
            }
            v237 = (char *)v267 + v235;
            v238 = *(unsigned __int16 *)((char *)v267 + v235 + 20);
            v239 = (unsigned int *)((char *)v267 + v235 + v238 + 16);
            v240 = *v239;
            v241 = v240 + v238 + 16;
            v242 = (char *)v239 + v240;
            v243 = *(unsigned __int16 *)(a3 + 18);
            v244 = v241 == (_DWORD)v243;
            if ( v241 < (unsigned int)v243 )
            {
              do
              {
                if ( v241 >= *((_DWORD *)v237 + 1) )
                  break;
                v245 = *((unsigned __int16 *)v242 + 4);
                if ( !(_WORD)v245 )
                  break;
                v241 += v245;
                v242 += v245;
              }
              while ( v241 < (unsigned int)v243 );
              v244 = v241 == (_DWORD)v243;
            }
            if ( !v244 )
            {
              if ( *v14 )
              {
                CcUnpinData(*v14);
                *v14 = 0LL;
              }
              v21 = 0x18001E12B7LL;
              goto LABEL_751;
            }
            if ( (unsigned int)Size < 4 )
            {
              if ( *v14 )
              {
                CcUnpinData(*v14);
                *v14 = 0LL;
              }
              v21 = 0x1E001E12B8LL;
              goto LABEL_751;
            }
            v232 = &v237[v243];
          }
          NtOfsRestartUpdateRelativeDataInIndex(v232, Src);
          return;
        }
        PinAttributeForRestart(a1, a2, a3, 0, v14, (PVOID *)&v268, (__int64 *)&a9);
        if ( *(_DWORD *)v268 == BaadSignature )
        {
          if ( *v14 )
          {
            CcUnpinData(*v14);
            *v14 = 0LL;
          }
          v21 = 0x239001E1294LL;
          goto LABEL_751;
        }
        if ( a8 && (*(_DWORD *)v268 == HoleSignature || *a8 <= v268[1]) )
          goto LABEL_103;
        if ( a9 )
          v246 = *a9;
        else
          v246 = 0;
        if ( v246 != 1795 && (!a9 ? (v247 = 0) : (v247 = *a9), v247 != 1796)
          || !(unsigned __int8)NtfsCheckIndexBuffer(a9, v268, 0LL) )
        {
          if ( *v14 )
          {
            CcUnpinData(*v14);
            *v14 = 0LL;
          }
          v21 = 0xE001E1295LL;
          goto LABEL_751;
        }
        v248 = *((unsigned int *)v268 + 6);
        v249 = v248 + 24;
        v250 = (char *)v268 + v248 + 24;
        v251 = *(unsigned __int16 *)(a3 + 18);
        v252 = (_DWORD)v248 + 24 == (_DWORD)v251;
        if ( (int)v248 + 24 < (unsigned int)v251 )
        {
          do
          {
            if ( (unsigned int)v248 >= *((_DWORD *)v268 + 7) )
              break;
            v253 = *((unsigned __int16 *)v250 + 4);
            if ( !(_WORD)v253 )
              break;
            v249 += v253;
            LODWORD(v248) = v253 + v248;
            v250 += v253;
          }
          while ( v249 < (unsigned int)v251 );
          v252 = v249 == (_DWORD)v251;
        }
        if ( !v252 )
        {
          if ( *v14 )
          {
            CcUnpinData(*v14);
            *v14 = 0LL;
          }
          v21 = 0x19001E1298LL;
          goto LABEL_751;
        }
        v254 = (char *)v268 + v251;
      }
      else
      {
        PinMftRecordForRestart(a1, a2, &v267);
        if ( *(_DWORD *)v267 == BaadSignature )
        {
          if ( *v14 )
          {
            CcUnpinData(*v14);
            *v14 = 0LL;
          }
          v21 = 0x238001E1273LL;
          goto LABEL_751;
        }
        if ( a8 && (*(_DWORD *)v267 == HoleSignature || *a8 <= *((_QWORD *)v267 + 1)) )
          goto LABEL_103;
        if ( !NtfsCheckFileRecord(a1, (__int64)v267, 0LL, 0LL, 0, &v274) )
        {
          if ( *v14 )
          {
            CcUnpinData(*v14);
            *v14 = 0LL;
          }
          v21 = 0xD001E1274LL;
          goto LABEL_751;
        }
        v255 = *((unsigned __int16 *)v267 + 10);
        v256 = (char *)v267 + v255;
        v257 = *(unsigned __int16 *)(a3 + 16);
        while ( (unsigned int)v255 < (unsigned int)v257 )
        {
          if ( *v256 == -1 )
            break;
          v258 = (unsigned int)v256[1];
          if ( !(_DWORD)v258 )
            break;
          LODWORD(v255) = v258 + v255;
          v256 = (_DWORD *)((char *)v256 + v258);
        }
        if ( (_DWORD)v255 != (_DWORD)v257 || *v256 != 144 )
        {
          if ( *v14 )
          {
            CcUnpinData(*v14);
            *v14 = 0LL;
          }
          v21 = 0x17001E1275LL;
          goto LABEL_751;
        }
        v259 = (char *)v267 + v257;
        v260 = *(unsigned __int16 *)((char *)v267 + v257 + 20);
        v261 = v260 + 16 + *(_DWORD *)((char *)v267 + v257 + v260 + 16);
        v262 = (__int64)&v259[v260 + 16 + *(unsigned int *)&v259[v260 + 16]];
        v263 = *(unsigned __int16 *)(a3 + 18);
        v264 = v261 == (_DWORD)v263;
        if ( v261 < (unsigned int)v263 )
        {
          do
          {
            if ( v261 >= *((_DWORD *)v259 + 1) )
              break;
            v265 = *(unsigned __int16 *)(v262 + 8);
            if ( !(_WORD)v265 )
              break;
            v261 += v265;
            v262 += v265;
          }
          while ( v261 < (unsigned int)v263 );
          v264 = v261 == (_DWORD)v263;
        }
        if ( !v264 )
        {
          if ( *v14 )
          {
            CcUnpinData(*v14);
            *v14 = 0LL;
          }
          v21 = 0x18001E127ALL;
          goto LABEL_751;
        }
        v254 = &v259[v263];
      }
      v54 = (unsigned int)Size;
      v55 = &v254[*(unsigned __int16 *)v254];
      goto LABEL_578;
    }
    if ( a4 == 22 )
    {
      v270 = 0LL;
      *(_QWORD *)&v273.SizeOfBitMap = 0LL;
      LODWORD(v273.Buffer) = 0;
      OpenAttributeForRestart(a1, a2, a3, &a9);
      PinAttributeForRestart(a1, a2, a3, 0, v14, (PVOID *)&v270, (__int64 *)&a9);
      v209 = Src;
      v210 = *(unsigned __int16 *)(a3 + 14) << *(_DWORD *)(a2 + 488);
      if ( (*(unsigned __int16 *)(a3 + 20) << 9) + ((*Src + Src[1] + 7) >> 3) > v210 )
      {
        if ( *v14 )
        {
          CcUnpinData(*v14);
          *v14 = 0LL;
        }
        v21 = 0x1D001E1212LL;
        goto LABEL_751;
      }
      RtlInitializeBitMap(&v273, v270, 8 * v210);
      if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 4) != 0 )
      {
        McTemplateU0ppp_EtwWriteTransfer(v211, &restrsup_c4638, a1, a2, &v273);
      }
      NtfsRestartClearBitsInBitMap(a1, &v273, *v209, v209[1]);
      if ( (*(_DWORD *)(*(_QWORD *)(a1 + 96) + 4LL) & 0x10) == 0 && a9 == *(unsigned __int16 **)(a2 + 72) )
      {
        *(_QWORD *)(a2 + 304) += v209[1];
        v212 = *(_QWORD *)(a2 + 304);
        v213 = *(_QWORD *)(a2 + 8368);
        if ( v213 < v212 )
        {
          _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8368), v212, v213);
          v214 = *(_QWORD *)(a2 + 304) - (*(__int64 *)(a2 + 328) >> 8) - *(_QWORD *)(a2 + 6432) - *(_QWORD *)(a2 + 328);
          if ( v214 <= 0 )
            v214 = 0LL;
          do
          {
            v215 = *(_QWORD *)(a2 + 8408);
            v216 = v215;
            if ( v214 < v215 )
              v216 = _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8408), v214, v215);
          }
          while ( v216 != v215 );
          do
          {
            v217 = *(_QWORD *)(a2 + 8416);
            v218 = v217;
            if ( v214 > v217 )
              v218 = _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8416), v214, v217);
          }
          while ( v218 != v217 );
        }
        NtfsAddCachedRun(
          a1,
          *(_QWORD *)(a1 + 96),
          *v209
        + (unsigned __int64)(8
                           * ((*(unsigned __int16 *)(a3 + 20) << 9) + (*(_DWORD *)(a3 + 24) << *(_DWORD *)(a2 + 488)))),
          v209[1],
          2);
      }
      return;
    }
    v133 = a4 - 16;
    if ( v133 )
    {
      v134 = v133 - 1;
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
              if ( v137 != 1 )
                return;
              BitMapBuffer = 0LL;
              *(_QWORD *)&BitMapHeader.SizeOfBitMap = 0LL;
              LODWORD(BitMapHeader.Buffer) = 0;
              OpenAttributeForRestart(a1, a2, a3, &a9);
              PinAttributeForRestart(a1, a2, a3, 0, v14, (PVOID *)&BitMapBuffer, (__int64 *)&a9);
              v138 = Src;
              v139 = *(unsigned __int16 *)(a3 + 14) << *(_DWORD *)(a2 + 488);
              if ( (*(unsigned __int16 *)(a3 + 20) << 9) + ((*Src + Src[1] + 7) >> 3) > v139 )
              {
                if ( *v14 )
                {
                  CcUnpinData(*v14);
                  *v14 = 0LL;
                }
                v21 = 0x1D001E116ALL;
                goto LABEL_751;
              }
              RtlInitializeBitMap(&BitMapHeader, BitMapBuffer, 8 * v139);
              if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
                && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 4) != 0 )
              {
                McTemplateU0ppp_EtwWriteTransfer(v140, &restrsup_c4470, a1, a2, &BitMapHeader);
              }
              NtfsRestartSetBitsInBitMap(a1, &BitMapHeader, *v138, v138[1]);
              if ( (*(_DWORD *)(*(_QWORD *)(a1 + 96) + 4LL) & 0x10) == 0 && a9 == *(unsigned __int16 **)(a2 + 72) )
              {
                Lbn = 0LL;
                SectorCountFromLbn = 0LL;
                *(_QWORD *)(a2 + 304) -= v138[1];
                v141 = *(_QWORD *)(a2 + 304);
                v142 = *(_QWORD *)(a2 + 8360);
                if ( v142 > v141 )
                {
                  _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8360), v141, v142);
                  v143 = *(_QWORD *)(a2 + 304)
                       - (*(__int64 *)(a2 + 328) >> 8)
                       - *(_QWORD *)(a2 + 6432)
                       - *(_QWORD *)(a2 + 328);
                  if ( v143 <= 0 )
                    v143 = 0LL;
                  do
                  {
                    v144 = *(_QWORD *)(a2 + 8408);
                    v145 = v144;
                    if ( v143 < v144 )
                      v145 = _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8408), v143, v144);
                  }
                  while ( v145 != v144 );
                  do
                  {
                    v146 = *(_QWORD *)(a2 + 8416);
                    v147 = v146;
                    if ( v143 > v146 )
                      v147 = _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8416), v143, v146);
                  }
                  while ( v147 != v146 );
                }
                v148 = *v138
                     + (unsigned __int64)(8
                                        * ((*(unsigned __int16 *)(a3 + 20) << 9)
                                         + (*(_DWORD *)(a3 + 24) << *(_DWORD *)(a2 + 488))));
                for ( i = *(__int64 **)(a2 + 1608); i != (__int64 *)(a2 + 1608); i = (__int64 *)*i )
                {
                  if ( FsRtlLookupBaseMcbEntry((PBASE_MCB)(i + 2), v148, &Lbn, &SectorCountFromLbn, 0LL, 0LL, 0LL)
                    && Lbn != -1 )
                  {
                    FsRtlRemoveBaseMcbEntry((PBASE_MCB)(i + 2), v148, v138[1]);
                    i[6] -= v138[1];
                    *(_QWORD *)(a2 + 312) -= v138[1];
                    if ( (i[7] & 0x20) != 0 )
                    {
                      KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 720));
                      v150 = *(_QWORD *)(a2 + 328) - v138[1];
                      *(_QWORD *)(a2 + 328) = v150;
                      if ( v150 < *(_QWORD *)(a2 + 8376) )
                        *(_QWORD *)(a2 + 8376) = v150;
                      v151 = *(_QWORD *)(a2 + 304) - (v150 >> 8) - *(_QWORD *)(a2 + 6432) - v150;
                      if ( v151 <= 0 )
                        v151 = 0LL;
                      do
                      {
                        v152 = *(_QWORD *)(a2 + 8408);
                        v153 = v152;
                        if ( v151 < v152 )
                          v153 = _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8408), v151, v152);
                      }
                      while ( v153 != v152 );
                      do
                      {
                        v154 = *(_QWORD *)(a2 + 8416);
                        v155 = v154;
                        if ( v151 > v154 )
                          v155 = _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8416), v151, v154);
                      }
                      while ( v155 != v154 );
                      KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 720));
                    }
                    return;
                  }
                }
              }
              return;
            }
            PinAttributeForRestart(a1, a2, a3, 0, v14, (PVOID *)&v268, (__int64 *)&a9);
            if ( *(_DWORD *)v268 == BaadSignature )
            {
              if ( *v14 )
              {
                CcUnpinData(*v14);
                *v14 = 0LL;
              }
              v21 = 0x237001E1135LL;
              goto LABEL_751;
            }
            if ( a8 && (*(_DWORD *)v268 == HoleSignature || *a8 <= v268[1]) )
              goto LABEL_103;
            if ( a9 )
              v156 = *a9;
            else
              v156 = 0;
            if ( v156 != 1795 && (!a9 ? (v157 = 0) : (v157 = *a9), v157 != 1796)
              || !(unsigned __int8)NtfsCheckIndexBuffer(a9, v268, 0LL) )
            {
              if ( *v14 )
              {
                CcUnpinData(*v14);
                *v14 = 0LL;
              }
              v21 = 0xE001E1136LL;
              goto LABEL_751;
            }
            v158 = *((unsigned int *)v268 + 6);
            v159 = v158 + 24;
            v160 = (char *)v268 + v158 + 24;
            v161 = *(unsigned __int16 *)(a3 + 18);
            v162 = (_DWORD)v158 + 24 == (_DWORD)v161;
            if ( (int)v158 + 24 < (unsigned int)v161 )
            {
              do
              {
                if ( (unsigned int)v158 >= *((_DWORD *)v268 + 7) )
                  break;
                v163 = *((unsigned __int16 *)v160 + 4);
                if ( !(_WORD)v163 )
                  break;
                v159 += v163;
                LODWORD(v158) = v163 + v158;
                v160 += v163;
              }
              while ( v159 < (unsigned int)v161 );
              v162 = v159 == (_DWORD)v161;
            }
            if ( !v162 )
            {
              if ( *v14 )
              {
                CcUnpinData(*v14);
                *v14 = 0LL;
              }
              v21 = 0x19001E1139LL;
              goto LABEL_751;
            }
            v164 = (char *)(v268 + 3);
          }
          else
          {
            PinMftRecordForRestart(a1, a2, &v267);
            if ( *(_DWORD *)v267 == BaadSignature )
            {
              if ( *v14 )
              {
                CcUnpinData(*v14);
                *v14 = 0LL;
              }
              v21 = 0x236001E1113LL;
              goto LABEL_751;
            }
            if ( a8 && (*(_DWORD *)v267 == HoleSignature || *a8 <= *((_QWORD *)v267 + 1)) )
              goto LABEL_103;
            if ( !NtfsCheckFileRecord(a1, (__int64)v267, 0LL, 0LL, 0, &v274) )
            {
              if ( *v14 )
              {
                CcUnpinData(*v14);
                *v14 = 0LL;
              }
              v21 = 0xD001E1114LL;
              goto LABEL_751;
            }
            v165 = *((unsigned __int16 *)v267 + 10);
            v166 = (char *)v267 + v165;
            v167 = *(unsigned __int16 *)(a3 + 16);
            while ( (unsigned int)v165 < (unsigned int)v167 )
            {
              if ( *v166 == -1 )
                break;
              v168 = (unsigned int)v166[1];
              if ( !(_DWORD)v168 )
                break;
              LODWORD(v165) = v168 + v165;
              v166 = (_DWORD *)((char *)v166 + v168);
            }
            if ( (_DWORD)v165 != (_DWORD)v167 || *v166 != 144 )
            {
              if ( *v14 )
              {
                CcUnpinData(*v14);
                *v14 = 0LL;
              }
              v21 = 0x17001E1115LL;
              goto LABEL_751;
            }
            v161 = (unsigned __int64)v267 + v167;
            v169 = *(unsigned __int16 *)((char *)v267 + v167 + 20);
            v170 = (unsigned int *)((char *)v267 + v167 + v169 + 16);
            v171 = *v170;
            v172 = v171 + v169 + 16;
            v173 = (char *)v170 + v171;
            v174 = *(unsigned __int16 *)(a3 + 18);
            v175 = v172 == (_DWORD)v174;
            if ( v172 < (unsigned int)v174 )
            {
              do
              {
                if ( v172 >= *(_DWORD *)(v161 + 4) )
                  break;
                v176 = *((unsigned __int16 *)v173 + 4);
                if ( !(_WORD)v176 )
                  break;
                v172 += v176;
                v173 += v176;
              }
              while ( v172 < (unsigned int)v174 );
              v175 = v172 == (_DWORD)v174;
            }
            if ( !v175 )
            {
              if ( *v14 )
              {
                CcUnpinData(*v14);
                *v14 = 0LL;
              }
              v21 = 0x18001E111ALL;
              goto LABEL_751;
            }
            v164 = (char *)(v174 + 24);
          }
          v55 = &v164[v161];
          v54 = 56LL;
          goto LABEL_578;
        }
        PinAttributeForRestart(a1, a2, a3, 0, v14, (PVOID *)&v268, (__int64 *)&a9);
        if ( *(_DWORD *)v268 == BaadSignature )
        {
          if ( *v14 )
          {
            CcUnpinData(*v14);
            *v14 = 0LL;
          }
          v21 = 0x235001E10F5LL;
          goto LABEL_751;
        }
        if ( a8 && (*(_DWORD *)v268 == HoleSignature || *a8 <= v268[1]) )
          goto LABEL_103;
        if ( a9 )
          v177 = *a9;
        else
          v177 = 0;
        if ( v177 != 1795 && (!a9 ? (v178 = 0) : (v178 = *a9), v178 != 1796)
          || !(unsigned __int8)NtfsCheckIndexBuffer(a9, v268, 0LL) )
        {
          if ( *v14 )
          {
            CcUnpinData(*v14);
            *v14 = 0LL;
          }
          v21 = 0xE001E10F6LL;
          goto LABEL_751;
        }
        v179 = v268;
        v180 = *((unsigned int *)v268 + 6);
        v181 = v180 + 24;
        v182 = (char *)v268 + v180 + 24;
        v183 = *(unsigned __int16 *)(a3 + 18);
        v184 = (_DWORD)v180 + 24 == v183;
        if ( (int)v180 + 24 < v183 )
        {
          do
          {
            if ( (unsigned int)v180 >= *((_DWORD *)v268 + 7) )
              break;
            v185 = *((unsigned __int16 *)v182 + 4);
            if ( !(_WORD)v185 )
              break;
            v181 += v185;
            LODWORD(v180) = v185 + v180;
            v182 += v185;
          }
          while ( v181 < v183 );
          v184 = v181 == v183;
        }
        if ( !v184 )
        {
          if ( *v14 )
          {
            CcUnpinData(*v14);
            *v14 = 0LL;
          }
          v21 = 0x19001E10F9LL;
          goto LABEL_751;
        }
        *(_QWORD *)v15 = v268 + 1;
        v186 = (char *)v179 + *(unsigned __int16 *)(a3 + 18);
      }
      else
      {
        PinMftRecordForRestart(a1, a2, &v267);
        if ( *(_DWORD *)v267 == BaadSignature )
        {
          if ( *v14 )
          {
            CcUnpinData(*v14);
            *v14 = 0LL;
          }
          v21 = 0x234001E10D0LL;
          goto LABEL_751;
        }
        if ( a8 && (*(_DWORD *)v267 == HoleSignature || *a8 <= *((_QWORD *)v267 + 1)) )
          goto LABEL_103;
        if ( !NtfsCheckFileRecord(a1, (__int64)v267, 0LL, 0LL, 0, &v274) )
        {
          if ( *v14 )
          {
            CcUnpinData(*v14);
            *v14 = 0LL;
          }
          v21 = 0xD001E10D1LL;
          goto LABEL_751;
        }
        v187 = *((unsigned __int16 *)v267 + 10);
        v188 = (char *)v267 + v187;
        v189 = *(unsigned __int16 *)(a3 + 16);
        while ( (unsigned int)v187 < (unsigned int)v189 )
        {
          if ( *v188 == -1 )
            break;
          v190 = (unsigned int)v188[1];
          if ( !(_DWORD)v190 )
            break;
          LODWORD(v187) = v190 + v187;
          v188 = (_DWORD *)((char *)v188 + v190);
        }
        if ( (_DWORD)v187 != (_DWORD)v189 || *v188 != 144 )
        {
          if ( *v14 )
          {
            CcUnpinData(*v14);
            *v14 = 0LL;
          }
          v21 = 0x17001E10D2LL;
          goto LABEL_751;
        }
        v191 = (char *)v267 + v189;
        v192 = (unsigned int *)((char *)v267 + v189 + *(unsigned __int16 *)((char *)v267 + v189 + 20) + 16);
        v193 = *v192;
        v194 = v193 + (_DWORD)v192 - (_DWORD)v191;
        v195 = (char *)v192 + v193;
        v196 = *(unsigned __int16 *)(a3 + 18);
        v197 = v194 == v196;
        if ( v194 < v196 )
        {
          do
          {
            if ( v194 >= *((_DWORD *)v191 + 1) )
              break;
            v198 = *((unsigned __int16 *)v195 + 4);
            if ( !(_WORD)v198 )
              break;
            v194 += v198;
            v195 += v198;
          }
          while ( v194 < v196 );
          v197 = v194 == v196;
        }
        if ( !v197 )
        {
          if ( *v14 )
          {
            CcUnpinData(*v14);
            *v14 = 0LL;
          }
          v21 = 0x18001E10D8LL;
          goto LABEL_751;
        }
        *(_QWORD *)v15 = (char *)v267 + 8;
        v186 = &v191[*(unsigned __int16 *)(a3 + 18)];
      }
      *(_QWORD *)&v186[*((unsigned __int16 *)v186 + 4) - 8] = *(_QWORD *)Src;
      return;
    }
    PinAttributeForRestart(a1, a2, a3, 0, v14, (PVOID *)&v268, (__int64 *)&a9);
    if ( *(_DWORD *)v268 == BaadSignature )
    {
      if ( *v14 )
      {
        CcUnpinData(*v14);
        *v14 = 0LL;
      }
      v21 = 0x233001E10AFLL;
      goto LABEL_751;
    }
    if ( a8 && (*(_DWORD *)v268 == HoleSignature || *a8 <= v268[1]) )
      goto LABEL_103;
    if ( a9 )
      v199 = *a9;
    else
      v199 = 0;
    if ( v199 != 1795 && (!a9 ? (v200 = 0) : (v200 = *a9), v200 != 1796)
      || !(unsigned __int8)NtfsCheckIndexBuffer(a9, v268, 0LL) )
    {
      if ( *v14 )
      {
        CcUnpinData(*v14);
        *v14 = 0LL;
      }
      v21 = 0xE001E10B0LL;
      goto LABEL_751;
    }
    v201 = v268;
    v202 = (char *)(v268 + 3);
    v203 = *((unsigned int *)v268 + 6);
    v204 = v203 + 24;
    v205 = (char *)v268 + v203 + 24;
    v206 = *(unsigned __int16 *)(a3 + 18);
    v207 = (_DWORD)v203 + 24 == v206;
    if ( (int)v203 + 24 < v206 )
    {
      do
      {
        if ( (unsigned int)v203 >= *((_DWORD *)v268 + 7) )
          break;
        v208 = *((unsigned __int16 *)v205 + 4);
        if ( !(_WORD)v208 )
          break;
        v204 += v208;
        LODWORD(v203) = v208 + v203;
        v205 += v208;
      }
      while ( v204 < v206 );
      v207 = v204 == v206;
    }
    if ( !v207 )
    {
      if ( *v14 )
      {
        CcUnpinData(*v14);
        *v14 = 0LL;
      }
      v21 = 0x19001E10B3LL;
      goto LABEL_751;
    }
    v54 = (unsigned int)Size;
    if ( v206 + (unsigned int)Size > *((_DWORD *)v268 + 8) + 24 )
    {
      if ( *v14 )
      {
        CcUnpinData(*v14);
        *v14 = 0LL;
      }
      v21 = 0x1C001E10B4LL;
      goto LABEL_751;
    }
    *(_QWORD *)v15 = v268 + 1;
    v55 = (char *)v201 + *(unsigned __int16 *)(a3 + 18);
    *((_DWORD *)v202 + 1) = v54 + (_DWORD)v201 + *(unsigned __int16 *)(a3 + 18) - (_DWORD)v202;
LABEL_578:
    v58 = Src;
    goto LABEL_579;
  }
  if ( a4 == 15 )
  {
    PinAttributeForRestart(a1, a2, a3, 0, v14, (PVOID *)&v268, (__int64 *)&a9);
    if ( *(_DWORD *)v268 == BaadSignature )
    {
      if ( *v14 )
      {
        CcUnpinData(*v14);
        *v14 = 0LL;
      }
      v21 = 0x232001E1092LL;
      goto LABEL_751;
    }
    if ( !a8 || *(_DWORD *)v268 != HoleSignature && *a8 > v268[1] )
    {
      if ( a9 )
        v121 = *a9;
      else
        v121 = 0;
      if ( (v121 == 1795 || (!a9 ? (v122 = 0) : (v122 = *a9), v122 == 1796))
        && (unsigned __int8)NtfsCheckIndexBuffer(a9, v268, 0LL) )
      {
        v123 = v268;
        v124 = (char *)(v268 + 3);
        v125 = *((unsigned int *)v268 + 6);
        v126 = v125 + 24;
        v127 = (char *)v268 + v125 + 24;
        v128 = *(unsigned __int16 *)(a3 + 18);
        v129 = (_DWORD)v125 + 24 == (_DWORD)v128;
        if ( (int)v125 + 24 < (unsigned int)v128 )
        {
          do
          {
            if ( (unsigned int)v125 >= *((_DWORD *)v268 + 7) )
              break;
            v130 = *((unsigned __int16 *)v127 + 4);
            if ( !(_WORD)v130 )
              break;
            v126 += v130;
            LODWORD(v125) = v130 + v125;
            v127 += v130;
          }
          while ( v126 < (unsigned int)v128 );
          v129 = v126 == (_DWORD)v128;
        }
        if ( v129 )
        {
          v131 = (char *)v268 + v128;
          *(_QWORD *)v15 = v268 + 1;
          v132 = *(unsigned __int16 *)((char *)v123 + v128 + 8);
          memmove(
            v131,
            (char *)v123 + v128 + v132,
            (size_t)&v124[*((unsigned int *)v124 + 1) - ((_QWORD)v123 + v128 + v132)]);
          *((_DWORD *)v124 + 1) -= v132;
          return;
        }
        if ( *v14 )
        {
          CcUnpinData(*v14);
          *v14 = 0LL;
        }
        v21 = 0x19001E1096LL;
      }
      else
      {
        if ( *v14 )
        {
          CcUnpinData(*v14);
          *v14 = 0LL;
        }
        v21 = 0xE001E1093LL;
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
              return;
            PinAttributeForRestart(a1, a2, a3, 0, v14, (PVOID *)&v268, (__int64 *)&a9);
            if ( *(_DWORD *)v268 == BaadSignature )
            {
              if ( *v14 )
              {
                CcUnpinData(*v14);
                *v14 = 0LL;
              }
              v21 = 0x231001E106ELL;
              goto LABEL_751;
            }
            if ( !a8 || *(_DWORD *)v268 != HoleSignature && *a8 > v268[1] )
            {
              if ( a9 )
                v63 = *a9;
              else
                v63 = 0;
              if ( (v63 == 1795 || (!a9 ? (v64 = 0) : (v64 = *a9), v64 == 1796))
                && (unsigned __int8)NtfsCheckIndexBuffer(a9, v268, 0LL) )
              {
                v65 = *((unsigned int *)v268 + 6);
                v66 = v65 + 24;
                v67 = (char *)v268 + v65 + 24;
                v68 = *(unsigned __int16 *)(a3 + 18);
                v69 = (_DWORD)v65 + 24 == v68;
                if ( (int)v65 + 24 < v68 )
                {
                  do
                  {
                    if ( (unsigned int)v65 >= *((_DWORD *)v268 + 7) )
                      break;
                    v70 = *((unsigned __int16 *)v67 + 4);
                    if ( !(_WORD)v70 )
                      break;
                    v66 += v70;
                    LODWORD(v65) = v70 + v65;
                    v67 += v70;
                  }
                  while ( v66 < v68 );
                  v69 = v66 == v68;
                }
                if ( v69 )
                {
                  v71 = Src;
                  v72 = *((unsigned __int16 *)Src + 4);
                  if ( (unsigned __int64)Src + v72 > a3 + (unsigned __int64)a7
                    || (unsigned int)v72 > *((_DWORD *)v268 + 8) - *((_DWORD *)v268 + 7) )
                  {
                    if ( *v14 )
                    {
                      CcUnpinData(*v14);
                      *v14 = 0LL;
                    }
                    v21 = 0x1B001E1075LL;
                  }
                  else
                  {
                    if ( *((__int16 *)Src + 6) >= 0 )
                    {
                      *(_QWORD *)v15 = v268 + 1;
                      NtfsRestartInsertSimpleAllocation(v71);
                      return;
                    }
                    if ( *v14 )
                    {
                      CcUnpinData(*v14);
                      *v14 = 0LL;
                    }
                    v21 = 0x23E001E1076LL;
                  }
                }
                else
                {
                  if ( *v14 )
                  {
                    CcUnpinData(*v14);
                    *v14 = 0LL;
                  }
                  v21 = 0x19001E1074LL;
                }
              }
              else
              {
                if ( *v14 )
                {
                  CcUnpinData(*v14);
                  *v14 = 0LL;
                }
                v21 = 0xE001E106FLL;
              }
              goto LABEL_751;
            }
          }
          else
          {
            PinMftRecordForRestart(a1, a2, &v267);
            if ( *(_DWORD *)v267 == BaadSignature )
            {
              if ( *v14 )
              {
                CcUnpinData(*v14);
                *v14 = 0LL;
              }
              v21 = 0x230001E103DLL;
              goto LABEL_751;
            }
            if ( !a8 || *(_DWORD *)v267 != HoleSignature && *a8 > *((_QWORD *)v267 + 1) )
            {
              if ( NtfsCheckFileRecord(a1, (__int64)v267, 0LL, 0LL, 0, &v274) )
              {
                v73 = (int)v267;
                v74 = *((unsigned __int16 *)v267 + 10);
                v75 = (char *)v267 + v74;
                v76 = *(unsigned __int16 *)(a3 + 16);
                while ( (unsigned int)v74 < (unsigned int)v76 )
                {
                  if ( *v75 == -1 )
                    break;
                  v77 = (unsigned int)v75[1];
                  if ( !(_DWORD)v77 )
                    break;
                  LODWORD(v74) = v77 + v74;
                  v75 = (_DWORD *)((char *)v75 + v77);
                }
                if ( (_DWORD)v74 == (_DWORD)v76 && *v75 == 144 )
                {
                  v78 = (char *)v267 + v76;
                  v79 = (unsigned int *)((char *)v267 + v76 + *(unsigned __int16 *)((char *)v267 + v76 + 20) + 16);
                  v80 = *v79;
                  v81 = v80 + (_DWORD)v79 - (_DWORD)v78;
                  v82 = (char *)v79 + v80;
                  v83 = *(unsigned __int16 *)(a3 + 18);
                  v84 = v81 == v83;
                  if ( v81 < v83 )
                  {
                    do
                    {
                      if ( v81 >= *((_DWORD *)v78 + 1) )
                        break;
                      v85 = *((unsigned __int16 *)v82 + 4);
                      if ( !(_WORD)v85 )
                        break;
                      v81 += v85;
                      v82 += v85;
                    }
                    while ( v81 < v83 );
                    v84 = v81 == v83;
                  }
                  if ( v84 )
                  {
                    *(_QWORD *)v15 = (char *)v267 + 8;
                    if ( (unsigned __int8)NtfsRestartDeleteSimpleRoot(
                                            a1,
                                            (unsigned __int16 *)&v78[*(unsigned __int16 *)(a3 + 18)],
                                            v73,
                                            (__int64)v78,
                                            1) )
                      return;
                    if ( *v14 )
                    {
                      CcUnpinData(*v14);
                      *v14 = 0LL;
                    }
                    v21 = 0x167001E1057LL;
                  }
                  else
                  {
                    if ( *v14 )
                    {
                      CcUnpinData(*v14);
                      *v14 = 0LL;
                    }
                    v21 = 0x18001E1045LL;
                  }
                }
                else
                {
                  if ( *v14 )
                  {
                    CcUnpinData(*v14);
                    *v14 = 0LL;
                  }
                  v21 = 0x17001E103FLL;
                }
              }
              else
              {
                if ( *v14 )
                {
                  CcUnpinData(*v14);
                  *v14 = 0LL;
                }
                v21 = 0xD001E103ELL;
              }
              goto LABEL_751;
            }
          }
        }
        else
        {
          PinMftRecordForRestart(a1, a2, &v267);
          if ( *(_DWORD *)v267 == BaadSignature )
          {
            if ( *v14 )
            {
              CcUnpinData(*v14);
              *v14 = 0LL;
            }
            v21 = 0x22F001E100DLL;
            goto LABEL_751;
          }
          if ( !a8 || *(_DWORD *)v267 != HoleSignature && *a8 > *((_QWORD *)v267 + 1) )
          {
            if ( NtfsCheckFileRecord(a1, (__int64)v267, 0LL, 0LL, 0, &v274) )
            {
              v86 = v267;
              v87 = *((unsigned __int16 *)v267 + 10);
              v88 = (char *)v267 + v87;
              v89 = *(unsigned __int16 *)(a3 + 16);
              while ( (unsigned int)v87 < (unsigned int)v89 )
              {
                if ( *v88 == -1 )
                  break;
                v90 = (unsigned int)v88[1];
                if ( !(_DWORD)v90 )
                  break;
                LODWORD(v87) = v90 + v87;
                v88 = (_DWORD *)((char *)v88 + v90);
              }
              if ( (_DWORD)v87 == (_DWORD)v89 && *v88 == 144 )
              {
                v91 = (char *)v267 + v89;
                v92 = (unsigned int *)((char *)v267 + v89 + *(unsigned __int16 *)((char *)v267 + v89 + 20) + 16);
                v93 = *v92;
                v94 = v93 + (_DWORD)v92 - (_DWORD)v91;
                v95 = (char *)v92 + v93;
                v96 = *(unsigned __int16 *)(a3 + 18);
                v97 = v94 == v96;
                if ( v94 < v96 )
                {
                  do
                  {
                    if ( v94 >= *((_DWORD *)v91 + 1) )
                      break;
                    v98 = *((unsigned __int16 *)v95 + 4);
                    if ( !(_WORD)v98 )
                      break;
                    v94 += v98;
                    v95 += v98;
                  }
                  while ( v94 < v96 );
                  v97 = v94 == v96;
                }
                if ( v97 )
                {
                  v99 = (const void **)Src;
                  v100 = *((unsigned __int16 *)Src + 4);
                  if ( (unsigned __int64)Src + v100 > a3 + (unsigned __int64)a7
                    || (unsigned int)v100 > *((_DWORD *)v267 + 7) - *((_DWORD *)v267 + 6) )
                  {
                    if ( *v14 )
                    {
                      CcUnpinData(*v14);
                      *v14 = 0LL;
                    }
                    v21 = 0x1A001E1018LL;
                  }
                  else if ( *((__int16 *)Src + 6) >= 0 )
                  {
                    *(_QWORD *)v15 = (char *)v267 + 8;
                    if ( NtfsRestartInsertSimpleRoot(
                           a1,
                           v99,
                           (__int64)v86,
                           (__int64)v91,
                           &v91[*(unsigned __int16 *)(a3 + 18)]) )
                    {
                      return;
                    }
                    if ( *v14 )
                    {
                      CcUnpinData(*v14);
                      *v14 = 0LL;
                    }
                    v21 = 0x1F001E1028LL;
                  }
                  else
                  {
                    if ( *v14 )
                    {
                      CcUnpinData(*v14);
                      *v14 = 0LL;
                    }
                    v21 = 0x23D001E1019LL;
                  }
                }
                else
                {
                  if ( *v14 )
                  {
                    CcUnpinData(*v14);
                    *v14 = 0LL;
                  }
                  v21 = 0x18001E1017LL;
                }
              }
              else
              {
                if ( *v14 )
                {
                  CcUnpinData(*v14);
                  *v14 = 0LL;
                }
                v21 = 0x17001E100FLL;
              }
            }
            else
            {
              if ( *v14 )
              {
                CcUnpinData(*v14);
                *v14 = 0LL;
              }
              v21 = 0xD001E100ELL;
            }
            goto LABEL_751;
          }
        }
      }
      else
      {
        PinMftRecordForRestart(a1, a2, &v267);
        if ( *(_DWORD *)v267 == BaadSignature )
        {
          if ( *v14 )
          {
            CcUnpinData(*v14);
            *v14 = 0LL;
          }
          v21 = 0x22E001E0FCFLL;
          goto LABEL_751;
        }
        if ( !a8 || *(_DWORD *)v267 != HoleSignature && *a8 > *((_QWORD *)v267 + 1) )
        {
          if ( !NtfsCheckFileRecord(a1, (__int64)v267, 0LL, 0LL, 0, &v274) )
          {
            if ( *v14 )
            {
              CcUnpinData(*v14);
              *v14 = 0LL;
            }
            v21 = 0xD001E0FD0LL;
            goto LABEL_751;
          }
          v101 = (char *)v267;
          v102 = *((unsigned __int16 *)v267 + 10);
          v103 = (char *)v267 + v102;
          v104 = *(unsigned __int16 *)(a3 + 16);
          while ( (unsigned int)v102 < (unsigned int)v104 )
          {
            if ( *v103 == -1 )
              break;
            v105 = (unsigned int)v103[1];
            if ( !(_DWORD)v105 )
              break;
            LODWORD(v102) = v105 + v102;
            v103 = (_DWORD *)((char *)v103 + v105);
          }
          if ( (_DWORD)v102 != (_DWORD)v104 || *v103 == -1 )
          {
            if ( *v14 )
            {
              CcUnpinData(*v14);
              *v14 = 0LL;
            }
            v21 = 0x10001E0FD1LL;
            goto LABEL_751;
          }
          if ( !*((_BYTE *)v267 + v104 + 8) )
          {
            if ( *v14 )
            {
              CcUnpinData(*v14);
              *v14 = 0LL;
            }
            v21 = 0x16001E0FD2LL;
            goto LABEL_751;
          }
          *(_QWORD *)v15 = (char *)v267 + 8;
          v106 = &v101[*(unsigned __int16 *)(a3 + 16)];
          if ( a1 && (*(_DWORD *)(a1 + 16) & 0x100000) != 0
            || (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 2) == 0 )
          {
            v107 = Src;
          }
          else
          {
            v107 = Src;
            McTemplateU0pddiiiiiiiii_EtwWriteTransfer(
              *((_QWORD *)v101 + 4) & 0xFFFFFFFFFFFFLL,
              (__int64)v101,
              a1,
              *((unsigned __int16 *)v101 + 21),
              *((_DWORD *)v101 + 11),
              v101[32],
              *((_QWORD *)v106 + 5),
              *((_QWORD *)v106 + 6),
              *((_QWORD *)v106 + 7),
              *((_QWORD *)v106 + 8),
              *(_QWORD *)Src,
              *((_QWORD *)Src + 2),
              *((_QWORD *)Src + 1),
              *((_QWORD *)Src + 3));
          }
          *((_QWORD *)v106 + 5) = *(_QWORD *)v107;
          *((_QWORD *)v106 + 6) = *((_QWORD *)v107 + 2);
          *((_QWORD *)v106 + 7) = *((_QWORD *)v107 + 1);
          if ( (unsigned int)Size >= 0x20 )
            *((_QWORD *)v106 + 8) = *((_QWORD *)v107 + 3);
          return;
        }
      }
      goto LABEL_103;
    }
    a10 = 0LL;
    PinMftRecordForRestart(a1, a2, &v267);
    if ( *(_DWORD *)v267 == BaadSignature )
    {
      if ( *v14 )
      {
        CcUnpinData(*v14);
        *v14 = 0LL;
      }
      v21 = 0x22D001E0F79LL;
      goto LABEL_751;
    }
    if ( a8 && (*(_DWORD *)v267 == HoleSignature || *a8 <= *((_QWORD *)v267 + 1)) )
      goto LABEL_103;
    if ( !NtfsCheckFileRecord(a1, (__int64)v267, 0LL, 0LL, 0, &v274) )
    {
      if ( *v14 )
      {
        CcUnpinData(*v14);
        *v14 = 0LL;
      }
      v21 = 0xD001E0F7ALL;
      goto LABEL_751;
    }
    v108 = (unsigned __int16 *)v267;
    v109 = *((unsigned __int16 *)v267 + 10);
    v110 = (char *)v267 + v109;
    v111 = *(unsigned __int16 *)(a3 + 16);
    while ( (unsigned int)v109 < (unsigned int)v111 )
    {
      if ( *v110 == -1 )
        break;
      v112 = (unsigned int)v110[1];
      if ( !(_DWORD)v112 )
        break;
      LODWORD(v109) = v112 + v109;
      v110 = (_DWORD *)((char *)v110 + v112);
    }
    if ( (_DWORD)v109 != (_DWORD)v111 || *v110 == -1 )
    {
      if ( *v14 )
      {
        CcUnpinData(*v14);
        *v14 = 0LL;
      }
      v21 = 0x10001E0F7BLL;
      goto LABEL_751;
    }
    v113 = (char *)v267 + v111;
    v114 = *(unsigned __int16 *)(a3 + 18);
    v115 = Size;
    v116 = v114 + (unsigned int)Size;
    if ( *(_DWORD *)((char *)v267 + v111) == -1
      || !v113[8]
      || (unsigned __int16)v114 < *((_WORD *)v113 + 16)
      || (v117 = *((_DWORD *)v113 + 1), v114 > v117)
      || (unsigned int)v116 > v117
      && (v116 = (unsigned int)v116 - v117, (unsigned int)v116 > *((_DWORD *)v267 + 7) - *((_DWORD *)v267 + 6)) )
    {
      if ( *v14 )
      {
        CcUnpinData(*v14);
        *v14 = 0LL;
      }
      v21 = 0x15001E0F7CLL;
      goto LABEL_751;
    }
    *(_QWORD *)v15 = (char *)v267 + 8;
    v118 = (__int64)a9;
    if ( a9 )
    {
      v119 = *(_QWORD *)(*((_QWORD *)a9 + 22) + 8LL);
    }
    else
    {
      if ( !*((_DWORD *)v108 + 8) )
      {
        v120 = (__int64)(((unsigned __int64)*(unsigned __int16 *)(a3 + 20) << 9)
                       + (*(_QWORD *)(a3 + 24) << *(_BYTE *)(a2 + 488))) >> *(_BYTE *)(a2 + 492);
        LODWORD(a10) = v120;
        v116 = v120 >> 32;
        WORD2(a10) = v116;
        HIWORD(a10) = v108[8];
        v119 = (unsigned __int64)a10;
        goto LABEL_339;
      }
      v119 = *((_QWORD *)v108 + 4);
    }
    a10 = (PVOID *)v119;
LABEL_339:
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 2) != 0 )
    {
      McTemplateU0pddii_EtwWriteTransfer(
        v119 & 0xFFFFFFFFFFFFLL,
        v116,
        a1,
        v108[21],
        *((_DWORD *)v108 + 11),
        *((_BYTE *)v108 + 32),
        v119);
      v118 = (__int64)a9;
      v108 = (unsigned __int16 *)v267;
    }
    LODWORD(Index) = v115;
    NtfsRestartChangeMapping(
      a1,
      v116,
      (__int64)v108,
      *(unsigned __int16 *)(a3 + 16),
      *(unsigned __int16 *)(a3 + 18),
      Src,
      (size_t)Index,
      (__int64)&a10,
      v118);
    return;
  }
  if ( a4 == 8 )
  {
    a10 = 0LL;
    v56 = (unsigned int)Size;
    PinAttributeForRestart(a1, a2, a3, Size, v14, (PVOID *)&a10, (__int64 *)&a9);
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
      v21 = 0x14001E0F63LL;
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
      v21 = 0xF001E0E61LL;
      goto LABEL_751;
    }
    PinMftRecordForRestart(a1, a2, &v267);
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 2) != 0 )
    {
      McTemplateU0pddi_EtwWriteTransfer(
        (__int64)v267,
        &restrsup_c3689,
        a1,
        *((unsigned __int16 *)v267 + 21),
        *((_DWORD *)v267 + 11),
        *((_BYTE *)v267 + 32));
    }
    v55 = (char *)v267;
    if ( *(_DWORD *)v267 == FileSignature && a8 && *((_QWORD *)v267 + 1) >= *a8 )
      return;
    *(_QWORD *)v15 = (char *)v267 + 8;
    v54 = (unsigned int)Size;
LABEL_155:
    v58 = Src;
    if ( !Src )
      goto LABEL_137;
LABEL_579:
    memmove(v55, v58, v54);
    return;
  }
  v17 = v16 - 1;
  if ( !v17 )
  {
    PinMftRecordForRestart(a1, a2, &v267);
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 2) != 0 )
    {
      McTemplateU0pddi_EtwWriteTransfer(
        (__int64)v267,
        &restrsup_c3721,
        a1,
        *((unsigned __int16 *)v267 + 21),
        *((_DWORD *)v267 + 11),
        *((_BYTE *)v267 + 32));
    }
    v50 = v267;
    if ( *(_DWORD *)v267 == FileSignature && a8 && *((_QWORD *)v267 + 1) >= *a8 )
      return;
    *(_QWORD *)v15 = (char *)v267 + 8;
    v50[11] &= ~1u;
    ++*((_WORD *)v267 + 8);
    v51 = *((unsigned int *)v267 + 6);
    if ( (unsigned int)v51 < 0x18 )
      return;
    v52 = *(_DWORD *)(a2 + 360);
    if ( (unsigned int)v51 > v52 )
      return;
    v53 = *((_DWORD *)v267 + 7);
    if ( v53 != v52 )
      return;
    v54 = (unsigned int)(v53 - v51);
    v55 = (char *)v267 + v51;
LABEL_137:
    memset(v55, 0, v54);
    return;
  }
  v18 = v17 - 1;
  if ( !v18 )
  {
    PinMftRecordForRestart(a1, a2, &v267);
    if ( *(_DWORD *)v267 == BaadSignature )
    {
      if ( *v14 )
      {
        CcUnpinData(*v14);
        *v14 = 0LL;
      }
      v21 = 0x229001E0ECBLL;
      goto LABEL_751;
    }
    if ( !a8 || *(_DWORD *)v267 != HoleSignature && *a8 > *((_QWORD *)v267 + 1) )
    {
      if ( !NtfsCheckFileRecord(a1, (__int64)v267, 0LL, 0LL, 0, &v274) )
      {
        if ( *v14 )
        {
          CcUnpinData(*v14);
          *v14 = 0LL;
        }
        v21 = 0xD001E0ECCLL;
        goto LABEL_751;
      }
      v43 = (char *)v267;
      v44 = *((unsigned __int16 *)v267 + 10);
      v45 = (char *)v267 + v44;
      v46 = *(unsigned __int16 *)(a3 + 16);
      while ( (unsigned int)v44 < v46 )
      {
        if ( *v45 == -1 )
          break;
        v47 = (unsigned int)v45[1];
        if ( !(_DWORD)v47 )
          break;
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
        v21 = 0x10001E0ECDLL;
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
        v21 = 0xF001E0ECELL;
        goto LABEL_751;
      }
      *(_QWORD *)v15 = (char *)v267 + 8;
      v49 = &v43[*(unsigned __int16 *)(a3 + 16)];
      NtfsRestartWriteEndOfFileRecord((__int64)v43, v49, Src, v48);
      if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 2) != 0 )
      {
        McTemplateU0pddiddd_EtwWriteTransfer(
          *((_QWORD *)v267 + 4) & 0xFFFFFFFFFFFFLL,
          (__int64)v267,
          a1,
          *((unsigned __int16 *)v267 + 21),
          *((_DWORD *)v267 + 11),
          *((_BYTE *)v267 + 32),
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
        return;
      PinMftRecordForRestart(a1, a2, &v267);
      if ( *(_DWORD *)v267 == BaadSignature )
      {
        if ( *v14 )
        {
          CcUnpinData(*v14);
          *v14 = 0LL;
        }
        v21 = 0x22C001E0F39LL;
LABEL_751:
        NtfsPostVcbIsCorrupt(a1, 3221225522LL, 0LL, 0LL, v21);
        return;
      }
      if ( !a8 || *(_DWORD *)v267 != HoleSignature && *a8 > *((_QWORD *)v267 + 1) )
      {
        if ( !NtfsCheckFileRecord(a1, (__int64)v267, 0LL, 0LL, 0, &v274) )
        {
          if ( *v14 )
          {
            CcUnpinData(*v14);
            *v14 = 0LL;
          }
          v21 = 0xD001E0F3ALL;
          goto LABEL_751;
        }
        v22 = v267;
        v23 = *((unsigned __int16 *)v267 + 10);
        v24 = (char *)v267 + v23;
        v25 = *(unsigned __int16 *)(a3 + 16);
        while ( (unsigned int)v23 < (unsigned int)v25 )
        {
          if ( *v24 == -1 )
            break;
          v26 = (unsigned int)v24[1];
          if ( !(_DWORD)v26 )
            break;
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
          v21 = 0x10001E0F3BLL;
          goto LABEL_751;
        }
        v27 = Size;
        v28 = Size + *(unsigned __int16 *)(a3 + 18);
        v29 = *(_DWORD *)((char *)v267 + v25 + 4);
        if ( *(_WORD *)(a3 + 6) == *(_WORD *)(a3 + 10) )
        {
          v30 = v28 > v29;
        }
        else
        {
          if ( v28 > v29 && v28 - v29 > *((_DWORD *)v267 + 7) - *((_DWORD *)v267 + 6) )
          {
LABEL_35:
            if ( *v14 )
            {
              CcUnpinData(*v14);
              *v14 = 0LL;
            }
            v21 = 0x13001E0F3CLL;
            goto LABEL_751;
          }
          v30 = 0;
        }
        if ( !v30 )
        {
          *(_QWORD *)v15 = (char *)v267 + 8;
          NtfsRestartChangeValue(
            (__int64)v22,
            *(unsigned __int16 *)(a3 + 16),
            *(unsigned __int16 *)(a3 + 18),
            Src,
            v27,
            *(_WORD *)(a3 + 6) != *(_WORD *)(a3 + 10));
          return;
        }
        goto LABEL_35;
      }
    }
    else
    {
      PinMftRecordForRestart(a1, a2, &v267);
      if ( *(_DWORD *)v267 == BaadSignature )
      {
        if ( *v14 )
        {
          CcUnpinData(*v14);
          *v14 = 0LL;
        }
        v21 = 0x22B001E0F1FLL;
        goto LABEL_751;
      }
      if ( !a8 || *(_DWORD *)v267 != HoleSignature && *a8 > *((_QWORD *)v267 + 1) )
      {
        if ( NtfsCheckFileRecord(a1, (__int64)v267, 0LL, 0LL, 0, &v274) )
        {
          v31 = v267;
          v32 = *((unsigned __int16 *)v267 + 10);
          v33 = (char *)v267 + v32;
          v34 = *(unsigned __int16 *)(a3 + 16);
          while ( (unsigned int)v32 < v34 )
          {
            if ( *v33 == -1 )
              break;
            v35 = (unsigned int)v33[1];
            if ( !(_DWORD)v35 )
              break;
            LODWORD(v32) = v35 + v32;
            v33 = (_DWORD *)((char *)v33 + v35);
          }
          if ( (_DWORD)v32 == v34 && *v33 != -1 )
          {
            *(_QWORD *)v15 = (char *)v267 + 8;
            NtfsRestartRemoveAttribute((__int64)v31, *(unsigned __int16 *)(a3 + 16));
            return;
          }
          if ( *v14 )
          {
            CcUnpinData(*v14);
            *v14 = 0LL;
          }
          v21 = 0x10001E0F21LL;
        }
        else
        {
          if ( *v14 )
          {
            CcUnpinData(*v14);
            *v14 = 0LL;
          }
          v21 = 0xD001E0F20LL;
        }
        goto LABEL_751;
      }
    }
    goto LABEL_103;
  }
  PinMftRecordForRestart(a1, a2, &v267);
  if ( *(_DWORD *)v267 == BaadSignature )
  {
    if ( *v14 )
    {
      CcUnpinData(*v14);
      *v14 = 0LL;
    }
    v21 = 0x22A001E0EF6LL;
    goto LABEL_751;
  }
  if ( a8 && (*(_DWORD *)v267 == HoleSignature || *a8 <= *((_QWORD *)v267 + 1)) )
    goto LABEL_103;
  if ( !NtfsCheckFileRecord(a1, (__int64)v267, 0LL, 0LL, 0, &v274) )
  {
    if ( *v14 )
    {
      CcUnpinData(*v14);
      *v14 = 0LL;
    }
    v21 = 0xD001E0EF7LL;
    goto LABEL_751;
  }
  v36 = (unsigned __int16 *)v267;
  v37 = *((unsigned __int16 *)v267 + 10);
  v38 = (char *)v267 + v37;
  v39 = *(unsigned __int16 *)(a3 + 16);
  while ( (unsigned int)v37 < v39 )
  {
    if ( *v38 == -1 )
      break;
    v40 = (unsigned int)v38[1];
    if ( !(_DWORD)v40 )
      break;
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
    v21 = 0x10001E0EF8LL;
    goto LABEL_751;
  }
  if ( (unsigned int)Size < 0x18
    || (v41 = Src, v42 = Src[1], (v42 & 7) != 0)
    || (unsigned __int64)Src + v42 > a3 + (unsigned __int64)a7
    || (unsigned int)Size > *((_DWORD *)v267 + 7) - *((_DWORD *)v267 + 6) )
  {
    if ( *v14 )
    {
      CcUnpinData(*v14);
      *v14 = 0LL;
    }
    v21 = 0x12001E0EF9LL;
    goto LABEL_751;
  }
  *(_QWORD *)v15 = (char *)v267 + 8;
  if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 2) != 0 )
  {
    McTemplateU0pddid_EtwWriteTransfer(
      *((_QWORD *)v36 + 4) & 0xFFFFFFFFFFFFLL,
      v37,
      a1,
      v36[21],
      *((_DWORD *)v36 + 11),
      *((_BYTE *)v36 + 32),
      *v41);
    v36 = (unsigned __int16 *)v267;
  }
  NtfsRestartInsertAttribute((__int64)v36, *(unsigned __int16 *)(a3 + 16), (__int64)v41, 0LL, 0LL, 0);
}

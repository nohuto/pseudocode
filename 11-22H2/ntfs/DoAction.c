/*
 * XREFs of DoAction @ 0x1C0156774
 * Callers:
 *     NtfsAbortTransaction @ 0x1C0155AE8 (NtfsAbortTransaction.c)
 *     RedoPass @ 0x1C0258190 (RedoPass.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C0037B40 (memmove.c)
 *     memset @ 0x1C0037E40 (memset.c)
 *     McTemplateU0ppp_EtwWriteTransfer @ 0x1C004A718 (McTemplateU0ppp_EtwWriteTransfer.c)
 *     McTemplateU0pddi_EtwWriteTransfer @ 0x1C005A6E4 (McTemplateU0pddi_EtwWriteTransfer.c)
 *     McTemplateU0pddid_EtwWriteTransfer @ 0x1C005A784 (McTemplateU0pddid_EtwWriteTransfer.c)
 *     McTemplateU0pddiddd_EtwWriteTransfer @ 0x1C005A83C (McTemplateU0pddiddd_EtwWriteTransfer.c)
 *     McTemplateU0pddii_EtwWriteTransfer @ 0x1C005A90C (McTemplateU0pddii_EtwWriteTransfer.c)
 *     McTemplateU0pddiiiiiiiii_EtwWriteTransfer @ 0x1C005A9C4 (McTemplateU0pddiiiiiiiii_EtwWriteTransfer.c)
 *     NtfsPostVcbIsCorrupt @ 0x1C006B5A0 (NtfsPostVcbIsCorrupt.c)
 *     NtfsCheckFileRecord @ 0x1C00FF6C0 (NtfsCheckFileRecord.c)
 *     NtfsRestartChangeMapping @ 0x1C011B758 (NtfsRestartChangeMapping.c)
 *     NtfsRestartInsertAttribute @ 0x1C012196C (NtfsRestartInsertAttribute.c)
 *     NtfsRestartInsertSimpleRoot @ 0x1C01222D8 (NtfsRestartInsertSimpleRoot.c)
 *     NtfsRestartWriteEndOfFileRecord @ 0x1C013E8D0 (NtfsRestartWriteEndOfFileRecord.c)
 *     NtfsRestartRemoveAttribute @ 0x1C013F924 (NtfsRestartRemoveAttribute.c)
 *     NtfsRestartChangeValue @ 0x1C0141548 (NtfsRestartChangeValue.c)
 *     NtfsRestartClearBitsInBitMap @ 0x1C014EA54 (NtfsRestartClearBitsInBitMap.c)
 *     NtfsAddCachedRun @ 0x1C014F198 (NtfsAddCachedRun.c)
 *     OpenAttributeForRestart @ 0x1C0156514 (OpenAttributeForRestart.c)
 *     PinMftRecordForRestart @ 0x1C0159380 (PinMftRecordForRestart.c)
 *     PinAttributeForRestart @ 0x1C0159898 (PinAttributeForRestart.c)
 *     NtfsRestartDeleteSimpleRoot @ 0x1C0167278 (NtfsRestartDeleteSimpleRoot.c)
 *     NtfsRestartZeroEndOfFileRecord @ 0x1C020441C (NtfsRestartZeroEndOfFileRecord.c)
 *     NtfsRestartSetBitsInBitMap @ 0x1C020704C (NtfsRestartSetBitsInBitMap.c)
 *     NtfsCheckIndexBuffer @ 0x1C020C92C (NtfsCheckIndexBuffer.c)
 *     NtOfsRestartUpdateRelativeDataInIndex @ 0x1C024B4D8 (NtOfsRestartUpdateRelativeDataInIndex.c)
 *     NtfsRestartInsertSimpleAllocation @ 0x1C024CE84 (NtfsRestartInsertSimpleAllocation.c)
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
  BOOL v30; // ecx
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
  __int64 v65; // r8
  unsigned int v66; // ecx
  __int64 v67; // r9
  unsigned int v68; // esi
  bool v69; // zf
  __int64 v70; // r11
  ULONG *v71; // r9
  __int64 v72; // r8
  PVOID v73; // r10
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
  __int64 v123; // r11
  __int64 v124; // rsi
  __int64 v125; // rdx
  unsigned int v126; // ecx
  __int64 v127; // r8
  __int64 v128; // r9
  bool v129; // zf
  __int64 v130; // r10
  void *v131; // rcx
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
  __int64 v160; // r8
  char *v161; // r9
  bool v162; // zf
  __int64 v163; // r10
  __int64 v164; // rcx
  __int64 v165; // rdx
  _DWORD *v166; // rcx
  __int64 v167; // r8
  __int64 v168; // rax
  __int64 v169; // rax
  unsigned int v170; // edx
  __int64 v171; // r8
  __int64 v172; // rcx
  bool v173; // zf
  __int64 v174; // r10
  int v175; // eax
  int v176; // eax
  __int64 v177; // r10
  __int64 v178; // rdx
  unsigned int v179; // ecx
  __int64 v180; // r8
  unsigned int v181; // r11d
  bool v182; // zf
  __int64 v183; // r9
  char *v184; // r8
  __int64 v185; // rdx
  _DWORD *v186; // rcx
  __int64 v187; // r8
  __int64 v188; // rax
  char *v189; // r9
  unsigned int *v190; // rcx
  __int64 v191; // r8
  unsigned int v192; // edx
  char *v193; // r8
  unsigned int v194; // r11d
  bool v195; // zf
  __int64 v196; // rcx
  int v197; // eax
  int v198; // eax
  __int64 v199; // rsi
  __int64 v200; // rdx
  __int64 v201; // r8
  unsigned int v202; // ecx
  __int64 v203; // r9
  unsigned int v204; // r10d
  bool v205; // zf
  __int64 v206; // r11
  ULONG *v207; // r15
  unsigned int v208; // r8d
  __int64 v209; // rcx
  signed __int64 v210; // rdx
  signed __int64 v211; // rax
  signed __int64 v212; // rdx
  signed __int64 v213; // rcx
  signed __int64 v214; // rax
  signed __int64 v215; // rcx
  signed __int64 v216; // rax
  int v217; // r9d
  int v218; // r9d
  int v219; // r9d
  int v220; // r9d
  char *v221; // rcx
  int v222; // eax
  int v223; // eax
  __int64 v224; // rdx
  unsigned int v225; // ecx
  __int64 v226; // r8
  __int64 v227; // r9
  bool v228; // zf
  __int64 v229; // r10
  char *v230; // rcx
  __int64 v231; // rdx
  _DWORD *v232; // rcx
  __int64 v233; // r8
  __int64 v234; // rax
  char *v235; // r9
  __int64 v236; // rax
  unsigned int v237; // edx
  __int64 v238; // r8
  __int64 v239; // rcx
  bool v240; // zf
  __int64 v241; // r10
  int v242; // eax
  int v243; // eax
  __int64 v244; // rdx
  unsigned int v245; // ecx
  __int64 v246; // r8
  __int64 v247; // r9
  bool v248; // zf
  __int64 v249; // r10
  char *v250; // rdx
  __int64 v251; // rdx
  _DWORD *v252; // rcx
  __int64 v253; // r8
  __int64 v254; // rax
  char *v255; // r9
  __int64 v256; // rax
  unsigned int *v257; // rcx
  __int64 v258; // r8
  unsigned int v259; // edx
  char *v260; // r8
  __int64 v261; // rcx
  bool v262; // zf
  __int64 v263; // r10
  int StartingLbn; // [rsp+20h] [rbp-C8h]
  PULONG Index; // [rsp+30h] [rbp-B8h]
  PVOID v266; // [rsp+70h] [rbp-78h] BYREF
  __int64 v267; // [rsp+78h] [rbp-70h] BYREF
  LONGLONG Lbn; // [rsp+80h] [rbp-68h] BYREF
  PULONG v269; // [rsp+88h] [rbp-60h] BYREF
  LONGLONG SectorCountFromLbn; // [rsp+90h] [rbp-58h] BYREF
  _RTL_BITMAP BitMapHeader; // [rsp+98h] [rbp-50h] BYREF
  _RTL_BITMAP v272; // [rsp+A8h] [rbp-40h] BYREF
  __int64 v273; // [rsp+108h] [rbp+20h] BYREF

  v266 = 0LL;
  v267 = 0LL;
  LODWORD(v273) = 0;
  v14 = a10;
  *a10 = 0LL;
  v15 = BitMapBuffer;
  *(_QWORD *)BitMapBuffer = 0LL;
  if ( a4 > 15 )
  {
    if ( a4 > 22 )
    {
      v217 = a4 - 33;
      if ( v217 )
      {
        v218 = v217 - 1;
        if ( v218 )
        {
          v219 = v218 - 1;
          if ( v219 )
          {
            v220 = v219 - 1;
            if ( v220 )
            {
              if ( v220 != 1 )
                return;
              PinMftRecordForRestart(a1, a2, &v266);
              v221 = (char *)v266;
              if ( *(_DWORD *)v266 == BaadSignature )
              {
                if ( *v14 )
                {
                  CcUnpinData(*v14);
                  *v14 = 0LL;
                }
                v21 = 0x23C001E1315LL;
                goto LABEL_751;
              }
              if ( !a8 || *(_DWORD *)v266 != HoleSignature && *a8 > *((_QWORD *)v266 + 1) )
              {
                if ( *((_DWORD *)v266 + 6) > (unsigned int)*(unsigned __int16 *)(a3 + 16) )
                {
                  if ( *v14 )
                  {
                    CcUnpinData(*v14);
                    *v14 = 0LL;
                  }
                  NtfsPostVcbIsCorrupt(a1, 3221225522LL, 0LL, 0LL, 0x11001E1316LL);
                  v221 = (char *)v266;
                }
                if ( (unsigned int)Size + *(unsigned __int16 *)(a3 + 16) <= *(_DWORD *)(a2 + 360) )
                {
                  *(_QWORD *)v15 = v221 + 8;
                  NtfsRestartZeroEndOfFileRecord(v221, *(unsigned __int16 *)(a3 + 16));
                  return;
                }
                if ( *v14 )
                {
                  CcUnpinData(*v14);
                  *v14 = 0LL;
                }
                v21 = 0xF001E1317LL;
                goto LABEL_751;
              }
              goto LABEL_103;
            }
            PinAttributeForRestart(a1, a2, a3, 0, (__int64)v14, (__int64)&v267, (__int64)&a9);
            if ( *(_DWORD *)v267 == BaadSignature )
            {
              if ( *v14 )
              {
                CcUnpinData(*v14);
                *v14 = 0LL;
              }
              v21 = 0x23B001E12F8LL;
              goto LABEL_751;
            }
            if ( a8 && (*(_DWORD *)v267 == HoleSignature || *a8 <= *(_QWORD *)(v267 + 8)) )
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
              v222 = *a9;
            else
              v222 = 0;
            if ( v222 != 1795 && (!a9 ? (v223 = 0) : (v223 = *a9), v223 != 1796)
              || !(unsigned __int8)NtfsCheckIndexBuffer(a9, v267, 0LL) )
            {
              if ( *v14 )
              {
                CcUnpinData(*v14);
                *v14 = 0LL;
              }
              v21 = 0xE001E12F9LL;
              goto LABEL_751;
            }
            v224 = *(unsigned int *)(v267 + 24);
            v225 = v224 + 24;
            v226 = v267 + 24 + v224;
            v227 = *(unsigned __int16 *)(a3 + 18);
            v228 = (_DWORD)v224 + 24 == (_DWORD)v227;
            if ( (int)v224 + 24 < (unsigned int)v227 )
            {
              do
              {
                if ( (unsigned int)v224 >= *(_DWORD *)(v267 + 28) )
                  break;
                v229 = *(unsigned __int16 *)(v226 + 8);
                if ( !(_WORD)v229 )
                  break;
                v225 += v229;
                LODWORD(v224) = v229 + v224;
                v226 += v229;
              }
              while ( v225 < (unsigned int)v227 );
              v228 = v225 == (_DWORD)v227;
            }
            if ( !v228 )
            {
              if ( *v14 )
              {
                CcUnpinData(*v14);
                *v14 = 0LL;
              }
              v21 = 0x19001E12FCLL;
              goto LABEL_751;
            }
            if ( (unsigned int)Size < 4 )
            {
              if ( *v14 )
              {
                CcUnpinData(*v14);
                *v14 = 0LL;
              }
              v21 = 0x1E001E12FDLL;
              goto LABEL_751;
            }
            v230 = (char *)(v267 + v227);
          }
          else
          {
            PinMftRecordForRestart(a1, a2, &v266);
            if ( *(_DWORD *)v266 == BaadSignature )
            {
              if ( *v14 )
              {
                CcUnpinData(*v14);
                *v14 = 0LL;
              }
              v21 = 0x23A001E12DDLL;
              goto LABEL_751;
            }
            if ( a8 && (*(_DWORD *)v266 == HoleSignature || *a8 <= *((_QWORD *)v266 + 1)) )
              goto LABEL_103;
            if ( !NtfsCheckFileRecord(a1, (__int64)v266, 0LL, 0LL, 0, &v273) )
            {
              if ( *v14 )
              {
                CcUnpinData(*v14);
                *v14 = 0LL;
              }
              v21 = 0xD001E12DELL;
              goto LABEL_751;
            }
            v231 = *((unsigned __int16 *)v266 + 10);
            v232 = (char *)v266 + v231;
            v233 = *(unsigned __int16 *)(a3 + 16);
            while ( (unsigned int)v231 < (unsigned int)v233 )
            {
              if ( *v232 == -1 )
                break;
              v234 = (unsigned int)v232[1];
              if ( !(_DWORD)v234 )
                break;
              LODWORD(v231) = v234 + v231;
              v232 = (_DWORD *)((char *)v232 + v234);
            }
            if ( (_DWORD)v231 != (_DWORD)v233 || *v232 != 144 )
            {
              if ( *v14 )
              {
                CcUnpinData(*v14);
                *v14 = 0LL;
              }
              v21 = 0x17001E12DFLL;
              goto LABEL_751;
            }
            v235 = (char *)v266 + v233;
            v236 = *(unsigned __int16 *)((char *)v266 + v233 + 20);
            v237 = v236 + 16 + *(_DWORD *)((char *)v266 + v233 + v236 + 16);
            v238 = (__int64)&v235[v236 + 16 + *(unsigned int *)&v235[v236 + 16]];
            v239 = *(unsigned __int16 *)(a3 + 18);
            v240 = v237 == (_DWORD)v239;
            if ( v237 < (unsigned int)v239 )
            {
              do
              {
                if ( v237 >= *((_DWORD *)v235 + 1) )
                  break;
                v241 = *(unsigned __int16 *)(v238 + 8);
                if ( !(_WORD)v241 )
                  break;
                v237 += v241;
                v238 += v241;
              }
              while ( v237 < (unsigned int)v239 );
              v240 = v237 == (_DWORD)v239;
            }
            if ( !v240 )
            {
              if ( *v14 )
              {
                CcUnpinData(*v14);
                *v14 = 0LL;
              }
              v21 = 0x18001E12E4LL;
              goto LABEL_751;
            }
            if ( (unsigned int)Size < 4 )
            {
              if ( *v14 )
              {
                CcUnpinData(*v14);
                *v14 = 0LL;
              }
              v21 = 0x1E001E12E5LL;
              goto LABEL_751;
            }
            v230 = &v235[v239];
          }
          NtOfsRestartUpdateRelativeDataInIndex(v230, Src);
          return;
        }
        PinAttributeForRestart(a1, a2, a3, 0, (__int64)v14, (__int64)&v267, (__int64)&a9);
        if ( *(_DWORD *)v267 == BaadSignature )
        {
          if ( *v14 )
          {
            CcUnpinData(*v14);
            *v14 = 0LL;
          }
          v21 = 0x239001E12C1LL;
          goto LABEL_751;
        }
        if ( a8 && (*(_DWORD *)v267 == HoleSignature || *a8 <= *(_QWORD *)(v267 + 8)) )
          goto LABEL_103;
        if ( a9 )
          v242 = *a9;
        else
          v242 = 0;
        if ( v242 != 1795 && (!a9 ? (v243 = 0) : (v243 = *a9), v243 != 1796)
          || !(unsigned __int8)NtfsCheckIndexBuffer(a9, v267, 0LL) )
        {
          if ( *v14 )
          {
            CcUnpinData(*v14);
            *v14 = 0LL;
          }
          v21 = 0xE001E12C2LL;
          goto LABEL_751;
        }
        v244 = *(unsigned int *)(v267 + 24);
        v245 = v244 + 24;
        v246 = v267 + 24 + v244;
        v247 = *(unsigned __int16 *)(a3 + 18);
        v248 = (_DWORD)v244 + 24 == (_DWORD)v247;
        if ( (int)v244 + 24 < (unsigned int)v247 )
        {
          do
          {
            if ( (unsigned int)v244 >= *(_DWORD *)(v267 + 28) )
              break;
            v249 = *(unsigned __int16 *)(v246 + 8);
            if ( !(_WORD)v249 )
              break;
            v245 += v249;
            LODWORD(v244) = v249 + v244;
            v246 += v249;
          }
          while ( v245 < (unsigned int)v247 );
          v248 = v245 == (_DWORD)v247;
        }
        if ( !v248 )
        {
          if ( *v14 )
          {
            CcUnpinData(*v14);
            *v14 = 0LL;
          }
          v21 = 0x19001E12C5LL;
          goto LABEL_751;
        }
        v250 = (char *)(v267 + v247);
      }
      else
      {
        PinMftRecordForRestart(a1, a2, &v266);
        if ( *(_DWORD *)v266 == BaadSignature )
        {
          if ( *v14 )
          {
            CcUnpinData(*v14);
            *v14 = 0LL;
          }
          v21 = 0x238001E12A0LL;
          goto LABEL_751;
        }
        if ( a8 && (*(_DWORD *)v266 == HoleSignature || *a8 <= *((_QWORD *)v266 + 1)) )
          goto LABEL_103;
        if ( !NtfsCheckFileRecord(a1, (__int64)v266, 0LL, 0LL, 0, &v273) )
        {
          if ( *v14 )
          {
            CcUnpinData(*v14);
            *v14 = 0LL;
          }
          v21 = 0xD001E12A1LL;
          goto LABEL_751;
        }
        v251 = *((unsigned __int16 *)v266 + 10);
        v252 = (char *)v266 + v251;
        v253 = *(unsigned __int16 *)(a3 + 16);
        while ( (unsigned int)v251 < (unsigned int)v253 )
        {
          if ( *v252 == -1 )
            break;
          v254 = (unsigned int)v252[1];
          if ( !(_DWORD)v254 )
            break;
          LODWORD(v251) = v254 + v251;
          v252 = (_DWORD *)((char *)v252 + v254);
        }
        if ( (_DWORD)v251 != (_DWORD)v253 || *v252 != 144 )
        {
          if ( *v14 )
          {
            CcUnpinData(*v14);
            *v14 = 0LL;
          }
          v21 = 0x17001E12A2LL;
          goto LABEL_751;
        }
        v255 = (char *)v266 + v253;
        v256 = *(unsigned __int16 *)((char *)v266 + v253 + 20);
        v257 = (unsigned int *)((char *)v266 + v253 + v256 + 16);
        v258 = *v257;
        v259 = v258 + v256 + 16;
        v260 = (char *)v257 + v258;
        v261 = *(unsigned __int16 *)(a3 + 18);
        v262 = v259 == (_DWORD)v261;
        if ( v259 < (unsigned int)v261 )
        {
          do
          {
            if ( v259 >= *((_DWORD *)v255 + 1) )
              break;
            v263 = *((unsigned __int16 *)v260 + 4);
            if ( !(_WORD)v263 )
              break;
            v259 += v263;
            v260 += v263;
          }
          while ( v259 < (unsigned int)v261 );
          v262 = v259 == (_DWORD)v261;
        }
        if ( !v262 )
        {
          if ( *v14 )
          {
            CcUnpinData(*v14);
            *v14 = 0LL;
          }
          v21 = 0x18001E12A7LL;
          goto LABEL_751;
        }
        v250 = &v255[v261];
      }
      v54 = (unsigned int)Size;
      v55 = &v250[*(unsigned __int16 *)v250];
      goto LABEL_578;
    }
    if ( a4 == 22 )
    {
      v269 = 0LL;
      *(_QWORD *)&v272.SizeOfBitMap = 0LL;
      LODWORD(v272.Buffer) = 0;
      OpenAttributeForRestart(a1, a2, a3, (__int64 *)&a9);
      PinAttributeForRestart(a1, a2, a3, 0, (__int64)v14, (__int64)&v269, (__int64)&a9);
      v207 = Src;
      v208 = *(unsigned __int16 *)(a3 + 14) << *(_DWORD *)(a2 + 488);
      if ( (*(unsigned __int16 *)(a3 + 20) << 9) + ((*Src + Src[1] + 7) >> 3) > v208 )
      {
        if ( *v14 )
        {
          CcUnpinData(*v14);
          *v14 = 0LL;
        }
        v21 = 0x1D001E123FLL;
        goto LABEL_751;
      }
      RtlInitializeBitMap(&v272, v269, 8 * v208);
      if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_55c50fdf5927367bb2cdb9215eb219daEnableBits & 4) != 0 )
      {
        McTemplateU0ppp_EtwWriteTransfer(v209, &restrsup_c4683, a1, a2, &v272);
      }
      NtfsRestartClearBitsInBitMap(a1, &v272, *v207, v207[1]);
      if ( (*(_DWORD *)(*(_QWORD *)(a1 + 96) + 4LL) & 0x10) == 0 && a9 == *(unsigned __int16 **)(a2 + 72) )
      {
        v210 = *(_QWORD *)(a2 + 304) + v207[1];
        *(_QWORD *)(a2 + 304) = v210;
        v211 = *(_QWORD *)(a2 + 8384);
        if ( v211 < v210 )
        {
          _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8384), v210, v211);
          v212 = *(_QWORD *)(a2 + 304) - (*(__int64 *)(a2 + 328) >> 8) - *(_QWORD *)(a2 + 6448) - *(_QWORD *)(a2 + 328);
          if ( v212 <= 0 )
            v212 = 0LL;
          do
          {
            v213 = *(_QWORD *)(a2 + 8424);
            v214 = v213;
            if ( v212 < v213 )
              v214 = _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8424), v212, v213);
          }
          while ( v214 != v213 );
          do
          {
            v215 = *(_QWORD *)(a2 + 8432);
            v216 = v215;
            if ( v212 > v215 )
              v216 = _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8432), v212, v215);
          }
          while ( v216 != v215 );
        }
        NtfsAddCachedRun(
          a1,
          *(_QWORD *)(a1 + 96),
          *v207
        + (unsigned __int64)(8
                           * ((*(unsigned __int16 *)(a3 + 20) << 9) + (*(_DWORD *)(a3 + 24) << *(_DWORD *)(a2 + 488)))),
          v207[1],
          2,
          0);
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
              OpenAttributeForRestart(a1, a2, a3, (__int64 *)&a9);
              PinAttributeForRestart(a1, a2, a3, 0, (__int64)v14, (__int64)&BitMapBuffer, (__int64)&a9);
              v138 = Src;
              v139 = *(unsigned __int16 *)(a3 + 14) << *(_DWORD *)(a2 + 488);
              if ( (*(unsigned __int16 *)(a3 + 20) << 9) + ((*Src + Src[1] + 7) >> 3) > v139 )
              {
                if ( *v14 )
                {
                  CcUnpinData(*v14);
                  *v14 = 0LL;
                }
                v21 = 0x1D001E1197LL;
                goto LABEL_751;
              }
              RtlInitializeBitMap(&BitMapHeader, BitMapBuffer, 8 * v139);
              if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
                && (Microsoft_Windows_NtfsLog_55c50fdf5927367bb2cdb9215eb219daEnableBits & 4) != 0 )
              {
                McTemplateU0ppp_EtwWriteTransfer(v140, &restrsup_c4515, a1, a2, &BitMapHeader);
              }
              NtfsRestartSetBitsInBitMap(a1, &BitMapHeader, *v138, v138[1]);
              if ( (*(_DWORD *)(*(_QWORD *)(a1 + 96) + 4LL) & 0x10) == 0 && a9 == *(unsigned __int16 **)(a2 + 72) )
              {
                Lbn = 0LL;
                SectorCountFromLbn = 0LL;
                v141 = *(_QWORD *)(a2 + 304) - v138[1];
                *(_QWORD *)(a2 + 304) = v141;
                v142 = *(_QWORD *)(a2 + 8376);
                if ( v142 > v141 )
                {
                  _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8376), v141, v142);
                  v143 = *(_QWORD *)(a2 + 304)
                       - (*(__int64 *)(a2 + 328) >> 8)
                       - *(_QWORD *)(a2 + 6448)
                       - *(_QWORD *)(a2 + 328);
                  if ( v143 <= 0 )
                    v143 = 0LL;
                  do
                  {
                    v144 = *(_QWORD *)(a2 + 8424);
                    v145 = v144;
                    if ( v143 < v144 )
                      v145 = _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8424), v143, v144);
                  }
                  while ( v145 != v144 );
                  do
                  {
                    v146 = *(_QWORD *)(a2 + 8432);
                    v147 = v146;
                    if ( v143 > v146 )
                      v147 = _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8432), v143, v146);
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
                      if ( v150 < *(_QWORD *)(a2 + 8392) )
                        *(_QWORD *)(a2 + 8392) = v150;
                      v151 = *(_QWORD *)(a2 + 304) - *(_QWORD *)(a2 + 6448) - (v150 >> 8) - v150;
                      if ( v151 <= 0 )
                        v151 = 0LL;
                      do
                      {
                        v152 = *(_QWORD *)(a2 + 8424);
                        v153 = v152;
                        if ( v151 < v152 )
                          v153 = _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8424), v151, v152);
                      }
                      while ( v153 != v152 );
                      do
                      {
                        v154 = *(_QWORD *)(a2 + 8432);
                        v155 = v154;
                        if ( v151 > v154 )
                          v155 = _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8432), v151, v154);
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
            PinAttributeForRestart(a1, a2, a3, 0, (__int64)v14, (__int64)&v267, (__int64)&a9);
            if ( *(_DWORD *)v267 == BaadSignature )
            {
              if ( *v14 )
              {
                CcUnpinData(*v14);
                *v14 = 0LL;
              }
              v21 = 0x237001E1162LL;
              goto LABEL_751;
            }
            if ( a8 && (*(_DWORD *)v267 == HoleSignature || *a8 <= *(_QWORD *)(v267 + 8)) )
              goto LABEL_103;
            if ( a9 )
              v156 = *a9;
            else
              v156 = 0;
            if ( v156 != 1795 && (!a9 ? (v157 = 0) : (v157 = *a9), v157 != 1796)
              || !(unsigned __int8)NtfsCheckIndexBuffer(a9, v267, 0LL) )
            {
              if ( *v14 )
              {
                CcUnpinData(*v14);
                *v14 = 0LL;
              }
              v21 = 0xE001E1163LL;
              goto LABEL_751;
            }
            v158 = *(unsigned int *)(v267 + 24);
            v159 = v158 + 24;
            v160 = v267 + 24 + v158;
            v161 = (char *)*(unsigned __int16 *)(a3 + 18);
            v162 = (_DWORD)v158 + 24 == (_DWORD)v161;
            if ( (int)v158 + 24 < (unsigned int)v161 )
            {
              do
              {
                if ( (unsigned int)v158 >= *(_DWORD *)(v267 + 28) )
                  break;
                v163 = *(unsigned __int16 *)(v160 + 8);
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
              v21 = 0x19001E1166LL;
              goto LABEL_751;
            }
            v164 = v267 + 24;
          }
          else
          {
            PinMftRecordForRestart(a1, a2, &v266);
            if ( *(_DWORD *)v266 == BaadSignature )
            {
              if ( *v14 )
              {
                CcUnpinData(*v14);
                *v14 = 0LL;
              }
              v21 = 0x236001E1140LL;
              goto LABEL_751;
            }
            if ( a8 && (*(_DWORD *)v266 == HoleSignature || *a8 <= *((_QWORD *)v266 + 1)) )
              goto LABEL_103;
            if ( !NtfsCheckFileRecord(a1, (__int64)v266, 0LL, 0LL, 0, &v273) )
            {
              if ( *v14 )
              {
                CcUnpinData(*v14);
                *v14 = 0LL;
              }
              v21 = 0xD001E1141LL;
              goto LABEL_751;
            }
            v165 = *((unsigned __int16 *)v266 + 10);
            v166 = (char *)v266 + v165;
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
              v21 = 0x17001E1142LL;
              goto LABEL_751;
            }
            v161 = (char *)v266 + v167;
            v169 = *(unsigned __int16 *)((char *)v266 + v167 + 20);
            v170 = v169 + 16 + *(_DWORD *)((char *)v266 + v167 + v169 + 16);
            v171 = (__int64)&v161[v169 + 16 + *(unsigned int *)&v161[v169 + 16]];
            v172 = *(unsigned __int16 *)(a3 + 18);
            v173 = v170 == (_DWORD)v172;
            if ( v170 < (unsigned int)v172 )
            {
              do
              {
                if ( v170 >= *((_DWORD *)v161 + 1) )
                  break;
                v174 = *(unsigned __int16 *)(v171 + 8);
                if ( !(_WORD)v174 )
                  break;
                v170 += v174;
                v171 += v174;
              }
              while ( v170 < (unsigned int)v172 );
              v173 = v170 == (_DWORD)v172;
            }
            if ( !v173 )
            {
              if ( *v14 )
              {
                CcUnpinData(*v14);
                *v14 = 0LL;
              }
              v21 = 0x18001E1147LL;
              goto LABEL_751;
            }
            v164 = v172 + 24;
          }
          v55 = &v161[v164];
          v54 = 56LL;
          goto LABEL_578;
        }
        PinAttributeForRestart(a1, a2, a3, 0, (__int64)v14, (__int64)&v267, (__int64)&a9);
        if ( *(_DWORD *)v267 == BaadSignature )
        {
          if ( *v14 )
          {
            CcUnpinData(*v14);
            *v14 = 0LL;
          }
          v21 = 0x235001E1122LL;
          goto LABEL_751;
        }
        if ( a8 && (*(_DWORD *)v267 == HoleSignature || *a8 <= *(_QWORD *)(v267 + 8)) )
          goto LABEL_103;
        if ( a9 )
          v175 = *a9;
        else
          v175 = 0;
        if ( v175 != 1795 && (!a9 ? (v176 = 0) : (v176 = *a9), v176 != 1796)
          || !(unsigned __int8)NtfsCheckIndexBuffer(a9, v267, 0LL) )
        {
          if ( *v14 )
          {
            CcUnpinData(*v14);
            *v14 = 0LL;
          }
          v21 = 0xE001E1123LL;
          goto LABEL_751;
        }
        v177 = v267;
        v178 = *(unsigned int *)(v267 + 24);
        v179 = v178 + 24;
        v180 = v267 + 24 + v178;
        v181 = *(unsigned __int16 *)(a3 + 18);
        v182 = (_DWORD)v178 + 24 == v181;
        if ( (int)v178 + 24 < v181 )
        {
          do
          {
            if ( (unsigned int)v178 >= *(_DWORD *)(v267 + 28) )
              break;
            v183 = *(unsigned __int16 *)(v180 + 8);
            if ( !(_WORD)v183 )
              break;
            v179 += v183;
            LODWORD(v178) = v183 + v178;
            v180 += v183;
          }
          while ( v179 < v181 );
          v182 = v179 == v181;
        }
        if ( !v182 )
        {
          if ( *v14 )
          {
            CcUnpinData(*v14);
            *v14 = 0LL;
          }
          v21 = 0x19001E1126LL;
          goto LABEL_751;
        }
        *(_QWORD *)v15 = v267 + 8;
        v184 = (char *)(v177 + *(unsigned __int16 *)(a3 + 18));
      }
      else
      {
        PinMftRecordForRestart(a1, a2, &v266);
        if ( *(_DWORD *)v266 == BaadSignature )
        {
          if ( *v14 )
          {
            CcUnpinData(*v14);
            *v14 = 0LL;
          }
          v21 = 0x234001E10FDLL;
          goto LABEL_751;
        }
        if ( a8 && (*(_DWORD *)v266 == HoleSignature || *a8 <= *((_QWORD *)v266 + 1)) )
          goto LABEL_103;
        if ( !NtfsCheckFileRecord(a1, (__int64)v266, 0LL, 0LL, 0, &v273) )
        {
          if ( *v14 )
          {
            CcUnpinData(*v14);
            *v14 = 0LL;
          }
          v21 = 0xD001E10FELL;
          goto LABEL_751;
        }
        v185 = *((unsigned __int16 *)v266 + 10);
        v186 = (char *)v266 + v185;
        v187 = *(unsigned __int16 *)(a3 + 16);
        while ( (unsigned int)v185 < (unsigned int)v187 )
        {
          if ( *v186 == -1 )
            break;
          v188 = (unsigned int)v186[1];
          if ( !(_DWORD)v188 )
            break;
          LODWORD(v185) = v188 + v185;
          v186 = (_DWORD *)((char *)v186 + v188);
        }
        if ( (_DWORD)v185 != (_DWORD)v187 || *v186 != 144 )
        {
          if ( *v14 )
          {
            CcUnpinData(*v14);
            *v14 = 0LL;
          }
          v21 = 0x17001E10FFLL;
          goto LABEL_751;
        }
        v189 = (char *)v266 + v187;
        v190 = (unsigned int *)((char *)v266 + v187 + *(unsigned __int16 *)((char *)v266 + v187 + 20) + 16);
        v191 = *v190;
        v192 = v191 + (_DWORD)v190 - (_DWORD)v189;
        v193 = (char *)v190 + v191;
        v194 = *(unsigned __int16 *)(a3 + 18);
        v195 = v192 == v194;
        if ( v192 < v194 )
        {
          do
          {
            if ( v192 >= *((_DWORD *)v189 + 1) )
              break;
            v196 = *((unsigned __int16 *)v193 + 4);
            if ( !(_WORD)v196 )
              break;
            v192 += v196;
            v193 += v196;
          }
          while ( v192 < v194 );
          v195 = v192 == v194;
        }
        if ( !v195 )
        {
          if ( *v14 )
          {
            CcUnpinData(*v14);
            *v14 = 0LL;
          }
          v21 = 0x18001E1105LL;
          goto LABEL_751;
        }
        *(_QWORD *)v15 = (char *)v266 + 8;
        v184 = &v189[*(unsigned __int16 *)(a3 + 18)];
      }
      *(_QWORD *)&v184[*((unsigned __int16 *)v184 + 4) - 8] = *(_QWORD *)Src;
      return;
    }
    PinAttributeForRestart(a1, a2, a3, 0, (__int64)v14, (__int64)&v267, (__int64)&a9);
    if ( *(_DWORD *)v267 == BaadSignature )
    {
      if ( *v14 )
      {
        CcUnpinData(*v14);
        *v14 = 0LL;
      }
      v21 = 0x233001E10DCLL;
      goto LABEL_751;
    }
    if ( a8 && (*(_DWORD *)v267 == HoleSignature || *a8 <= *(_QWORD *)(v267 + 8)) )
      goto LABEL_103;
    if ( a9 )
      v197 = *a9;
    else
      v197 = 0;
    if ( v197 != 1795 && (!a9 ? (v198 = 0) : (v198 = *a9), v198 != 1796)
      || !(unsigned __int8)NtfsCheckIndexBuffer(a9, v267, 0LL) )
    {
      if ( *v14 )
      {
        CcUnpinData(*v14);
        *v14 = 0LL;
      }
      v21 = 0xE001E10DDLL;
      goto LABEL_751;
    }
    v199 = v267;
    v200 = v267 + 24;
    v201 = *(unsigned int *)(v267 + 24);
    v202 = v201 + 24;
    v203 = v267 + 24 + v201;
    v204 = *(unsigned __int16 *)(a3 + 18);
    v205 = (_DWORD)v201 + 24 == v204;
    if ( (int)v201 + 24 < v204 )
    {
      do
      {
        if ( (unsigned int)v201 >= *(_DWORD *)(v267 + 28) )
          break;
        v206 = *(unsigned __int16 *)(v203 + 8);
        if ( !(_WORD)v206 )
          break;
        v202 += v206;
        LODWORD(v201) = v206 + v201;
        v203 += v206;
      }
      while ( v202 < v204 );
      v205 = v202 == v204;
    }
    if ( !v205 )
    {
      if ( *v14 )
      {
        CcUnpinData(*v14);
        *v14 = 0LL;
      }
      v21 = 0x19001E10E0LL;
      goto LABEL_751;
    }
    v54 = (unsigned int)Size;
    if ( v204 + (unsigned int)Size > *(_DWORD *)(v267 + 32) + 24 )
    {
      if ( *v14 )
      {
        CcUnpinData(*v14);
        *v14 = 0LL;
      }
      v21 = 0x1C001E10E1LL;
      goto LABEL_751;
    }
    *(_QWORD *)v15 = v267 + 8;
    v55 = (char *)(v199 + *(unsigned __int16 *)(a3 + 18));
    *(_DWORD *)(v200 + 4) = v54 + v199 + *(unsigned __int16 *)(a3 + 18) - v200;
LABEL_578:
    v58 = Src;
    goto LABEL_579;
  }
  if ( a4 == 15 )
  {
    PinAttributeForRestart(a1, a2, a3, 0, (__int64)v14, (__int64)&v267, (__int64)&a9);
    if ( *(_DWORD *)v267 == BaadSignature )
    {
      if ( *v14 )
      {
        CcUnpinData(*v14);
        *v14 = 0LL;
      }
      v21 = 0x232001E10BFLL;
      goto LABEL_751;
    }
    if ( !a8 || *(_DWORD *)v267 != HoleSignature && *a8 > *(_QWORD *)(v267 + 8) )
    {
      if ( a9 )
        v121 = *a9;
      else
        v121 = 0;
      if ( (v121 == 1795 || (!a9 ? (v122 = 0) : (v122 = *a9), v122 == 1796))
        && (unsigned __int8)NtfsCheckIndexBuffer(a9, v267, 0LL) )
      {
        v123 = v267;
        v124 = v267 + 24;
        v125 = *(unsigned int *)(v267 + 24);
        v126 = v125 + 24;
        v127 = v267 + 24 + v125;
        v128 = *(unsigned __int16 *)(a3 + 18);
        v129 = (_DWORD)v125 + 24 == (_DWORD)v128;
        if ( (int)v125 + 24 < (unsigned int)v128 )
        {
          do
          {
            if ( (unsigned int)v125 >= *(_DWORD *)(v267 + 28) )
              break;
            v130 = *(unsigned __int16 *)(v127 + 8);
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
          v131 = (void *)(v267 + v128);
          *(_QWORD *)v15 = v267 + 8;
          v132 = *(unsigned __int16 *)(v123 + v128 + 8);
          memmove(v131, (const void *)(v123 + v128 + v132), v124 + *(unsigned int *)(v124 + 4) - (v123 + v128 + v132));
          *(_DWORD *)(v124 + 4) -= v132;
          return;
        }
        if ( *v14 )
        {
          CcUnpinData(*v14);
          *v14 = 0LL;
        }
        v21 = 0x19001E10C3LL;
      }
      else
      {
        if ( *v14 )
        {
          CcUnpinData(*v14);
          *v14 = 0LL;
        }
        v21 = 0xE001E10C0LL;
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
            PinAttributeForRestart(a1, a2, a3, 0, (__int64)v14, (__int64)&v267, (__int64)&a9);
            if ( *(_DWORD *)v267 == BaadSignature )
            {
              if ( *v14 )
              {
                CcUnpinData(*v14);
                *v14 = 0LL;
              }
              v21 = 0x231001E109BLL;
              goto LABEL_751;
            }
            if ( !a8 || *(_DWORD *)v267 != HoleSignature && *a8 > *(_QWORD *)(v267 + 8) )
            {
              if ( a9 )
                v63 = *a9;
              else
                v63 = 0;
              if ( (v63 == 1795 || (!a9 ? (v64 = 0) : (v64 = *a9), v64 == 1796))
                && (unsigned __int8)NtfsCheckIndexBuffer(a9, v267, 0LL) )
              {
                v65 = *(unsigned int *)(v267 + 24);
                v66 = v65 + 24;
                v67 = v267 + 24 + v65;
                v68 = *(unsigned __int16 *)(a3 + 18);
                v69 = (_DWORD)v65 + 24 == v68;
                if ( (int)v65 + 24 < v68 )
                {
                  do
                  {
                    if ( (unsigned int)v65 >= *(_DWORD *)(v267 + 28) )
                      break;
                    v70 = *(unsigned __int16 *)(v67 + 8);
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
                    || (unsigned int)v72 > *(_DWORD *)(v267 + 32) - *(_DWORD *)(v267 + 28) )
                  {
                    if ( *v14 )
                    {
                      CcUnpinData(*v14);
                      *v14 = 0LL;
                    }
                    v21 = 0x1B001E10A2LL;
                  }
                  else
                  {
                    if ( *((__int16 *)Src + 6) >= 0 )
                    {
                      *(_QWORD *)v15 = v267 + 8;
                      NtfsRestartInsertSimpleAllocation(v71);
                      return;
                    }
                    if ( *v14 )
                    {
                      CcUnpinData(*v14);
                      *v14 = 0LL;
                    }
                    v21 = 0x23E001E10A3LL;
                  }
                }
                else
                {
                  if ( *v14 )
                  {
                    CcUnpinData(*v14);
                    *v14 = 0LL;
                  }
                  v21 = 0x19001E10A1LL;
                }
              }
              else
              {
                if ( *v14 )
                {
                  CcUnpinData(*v14);
                  *v14 = 0LL;
                }
                v21 = 0xE001E109CLL;
              }
              goto LABEL_751;
            }
          }
          else
          {
            PinMftRecordForRestart(a1, a2, &v266);
            if ( *(_DWORD *)v266 == BaadSignature )
            {
              if ( *v14 )
              {
                CcUnpinData(*v14);
                *v14 = 0LL;
              }
              v21 = 0x230001E106ALL;
              goto LABEL_751;
            }
            if ( !a8 || *(_DWORD *)v266 != HoleSignature && *a8 > *((_QWORD *)v266 + 1) )
            {
              if ( NtfsCheckFileRecord(a1, (__int64)v266, 0LL, 0LL, 0, &v273) )
              {
                v73 = v266;
                v74 = *((unsigned __int16 *)v266 + 10);
                v75 = (char *)v266 + v74;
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
                  v78 = (char *)v266 + v76;
                  v79 = (unsigned int *)((char *)v266 + v76 + *(unsigned __int16 *)((char *)v266 + v76 + 20) + 16);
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
                    *(_QWORD *)v15 = (char *)v266 + 8;
                    LOBYTE(StartingLbn) = 1;
                    if ( (unsigned __int8)NtfsRestartDeleteSimpleRoot(
                                            a1,
                                            &v78[*(unsigned __int16 *)(a3 + 18)],
                                            v73,
                                            v78,
                                            StartingLbn) )
                      return;
                    if ( *v14 )
                    {
                      CcUnpinData(*v14);
                      *v14 = 0LL;
                    }
                    v21 = 0x167001E1084LL;
                  }
                  else
                  {
                    if ( *v14 )
                    {
                      CcUnpinData(*v14);
                      *v14 = 0LL;
                    }
                    v21 = 0x18001E1072LL;
                  }
                }
                else
                {
                  if ( *v14 )
                  {
                    CcUnpinData(*v14);
                    *v14 = 0LL;
                  }
                  v21 = 0x17001E106CLL;
                }
              }
              else
              {
                if ( *v14 )
                {
                  CcUnpinData(*v14);
                  *v14 = 0LL;
                }
                v21 = 0xD001E106BLL;
              }
              goto LABEL_751;
            }
          }
        }
        else
        {
          PinMftRecordForRestart(a1, a2, &v266);
          if ( *(_DWORD *)v266 == BaadSignature )
          {
            if ( *v14 )
            {
              CcUnpinData(*v14);
              *v14 = 0LL;
            }
            v21 = 0x22F001E103ALL;
            goto LABEL_751;
          }
          if ( !a8 || *(_DWORD *)v266 != HoleSignature && *a8 > *((_QWORD *)v266 + 1) )
          {
            if ( NtfsCheckFileRecord(a1, (__int64)v266, 0LL, 0LL, 0, &v273) )
            {
              v86 = v266;
              v87 = *((unsigned __int16 *)v266 + 10);
              v88 = (char *)v266 + v87;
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
                v91 = (char *)v266 + v89;
                v92 = (unsigned int *)((char *)v266 + v89 + *(unsigned __int16 *)((char *)v266 + v89 + 20) + 16);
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
                    || (unsigned int)v100 > *((_DWORD *)v266 + 7) - *((_DWORD *)v266 + 6) )
                  {
                    if ( *v14 )
                    {
                      CcUnpinData(*v14);
                      *v14 = 0LL;
                    }
                    v21 = 0x1A001E1045LL;
                  }
                  else if ( *((__int16 *)Src + 6) >= 0 )
                  {
                    *(_QWORD *)v15 = (char *)v266 + 8;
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
                    v21 = 0x1F001E1055LL;
                  }
                  else
                  {
                    if ( *v14 )
                    {
                      CcUnpinData(*v14);
                      *v14 = 0LL;
                    }
                    v21 = 0x23D001E1046LL;
                  }
                }
                else
                {
                  if ( *v14 )
                  {
                    CcUnpinData(*v14);
                    *v14 = 0LL;
                  }
                  v21 = 0x18001E1044LL;
                }
              }
              else
              {
                if ( *v14 )
                {
                  CcUnpinData(*v14);
                  *v14 = 0LL;
                }
                v21 = 0x17001E103CLL;
              }
            }
            else
            {
              if ( *v14 )
              {
                CcUnpinData(*v14);
                *v14 = 0LL;
              }
              v21 = 0xD001E103BLL;
            }
            goto LABEL_751;
          }
        }
      }
      else
      {
        PinMftRecordForRestart(a1, a2, &v266);
        if ( *(_DWORD *)v266 == BaadSignature )
        {
          if ( *v14 )
          {
            CcUnpinData(*v14);
            *v14 = 0LL;
          }
          v21 = 0x22E001E0FFCLL;
          goto LABEL_751;
        }
        if ( !a8 || *(_DWORD *)v266 != HoleSignature && *a8 > *((_QWORD *)v266 + 1) )
        {
          if ( !NtfsCheckFileRecord(a1, (__int64)v266, 0LL, 0LL, 0, &v273) )
          {
            if ( *v14 )
            {
              CcUnpinData(*v14);
              *v14 = 0LL;
            }
            v21 = 0xD001E0FFDLL;
            goto LABEL_751;
          }
          v101 = (char *)v266;
          v102 = *((unsigned __int16 *)v266 + 10);
          v103 = (char *)v266 + v102;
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
            v21 = 0x10001E0FFELL;
            goto LABEL_751;
          }
          if ( !*((_BYTE *)v266 + v104 + 8) )
          {
            if ( *v14 )
            {
              CcUnpinData(*v14);
              *v14 = 0LL;
            }
            v21 = 0x16001E0FFFLL;
            goto LABEL_751;
          }
          *(_QWORD *)v15 = (char *)v266 + 8;
          v106 = &v101[*(unsigned __int16 *)(a3 + 16)];
          if ( a1 && (*(_DWORD *)(a1 + 16) & 0x100000) != 0
            || (Microsoft_Windows_NtfsLog_55c50fdf5927367bb2cdb9215eb219daEnableBits & 2) == 0 )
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
    PinMftRecordForRestart(a1, a2, &v266);
    if ( *(_DWORD *)v266 == BaadSignature )
    {
      if ( *v14 )
      {
        CcUnpinData(*v14);
        *v14 = 0LL;
      }
      v21 = 0x22D001E0FA6LL;
      goto LABEL_751;
    }
    if ( a8 && (*(_DWORD *)v266 == HoleSignature || *a8 <= *((_QWORD *)v266 + 1)) )
      goto LABEL_103;
    if ( !NtfsCheckFileRecord(a1, (__int64)v266, 0LL, 0LL, 0, &v273) )
    {
      if ( *v14 )
      {
        CcUnpinData(*v14);
        *v14 = 0LL;
      }
      v21 = 0xD001E0FA7LL;
      goto LABEL_751;
    }
    v108 = (unsigned __int16 *)v266;
    v109 = *((unsigned __int16 *)v266 + 10);
    v110 = (char *)v266 + v109;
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
      v21 = 0x10001E0FA8LL;
      goto LABEL_751;
    }
    v113 = (char *)v266 + v111;
    v114 = *(unsigned __int16 *)(a3 + 18);
    v115 = Size;
    v116 = v114 + (unsigned int)Size;
    if ( *(_DWORD *)((char *)v266 + v111) == -1
      || !v113[8]
      || (unsigned __int16)v114 < *((_WORD *)v113 + 16)
      || (v117 = *((_DWORD *)v113 + 1), v114 > v117)
      || (unsigned int)v116 > v117
      && (v116 = (unsigned int)v116 - v117, (unsigned int)v116 > *((_DWORD *)v266 + 7) - *((_DWORD *)v266 + 6)) )
    {
      if ( *v14 )
      {
        CcUnpinData(*v14);
        *v14 = 0LL;
      }
      v21 = 0x15001E0FA9LL;
      goto LABEL_751;
    }
    *(_QWORD *)v15 = (char *)v266 + 8;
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
      && (Microsoft_Windows_NtfsLog_55c50fdf5927367bb2cdb9215eb219daEnableBits & 2) != 0 )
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
      v108 = (unsigned __int16 *)v266;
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
    PinAttributeForRestart(a1, a2, a3, Size, (__int64)v14, (__int64)&a10, (__int64)&a9);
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
      v21 = 0x14001E0F90LL;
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
      v21 = 0xF001E0E8ELL;
      goto LABEL_751;
    }
    PinMftRecordForRestart(a1, a2, &v266);
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_55c50fdf5927367bb2cdb9215eb219daEnableBits & 2) != 0 )
    {
      McTemplateU0pddi_EtwWriteTransfer(
        (__int64)v266,
        &restrsup_c3734,
        a1,
        *((unsigned __int16 *)v266 + 21),
        *((_DWORD *)v266 + 11),
        *((_BYTE *)v266 + 32));
    }
    v55 = (char *)v266;
    if ( *(_DWORD *)v266 == FileSignature && a8 && *((_QWORD *)v266 + 1) >= *a8 )
      return;
    *(_QWORD *)v15 = (char *)v266 + 8;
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
    PinMftRecordForRestart(a1, a2, &v266);
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_55c50fdf5927367bb2cdb9215eb219daEnableBits & 2) != 0 )
    {
      McTemplateU0pddi_EtwWriteTransfer(
        (__int64)v266,
        &restrsup_c3766,
        a1,
        *((unsigned __int16 *)v266 + 21),
        *((_DWORD *)v266 + 11),
        *((_BYTE *)v266 + 32));
    }
    v50 = v266;
    if ( *(_DWORD *)v266 == FileSignature && a8 && *((_QWORD *)v266 + 1) >= *a8 )
      return;
    *(_QWORD *)v15 = (char *)v266 + 8;
    v50[11] &= ~1u;
    ++*((_WORD *)v266 + 8);
    v51 = *((unsigned int *)v266 + 6);
    if ( (unsigned int)v51 < 0x18 )
      return;
    v52 = *(_DWORD *)(a2 + 360);
    if ( (unsigned int)v51 > v52 )
      return;
    v53 = *((_DWORD *)v266 + 7);
    if ( v53 != v52 )
      return;
    v54 = (unsigned int)(v53 - v51);
    v55 = (char *)v266 + v51;
LABEL_137:
    memset(v55, 0, v54);
    return;
  }
  v18 = v17 - 1;
  if ( !v18 )
  {
    PinMftRecordForRestart(a1, a2, &v266);
    if ( *(_DWORD *)v266 == BaadSignature )
    {
      if ( *v14 )
      {
        CcUnpinData(*v14);
        *v14 = 0LL;
      }
      v21 = 0x229001E0EF8LL;
      goto LABEL_751;
    }
    if ( !a8 || *(_DWORD *)v266 != HoleSignature && *a8 > *((_QWORD *)v266 + 1) )
    {
      if ( !NtfsCheckFileRecord(a1, (__int64)v266, 0LL, 0LL, 0, &v273) )
      {
        if ( *v14 )
        {
          CcUnpinData(*v14);
          *v14 = 0LL;
        }
        v21 = 0xD001E0EF9LL;
        goto LABEL_751;
      }
      v43 = (char *)v266;
      v44 = *((unsigned __int16 *)v266 + 10);
      v45 = (char *)v266 + v44;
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
        v21 = 0x10001E0EFALL;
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
        v21 = 0xF001E0EFBLL;
        goto LABEL_751;
      }
      *(_QWORD *)v15 = (char *)v266 + 8;
      v49 = &v43[*(unsigned __int16 *)(a3 + 16)];
      NtfsRestartWriteEndOfFileRecord((__int64)v43, v49, Src, v48);
      if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_55c50fdf5927367bb2cdb9215eb219daEnableBits & 2) != 0 )
      {
        McTemplateU0pddiddd_EtwWriteTransfer(
          *((_QWORD *)v266 + 4) & 0xFFFFFFFFFFFFLL,
          (__int64)v266,
          a1,
          *((unsigned __int16 *)v266 + 21),
          *((_DWORD *)v266 + 11),
          *((_BYTE *)v266 + 32),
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
      PinMftRecordForRestart(a1, a2, &v266);
      if ( *(_DWORD *)v266 == BaadSignature )
      {
        if ( *v14 )
        {
          CcUnpinData(*v14);
          *v14 = 0LL;
        }
        v21 = 0x22C001E0F66LL;
LABEL_751:
        NtfsPostVcbIsCorrupt(a1, 3221225522LL, 0LL, 0LL, v21);
        return;
      }
      if ( !a8 || *(_DWORD *)v266 != HoleSignature && *a8 > *((_QWORD *)v266 + 1) )
      {
        if ( NtfsCheckFileRecord(a1, (__int64)v266, 0LL, 0LL, 0, &v273) )
        {
          v22 = v266;
          v23 = *((unsigned __int16 *)v266 + 10);
          v24 = (char *)v266 + v23;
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
            v21 = 0x10001E0F68LL;
          }
          else
          {
            v27 = Size;
            v28 = Size + *(unsigned __int16 *)(a3 + 18);
            v29 = *(_DWORD *)((char *)v266 + v25 + 4);
            if ( *(_WORD *)(a3 + 6) == *(_WORD *)(a3 + 10) )
            {
              v30 = v28 > v29;
            }
            else if ( v28 <= v29 || (v30 = 1, v28 - v29 <= *((_DWORD *)v266 + 7) - *((_DWORD *)v266 + 6)) )
            {
              v30 = 0;
            }
            if ( !v30 )
            {
              *(_QWORD *)v15 = (char *)v266 + 8;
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
            v21 = 0x13001E0F69LL;
          }
        }
        else
        {
          if ( *v14 )
          {
            CcUnpinData(*v14);
            *v14 = 0LL;
          }
          v21 = 0xD001E0F67LL;
        }
        goto LABEL_751;
      }
    }
    else
    {
      PinMftRecordForRestart(a1, a2, &v266);
      if ( *(_DWORD *)v266 == BaadSignature )
      {
        if ( *v14 )
        {
          CcUnpinData(*v14);
          *v14 = 0LL;
        }
        v21 = 0x22B001E0F4CLL;
        goto LABEL_751;
      }
      if ( !a8 || *(_DWORD *)v266 != HoleSignature && *a8 > *((_QWORD *)v266 + 1) )
      {
        if ( NtfsCheckFileRecord(a1, (__int64)v266, 0LL, 0LL, 0, &v273) )
        {
          v31 = v266;
          v32 = *((unsigned __int16 *)v266 + 10);
          v33 = (char *)v266 + v32;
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
            *(_QWORD *)v15 = (char *)v266 + 8;
            NtfsRestartRemoveAttribute((__int64)v31, *(unsigned __int16 *)(a3 + 16));
            return;
          }
          if ( *v14 )
          {
            CcUnpinData(*v14);
            *v14 = 0LL;
          }
          v21 = 0x10001E0F4ELL;
        }
        else
        {
          if ( *v14 )
          {
            CcUnpinData(*v14);
            *v14 = 0LL;
          }
          v21 = 0xD001E0F4DLL;
        }
        goto LABEL_751;
      }
    }
    goto LABEL_103;
  }
  PinMftRecordForRestart(a1, a2, &v266);
  if ( *(_DWORD *)v266 == BaadSignature )
  {
    if ( *v14 )
    {
      CcUnpinData(*v14);
      *v14 = 0LL;
    }
    v21 = 0x22A001E0F23LL;
    goto LABEL_751;
  }
  if ( a8 && (*(_DWORD *)v266 == HoleSignature || *a8 <= *((_QWORD *)v266 + 1)) )
    goto LABEL_103;
  if ( !NtfsCheckFileRecord(a1, (__int64)v266, 0LL, 0LL, 0, &v273) )
  {
    if ( *v14 )
    {
      CcUnpinData(*v14);
      *v14 = 0LL;
    }
    v21 = 0xD001E0F24LL;
    goto LABEL_751;
  }
  v36 = (unsigned __int16 *)v266;
  v37 = *((unsigned __int16 *)v266 + 10);
  v38 = (char *)v266 + v37;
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
    v21 = 0x10001E0F25LL;
    goto LABEL_751;
  }
  if ( (unsigned int)Size < 0x18
    || (v41 = Src, v42 = Src[1], (v42 & 7) != 0)
    || (unsigned __int64)Src + v42 > a3 + (unsigned __int64)a7
    || (unsigned int)Size > *((_DWORD *)v266 + 7) - *((_DWORD *)v266 + 6) )
  {
    if ( *v14 )
    {
      CcUnpinData(*v14);
      *v14 = 0LL;
    }
    v21 = 0x12001E0F26LL;
    goto LABEL_751;
  }
  *(_QWORD *)v15 = (char *)v266 + 8;
  if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_55c50fdf5927367bb2cdb9215eb219daEnableBits & 2) != 0 )
  {
    McTemplateU0pddid_EtwWriteTransfer(
      *((_QWORD *)v36 + 4) & 0xFFFFFFFFFFFFLL,
      v37,
      a1,
      v36[21],
      *((_DWORD *)v36 + 11),
      *((_BYTE *)v36 + 32),
      *v41);
    v36 = (unsigned __int16 *)v266;
  }
  NtfsRestartInsertAttribute((__int64)v36, *(unsigned __int16 *)(a3 + 16), (__int64)v41, 0LL, 0LL, 0);
}

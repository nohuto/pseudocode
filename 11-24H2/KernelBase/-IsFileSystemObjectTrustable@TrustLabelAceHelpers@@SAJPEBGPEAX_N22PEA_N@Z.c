/*
 * XREFs of ?IsFileSystemObjectTrustable@TrustLabelAceHelpers@@SAJPEBGPEAX_N22PEA_N@Z @ 0x18002AD1C
 * Callers:
 *     ?GenerateListOfPackagesToValidate@AppIntegrityExtensions@@CAJPEAU_APPX_PROCESS_CONTEXT@@_NPEBGPEAXPEAPEAU_SINGLE_LIST_ENTRY@@PEAI@Z @ 0x180029538 (-GenerateListOfPackagesToValidate@AppIntegrityExtensions@@CAJPEAU_APPX_PROCESS_CONTEXT@@_NPEBGPE.c)
 *     ?GetPackagedDataForFileInternal@PackagedCreateProcess@@CAJPEBGPEAX0PEAVExtendedPackagedAppContext@@@Z @ 0x180075F78 (-GetPackagedDataForFileInternal@PackagedCreateProcess@@CAJPEBGPEAX0PEAVExtendedPackagedAppContex.c)
 * Callees:
 *     GetProcAddress @ 0x180009F50 (GetProcAddress.c)
 *     GetModuleHandleExW @ 0x18001C040 (GetModuleHandleExW.c)
 *     CloseHandle @ 0x18001EA80 (CloseHandle.c)
 *     CreateFileW @ 0x18001FBD0 (CreateFileW.c)
 *     ?VerifyTrustSidPresentOnFilesystemObject@TrustLabelAceHelpers@@SAJPEBGPEAX_NPEA_N@Z @ 0x18002BC58 (-VerifyTrustSidPresentOnFilesystemObject@TrustLabelAceHelpers@@SAJPEBGPEAX_NPEA_N@Z.c)
 *     ?CheckForRemovableMediaEfsEncryption@TrustLabelAceHelpers@@CAJPEAXPEA_N@Z @ 0x18002BD2C (-CheckForRemovableMediaEfsEncryption@TrustLabelAceHelpers@@CAJPEAXPEA_N@Z.c)
 *     ?CloseHandleHelper@Common@@YAXPEAX@Z @ 0x18002CE24 (-CloseHandleHelper@Common@@YAXPEAX@Z.c)
 *     FreeEnvironmentStringsW @ 0x180065A90 (FreeEnvironmentStringsW.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18007D8CC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800AEFF4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     PerfpAllocate @ 0x1800FAEC0 (PerfpAllocate.c)
 *     RtlULongLongAdd @ 0x180123B68 (RtlULongLongAdd.c)
 *     memcpy_0 @ 0x180199DC7 (memcpy_0.c)
 *     __security_check_cookie @ 0x180199E10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801AC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall TrustLabelAceHelpers::IsFileSystemObjectTrustable(
        const unsigned __int16 *a1,
        void *a2,
        bool a3,
        __int64 a4,
        bool a5,
        bool *a6)
{
  bool *v6; // rbx
  int v7; // r15d
  bool v8; // al
  Common *v10; // r14
  Common *FileW; // rax
  const char *v12; // r9
  unsigned int v13; // ebx
  int LastErrorValue; // ebx
  int v15; // eax
  unsigned __int64 v16; // rdx
  _OWORD *v17; // r8
  unsigned __int64 v18; // rdi
  void *v19; // rax
  _OWORD *Heap; // rdi
  HMODULE v21; // rcx
  size_t v22; // rcx
  PVOID v23; // rax
  signed int v24; // ebx
  unsigned int *v25; // rax
  unsigned int *v26; // r13
  PVOID v27; // rax
  void *v28; // r8
  void *v29; // r8
  void *v30; // r8
  int v31; // ebx
  void *v32; // r8
  unsigned __int64 v33; // r14
  unsigned int *v34; // rax
  int n; // r8d
  PVOID v36; // rax
  PVOID v37; // r10
  _OWORD *v38; // r8
  _QWORD *v39; // r10
  void *v40; // r9
  unsigned __int64 v41; // rcx
  _QWORD *v42; // r15
  void *v43; // rsi
  unsigned int v44; // r11d
  char *v45; // rbx
  unsigned int v46; // r11d
  SIZE_T v47; // rcx
  HMODULE v48; // r8
  unsigned int v49; // r10d
  unsigned int *v50; // r9
  unsigned int v51; // r8d
  unsigned int v52; // ebx
  unsigned int *v53; // rax
  PVOID v54; // r12
  _QWORD *v55; // rax
  void *v56; // r8
  void *v57; // r8
  void *v58; // r8
  size_t v59; // r11
  char *v60; // rcx
  unsigned __int64 v61; // r8
  _OWORD *v62; // rax
  unsigned int v63; // eax
  unsigned __int64 v64; // r10
  _QWORD *v65; // r13
  void *v66; // r8
  void *v67; // r8
  void *v68; // r8
  void *v69; // r8
  void *v70; // r8
  void *v71; // r8
  void *v72; // r8
  void *v73; // r8
  void *v74; // r8
  unsigned __int8 v75; // dl
  unsigned __int64 v76; // rax
  _QWORD *v77; // rax
  _QWORD *v78; // r8
  _DWORD *v79; // rax
  unsigned int v80; // ecx
  unsigned int v81; // r8d
  unsigned int i; // r8d
  unsigned int v83; // eax
  unsigned int v84; // ecx
  unsigned int v85; // r9d
  unsigned int j; // r9d
  unsigned int v87; // eax
  unsigned int v88; // ecx
  unsigned int v89; // r8d
  unsigned int k; // r8d
  unsigned int v91; // eax
  unsigned __int64 v92; // rax
  unsigned int v93; // ecx
  unsigned int v94; // r9d
  SIZE_T v95; // rax
  unsigned int v96; // r9d
  __int64 v97; // rbx
  _DWORD *v98; // rdx
  unsigned int mm; // r9d
  unsigned int v100; // eax
  int v101; // r9d
  int v102; // r10d
  unsigned __int8 *v103; // r11
  char *v104; // r8
  unsigned int v105; // ebx
  int v106; // r8d
  char v107; // r10
  unsigned int m; // edx
  int v109; // r9d
  unsigned int v110; // ecx
  HMODULE v111; // r15
  unsigned int v112; // eax
  unsigned int v113; // r10d
  unsigned int v114; // r13d
  unsigned int v115; // r12d
  unsigned int v116; // r9d
  char v117; // cl
  unsigned __int64 v118; // rcx
  unsigned int v119; // r13d
  _BYTE *v120; // rsi
  int v121; // r12d
  unsigned __int8 *v122; // r8
  int v123; // edi
  unsigned __int64 v124; // r15
  unsigned int v125; // edx
  int v126; // ebx
  int v127; // r11d
  int v128; // r10d
  int v129; // r13d
  int v130; // r8d
  int v131; // r13d
  int v132; // r10d
  int v133; // r13d
  int v134; // r10d
  unsigned int v135; // r13d
  int v136; // r10d
  int v137; // r13d
  int v138; // r10d
  int v139; // r13d
  int v140; // r10d
  int v141; // r13d
  unsigned int v142; // r10d
  unsigned int v143; // r13d
  int v144; // r10d
  int v145; // r13d
  int v146; // r10d
  int v147; // r13d
  int v148; // r10d
  int v149; // r13d
  int v150; // r10d
  int v151; // r13d
  unsigned int v152; // r10d
  int v153; // r13d
  int v154; // r10d
  unsigned int v155; // r10d
  unsigned int v156; // ecx
  PVOID v157; // rcx
  void *v158; // rax
  signed int v159; // ebx
  _QWORD *v160; // rbx
  SIZE_T v161; // r8
  PVOID v162; // rax
  _OWORD *v163; // rax
  PVOID v164; // rax
  _QWORD *v165; // rdx
  _QWORD *v166; // rax
  _QWORD *v167; // rax
  void *v168; // r8
  void *v169; // r8
  void *v170; // r8
  int v171; // r11d
  unsigned int v172; // ecx
  unsigned int v173; // eax
  unsigned int v174; // ecx
  _DWORD *v175; // rax
  struct HINSTANCE__ *v176; // rdx
  HMODULE v177; // rcx
  SIZE_T v178; // rdx
  _DWORD *v179; // rcx
  unsigned int *v180; // rdx
  PVOID v181; // r8
  unsigned int *v182; // rcx
  unsigned int *v183; // rax
  unsigned int ii; // r8d
  unsigned int *v185; // rcx
  unsigned int v186; // ecx
  unsigned int v187; // eax
  unsigned int v188; // edi
  NTSTATUS (__cdecl *NtQuerySystemInformation)(SYSTEM_INFORMATION_CLASS, PVOID, ULONG, PULONG); // rax
  int v190; // eax
  size_t v191; // rsi
  PVOID v192; // rax
  SIZE_T v193; // rbx
  WCHAR *v194; // r9
  HMODULE v195; // r10
  unsigned __int8 v196; // al
  unsigned int v197; // ecx
  int v198; // r11d
  unsigned int v199; // ecx
  int v200; // r11d
  char *v201; // rbx
  unsigned int v202; // r11d
  unsigned int v203; // r9d
  SIZE_T v204; // rdx
  unsigned int v205; // r10d
  int v206; // r8d
  unsigned int v207; // eax
  char v208; // cl
  unsigned int v209; // r8d
  char *v210; // rcx
  int v211; // r11d
  _BYTE *v212; // rsi
  int v213; // r14d
  int v214; // r13d
  unsigned __int8 *v215; // rdi
  int v216; // r12d
  size_t v217; // r15
  int unused; // r8d
  unsigned int v219; // eax
  int v220; // ebx
  int v221; // r11d
  int v222; // ecx
  int v223; // ebx
  int v224; // r10d
  int v225; // r11d
  unsigned int v226; // r9d
  int v227; // r10d
  unsigned int v228; // r9d
  int v229; // r10d
  int v230; // r9d
  unsigned int v231; // r10d
  int v232; // r9d
  int v233; // r10d
  int v234; // r9d
  unsigned int v235; // r10d
  int v236; // r9d
  int v237; // r10d
  unsigned int v238; // eax
  int v239; // r10d
  int v240; // eax
  int v241; // r10d
  int v242; // eax
  unsigned int v243; // r9d
  int v244; // eax
  int v245; // r9d
  int v246; // eax
  unsigned int v247; // r9d
  unsigned int v248; // eax
  int v249; // ecx
  int v250; // r10d
  unsigned int v251; // r10d
  unsigned int v252; // r10d
  SIZE_T kk; // rcx
  int v254; // r9d
  __int64 v255; // r11
  _QWORD *v256; // rax
  unsigned int *v257; // rcx
  __int64 v258; // r9
  __int64 v259; // r9
  unsigned int v260; // r10d
  int v261; // r9d
  int v262; // r9d
  int v263; // r11d
  int *v264; // rax
  NTSTATUS CachedSigningLevel; // ebx
  int dwCreationDisposition; // [rsp+20h] [rbp-E0h]
  unsigned int v267; // [rsp+40h] [rbp-C0h]
  unsigned int v268; // [rsp+40h] [rbp-C0h]
  unsigned int v269; // [rsp+40h] [rbp-C0h]
  unsigned int v270; // [rsp+40h] [rbp-C0h]
  int v271; // [rsp+40h] [rbp-C0h]
  int jj; // [rsp+40h] [rbp-C0h]
  unsigned __int8 v273; // [rsp+44h] [rbp-BCh]
  Common *File; // [rsp+48h] [rbp-B8h]
  SIZE_T v275; // [rsp+50h] [rbp-B0h] BYREF
  void *Src; // [rsp+58h] [rbp-A8h] BYREF
  unsigned __int64 v277; // [rsp+60h] [rbp-A0h]
  HMODULE phModule; // [rsp+68h] [rbp-98h] BYREF
  PVOID v279; // [rsp+70h] [rbp-90h]
  PVOID v280[2]; // [rsp+78h] [rbp-88h]
  struct HINSTANCE__ v281; // [rsp+88h] [rbp-78h]
  SIZE_T v282; // [rsp+90h] [rbp-70h]
  bool v283; // [rsp+98h] [rbp-68h] BYREF
  BYTE SigningLevel[3]; // [rsp+99h] [rbp-67h] BYREF
  int v285; // [rsp+9Ch] [rbp-64h]
  unsigned int v286; // [rsp+A0h] [rbp-60h]
  PVOID v287; // [rsp+A8h] [rbp-58h]
  int v288; // [rsp+B0h] [rbp-50h]
  _OWORD *v289; // [rsp+B8h] [rbp-48h]
  _DWORD *v290; // [rsp+C0h] [rbp-40h]
  void *v291; // [rsp+C8h] [rbp-38h]
  PVOID v292; // [rsp+D0h] [rbp-30h]
  PVOID v293; // [rsp+D8h] [rbp-28h]
  int v294; // [rsp+E0h] [rbp-20h]
  PVOID v295; // [rsp+E8h] [rbp-18h]
  _OWORD *v296; // [rsp+F0h] [rbp-10h]
  size_t v297; // [rsp+F8h] [rbp-8h]
  unsigned int *v298; // [rsp+100h] [rbp+0h]
  bool v299; // [rsp+108h] [rbp+8h]
  SIZE_T Size; // [rsp+110h] [rbp+10h]
  int v301; // [rsp+118h] [rbp+18h]
  PVOID v302[2]; // [rsp+120h] [rbp+20h]
  PVOID P; // [rsp+130h] [rbp+30h]
  int v304; // [rsp+138h] [rbp+38h]
  ULONG Flags; // [rsp+13Ch] [rbp+3Ch] BYREF
  unsigned __int64 v306; // [rsp+140h] [rbp+40h]
  __int128 v307; // [rsp+148h] [rbp+48h] BYREF
  __int128 v308; // [rsp+158h] [rbp+58h]
  bool *v309; // [rsp+180h] [rbp+80h]
  void *v310; // [rsp+188h] [rbp+88h]
  const unsigned __int16 *v311; // [rsp+198h] [rbp+98h]
  int v312; // [rsp+1A8h] [rbp+A8h]
  size_t v313; // [rsp+1B0h] [rbp+B0h]
  wil::details::in1diag3 *retaddr; // [rsp+1F8h] [rbp+F8h]

  v6 = a6;
  v7 = 0;
  v310 = a2;
  v8 = a3;
  v299 = a3;
  v311 = a1;
  *a6 = 0;
  v309 = a6;
  if ( a3 )
    return TrustLabelAceHelpers::VerifyTrustSidPresentOnFilesystemObject(a1, a2, v8, v6);
  v10 = 0LL;
  File = 0LL;
  v301 = 0;
  FileW = (Common *)CreateFileW(a1, a5 ? 1179785 : 8, 7u, 0LL, 3u, 0x20000000u, 0LL);
  if ( FileW )
  {
    File = FileW;
    v10 = FileW;
    if ( FileW == (Common *)-1LL )
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               (void *)0x27,
               (unsigned int)"onecore\\base\\appmodel\\trust\\trustlabelacehelpers.cpp",
               v12);
  }
  v283 = 0;
  if ( (int)TrustLabelAceHelpers::CheckForRemovableMediaEfsEncryption(v10, &v283) < 0 || !v283 )
  {
    if ( !v10 )
    {
      v13 = -2147024809;
LABEL_32:
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x33,
        (unsigned int)"onecore\\base\\appmodel\\trust\\trustlabelacehelpers.cpp",
        (const char *)v13,
        dwCreationDisposition);
LABEL_33:
      Common::CloseHandleHelper(v10, (void *)v16);
      return v13;
    }
    v312 = 0;
    v304 = 0;
    *(_OWORD *)v280 = 0LL;
    v43 = 0LL;
    *(_OWORD *)v302 = 0LL;
    Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0xA0uLL);
    v16 = 128LL;
    if ( !Heap )
    {
      Heap = 0LL;
      LastErrorValue = -1073741801;
      goto LABEL_21;
    }
    *Heap = xmmword_1803AE3E0[0];
    Heap[1] = *((_OWORD *)&_ImageBase + 241215);
    Heap[2] = *((_OWORD *)&_ImageBase + 241216);
    Heap[3] = *((_OWORD *)&_ImageBase + 241217);
    Heap[4] = *((_OWORD *)&_ImageBase + 241218);
    Heap[5] = *((_OWORD *)&_ImageBase + 241219);
    Heap[6] = *((_OWORD *)&_ImageBase + 241220);
    Heap[7] = *((_OWORD *)&_ImageBase + 241221);
    Heap[8] = xmmword_1803AE3E0[8];
    Heap[9] = xmmword_1803AE3E0[9];
    v77 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 8uLL);
    v78 = v77;
    if ( !v77 )
    {
      LastErrorValue = -1073741801;
      v7 = 0;
      goto LABEL_196;
    }
    *v77 = qword_1803AE320;
    v306 = __rdtsc();
    v43 = v78;
    v285 = 12;
    v294 = -1;
    HIDWORD(v280[0]) = 208;
    v79 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0xD0uLL);
    if ( !v79 )
    {
      LastErrorValue = -1073741801;
      goto LABEL_38;
    }
    v280[1] = v79;
    LODWORD(v280[0]) = 0;
    v16 = (unsigned __int64)v79;
    if ( v79 + 1 < v79 )
    {
      LastErrorValue = -1073741675;
      v7 = 0;
      goto LABEL_196;
    }
    if ( v79 + 2 > (_DWORD *)((char *)v280[1] + HIDWORD(v280[0])) )
    {
      LastErrorValue = -1073741789;
LABEL_38:
      v7 = v312;
LABEL_196:
      v10 = File;
      goto LABEL_21;
    }
    *v79 = 4;
    v79[1] = 24;
    v80 = LODWORD(v280[0]) + 1;
    v54 = 0LL;
    ++LODWORD(v280[0]);
    if ( v280[1] )
    {
      v16 = (unsigned __int64)v280[1];
      for ( i = 0; i < v80; ++i )
      {
        v83 = *(_DWORD *)v16 + 4;
        if ( *(_DWORD *)v16 >= 0xFFFFFFFC || v16 + v83 < v16 )
          goto LABEL_254;
        v16 += v83;
      }
      if ( v16 + 4 < v16 )
        goto LABEL_254;
      if ( (PVOID)(v16 + 164) > (char *)v280[1] + HIDWORD(v280[0]) )
        goto LABEL_258;
      *(_DWORD *)v16 = 160;
      memcpy_0((void *)(v16 + 4), Heap, 0xA0uLL);
      v80 = (unsigned int)v280[0];
      v81 = HIDWORD(v280[0]);
    }
    else
    {
      v81 = HIDWORD(v280[0]) + 164;
      if ( (unsigned int)(HIDWORD(v280[0]) + 164) < HIDWORD(v280[0]) )
        goto LABEL_254;
      HIDWORD(v280[0]) += 164;
    }
    v84 = v80 + 1;
    LODWORD(v280[0]) = v84;
    if ( !v43 )
    {
      LastErrorValue = -1073741811;
      goto LABEL_73;
    }
    if ( v280[1] )
    {
      v16 = (unsigned __int64)v280[1];
      for ( j = 0; j < v84; ++j )
      {
        v87 = *(_DWORD *)v16 + 4;
        if ( *(_DWORD *)v16 >= 0xFFFFFFFC || v16 + v87 < v16 )
          goto LABEL_254;
        v16 += v87;
      }
      if ( v16 + 4 < v16 )
        goto LABEL_254;
      if ( (PVOID)(v16 + 12) > (char *)v280[1] + v81 )
        goto LABEL_258;
      *(_DWORD *)v16 = 8;
      memcpy_0((void *)(v16 + 4), v43, 8uLL);
      v84 = (unsigned int)v280[0];
      v85 = HIDWORD(v280[0]);
    }
    else
    {
      v85 = v81 + v285;
      if ( v81 + v285 < v81 )
        goto LABEL_254;
      HIDWORD(v280[0]) = v81 + v285;
    }
    v88 = v84 + 1;
    LODWORD(v280[0]) = v88;
    if ( v280[1] )
    {
      v16 = (unsigned __int64)v280[1];
      for ( k = 0; k < v88; ++k )
      {
        v91 = *(_DWORD *)v16 + 4;
        if ( *(_DWORD *)v16 >= 0xFFFFFFFC || v16 + v91 < v16 )
          goto LABEL_254;
        v16 += v91;
      }
      if ( v16 + 4 < v16 )
        goto LABEL_254;
      if ( (PVOID)(v16 + 12) > (char *)v280[1] + v85 )
        goto LABEL_258;
      v92 = v306;
      *(_DWORD *)v16 = 8;
      *(_QWORD *)(v16 + 4) = v92;
      v88 = (unsigned int)v280[0];
      v89 = HIDWORD(v280[0]);
    }
    else
    {
      v89 = v85 + 12;
      if ( v85 + 12 < v85 )
        goto LABEL_254;
      HIDWORD(v280[0]) = v85 + 12;
    }
    v93 = v88 + 1;
    LODWORD(v280[0]) = v93;
    if ( !v280[1] )
    {
      v10 = File;
      v94 = v89 + 12;
      if ( v89 + 12 < v89 )
      {
        LastErrorValue = -1073741675;
        goto LABEL_74;
      }
      HIDWORD(v280[0]) = v89 + 12;
      LODWORD(v280[0]) = v93 + 1;
LABEL_242:
      v293 = 0LL;
      v281.unused = 0;
      v26 = 0LL;
      P = 0LL;
      v298 = 0LL;
      v42 = 0LL;
      v287 = 0LL;
      v95 = __rdtsc();
      v16 = (unsigned __int64)HIDWORD(v95) << 32;
      v275 = v95;
      v96 = v94 + 8;
      if ( v96 < 8 || (v296 = Heap, v16 = (v96 + 7) & 0xFFFFFFF8, v291 = v43, (unsigned int)v16 < v96) )
      {
        LastErrorValue = -805306219;
        v7 = 0;
        goto LABEL_21;
      }
      v97 = (unsigned int)v16;
      v290 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, (unsigned int)v16);
      v33 = (unsigned __int64)v290;
      if ( !v290 )
      {
        LastErrorValue = -805306345;
        goto LABEL_18;
      }
      v98 = v290 + 1;
      *v290 = v280[0];
      if ( v33 + 4 < v33 || (*v98 = HIDWORD(v280[0]), v33 + 8 < v33 + 4) )
      {
        v32 = (void *)v33;
        v33 = 0LL;
        v296 = Heap;
        v291 = v43;
        v290 = 0LL;
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v32);
        LastErrorValue = -805306219;
        goto LABEL_9;
      }
      *(_QWORD *)(v33 + v97 - 8) = v275;
      memcpy_0((void *)(v33 + 8), v280[1], HIDWORD(v280[0]));
      Src = 0LL;
      if ( !v33 )
      {
        LastErrorValue = -805306355;
LABEL_73:
        v10 = File;
LABEL_74:
        v7 = 0;
        goto LABEL_21;
      }
      v277 = (unsigned int)v97;
      if ( !(_DWORD)v97 || (v282 = (unsigned int)v97 + 8LL, (v295 = (PVOID)PerfpAllocate(v282)) == 0LL) )
      {
        LastErrorValue = -805306367;
        goto LABEL_185;
      }
      v75 = 0;
      v76 = 0LL;
      do
      {
        v75 ^= *(_BYTE *)(v76 + v33);
        ++v76;
      }
      while ( v76 < (unsigned int)v97 );
      v273 = v75;
      v101 = 0;
      phModule = (HMODULE)v295;
      LODWORD(v289) = 0;
      v102 = -1;
      v269 = 0;
      v313 = 0xC81ECB17B1B54A58uLL;
      v103 = (unsigned __int8 *)v33;
      v288 = 56;
      v104 = (char *)v295;
      v105 = v97 & 7;
      if ( v105 )
      {
        v106 = 0;
        LODWORD(v289) = 0;
        v107 = v288;
        for ( m = 0; (int)m < (int)v105; ++m )
        {
          v109 = *v103++;
          if ( m >= 4 )
          {
            v110 = (v109 << v107) | (unsigned int)v289;
            LODWORD(v289) = v110;
          }
          else
          {
            v110 = (unsigned int)v289;
            v106 |= v109 << (v107 - 32);
          }
          v107 -= 8;
        }
        v75 = v273;
        v111 = phModule;
        v112 = v106 ^ 0xB17A307A;
        v113 = v110 ^ 0x42F6B18D;
        v285 = 0;
        v114 = v110 ^ 0x42F6B18D;
        v115 = v106 ^ 0xB17A307A;
        do
        {
          v116 = v115;
          v269 = v115;
          LODWORD(v289) = v110;
          LODWORD(v292) = v106;
          if ( v285 >= 4 )
          {
            v114 = (v114 << 8) | HIBYTE(v114);
            v117 = v114;
          }
          else
          {
            v112 = (v112 << 8) | HIBYTE(v112);
            v117 = v112;
          }
          v106 = (int)v292;
          *(_BYTE *)v111 = v117;
          v111 = (HMODULE)((char *)v111 + 1);
          ++v285;
          v110 = (unsigned int)v289;
        }
        while ( v285 < (int)v105 );
        v290 = (_DWORD *)v33;
        v104 = (char *)v111;
        v42 = v293;
        v291 = v43;
        v54 = v293;
        v296 = Heap;
        v26 = (unsigned int *)v293;
        if ( v105 <= 4 )
        {
          v102 = 0;
          if ( v105 < 4 )
            v269 = v116 >> (8 * (4 - v105)) << (8 * (4 - v105));
        }
        else
        {
          v102 = v113 >> (8 * (8 - v105)) << (8 * (8 - v105));
        }
        v101 = (int)v292;
      }
      v118 = v277;
      if ( v277 >> 3 )
      {
        v119 = v269;
        v120 = v104 + 7;
        v121 = (int)v289;
        v122 = v103 + 2;
        v123 = WORD2(v313);
        v124 = v277 >> 3;
        LODWORD(Size) = 19032;
        v285 = WORD1(v313);
        v286 = HIWORD(v313);
        v125 = HIDWORD(v313) ^ 0xB1B54A58;
        do
        {
          v126 = v122[1] | ((*v122 | ((*(v122 - 1) | (*(v122 - 2) << 8)) << 8)) << 8);
          v127 = v122[5] | ((v122[4] | ((v122[3] | (v122[2] << 8)) << 8)) << 8);
          v275 = (SIZE_T)(v122 + 8);
          v128 = v127 ^ v102;
          v129 = v119 ^ v126 ^ (v128 - 19032);
          v130 = __ROR4__(v129, 15);
          v131 = HIDWORD(v313) ^ v129;
          v132 = (__ROR4__(v131, 7) + WORD1(v313) * v130) ^ v128;
          v133 = (v123 * __ROR4__(v132 - 1313519016, 9) - __ROR4__(v132, 10)) ^ v131;
          v134 = (__ROR4__(v133, 27) + HIWORD(v313) * __ROR4__(v123 ^ v133, 28)) ^ v132;
          v135 = (HIDWORD(v313) - (v134 ^ 0xB1B54A58)) ^ v133;
          v136 = (WORD1(v313) * (v135 - 19032) - (v135 >> 6)) ^ v134;
          v137 = (19032 * (v123 ^ __ROR4__(v136, 15))) ^ v135;
          v138 = (v123 * (HIWORD(v313) + __ROR4__(~v137, 3))) ^ v136;
          v139 = (v138 - 19032 - HIDWORD(v313)) ^ v137;
          v140 = (v285 * (v286 ^ v139)) ^ __ROR4__(v139, 10) ^ v138;
          v141 = __ROR4__(v140, 3) ^ (v123 * __ROR4__(v140 ^ 0x4A58, 26)) ^ v139;
          v142 = (19032 * (__ROR4__(v141, 15) - HIWORD(v313))) ^ v140;
          v143 = (v142 >> 15) ^ (19032 * ((8 * (v142 - v123)) | ((v142 - v123) >> 29))) ^ (v142 >> 1) ^ (19032 * (HIWORD(v313) ^ v142)) ^ v141;
          v144 = (WORD1(v313) * (v143 - v123) - (v143 >> 13)) ^ v142;
          v145 = __ROR4__(v144, 11) ^ (v123 * __ROR4__(-1313519016 - v144, 9)) ^ v143;
          v146 = (v145 + 1313519016 - HIWORD(v313)) ^ v144;
          v147 = (19032 * (v285 ^ v146) - __ROR4__(v146, 7)) ^ v145;
          v148 = (WORD1(v313) * __ROR4__(HIWORD(v313) ^ v147, 28) - __ROR4__(v147, 16)) ^ v146;
          v149 = (__ROR4__(v148, 4) + v123 * __ROR4__(-1313519016 - v148, 10)) ^ v147;
          v150 = __ROR4__(v149, 9) ^ (HIWORD(v313) * __ROR4__(v149 + 1313519016, 4)) ^ v148;
          v151 = (19032 * __ROR4__(v150 ^ HIDWORD(v313), 24) - __ROR4__(v150, 30)) ^ v149;
          v152 = (WORD1(v313) * __ROR4__(HIDWORD(v313) - v151, 11) - __ROR4__(v151, 12)) ^ v150;
          v153 = (v152 >> 8) ^ (v123 * (WORD1(v313) ^ v152)) ^ v151;
          v154 = v153 ^ v125 ^ v152;
          v119 = v101 ^ v153;
          v155 = v121 ^ v154;
          *(v120 - 4) = v119;
          *v120 = v155;
          LODWORD(Size) = v155;
          v120 += 8;
          v121 = v127;
          *(v120 - 13) = BYTE1(v119);
          *(v120 - 9) = BYTE1(v155);
          v122 = (unsigned __int8 *)v275;
          *(v120 - 14) = (unsigned __int16)(v119 >> 8) >> 8;
          v156 = (((v155 >> 8) | (v155 << 24)) >> 8) | (((v155 >> 8) | (v155 << 24)) << 24);
          *(v120 - 10) = (unsigned __int16)(v155 >> 8) >> 8;
          v101 = v126;
          *(v120 - 15) = __ROR4__((((v119 >> 8) | (v119 << 24)) >> 8) | (((v119 >> 8) | (v119 << 24)) << 24), 8);
          v102 = Size;
          *(v120 - 11) = __ROR4__(v156, 8);
          --v124;
        }
        while ( v124 );
        v42 = v293;
        v75 = v273;
        v54 = v293;
        Heap = v296;
        v26 = (unsigned int *)v293;
        v43 = v291;
        v33 = (unsigned __int64)v290;
        v118 = v277;
      }
      *(_QWORD *)((char *)v295 + v118) = v75;
      v157 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0x30uLL);
      v275 = (SIZE_T)v157;
      v158 = 0LL;
      if ( v157 )
        v158 = v157;
      v279 = v158;
      v159 = v157 == 0LL ? 0xC0000017 : 0;
      if ( v157 )
      {
        v160 = v279;
        v161 = (unsigned int)v282;
        *(_DWORD *)v279 = v282;
        v162 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, v161);
        if ( v162 )
        {
          v160[1] = v162;
          memcpy_0(v162, v295, (unsigned int)v282);
          *((_DWORD *)v160 + 4) = 160;
          v163 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0xA0uLL);
          if ( v163 )
          {
            v160[3] = v163;
            *v163 = xmmword_1803AE330[0];
            v163[1] = xmmword_1803AE330[1];
            v163[2] = xmmword_1803AE330[2];
            v163[3] = xmmword_1803AE330[3];
            v163[4] = xmmword_1803AE330[4];
            v163[5] = xmmword_1803AE330[5];
            v163[6] = xmmword_1803AE330[6];
            v163[7] = xmmword_1803AE330[7];
            v163[8] = xmmword_1803AE330[8];
            v163[9] = xmmword_1803AE330[9];
            *((_DWORD *)v160 + 8) = 8;
            v164 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 8uLL);
            if ( v164 )
            {
              v160[5] = v164;
              v165 = v279;
              v159 = 0;
              **((_QWORD **)v279 + 5) = qword_1803AE3D0;
              v166 = v165;
              goto LABEL_299;
            }
          }
        }
        v159 = -1073741801;
      }
      v167 = v279;
      if ( v279 )
      {
        v168 = (void *)*((_QWORD *)v279 + 1);
        if ( v168 )
        {
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v168);
          v167 = v279;
          *((_QWORD *)v279 + 1) = 0LL;
        }
        v169 = (void *)v167[3];
        if ( v169 )
        {
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v169);
          v167 = v279;
          *((_QWORD *)v279 + 3) = 0LL;
        }
        v170 = (void *)v167[5];
        if ( v170 )
        {
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v170);
          v167 = v279;
          *((_QWORD *)v279 + 5) = 0LL;
        }
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v167);
      }
      if ( v159 < 0 )
      {
LABEL_112:
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v295);
        v55 = Src;
        if ( Src )
        {
          v56 = (void *)*((_QWORD *)Src + 1);
          if ( v56 )
          {
            RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v56);
            v55 = Src;
            *((_QWORD *)Src + 1) = 0LL;
          }
          v57 = (void *)v55[3];
          if ( v57 )
          {
            RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v57);
            v55 = Src;
            *((_QWORD *)Src + 3) = 0LL;
          }
          v58 = (void *)v55[5];
          if ( v58 )
          {
            RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v58);
            v55 = Src;
            *((_QWORD *)Src + 5) = 0LL;
          }
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v55);
        }
        LastErrorValue = v159 | 0x10000000;
        if ( LastErrorValue < 0 )
          goto LABEL_9;
        v277 = (unsigned __int64)(v42 + 4);
        v286 = *((_DWORD *)v42 + 8);
        v171 = *((_DWORD *)v42 + 4);
        phModule = (HMODULE)(v42 + 2);
        if ( *(_DWORD *)v42 >= 0xFFFFFFFC )
          goto LABEL_8;
        v16 = (unsigned int)(*(_DWORD *)v42 + 8);
        if ( (unsigned int)v16 < *(_DWORD *)v42 + 4 )
          goto LABEL_8;
        v172 = v16 + v171;
        if ( (int)v16 + v171 < (unsigned int)v16 )
          goto LABEL_8;
        v173 = v172 + 4;
        if ( v172 + 4 < v172 )
          goto LABEL_8;
        v174 = v173 + v286;
        if ( v173 + v286 < v173 )
          goto LABEL_8;
        v282 = v174;
        v175 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, v174);
        v279 = v175;
        if ( !v175 )
        {
          v54 = 0LL;
LABEL_137:
          v31 = -1073741801;
          goto LABEL_69;
        }
        *v175 = *(_DWORD *)v42;
        v275 = (SIZE_T)(v175 + 1);
        if ( v175 + 1 < v175 )
        {
          v181 = v175;
        }
        else
        {
          memcpy_0(v175 + 1, (const void *)v42[1], *(unsigned int *)v42);
          v176 = (struct HINSTANCE__ *)(v275 + *(unsigned int *)v42);
          if ( (unsigned __int64)v176 >= v275 )
          {
            v177 = phModule;
            *(_DWORD *)v176 = *(_DWORD *)phModule;
            v275 = (SIZE_T)(v176 + 1);
            if ( v176 + 1 >= v176 )
            {
              memcpy_0(v176 + 1, (const void *)v42[3], *(_DWORD *)v177);
              v178 = v275;
              v179 = (_DWORD *)(v275 + *(_DWORD *)phModule);
              v275 = (SIZE_T)v179;
              if ( (unsigned __int64)v179 >= v178 )
              {
                v180 = (unsigned int *)v277;
                *v179 = *(_DWORD *)v277;
                if ( v179 + 1 >= v179 )
                {
                  memcpy_0(v179 + 1, (const void *)v42[5], *v180);
                  if ( v275 + 4 + *(unsigned int *)v277 >= v275 + 4 )
                  {
                    v54 = v279;
                    v281.unused = v282;
                    if ( v280[1] && LODWORD(v280[0]) > 1 )
                    {
                      v34 = (unsigned int *)v280[1];
                      for ( n = 0; ; n = 1 )
                      {
                        v16 = *v34;
                        v182 = v34 + 1;
                        if ( n )
                          break;
                        if ( v182 < v34 )
                          goto LABEL_375;
                        v34 = (unsigned int *)((char *)v182 + v16);
                        v281.unused = v282;
                        if ( (unsigned int *)((char *)v182 + v16) < v182 )
                          goto LABEL_375;
                      }
                      if ( v182 < v34 )
                        goto LABEL_375;
                      if ( LODWORD(v280[0]) > 2 )
                      {
                        v183 = (unsigned int *)v280[1];
                        for ( ii = 0; ; ++ii )
                        {
                          v270 = *v183;
                          v185 = v183 + 1;
                          if ( ii >= 2 )
                            break;
                          if ( v185 < v183 )
                            goto LABEL_375;
                          v183 = (unsigned int *)((char *)v185 + v270);
                          v281.unused = v282;
                          if ( v183 < v185 )
                            goto LABEL_375;
                        }
                        if ( v185 >= v183 )
                        {
                          v286 = v16 + 48;
                          if ( (unsigned int)v16 < 0xFFFFFFD0 )
                          {
                            v186 = v16 + 52;
                            if ( (int)v16 + 52 >= (unsigned int)(v16 + 48) )
                            {
                              v187 = v186 + v270;
                              if ( v186 + v270 >= v186 )
                              {
                                if ( v187 > 0x400000 )
                                {
                                  LastErrorValue = -2147418113;
                                  goto LABEL_9;
                                }
                                v293 = Heap;
                                v291 = v279;
                                v36 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, v187);
                                v37 = P;
                                v16 = (unsigned __int64)Heap;
                                if ( v36 )
                                  v37 = v36;
                                P = v37;
                                LastErrorValue = v36 != 0LL ? 0x10000000 : -805306345;
                                if ( !v36 )
                                  goto LABEL_9;
                                phModule = 0LL;
                                v307 = 0LL;
                                v308 = 0LL;
                                if ( !v279 || !v37 )
                                {
                                  LastErrorValue = -2147024809;
                                  goto LABEL_9;
                                }
                                v188 = v286 + 4 + v270;
                                *(_QWORD *)((char *)&v308 + 4) = v188;
                                *(_QWORD *)&v307 = v279;
                                LODWORD(v308) = v281;
                                *((_QWORD *)&v307 + 1) = v37;
                                if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
                                  && (NtQuerySystemInformation = (NTSTATUS (__cdecl *)(SYSTEM_INFORMATION_CLASS, PVOID, ULONG, PULONG))GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
                                {
                                  v190 = ((__int64 (__fastcall *)(__int64, __int128 *))NtQuerySystemInformation)(
                                           134LL,
                                           &v307);
                                  v16 = v188;
                                  LastErrorValue = v190 | 0x10000000;
                                  if ( v190 >= 0 )
                                  {
                                    v16 = DWORD1(v308);
                                    v41 = v33;
                                    v38 = v293;
                                    v40 = v43;
                                    v39 = v42;
                                    goto LABEL_89;
                                  }
                                }
                                else
                                {
                                  LastErrorValue = NtCurrentTeb()->LastErrorValue;
                                  if ( LastErrorValue > 0 )
                                    LastErrorValue = (unsigned __int16)LastErrorValue | 0x80070000;
                                  v16 = v188;
                                  if ( LastErrorValue >= 0 )
                                    LastErrorValue = -2147467259;
                                }
                                if ( LastErrorValue == -805306333 )
                                {
                                  Heap = v293;
                                  LastErrorValue = -2147024774;
                                  goto LABEL_9;
                                }
                                v38 = v293;
                                v39 = v42;
                                Heap = v293;
                                v40 = v43;
                                v41 = v33;
                                if ( LastErrorValue < 0 )
                                  goto LABEL_9;
LABEL_89:
                                v292 = 0LL;
                                v42 = v39;
                                v43 = v40;
                                Heap = v38;
                                v33 = v41;
                                if ( (unsigned int)v16 < 4 )
                                  goto LABEL_178;
                                v44 = *(_DWORD *)P;
                                v45 = (char *)P + 4;
                                v285 = *(_DWORD *)P;
                                if ( (char *)P + 4 >= P )
                                {
                                  if ( (int)v16 - 4 < v44 )
                                  {
                                    LastErrorValue = -805306306;
                                  }
                                  else
                                  {
                                    v297 = v44;
                                    phModule = (HMODULE)&v45[v44];
                                    if ( phModule >= (HMODULE)v45 )
                                    {
                                      v46 = v44 + 4;
                                      if ( v46 >= 4 )
                                      {
                                        if ( (unsigned int)v16 - v46 < 4 )
                                          goto LABEL_178;
                                        v47 = *(_DWORD *)phModule;
                                        v48 = phModule + 1;
                                        v281.unused = *(_DWORD *)phModule;
                                        if ( phModule + 1 >= phModule )
                                        {
                                          v49 = v46 + 4;
                                          if ( v46 + 4 >= v46 )
                                          {
                                            if ( (unsigned int)v16 - v49 < (unsigned int)v47 )
                                              goto LABEL_178;
                                            v50 = (unsigned int *)((char *)v48 + v47);
                                            v275 = v47;
                                            if ( (HMODULE)((char *)v48 + v47) >= v48 )
                                            {
                                              v51 = v47 + v49;
                                              if ( (unsigned int)v47 + v49 >= v49 )
                                              {
                                                if ( (unsigned int)v16 - v51 < 4 )
                                                  goto LABEL_178;
                                                v52 = *v50;
                                                LODWORD(Size) = *v50;
                                                Src = v50 + 1;
                                                if ( v50 + 1 >= v50 )
                                                {
                                                  v267 = v51 + 4;
                                                  if ( v51 + 4 >= v51 )
                                                  {
                                                    v289 = Heap;
                                                    v295 = v43;
                                                    if ( (unsigned int)v16 - v267 < v52 )
                                                      goto LABEL_178;
                                                    v286 = v52 + v267;
                                                    v26 = v298;
                                                    if ( v52 + v267 >= v267 )
                                                    {
                                                      if ( (_DWORD)v16 == v286
                                                        && v285 + v52 + (unsigned int)v47 + 12LL == (unsigned int)v16 )
                                                      {
                                                        v53 = (unsigned int *)RtlAllocateHeap(
                                                                                NtCurrentPeb()->ProcessHeap,
                                                                                8u,
                                                                                0x30uLL);
                                                        v298 = v53;
                                                        if ( v53 )
                                                          v26 = v53;
                                                        v24 = v53 == 0LL ? 0xC0000017 : 0;
                                                        v16 = v33;
                                                        v290 = (_DWORD *)v33;
                                                        v279 = v54;
                                                        v293 = v42;
                                                        v291 = v43;
                                                        v17 = Heap;
                                                        v296 = Heap;
                                                        if ( !v298 )
                                                          goto LABEL_58;
                                                        v18 = (unsigned __int64)P + 4;
                                                        if ( P == (PVOID)-4LL )
                                                        {
                                                          *v26 &= v18;
                                                          v19 = Src;
                                                          *((_QWORD *)v26 + 1) &= v18;
                                                          Heap = v17;
                                                          Src = v19;
                                                          v296 = v17;
                                                        }
                                                        else
                                                        {
                                                          v191 = v297;
                                                          *v26 = v285;
                                                          v192 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, v191);
                                                          if ( !v192 )
                                                          {
                                                            v43 = v295;
                                                            v24 = -1073741801;
                                                            Heap = v289;
                                                            v291 = v295;
                                                            v296 = v289;
                                                            v293 = v42;
                                                            v290 = (_DWORD *)v33;
                                                            v279 = v54;
                                                            goto LABEL_58;
                                                          }
                                                          *((_QWORD *)v26 + 1) = v192;
                                                          v24 = 0;
                                                          memcpy_0(v192, (const void *)v18, v191);
                                                          Heap = v289;
                                                          v43 = v295;
                                                          v19 = Src;
                                                          v296 = v289;
                                                        }
                                                        v279 = v54;
                                                        v290 = (_DWORD *)v33;
                                                        v291 = v43;
                                                        v293 = v42;
                                                        v21 = phModule + 1;
                                                        if ( phModule == (HMODULE)-4LL )
                                                        {
                                                          v26[4] &= (unsigned int)v21;
                                                          *((_QWORD *)v26 + 3) &= (unsigned __int64)v21;
                                                        }
                                                        else
                                                        {
                                                          v26[4] = v281.unused;
                                                          v27 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, v275);
                                                          if ( !v27 )
                                                          {
LABEL_180:
                                                            v24 = -1073741801;
LABEL_58:
                                                            if ( v26 )
                                                            {
                                                              v28 = (void *)*((_QWORD *)v26 + 1);
                                                              if ( v28 )
                                                              {
                                                                RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v28);
                                                                *((_QWORD *)v26 + 1) = 0LL;
                                                              }
                                                              v29 = (void *)*((_QWORD *)v26 + 3);
                                                              if ( v29 )
                                                              {
                                                                RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v29);
                                                                *((_QWORD *)v26 + 3) = 0LL;
                                                              }
                                                              v30 = (void *)*((_QWORD *)v26 + 5);
                                                              if ( v30 )
                                                              {
                                                                RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v30);
                                                                *((_QWORD *)v26 + 5) = 0LL;
                                                              }
                                                              RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v26);
                                                            }
                                                            v25 = (unsigned int *)v292;
LABEL_48:
                                                            if ( v24 < 0 )
                                                            {
                                                              v26 = 0LL;
                                                              v298 = 0LL;
                                                              if ( v25 )
                                                              {
                                                                v65 = v292;
                                                                v66 = (void *)*((_QWORD *)v292 + 1);
                                                                if ( v66 )
                                                                {
                                                                  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v66);
                                                                  v65[1] = 0LL;
                                                                }
                                                                v67 = (void *)v65[3];
                                                                if ( v67 )
                                                                {
                                                                  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v67);
                                                                  v65[3] = 0LL;
                                                                }
                                                                v68 = (void *)v65[5];
                                                                if ( v68 )
                                                                {
                                                                  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v68);
                                                                  v65[5] = 0LL;
                                                                }
                                                                RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v65);
                                                                v26 = 0LL;
                                                                v298 = 0LL;
                                                              }
                                                            }
                                                            else
                                                            {
                                                              v26 = v25;
                                                              v298 = v25;
                                                            }
                                                            LastErrorValue = v24 | 0x10000000;
                                                            if ( LastErrorValue >= 0 )
                                                            {
                                                              if ( !v26
                                                                || (phModule = (HMODULE)*((_QWORD *)v26 + 1)) == 0LL
                                                                || !*v26 )
                                                              {
                                                                LastErrorValue = -805306355;
                                                                goto LABEL_9;
                                                              }
                                                              v275 = *v26 - 8LL;
                                                              v193 = v275;
                                                              v287 = (PVOID)PerfpAllocate(v275);
                                                              v194 = (WCHAR *)v287;
                                                              if ( !v287 )
                                                                goto LABEL_373;
                                                              v195 = phModule;
                                                              v196 = 0;
                                                              Size = (SIZE_T)phModule;
                                                              v16 = 0x7F1137FAB69605ELL;
                                                              v297 = v275 & 7;
                                                              v313 = 0x7F1137FAB69605ELL;
                                                              Src = v287;
                                                              if ( (v275 & 7) != 0 )
                                                              {
                                                                v294 = 0;
                                                                v197 = 0;
                                                                LODWORD(v289) = 0;
                                                                v271 = 0;
                                                                while ( 1 )
                                                                {
                                                                  v198 = *(_BYTE *)v195;
                                                                  v195 = (HMODULE)((char *)v195 + 1);
                                                                  if ( v197 >= 4 )
                                                                  {
                                                                    v294 |= v198 << v288;
                                                                    v199 = (unsigned int)v289;
                                                                  }
                                                                  else
                                                                  {
                                                                    v199 = (v198 << (v288 - 32)) | (unsigned int)v289;
                                                                    LODWORD(v289) = v199;
                                                                  }
                                                                  v288 -= 8;
                                                                  v200 = v271 + 1;
                                                                  v271 = v200;
                                                                  if ( v200 >= (unsigned __int8)(v275 & 7) )
                                                                    break;
                                                                  v197 = v200;
                                                                }
                                                                v201 = (char *)Src;
                                                                v202 = v294 ^ 0x699A899C;
                                                                Size = (SIZE_T)v195;
                                                                v203 = v294 ^ 0x699A899C;
                                                                v204 = (SIZE_T)v195;
                                                                v205 = v199 ^ 0x92F65A5;
                                                                v206 = 0;
                                                                v207 = v199 ^ 0x92F65A5;
                                                                for ( jj = 0; ; v206 = jj )
                                                                {
                                                                  v298 = v26;
                                                                  LODWORD(v289) = v199;
                                                                  if ( v206 >= 4 )
                                                                  {
                                                                    v203 = (v203 << 8) | HIBYTE(v203);
                                                                    v208 = v203;
                                                                  }
                                                                  else
                                                                  {
                                                                    v207 = (v207 << 8) | HIBYTE(v207);
                                                                    v208 = v207;
                                                                  }
                                                                  v209 = v297;
                                                                  v26 = v298;
                                                                  *v201++ = v208;
                                                                  ++jj;
                                                                  v199 = (unsigned int)v289;
                                                                  if ( jj >= (int)v209 )
                                                                    break;
                                                                }
                                                                v196 = 0;
                                                                v210 = v201;
                                                                v194 = (WCHAR *)v287;
                                                                Size = v204;
                                                                v16 = 0x7F1137FAB69605ELL;
                                                                Src = v201;
                                                                v193 = v275;
                                                                v279 = v54;
                                                                v293 = v42;
                                                                v290 = (_DWORD *)v33;
                                                                v291 = v43;
                                                                v296 = Heap;
                                                                if ( v209 <= 4 )
                                                                {
                                                                  v288 = 0;
                                                                  if ( v209 < 4 )
                                                                  {
                                                                    v205 = v205 >> (8 * (4 - v209)) << (8 * (4 - v209));
                                                                    v210 = (char *)Src;
                                                                  }
LABEL_365:
                                                                  v297 = v193 >> 3;
                                                                  if ( v193 >> 3 )
                                                                  {
                                                                    v212 = v210 + 7;
                                                                    v213 = HIDWORD(v313);
                                                                    v214 = (int)v289;
                                                                    v215 = (unsigned __int8 *)(Size + 2);
                                                                    v216 = v294;
                                                                    v217 = v297;
                                                                    v286 = WORD1(v313);
                                                                    unused = WORD2(v313);
                                                                    LODWORD(v292) = 24670;
                                                                    v219 = v288;
                                                                    v281.unused = WORD2(v313);
                                                                    do
                                                                    {
                                                                      v220 = *(v215 - 1) | (*(v215 - 2) << 8);
                                                                      v221 = v215[2] << 8;
                                                                      v222 = *v215;
                                                                      v215 += 8;
                                                                      v223 = *(v215 - 7) | ((v222 | (v220 << 8)) << 8);
                                                                      v224 = v223 ^ v205;
                                                                      v225 = *(v215 - 3) | ((*(v215 - 4) | ((*(v215 - 5) | v221) << 8)) << 8);
                                                                      v226 = v213 ^ v224 ^ v225 ^ v219 ^ 0xAB69605E;
                                                                      v227 = (__ROR4__(v226, 22)
                                                                            + unused * __ROR4__(v226 + 1419157410, 27)) ^ v224;
                                                                      v228 = (WORD1(v313) * __ROR4__(v227 + v213, 9)
                                                                            - __ROR4__(v227, 30)) ^ v226;
                                                                      v229 = ((_DWORD)v292 * (v228 - v281.unused)
                                                                            - (v228 >> 13)) ^ v227;
                                                                      v230 = (HIWORD(v313)
                                                                            * __ROR4__(WORD1(v313) ^ v229, 26)
                                                                            - __ROR4__(v229, 30)) ^ v228;
                                                                      v231 = (v213 - (v230 ^ 0xAB69605E)) ^ v229;
                                                                      v232 = (v286 * (v281.unused ^ v231)) ^ __ROR4__(v231, 6) ^ v230;
                                                                      v233 = (__ROR4__(v232, 30)
                                                                            + (_DWORD)v292 * __ROR4__(v232 + v213, 15)) ^ v231;
                                                                      v234 = (HIWORD(v313)
                                                                            * __ROR4__(v233 + 1419157410, 14)
                                                                            - __ROR4__(v233, 24)) ^ v232;
                                                                      v235 = __ROR4__(v234, 10) ^ (v281.unused
                                                                                                 * __ROR4__(
                                                                                                     v234 ^ 0xAB69605E,
                                                                                                     12)) ^ v233;
                                                                      v236 = (v235 >> 10) ^ (WORD1(v313)
                                                                                           * (v235 ^ HIWORD(v313))) ^ v234;
                                                                      v237 = (HIWORD(v313)
                                                                            * ((_DWORD)v292 + __ROR4__(~v236, 5))) ^ v235;
                                                                      v238 = v236 ^ (v237 - HIWORD(v313)) ^ 0xAB69605E;
                                                                      v239 = ((v238 >> 2)
                                                                            + v281.unused
                                                                            * __ROR4__(HIWORD(v313) ^ v238, 30)) ^ v237;
                                                                      v240 = (__ROR4__(v239, 25)
                                                                            + WORD1(v313) * __ROR4__(v239 - v213, 6)) ^ v238;
                                                                      v241 = ((_DWORD)v292 * (v281.unused ^ v240)
                                                                            + __ROR4__(v240, 9)) ^ v239;
                                                                      v242 = (__ROR4__(v241, 25)
                                                                            + HIWORD(v313)
                                                                            * __ROR4__(WORD1(v313) ^ v241, 27)) ^ v240;
                                                                      v243 = v213 ^ v241 ^ v242 ^ 0xAB69605E;
                                                                      v244 = (v281.unused
                                                                            * (__ROR4__(v243, 3) - WORD1(v313))) ^ v242;
                                                                      v245 = ((_DWORD)v292 * __ROR4__(v244 - v213, 1)
                                                                            - __ROR4__(v244, 6)) ^ v243;
                                                                      v246 = (__ROR4__(v245, 18)
                                                                            + HIWORD(v313)
                                                                            * __ROR4__(v245 - 1419157410, 29)) ^ v244;
                                                                      v247 = (v281.unused
                                                                            * __ROR4__(v246 - 1419157410, 17)
                                                                            - __ROR4__(v246, 14)) ^ v245;
                                                                      v248 = (v247 >> 3) ^ (WORD1(v313)
                                                                                          * ((unsigned int)v292 ^ v247)) ^ v246;
                                                                      v249 = __ROR4__(v248, 30);
                                                                      v250 = __ROR4__(v213 ^ v248, 28);
                                                                      v219 = v216 ^ v248;
                                                                      v216 = v225;
                                                                      v251 = v214 ^ v247 ^ v249 ^ ((_DWORD)v292 * v250);
                                                                      *(v212 - 4) = v251;
                                                                      *v212 = v219;
                                                                      v212 += 8;
                                                                      LODWORD(Size) = v251;
                                                                      v214 = v223;
                                                                      *(v212 - 13) = BYTE1(v251);
                                                                      *(v212 - 9) = BYTE1(v219);
                                                                      v252 = (((v251 >> 8) | (v251 << 24)) >> 8) | (((v251 >> 8) | (v251 << 24)) << 24);
                                                                      unused = v281.unused;
                                                                      *(v212 - 14) = v252;
                                                                      *(v212 - 10) = (unsigned __int16)(v219 >> 8) >> 8;
                                                                      *(v212 - 15) = __ROR4__(v252, 8);
                                                                      v205 = Size;
                                                                      *(v212 - 11) = __ROR4__(
                                                                                       (((v219 >> 8) | (v219 << 24)) >> 8) | (((v219 >> 8) | (v219 << 24)) << 24),
                                                                                       8);
                                                                      --v217;
                                                                    }
                                                                    while ( v217 );
                                                                    v196 = 0;
                                                                    Heap = v296;
                                                                    v43 = v291;
                                                                    v33 = (unsigned __int64)v290;
                                                                    v42 = v293;
                                                                    v54 = v279;
                                                                    v26 = v298;
                                                                    v194 = (WCHAR *)v287;
                                                                    v193 = v275;
                                                                  }
                                                                  for ( kk = 0LL; kk < v193; ++kk )
                                                                    v196 ^= *((_BYTE *)v194 + kk);
                                                                  if ( v196 != *(_QWORD *)((char *)phModule + v193) )
                                                                  {
                                                                    FreeEnvironmentStringsW(v194);
LABEL_373:
                                                                    LastErrorValue = -805306367;
                                                                    v287 = 0LL;
                                                                    goto LABEL_9;
                                                                  }
                                                                  if ( (unsigned int)v193 >= 4 )
                                                                  {
                                                                    LODWORD(Size) = *(_DWORD *)v194;
                                                                    v16 = (unsigned __int64)(v194 + 2);
                                                                    v287 = v194;
                                                                    if ( v194 + 2 < v194 )
                                                                      goto LABEL_68;
                                                                    if ( (unsigned int)(v193 - 4) < 4 )
                                                                    {
LABEL_183:
                                                                      v31 = -1073741762;
                                                                      goto LABEL_136;
                                                                    }
                                                                    v59 = *(unsigned int *)v16;
                                                                    v60 = (char *)(v194 + 4);
                                                                    v286 = *(_DWORD *)v16;
                                                                    v291 = v194 + 4;
                                                                    if ( v194 + 4 < v194 + 2 )
                                                                    {
                                                                      v31 = -1073741675;
LABEL_136:
                                                                      v287 = v194;
LABEL_69:
                                                                      LastErrorValue = v31 | 0x10000000;
                                                                      goto LABEL_9;
                                                                    }
                                                                    if ( (int)v193 - 8 >= (unsigned int)v59 )
                                                                    {
                                                                      if ( (unsigned int)v59 >= 0xFFFFFFF8 )
                                                                      {
LABEL_67:
                                                                        v287 = v194;
                                                                        goto LABEL_68;
                                                                      }
                                                                      v16 = (unsigned int)v193;
                                                                      v61 = (unsigned __int64)&v60[v59];
                                                                      v313 = v59;
                                                                      if ( (char *)v194 + (unsigned int)v193 >= &v60[v59] )
                                                                      {
                                                                        v16 = (unsigned int)v193 - v59 - 8;
                                                                        if ( v16 < 8 )
                                                                        {
                                                                          v287 = v194;
                                                                          v268 = 0;
                                                                          v31 = 0;
                                                                          v296 = 0LL;
                                                                          if ( v194 == (WCHAR *)-8LL )
                                                                          {
LABEL_128:
                                                                            phModule = (HMODULE)v194;
                                                                            if ( !(_DWORD)v59 )
                                                                            {
                                                                              v62 = v296;
                                                                              goto LABEL_131;
                                                                            }
                                                                            v62 = RtlAllocateHeap(
                                                                                    NtCurrentPeb()->ProcessHeap,
                                                                                    8u,
                                                                                    v59);
                                                                            v296 = v62;
                                                                            if ( v62 )
                                                                            {
                                                                              v60 = (char *)v291;
                                                                              v31 = 0;
LABEL_131:
                                                                              if ( v60 )
                                                                                memcpy_0(v62, v60, v313);
                                                                              v302[1] = v296;
                                                                              v302[0] = (PVOID)__PAIR64__(v286, v268);
                                                                              v16 = v33;
                                                                              v287 = phModule;
                                                                              if ( (_DWORD)Size != v268 )
                                                                              {
                                                                                v31 = -1073741762;
                                                                                v287 = phModule;
                                                                              }
                                                                              goto LABEL_69;
                                                                            }
                                                                            goto LABEL_137;
                                                                          }
                                                                          v287 = v194;
                                                                          v16 = (unsigned __int64)(v194 + 4);
                                                                          if ( v61 >= (unsigned __int64)v60 )
                                                                          {
                                                                            v291 = v194 + 4;
                                                                            while ( v16 < v61 )
                                                                            {
                                                                              if ( v16 + 4 < v16 )
                                                                                goto LABEL_68;
                                                                              v287 = v194;
                                                                              v291 = v194 + 4;
                                                                              if ( v16 + 4 > v61 )
                                                                                goto LABEL_374;
                                                                              v63 = *(_DWORD *)v16 + 4;
                                                                              if ( *(_DWORD *)v16 >= 0xFFFFFFFC )
                                                                                goto LABEL_67;
                                                                              v64 = v16 + v63;
                                                                              if ( v64 < v16 )
                                                                                goto LABEL_67;
                                                                              v31 = 0;
                                                                              v16 += v63;
                                                                              if ( v64 > v61 )
                                                                              {
LABEL_374:
                                                                                v31 = -1073741811;
                                                                                goto LABEL_136;
                                                                              }
                                                                              ++v268;
                                                                            }
                                                                            if ( v16 == v61 )
                                                                              goto LABEL_128;
                                                                            v31 = -1073741811;
                                                                            goto LABEL_69;
                                                                          }
LABEL_68:
                                                                          v31 = -1073741675;
                                                                          goto LABEL_69;
                                                                        }
                                                                      }
                                                                      goto LABEL_183;
                                                                    }
                                                                  }
                                                                  v31 = -1073741762;
                                                                  goto LABEL_69;
                                                                }
                                                                v211 = v202 >> (8 * (8 - v209)) << (8 * (8 - v209));
                                                                v210 = (char *)Src;
                                                              }
                                                              else
                                                              {
                                                                v211 = 0;
                                                                LODWORD(v289) = 0;
                                                                v205 = 0;
                                                                v210 = (char *)v287;
                                                              }
                                                              v288 = v211;
                                                              goto LABEL_365;
                                                            }
LABEL_9:
                                                            if ( !v33 )
                                                            {
LABEL_10:
                                                              if ( v42 )
                                                              {
                                                                v69 = (void *)v42[1];
                                                                if ( v69 )
                                                                {
                                                                  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v69);
                                                                  v42[1] = 0LL;
                                                                }
                                                                v70 = (void *)v42[3];
                                                                if ( v70 )
                                                                {
                                                                  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v70);
                                                                  v42[3] = 0LL;
                                                                }
                                                                v71 = (void *)v42[5];
                                                                if ( v71 )
                                                                {
                                                                  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v71);
                                                                  v42[5] = 0LL;
                                                                }
                                                                RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v42);
                                                              }
                                                              if ( v54 )
                                                                RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v54);
                                                              if ( P )
                                                                RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
                                                              if ( v26 )
                                                              {
                                                                v72 = (void *)*((_QWORD *)v26 + 1);
                                                                if ( v72 )
                                                                {
                                                                  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v72);
                                                                  *((_QWORD *)v26 + 1) = 0LL;
                                                                }
                                                                v73 = (void *)*((_QWORD *)v26 + 3);
                                                                if ( v73 )
                                                                {
                                                                  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v73);
                                                                  *((_QWORD *)v26 + 3) = 0LL;
                                                                }
                                                                v74 = (void *)*((_QWORD *)v26 + 5);
                                                                if ( v74 )
                                                                {
                                                                  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v74);
                                                                  *((_QWORD *)v26 + 5) = 0LL;
                                                                }
                                                                RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v26);
                                                              }
                                                              if ( v287 )
                                                                RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v287);
LABEL_18:
                                                              if ( LastErrorValue < 0 )
                                                              {
LABEL_19:
                                                                v10 = File;
LABEL_20:
                                                                v7 = v312;
                                                                goto LABEL_21;
                                                              }
                                                              if ( LODWORD(v302[0]) == 2 )
                                                              {
                                                                if ( !v302[1] )
                                                                  goto LABEL_394;
                                                                v275 = (SIZE_T)v302[1];
                                                                LastErrorValue = RtlULongLongAdd(
                                                                                   v302[1],
                                                                                   4LL,
                                                                                   &v275,
                                                                                   *(unsigned int *)v302[1]);
                                                                if ( LastErrorValue < 0 )
                                                                  goto LABEL_19;
                                                                v256 = (_QWORD *)v275;
                                                                if ( !v254 )
                                                                  v256 = 0LL;
                                                                if ( v254 != 8 )
                                                                {
                                                                  LastErrorValue = -1073741789;
                                                                  goto LABEL_19;
                                                                }
                                                                if ( v306 == *v256 )
                                                                {
                                                                  if ( v302[1] )
                                                                  {
                                                                    v257 = (unsigned int *)v302[1];
                                                                    v258 = 0LL;
                                                                    Src = v302[1];
                                                                    while ( !(_DWORD)v258 )
                                                                    {
                                                                      LastErrorValue = RtlULongLongAdd(
                                                                                         v257,
                                                                                         v255,
                                                                                         &Src,
                                                                                         v258);
                                                                      if ( LastErrorValue < 0 )
                                                                        goto LABEL_19;
                                                                      LastErrorValue = RtlULongLongAdd(
                                                                                         Src,
                                                                                         v260,
                                                                                         &Src,
                                                                                         v259);
                                                                      if ( LastErrorValue < 0 )
                                                                        goto LABEL_19;
                                                                      v257 = (unsigned int *)Src;
                                                                      v258 = (unsigned int)(v261 + 1);
                                                                    }
                                                                    LastErrorValue = RtlULongLongAdd(
                                                                                       v257,
                                                                                       v255,
                                                                                       &Src,
                                                                                       *v257);
                                                                    if ( LastErrorValue < 0 )
                                                                      goto LABEL_19;
                                                                    v264 = (int *)Src;
                                                                    v10 = File;
                                                                    if ( !v262 )
                                                                      v264 = 0LL;
                                                                    if ( v262 != v263 )
                                                                    {
                                                                      LastErrorValue = -1073741789;
                                                                      goto LABEL_20;
                                                                    }
                                                                    v7 = *v264;
LABEL_21:
                                                                    v280[0] = 0LL;
                                                                    if ( v280[1] )
                                                                    {
                                                                      RtlFreeHeap(
                                                                        NtCurrentPeb()->ProcessHeap,
                                                                        0,
                                                                        v280[1]);
                                                                      v280[1] = 0LL;
                                                                    }
                                                                    v302[0] = 0LL;
                                                                    if ( v302[1] )
                                                                    {
                                                                      RtlFreeHeap(
                                                                        NtCurrentPeb()->ProcessHeap,
                                                                        0,
                                                                        v302[1]);
                                                                      v302[1] = 0LL;
                                                                    }
                                                                    if ( Heap )
                                                                      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
                                                                    if ( v43 )
                                                                      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v43);
                                                                    if ( LastErrorValue < 0 )
                                                                    {
                                                                      if ( LastErrorValue == -1073425151
                                                                        || LastErrorValue == -805306306 )
                                                                      {
                                                                        v15 = 1;
                                                                      }
                                                                      else
                                                                      {
                                                                        v15 = v301;
                                                                        v304 = LastErrorValue;
                                                                      }
                                                                    }
                                                                    else
                                                                    {
                                                                      v15 = v7;
                                                                    }
                                                                    v13 = v304;
                                                                    if ( v304 < 0 )
                                                                      goto LABEL_32;
                                                                    if ( (unsigned int)(v15 - 2) <= 1 )
                                                                    {
                                                                      if ( !a5 )
                                                                      {
LABEL_37:
                                                                        Common::CloseHandleHelper(v10, (void *)v16);
                                                                        v8 = v299;
                                                                        a1 = v311;
                                                                        a2 = v310;
                                                                        v6 = v309;
                                                                        return TrustLabelAceHelpers::VerifyTrustSidPresentOnFilesystemObject(
                                                                                 a1,
                                                                                 a2,
                                                                                 v8,
                                                                                 v6);
                                                                      }
                                                                      Flags = 0;
                                                                      SigningLevel[0] = 0;
                                                                      CachedSigningLevel = NtGetCachedSigningLevel(
                                                                                             v10,
                                                                                             &Flags,
                                                                                             SigningLevel,
                                                                                             0LL,
                                                                                             0LL,
                                                                                             0LL);
                                                                      if ( CachedSigningLevel < 0 )
                                                                      {
                                                                        if ( CachedSigningLevel != -1073741275 )
                                                                        {
                                                                          Common::CloseHandleHelper(v10, (void *)v16);
                                                                          return CachedSigningLevel | 0x10000000u;
                                                                        }
                                                                      }
                                                                      else if ( NtCompareSigningLevels(
                                                                                  SigningLevel[0],
                                                                                  6u) >= 0 )
                                                                      {
                                                                        goto LABEL_37;
                                                                      }
                                                                    }
                                                                    v13 = 0;
                                                                    goto LABEL_33;
                                                                  }
LABEL_394:
                                                                  LastErrorValue = -1073741811;
                                                                  goto LABEL_19;
                                                                }
                                                              }
                                                              LastErrorValue = -1073425151;
                                                              goto LABEL_19;
                                                            }
LABEL_185:
                                                            RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, (PVOID)v33);
                                                            goto LABEL_10;
                                                          }
                                                          *((_QWORD *)v26 + 3) = v27;
                                                          v24 = 0;
                                                          memcpy_0(v27, phModule + 1, v275);
                                                          v19 = Src;
                                                          v293 = v42;
                                                          v291 = v43;
                                                          v296 = Heap;
                                                          v290 = (_DWORD *)v33;
                                                          v279 = v54;
                                                        }
                                                        if ( !v19 )
                                                        {
                                                          v26[8] = 0;
                                                          *((_QWORD *)v26 + 5) = 0LL;
                                                          goto LABEL_47;
                                                        }
                                                        v22 = (unsigned int)Size;
                                                        v26[8] = Size;
                                                        v297 = v22;
                                                        v23 = RtlAllocateHeap(
                                                                NtCurrentPeb()->ProcessHeap,
                                                                8u,
                                                                (unsigned int)v22);
                                                        if ( v23 )
                                                        {
                                                          *((_QWORD *)v26 + 5) = v23;
                                                          v24 = 0;
                                                          memcpy_0(v23, Src, v297);
                                                          v293 = v42;
                                                          v291 = v43;
                                                          v296 = Heap;
                                                          v290 = (_DWORD *)v33;
                                                          v279 = v54;
LABEL_47:
                                                          v25 = v26;
                                                          v292 = v26;
                                                          goto LABEL_48;
                                                        }
                                                        goto LABEL_180;
                                                      }
LABEL_178:
                                                      LastErrorValue = -805306306;
                                                      goto LABEL_9;
                                                    }
                                                  }
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                      goto LABEL_8;
                                    }
                                    LastErrorValue = -805306219;
                                  }
                                  v54 = v291;
                                  goto LABEL_9;
                                }
LABEL_8:
                                LastErrorValue = -805306219;
                                goto LABEL_9;
                              }
                            }
                          }
                        }
LABEL_375:
                        LastErrorValue = -1073741675;
                        goto LABEL_9;
                      }
                    }
                    LastErrorValue = -1073741811;
                    goto LABEL_9;
                  }
                }
              }
            }
          }
          v181 = v279;
        }
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v181);
        LastErrorValue = -805306219;
        goto LABEL_9;
      }
      v166 = Src;
LABEL_299:
      Src = 0LL;
      v42 = v166;
      goto LABEL_112;
    }
    v16 = (unsigned __int64)v280[1];
    for ( mm = 0; mm < v93; ++mm )
    {
      v100 = *(_DWORD *)v16 + 4;
      if ( *(_DWORD *)v16 >= 0xFFFFFFFC || v16 + v100 < v16 )
        goto LABEL_254;
      v16 += v100;
    }
    if ( v16 + 4 >= v16 )
    {
      if ( (PVOID)(v16 + 12) <= (char *)v280[1] + v89 )
      {
        *(_DWORD *)v16 = 8;
        v10 = File;
        *(_QWORD *)(v16 + 4) = File;
        ++LODWORD(v280[0]);
        v94 = HIDWORD(v280[0]);
        goto LABEL_242;
      }
LABEL_258:
      LastErrorValue = -1073741789;
      goto LABEL_73;
    }
LABEL_254:
    LastErrorValue = -1073741675;
    goto LABEL_73;
  }
  *a6 = 1;
  if ( v10 )
    CloseHandle(v10);
  return 0LL;
}

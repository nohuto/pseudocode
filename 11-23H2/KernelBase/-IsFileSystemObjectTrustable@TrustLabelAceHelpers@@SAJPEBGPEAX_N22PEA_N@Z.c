/*
 * XREFs of ?IsFileSystemObjectTrustable@TrustLabelAceHelpers@@SAJPEBGPEAX_N22PEA_N@Z @ 0x1800B9190
 * Callers:
 *     ?GenerateListOfPackagesToValidate@AppIntegrityExtensions@@CAJPEAU_APPX_PROCESS_CONTEXT@@_NPEBGPEAXPEAPEAU_SINGLE_LIST_ENTRY@@PEAI@Z @ 0x180061168 (-GenerateListOfPackagesToValidate@AppIntegrityExtensions@@CAJPEAU_APPX_PROCESS_CONTEXT@@_NPEBGPE.c)
 *     ?GetPackagedDataForFileInternal@PackagedCreateProcess@@CAJPEBGPEAX0PEAVExtendedPackagedAppContext@@@Z @ 0x180161438 (-GetPackagedDataForFileInternal@PackagedCreateProcess@@CAJPEBGPEAX0PEAVExtendedPackagedAppContex.c)
 * Callees:
 *     GetProcAddressForCaller @ 0x180011D50 (GetProcAddressForCaller.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015C60 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     CloseHandle @ 0x180029360 (CloseHandle.c)
 *     CreateFileW @ 0x180029F60 (CreateFileW.c)
 *     GetProcessHeap @ 0x1800435F0 (GetProcessHeap.c)
 *     GetModuleHandleExW @ 0x18005C830 (GetModuleHandleExW.c)
 *     ?VerifyTrustSidPresentOnFilesystemObject@TrustLabelAceHelpers@@SAJPEBGPEAX_NPEA_N@Z @ 0x18006179C (-VerifyTrustSidPresentOnFilesystemObject@TrustLabelAceHelpers@@SAJPEBGPEAX_NPEA_N@Z.c)
 *     ?CheckForRemovableMediaEfsEncryption@TrustLabelAceHelpers@@CAJPEAXPEA_N@Z @ 0x180061854 (-CheckForRemovableMediaEfsEncryption@TrustLabelAceHelpers@@CAJPEAXPEA_N@Z.c)
 *     ?MemoryFree@@YAXPEAX@Z @ 0x18008A608 (-MemoryFree@@YAXPEAX@Z.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 *     ??1AutoHandle@Common@@QEAA@XZ @ 0x1800B6CEC (--1AutoHandle@Common@@QEAA@XZ.c)
 *     memcpy_0 @ 0x1800EBC07 (memcpy_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800EBF10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801326C0 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     RtlULongLongAdd @ 0x180167584 (RtlULongLongAdd.c)
 */

__int64 __fastcall TrustLabelAceHelpers::IsFileSystemObjectTrustable(
        unsigned __int16 *a1,
        void *a2,
        bool a3,
        __int64 a4,
        bool a5,
        bool *a6)
{
  bool *v6; // r14
  void *v7; // r12
  bool v8; // r15
  bool v9; // r13
  void *v10; // rbx
  HANDLE FileW; // rax
  const char *v12; // r9
  HANDLE v13; // rdi
  HANDLE v14; // rsi
  int LastError; // esi
  unsigned int *v16; // rbx
  unsigned int *v17; // rdi
  unsigned int *Heap; // rax
  unsigned int *v19; // rax
  int v20; // r12d
  unsigned __int64 v21; // r15
  _DWORD *v22; // rax
  unsigned int v23; // ecx
  unsigned int v24; // r8d
  _DWORD *v25; // r9
  unsigned int i; // r10d
  unsigned int v27; // eax
  unsigned int v28; // ecx
  unsigned int v29; // r9d
  _DWORD *v30; // rdx
  unsigned int j; // r9d
  unsigned int v32; // eax
  unsigned int v33; // ecx
  unsigned int v34; // r8d
  char *v35; // rdx
  unsigned int k; // r8d
  unsigned int v37; // eax
  unsigned int v38; // ecx
  HANDLE v39; // rsi
  unsigned int v40; // r9d
  char *v41; // rdx
  unsigned int n; // r9d
  unsigned int v43; // eax
  unsigned int *v44; // r14
  unsigned int *v45; // r15
  PVOID v46; // r13
  unsigned int v47; // r9d
  unsigned int v48; // edx
  char *v49; // rsi
  unsigned int *v50; // rdx
  _DWORD *v51; // r8
  HANDLE ProcessHeap; // rax
  SIZE_T v53; // rcx
  unsigned __int8 v54; // dl
  unsigned __int64 v55; // rax
  int v56; // esi
  unsigned int v57; // r11d
  unsigned __int64 v58; // r12
  unsigned int *v59; // r9
  int v60; // r8d
  unsigned int v61; // ecx
  int v62; // esi
  char v63; // r13
  int v64; // r10d
  int LastErrorValue; // esi
  _BYTE *v66; // rax
  unsigned int v67; // esi
  unsigned int v68; // r10d
  unsigned int v69; // ecx
  char v70; // r12
  SIZE_T v71; // r13
  _BYTE *v72; // rbx
  int v73; // r12d
  int v74; // edi
  unsigned __int8 *v75; // r8
  unsigned int v76; // r15d
  unsigned int v77; // edx
  int v78; // r10d
  int v79; // r9d
  int v80; // esi
  int v81; // r11d
  int v82; // esi
  int v83; // r11d
  int v84; // esi
  unsigned int v85; // r11d
  int v86; // esi
  int v87; // r11d
  int v88; // esi
  int v89; // r11d
  int v90; // esi
  int v91; // r11d
  unsigned int v92; // esi
  unsigned int v93; // r11d
  int v94; // esi
  int v95; // r11d
  int v96; // esi
  unsigned int v97; // r11d
  int v98; // esi
  int v99; // r11d
  int v100; // esi
  int v101; // r11d
  unsigned int v102; // esi
  int v103; // r11d
  int v104; // esi
  int v105; // r11d
  int v106; // esi
  int v107; // r11d
  int v108; // esi
  int v109; // r11d
  int v110; // esi
  int v111; // r11d
  int v112; // esi
  unsigned int v113; // r12d
  _DWORD *v114; // rax
  _DWORD *v115; // rsi
  int v116; // esi
  PVOID v117; // rax
  _OWORD *v118; // rax
  PVOID v119; // rax
  _QWORD *v120; // rax
  void *v121; // r8
  void *v122; // r8
  void *v123; // r8
  unsigned int *v124; // rdx
  _QWORD *v125; // rax
  void *v126; // r8
  void *v127; // r8
  void *v128; // r8
  unsigned int v129; // r11d
  unsigned int v130; // edx
  unsigned int v131; // ecx
  unsigned int v132; // eax
  _DWORD *v133; // rax
  void *v134; // r8
  void *v135; // r8
  void *v136; // r8
  _QWORD *v137; // r14
  void *v138; // r8
  void *v139; // r8
  void *v140; // r8
  _DWORD *v141; // rcx
  unsigned int *v142; // rdx
  SIZE_T v143; // rdx
  unsigned int *v144; // rcx
  unsigned int *v145; // rdx
  PVOID v146; // r8
  unsigned int v147; // esi
  unsigned int *v148; // rcx
  int v149; // r8d
  unsigned int *v150; // rdx
  unsigned int v151; // r11d
  unsigned int *v152; // rcx
  unsigned int *v153; // rax
  unsigned int *v154; // rdx
  unsigned int *v155; // r8
  unsigned int *v156; // r9
  unsigned int *v157; // r11
  unsigned int v158; // edx
  unsigned int v159; // ecx
  unsigned int v160; // eax
  unsigned int v161; // esi
  HMODULE v162; // rax
  unsigned int v163; // edx
  __int64 (__fastcall *ProcAddressForCaller)(__int64, _QWORD *); // rax
  int v165; // eax
  unsigned int *v166; // r8
  unsigned int *v167; // r9
  unsigned int *v168; // r10
  unsigned int *v169; // r11
  HMODULE v170; // rcx
  SIZE_T v171; // rsi
  SIZE_T v172; // r10
  unsigned int *v173; // r8
  unsigned int *v174; // r11
  unsigned int v175; // r8d
  unsigned int v176; // r8d
  _DWORD *v177; // rcx
  int v178; // esi
  SIZE_T v179; // r8
  PVOID v180; // rcx
  PVOID v181; // rdx
  PVOID v182; // rcx
  SIZE_T v183; // rax
  size_t v184; // rdx
  PVOID v185; // rcx
  _QWORD *v186; // rax
  void *v187; // r8
  void *v188; // r8
  void *v189; // r8
  _QWORD *v190; // rbx
  void *v191; // r8
  void *v192; // r8
  void *v193; // r8
  PVOID v194; // rsi
  HANDLE v195; // rax
  _DWORD *v196; // r9
  SIZE_T v197; // r10
  unsigned __int8 v198; // dl
  SIZE_T v199; // rcx
  int v200; // edx
  unsigned __int8 *v201; // rax
  int v202; // r12d
  int v203; // ecx
  int v204; // ecx
  int v205; // r11d
  int v206; // r10d
  int v207; // r9d
  unsigned int v208; // ecx
  int v209; // esi
  _BYTE *v210; // r8
  char v211; // r11
  unsigned int v212; // r11d
  unsigned int v213; // r8d
  unsigned __int8 *v214; // r14
  char *v215; // rsi
  int v216; // r12d
  int v217; // ebx
  _BYTE *v218; // r15
  int v219; // edi
  int v220; // edx
  unsigned int v221; // r13d
  int v222; // r10d
  int v223; // r9d
  int v224; // ecx
  int v225; // r10d
  int v226; // r11d
  int v227; // r9d
  int v228; // r11d
  int v229; // r11d
  int v230; // ecx
  unsigned int v231; // r11d
  int v232; // r11d
  unsigned int v233; // r11d
  int v234; // r11d
  int v235; // r11d
  int v236; // r11d
  int v237; // r11d
  int v238; // r11d
  unsigned int v239; // r11d
  int v240; // r8d
  int v241; // r11d
  int v242; // r8d
  int v243; // r11d
  int v244; // r8d
  int v245; // r11d
  int v246; // r8d
  int v247; // r11d
  int v248; // r8d
  SIZE_T m; // rax
  void *v250; // rcx
  PVOID v251; // rdx
  int v252; // esi
  _DWORD *v253; // r11
  __int64 v254; // rsi
  char *v255; // r8
  __int64 v256; // rdx
  unsigned __int64 v257; // r10
  bool v258; // zf
  PVOID v259; // rax
  unsigned int v260; // eax
  char *v261; // r11
  void *v262; // r9
  unsigned int *v263; // r10
  unsigned int *v264; // r11
  PVOID v265; // rdx
  unsigned int *v266; // r8
  int v267; // r9d
  __int64 v268; // r11
  _QWORD *v269; // rax
  PVOID v270; // rcx
  __int64 v271; // r9
  __int64 v272; // r9
  unsigned int v273; // r10d
  int v274; // r9d
  int v275; // r9d
  int v276; // r11d
  ULONG *v277; // rax
  ULONG v278; // eax
  NTSTATUS CachedSigningLevel; // ebx
  unsigned int v281; // ebx
  HMODULE v282; // [rsp+48h] [rbp-B8h]
  PVOID v283; // [rsp+48h] [rbp-B8h]
  bool v284; // [rsp+54h] [rbp-ACh] BYREF
  unsigned int v285; // [rsp+58h] [rbp-A8h]
  PVOID v286; // [rsp+60h] [rbp-A0h] BYREF
  SIZE_T v287; // [rsp+68h] [rbp-98h] BYREF
  PVOID P; // [rsp+70h] [rbp-90h]
  unsigned int v289; // [rsp+78h] [rbp-88h]
  PVOID v290; // [rsp+80h] [rbp-80h]
  bool *v291; // [rsp+88h] [rbp-78h]
  PVOID v292; // [rsp+90h] [rbp-70h]
  unsigned int *v293; // [rsp+98h] [rbp-68h]
  SIZE_T v294; // [rsp+A0h] [rbp-60h]
  PVOID v295; // [rsp+A8h] [rbp-58h]
  size_t Size; // [rsp+B0h] [rbp-50h]
  void *Src; // [rsp+B8h] [rbp-48h]
  unsigned int *v298; // [rsp+C0h] [rbp-40h]
  unsigned int *v299; // [rsp+C8h] [rbp-38h]
  int v300; // [rsp+D0h] [rbp-30h]
  PVOID v301; // [rsp+D8h] [rbp-28h]
  size_t v302; // [rsp+E0h] [rbp-20h]
  void *v303; // [rsp+E8h] [rbp-18h]
  SIZE_T v304; // [rsp+F0h] [rbp-10h]
  HMODULE v305; // [rsp+F8h] [rbp-8h]
  SIZE_T v306; // [rsp+100h] [rbp+0h]
  SIZE_T v307; // [rsp+108h] [rbp+8h]
  unsigned int v308; // [rsp+110h] [rbp+10h]
  BYTE SigningLevel[4]; // [rsp+114h] [rbp+14h] BYREF
  int v310; // [rsp+118h] [rbp+18h]
  int v311; // [rsp+11Ch] [rbp+1Ch]
  SIZE_T v312; // [rsp+120h] [rbp+20h]
  HMODULE phModule; // [rsp+128h] [rbp+28h] BYREF
  SIZE_T v314; // [rsp+130h] [rbp+30h]
  HANDLE File; // [rsp+138h] [rbp+38h] BYREF
  PVOID v316[2]; // [rsp+140h] [rbp+40h]
  unsigned __int16 *v317; // [rsp+150h] [rbp+50h]
  ULONG Flags[6]; // [rsp+158h] [rbp+58h] BYREF
  unsigned __int64 v319; // [rsp+170h] [rbp+70h]
  void *v320; // [rsp+178h] [rbp+78h]
  _QWORD v321[2]; // [rsp+180h] [rbp+80h] BYREF
  int v322; // [rsp+190h] [rbp+90h]
  unsigned int v323; // [rsp+194h] [rbp+94h]
  int v324; // [rsp+198h] [rbp+98h]
  __int64 v325; // [rsp+1B0h] [rbp+B0h]
  __int64 v326; // [rsp+1B8h] [rbp+B8h]
  PVOID v327; // [rsp+1D0h] [rbp+D0h]
  ULONG v328; // [rsp+1D8h] [rbp+D8h]
  PVOID *retaddr; // [rsp+228h] [rbp+128h]

  v6 = a6;
  v7 = 0LL;
  v8 = a3;
  v320 = a2;
  v317 = a1;
  *a6 = 0;
  v291 = a6;
  if ( a3 )
    return TrustLabelAceHelpers::VerifyTrustSidPresentOnFilesystemObject(a1, v320, v8, v6);
  v9 = a5;
  v10 = 0LL;
  File = 0LL;
  FileW = CreateFileW(a1, a5 ? 1179785 : 8, 7u, 0LL, 3u, 0x20000000u, 0LL);
  v13 = 0LL;
  v14 = 0LL;
  if ( FileW )
  {
    File = FileW;
    v10 = FileW;
    v13 = FileW;
    v14 = FileW;
    if ( FileW == (HANDLE)-1LL )
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    (wil::details::in1diag3 *)retaddr,
                    (void *)0x27,
                    (unsigned int)"onecore\\base\\appmodel\\trust\\trustlabelacehelpers.cpp",
                    v12);
LABEL_386:
      Common::AutoHandle::~AutoHandle(&File);
      return (unsigned int)LastError;
    }
  }
  v284 = 0;
  if ( (int)TrustLabelAceHelpers::CheckForRemovableMediaEfsEncryption(v10, &v284) >= 0 )
  {
    v13 = v14;
    if ( v284 )
    {
      *a6 = 1;
      LastError = 0;
      goto LABEL_386;
    }
  }
  if ( !v13 )
  {
    LastError = -2147024809;
LABEL_372:
    wil::details::in1diag3::_Log_Hr(
      (wil::details::in1diag3 *)retaddr,
      (void *)0x33,
      (int)"onecore\\base\\appmodel\\trust\\trustlabelacehelpers.cpp",
      (const char *)(unsigned int)LastError);
    goto LABEL_386;
  }
  *(_OWORD *)v316 = 0LL;
  LastError = 0;
  Src = 0LL;
  v16 = 0LL;
  v17 = 0LL;
  Heap = (unsigned int *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0xA0uLL);
  if ( !Heap )
    goto LABEL_12;
  v16 = Heap;
  *(_OWORD *)Heap = xmmword_180376110[0];
  *((_OWORD *)Heap + 1) = xmmword_180376110[1];
  *((_OWORD *)Heap + 2) = xmmword_180376110[2];
  *((_OWORD *)Heap + 3) = xmmword_180376110[3];
  *((_OWORD *)Heap + 4) = xmmword_180376110[4];
  *((_OWORD *)Heap + 5) = xmmword_180376110[5];
  *((_OWORD *)Heap + 6) = xmmword_180376110[6];
  *((_OWORD *)Heap + 7) = xmmword_180376110[7];
  *((_OWORD *)Heap + 8) = xmmword_180376110[8];
  *((_OWORD *)Heap + 9) = xmmword_180376110[9];
  v19 = (unsigned int *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 8uLL);
  if ( !v19 )
  {
LABEL_12:
    v20 = -1073741801;
    goto LABEL_357;
  }
  v17 = v19;
  *(_QWORD *)v19 = qword_180376050;
  v21 = __rdtsc();
  v319 = v21;
  HIDWORD(Size) = 208;
  v22 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0xD0uLL);
  if ( v22 )
  {
    Src = v22;
    LODWORD(Size) = 0;
    if ( (char *)Src + 4 < Src )
    {
      LastError = 0;
      goto LABEL_355;
    }
    if ( (char *)Src + 8 > (char *)Src + HIDWORD(Size) )
    {
      v20 = -1073741789;
      goto LABEL_356;
    }
    *(_DWORD *)Src = 4;
    v22[1] = 24;
    v23 = Size + 1;
    LODWORD(Size) = Size + 1;
    if ( Src )
    {
      v25 = Src;
      for ( i = 0; i < v23; v25 = (_DWORD *)((char *)v25 + v27) )
      {
        v27 = *v25 + 4;
        if ( *v25 >= 0xFFFFFFFC || (_DWORD *)((char *)v25 + v27) < v25 )
          goto LABEL_21;
        ++i;
      }
      if ( v25 + 1 < v25 )
        goto LABEL_21;
      if ( v25 + 41 > (_DWORD *)((char *)Src + HIDWORD(Size)) )
        goto LABEL_28;
      *v25 = 160;
      memcpy_0(v25 + 1, v16, 0xA0uLL);
      v23 = Size;
      v24 = HIDWORD(Size);
    }
    else
    {
      v24 = HIDWORD(Size) + 164;
      if ( (unsigned int)(HIDWORD(Size) + 164) < HIDWORD(Size) )
        goto LABEL_21;
      HIDWORD(Size) += 164;
    }
    v28 = v23 + 1;
    LODWORD(Size) = v28;
    if ( Src )
    {
      v30 = Src;
      for ( j = 0; j < v28; v30 = (_DWORD *)((char *)v30 + v32) )
      {
        v32 = *v30 + 4;
        if ( *v30 >= 0xFFFFFFFC || (_DWORD *)((char *)v30 + v32) < v30 )
          goto LABEL_21;
        ++j;
      }
      if ( v30 + 1 < v30 )
        goto LABEL_21;
      if ( v30 + 3 > (_DWORD *)((char *)Src + v24) )
        goto LABEL_28;
      *v30 = 8;
      memcpy_0(v30 + 1, v17, 8uLL);
      v28 = Size;
      v29 = HIDWORD(Size);
    }
    else
    {
      v29 = v24 + 12;
      if ( v24 + 12 < v24 )
        goto LABEL_21;
      HIDWORD(Size) = v24 + 12;
    }
    v33 = v28 + 1;
    LODWORD(Size) = v33;
    if ( Src )
    {
      v35 = (char *)Src;
      for ( k = 0; k < v33; v35 += v37 )
      {
        v37 = *(_DWORD *)v35 + 4;
        if ( *(_DWORD *)v35 >= 0xFFFFFFFC || &v35[v37] < v35 )
          goto LABEL_21;
        ++k;
      }
      if ( v35 + 4 < v35 )
        goto LABEL_21;
      if ( v35 + 12 > (char *)Src + v29 )
        goto LABEL_28;
      *(_DWORD *)v35 = 8;
      *(_QWORD *)(v35 + 4) = v21;
      v33 = Size;
      v34 = HIDWORD(Size);
    }
    else
    {
      v34 = v29 + 12;
      if ( v29 + 12 < v29 )
        goto LABEL_21;
      HIDWORD(Size) = v29 + 12;
    }
    v38 = v33 + 1;
    LODWORD(Size) = v38;
    v39 = File;
    if ( !Src )
    {
      v40 = v34 + 12;
      if ( v34 + 12 >= v34 )
      {
        HIDWORD(Size) = v34 + 12;
        LODWORD(Size) = v38 + 1;
LABEL_60:
        v298 = 0LL;
        v295 = 0LL;
        v44 = 0LL;
        v301 = 0LL;
        v45 = 0LL;
        v46 = 0LL;
        v300 = 0;
        v282 = 0LL;
        v292 = (PVOID)__rdtsc();
        v47 = v40 + 8;
        if ( v47 < 8 || (v48 = (v47 + 7) & 0xFFFFFFF8, v48 < v47) )
        {
          v20 = -805306219;
          LastError = 0;
LABEL_63:
          v6 = v291;
          v9 = a5;
          goto LABEL_356;
        }
        v49 = (char *)v48;
        v293 = (unsigned int *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, v48);
        v50 = v293;
        if ( !v293 )
        {
          v20 = -805306345;
          LastError = 0;
          goto LABEL_63;
        }
        v51 = v293 + 1;
        v312 = (SIZE_T)v16;
        v304 = (SIZE_T)v17;
        *v293 = Size;
        if ( v50 + 1 < v50 || (*v51 = HIDWORD(Size), v50 + 2 < v50 + 1) )
        {
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v50);
          LastErrorValue = -805306219;
          goto LABEL_124;
        }
        *(_QWORD *)&v49[(_QWORD)v50 - 8] = v292;
        memcpy_0(v51 + 1, Src, HIDWORD(Size));
        v286 = 0LL;
        v44 = v293;
        v299 = v293;
        LODWORD(v305) = (_DWORD)v49;
        v292 = v49;
        if ( !(_DWORD)v49
          || (v294 = (SIZE_T)(v49 + 8),
              ProcessHeap = GetProcessHeap(),
              v290 = RtlAllocateHeap(ProcessHeap, 0, (SIZE_T)(v49 + 8)),
              (v53 = (SIZE_T)v290) == 0) )
        {
          LastErrorValue = -805306367;
LABEL_125:
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v44);
LABEL_126:
          if ( v45 )
          {
            v134 = (void *)*((_QWORD *)v45 + 1);
            if ( v134 )
            {
              RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v134);
              *((_QWORD *)v45 + 1) = 0LL;
            }
            v135 = (void *)*((_QWORD *)v45 + 3);
            if ( v135 )
            {
              RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v135);
              *((_QWORD *)v45 + 3) = 0LL;
            }
            v136 = (void *)*((_QWORD *)v45 + 5);
            if ( v136 )
            {
              RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v136);
              *((_QWORD *)v45 + 5) = 0LL;
            }
            RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v45);
          }
          if ( v46 )
            RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v46);
          if ( v7 )
            RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v7);
          v137 = v295;
          if ( v295 )
          {
            v138 = (void *)*((_QWORD *)v295 + 1);
            if ( v138 )
            {
              RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v138);
              v137[1] = 0LL;
            }
            v139 = (void *)v137[3];
            if ( v139 )
            {
              RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v139);
              v137[3] = 0LL;
            }
            v140 = (void *)v137[5];
            if ( v140 )
            {
              RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v140);
              v137[5] = 0LL;
            }
            RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v137);
          }
          if ( v301 )
            RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v301);
          v20 = LastErrorValue;
          if ( LastErrorValue < 0 )
            goto LABEL_151;
          if ( LODWORD(v316[0]) != 2 )
          {
LABEL_150:
            v20 = -1073425151;
LABEL_151:
            LastError = 0;
            goto LABEL_63;
          }
          if ( v316[1] )
          {
            v287 = (SIZE_T)v316[1];
            v20 = RtlULongLongAdd(v316[1], 4LL, &v287, *(unsigned int *)v316[1]);
            if ( v20 < 0 )
              goto LABEL_151;
            v269 = (_QWORD *)v287;
            if ( !v267 )
              v269 = 0LL;
            if ( v267 != 8 )
            {
              v20 = -1073741789;
              goto LABEL_151;
            }
            if ( v319 != *v269 )
              goto LABEL_150;
            if ( v316[1] )
            {
              v270 = v316[1];
              v271 = 0LL;
              v286 = v316[1];
              while ( 1 )
              {
                v20 = RtlULongLongAdd(v270, v268, &v286, v271);
                if ( v20 < 0 )
                  goto LABEL_151;
                v20 = RtlULongLongAdd(v286, v273, &v286, v272);
                if ( v20 < 0 )
                  goto LABEL_151;
                v270 = v286;
                v271 = (unsigned int)(v274 + 1);
                if ( (_DWORD)v271 )
                {
                  v20 = RtlULongLongAdd(v286, v268, &v286, *(unsigned int *)v286);
                  if ( v20 < 0 )
                    goto LABEL_151;
                  v277 = (ULONG *)v286;
                  v6 = v291;
                  LastError = 0;
                  v9 = a5;
                  if ( !v275 )
                    v277 = 0LL;
                  v8 = 0;
                  if ( v275 == v276 )
                    v328 = *v277;
                  else
                    v20 = -1073741789;
                  goto LABEL_357;
                }
              }
            }
          }
          v20 = -1073741811;
          goto LABEL_151;
        }
        v54 = 0;
        v55 = 0LL;
        v284 = 0;
        do
          v54 ^= *((_BYTE *)v44 + v55++);
        while ( v55 < (unsigned __int64)v49 );
        v284 = v54;
        v311 = 0;
        v310 = -1;
        v56 = -1;
        v57 = 0;
        v289 = 0;
        v58 = (unsigned int)v305;
        v306 = (SIZE_T)v290;
        v327 = (PVOID)0xC81ECB17B1B54A58LL;
        v285 = 56;
        v59 = v44;
        v60 = (unsigned __int8)v305 & 7;
        if ( ((unsigned __int8)v305 & 7) != 0 )
        {
          v61 = 0;
          LODWORD(v305) = 0;
          v62 = 0;
          v63 = 56;
          do
          {
            v64 = *(unsigned __int8 *)v59;
            v59 = (unsigned int *)((char *)v59 + 1);
            if ( v61 >= 4 )
              v62 |= v64 << v63;
            else
              v57 |= v64 << (v63 - 32);
            v63 -= 8;
            v61 = (_DWORD)v305 + 1;
            v311 = v62;
            v289 = v57;
            LODWORD(v305) = v61;
          }
          while ( (int)v61 < v60 );
          v66 = (_BYTE *)v306;
          v57 ^= 0xB17A307A;
          v67 = v62 ^ 0x42F6B18D;
          v304 = (SIZE_T)v17;
          v68 = v67;
          v312 = (SIZE_T)v16;
          v69 = v57;
          v299 = v44;
          v46 = 0LL;
          do
          {
            v287 = (SIZE_T)(v66 + 1);
            if ( (int)v45 >= 4 )
            {
              v68 = __ROL4__(v68, 8);
              v70 = v68;
            }
            else
            {
              v69 = __ROL4__(v69, 8);
              v70 = v69;
            }
            *v66 = v70;
            LODWORD(v45) = (_DWORD)v45 + 1;
            v66 = (_BYTE *)v287;
          }
          while ( (int)v45 < v60 );
          v53 = v287;
          v58 = (unsigned __int64)v292;
          v306 = v287;
          v45 = 0LL;
          if ( (unsigned int)v60 <= 4 )
          {
            v56 = 0;
            if ( (unsigned int)v60 >= 4 )
              goto LABEL_89;
            v57 = v57 >> (8 * (4 - v60)) << (8 * (4 - v60));
          }
          else
          {
            v56 = v67 >> (8 * (8 - v60)) << (8 * (8 - v60));
          }
          v53 = v306;
        }
LABEL_89:
        v287 = v58 >> 3;
        if ( v58 >> 3 )
        {
          v71 = v287;
          v72 = (_BYTE *)(v53 + 7);
          v73 = v311;
          v74 = WORD2(v327);
          v308 = 19032;
          LODWORD(v305) = WORD1(v327);
          LODWORD(v314) = HIDWORD(v327) ^ 0xB1B54A58;
          v75 = (unsigned __int8 *)v59 + 2;
          v76 = HIDWORD(v327) ^ 0xB1B54A58;
          LODWORD(v306) = HIWORD(v327);
          v77 = v289;
          do
          {
            v78 = v75[1] | ((*v75 | ((*(v75 - 1) | (*(v75 - 2) << 8)) << 8)) << 8);
            v79 = v75[5] | ((v75[4] | ((v75[3] | (v75[2] << 8)) << 8)) << 8);
            v287 = (SIZE_T)(v75 + 8);
            v80 = v79 ^ v56;
            v81 = v78 ^ HIDWORD(v327) ^ (v80 - 19032) ^ v57;
            v82 = (__ROR4__(v81, 7) + WORD1(v327) * __ROR4__(v81 ^ HIDWORD(v327), 15)) ^ v80;
            v83 = (v74 * __ROR4__(v82 - 1313519016, 9) - __ROR4__(v82, 10)) ^ v81;
            v84 = (__ROL4__(v83, 5) + HIWORD(v327) * __ROL4__(v74 ^ v83, 4)) ^ v82;
            v85 = (HIDWORD(v327) - (v84 ^ 0xB1B54A58)) ^ v83;
            v86 = (WORD1(v327) * (v85 - 19032) - (v85 >> 6)) ^ v84;
            v87 = (19032 * (v74 ^ __ROR4__(v86, 15))) ^ v85;
            v88 = (v74 * (HIWORD(v327) + __ROR4__(~v87, 3))) ^ v86;
            v89 = (v88 - HIDWORD(v327) - 19032) ^ v87;
            v90 = ((_DWORD)v305 * (v306 ^ v89)) ^ __ROR4__(v89, 10) ^ v88;
            v91 = __ROR4__(v90, 3) ^ (v74 * __ROL4__(v90 ^ 0x4A58, 6)) ^ v89;
            v92 = (19032 * (__ROR4__(v91, 15) - HIWORD(v327))) ^ v90;
            v93 = (v92 >> 15) ^ (19032 * __ROL4__(v92 - v74, 3)) ^ (v92 >> 1) ^ (19032 * (HIWORD(v327) ^ v92)) ^ v91;
            v94 = (WORD1(v327) * (v93 - v74) - (v93 >> 13)) ^ v92;
            v95 = __ROR4__(v94, 11) ^ (v74 * __ROR4__(-1313519016 - v94, 9)) ^ v93;
            v96 = (v95 + 1313519016 - HIWORD(v327)) ^ v94;
            v97 = (19032 * ((unsigned int)v305 ^ v96) - __ROR4__(v96, 7)) ^ v95;
            v98 = (WORD1(v327) * __ROL4__(HIWORD(v327) ^ v97, 4) - __ROR4__(v97, 16)) ^ v96;
            v99 = (__ROR4__(v98, 4) + v74 * __ROR4__(-1313519016 - v98, 10)) ^ v97;
            v100 = __ROR4__(v99, 9) ^ (HIWORD(v327) * __ROR4__(v99 + 1313519016, 4)) ^ v98;
            v101 = (19032 * __ROL4__(v100 ^ HIDWORD(v327), 8) - __ROL4__(v100, 2)) ^ v99;
            v102 = (WORD1(v327) * __ROR4__(HIDWORD(v327) - v101, 11) - __ROR4__(v101, 12)) ^ v100;
            v103 = (v102 >> 8) ^ (v74 * (WORD1(v327) ^ v102)) ^ v101;
            v75 += 8;
            v104 = v103 ^ v76 ^ v102;
            v105 = v77 ^ v103;
            *(v72 - 4) = v105;
            v106 = v73 ^ v104;
            *v72 = v106;
            v77 = v78;
            v107 = __ROR4__(v105, 8);
            v73 = v79;
            *(v72 - 5) = v107;
            v72 += 8;
            v108 = __ROR4__(v106, 8);
            *(v72 - 9) = v108;
            v109 = __ROR4__(v107, 8);
            *(v72 - 14) = v109;
            v110 = __ROR4__(v108, 8);
            *(v72 - 10) = v110;
            v111 = __ROR4__(v109, 8);
            v112 = __ROR4__(v110, 8);
            *(v72 - 15) = v111;
            *(v72 - 11) = v112;
            v56 = __ROR4__(v112, 8);
            v57 = __ROR4__(v111, 8);
            --v71;
          }
          while ( v71 );
          v45 = v298;
          v54 = v284;
          v46 = v298;
          v16 = (unsigned int *)v312;
          v17 = (unsigned int *)v304;
          v44 = v299;
          v58 = (unsigned __int64)v292;
        }
        *(_QWORD *)((char *)v290 + v58) = v54;
        v113 = v294;
        v325 = 8LL;
        v326 = 160LL;
        v114 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0x30uLL);
        P = v114;
        v115 = v114;
        if ( !v114 )
        {
          v116 = -1073741801;
          goto LABEL_107;
        }
        *v114 = v113;
        v117 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, v113);
        if ( v117 )
        {
          *((_QWORD *)v115 + 1) = v117;
          P = v115;
          memcpy_0(v117, v290, (unsigned int)v294);
          v293 = v16;
          v115[4] = 160;
          v118 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0xA0uLL);
          if ( v118 )
          {
            *((_QWORD *)v115 + 3) = v118;
            *v118 = xmmword_180376060[0];
            v118[1] = xmmword_180376060[1];
            v118[2] = xmmword_180376060[2];
            v118[3] = xmmword_180376060[3];
            v118[4] = xmmword_180376060[4];
            v118[5] = xmmword_180376060[5];
            v118[6] = xmmword_180376060[6];
            v118[7] = xmmword_180376060[7];
            v118[8] = xmmword_180376060[8];
            v118[9] = xmmword_180376060[9];
            v115[8] = 8;
            v119 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 8uLL);
            if ( v119 )
            {
              *((_QWORD *)v115 + 5) = v119;
              v124 = (unsigned int *)P;
              v116 = 0;
              **((_QWORD **)P + 5) = qword_180376100;
              v45 = v124;
              v286 = 0LL;
              goto LABEL_107;
            }
            P = v115;
            v16 = v293;
          }
        }
        v116 = -1073741801;
        v120 = P;
        v121 = (void *)*((_QWORD *)P + 1);
        if ( v121 )
        {
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v121);
          v120 = P;
          *((_QWORD *)P + 1) = 0LL;
        }
        v122 = (void *)v120[3];
        if ( v122 )
        {
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v122);
          v120 = P;
          *((_QWORD *)P + 3) = 0LL;
        }
        v123 = (void *)v120[5];
        if ( v123 )
        {
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v123);
          v120 = P;
          *((_QWORD *)P + 5) = 0LL;
        }
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v120);
LABEL_107:
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v290);
        v125 = v286;
        if ( v286 )
        {
          v126 = (void *)*((_QWORD *)v286 + 1);
          if ( v126 )
          {
            RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v126);
            v125 = v286;
            *((_QWORD *)v286 + 1) = 0LL;
          }
          v127 = (void *)v125[3];
          if ( v127 )
          {
            RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v127);
            v125 = v286;
            *((_QWORD *)v286 + 3) = 0LL;
          }
          v128 = (void *)v125[5];
          if ( v128 )
          {
            RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v128);
            v125 = v286;
            *((_QWORD *)v286 + 5) = 0LL;
          }
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v125);
        }
        LastErrorValue = v116 | 0x10000000;
        if ( LastErrorValue < 0 )
          goto LABEL_123;
        v293 = v45 + 8;
        LODWORD(v306) = v45[8];
        v129 = v45[4];
        v292 = v45 + 4;
        if ( *v45 >= 0xFFFFFFFC
          || (v130 = *v45 + 8, v130 < *v45 + 4)
          || (v131 = v129 + v130, v129 + v130 < v130)
          || (v132 = v131 + 4, v131 + 4 < v131)
          || v132 + (unsigned int)v306 < v132 )
        {
          LastErrorValue = -805306219;
          goto LABEL_123;
        }
        v290 = (PVOID)(v132 + (unsigned int)v306);
        v133 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, (SIZE_T)v290);
        v286 = v133;
        if ( !v133 )
          goto LABEL_122;
        *v133 = *v45;
        v287 = (SIZE_T)(v133 + 1);
        if ( v133 + 1 < v133 )
        {
          v146 = v133;
        }
        else
        {
          memcpy_0(v133 + 1, *((const void **)v45 + 1), *v45);
          v141 = (_DWORD *)(v287 + *v45);
          if ( (unsigned __int64)v141 >= v287 )
          {
            v142 = (unsigned int *)v292;
            *v141 = *(_DWORD *)v292;
            v287 = (SIZE_T)(v141 + 1);
            if ( v141 + 1 >= v141 )
            {
              memcpy_0(v141 + 1, *((const void **)v45 + 3), *v142);
              v143 = v287;
              v144 = (unsigned int *)(v287 + *(unsigned int *)v292);
              v287 = (SIZE_T)v144;
              if ( (unsigned __int64)v144 >= v143 )
              {
                v145 = v293;
                *v144 = *v293;
                if ( v144 + 1 >= v144 )
                {
                  memcpy_0(v144 + 1, *((const void **)v45 + 5), *v145);
                  if ( v287 + 4 + *v293 >= v287 + 4 )
                  {
                    v46 = v286;
                    v147 = 0;
                    if ( Src && (unsigned int)Size > 1 )
                    {
                      v148 = (unsigned int *)Src;
                      v149 = 0;
                      do
                      {
                        v150 = v148 + 1;
                        v300 = (int)v290;
                        if ( v148 + 1 < v148 )
                          goto LABEL_332;
                        v148 = (unsigned int *)((char *)v150 + *v148);
                        if ( v148 < v150 )
                          goto LABEL_332;
                        ++v149;
                      }
                      while ( !v149 );
                      v151 = *v148;
                      if ( v148 + 1 < v148 )
                        goto LABEL_332;
                      if ( (unsigned int)Size > 2 )
                      {
                        v152 = (unsigned int *)Src;
                        v153 = v45;
                        v154 = v17;
                        v155 = v16;
                        v156 = v44;
                        do
                        {
                          v46 = v286;
                          v289 = v151;
                          v44 = v156;
                          v157 = v152 + 1;
                          v16 = v155;
                          v17 = v154;
                          v45 = v153;
                          if ( v152 + 1 < v152 )
                            goto LABEL_332;
                          v152 = (unsigned int *)((char *)v157 + *v152);
                          if ( v152 < v157 )
                            goto LABEL_332;
                          v151 = v289;
                          ++v147;
                        }
                        while ( v147 < 2 );
                        v158 = *v152;
                        if ( v152 + 1 >= v152 && v289 < 0xFFFFFFD0 )
                        {
                          v159 = v289 + 52;
                          if ( v289 + 52 >= v289 + 48 )
                          {
                            v160 = v159 + v158;
                            if ( v159 + v158 >= v159 )
                            {
                              if ( v160 > 0x400000 )
                              {
                                LastErrorValue = -2147418113;
                                goto LABEL_123;
                              }
                              v161 = v159 + v158;
                              v304 = v160;
                              v290 = v286;
                              v298 = v155;
                              v162 = (HMODULE)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, v160);
                              if ( !v162 )
                              {
LABEL_122:
                                LastErrorValue = -805306345;
LABEL_123:
                                v7 = v282;
                                goto LABEL_124;
                              }
                              v282 = v162;
                              if ( !v46 )
                              {
                                v16 = v298;
                                LastErrorValue = -2147024809;
LABEL_218:
                                v7 = v162;
                                goto LABEL_124;
                              }
                              v321[1] = v162;
                              v321[0] = v46;
                              v322 = v300;
                              v323 = v161;
                              v324 = 0;
                              if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
                                && (ProcAddressForCaller = (__int64 (__fastcall *)(__int64, _QWORD *))GetProcAddressForCaller(phModule, "NtQuerySystemInformation", retaddr)) != 0LL )
                              {
                                v165 = ProcAddressForCaller(134LL, v321);
                                v163 = v304;
                                LastErrorValue = v165 | 0x10000000;
                                if ( v165 >= 0 )
                                {
                                  v163 = v323;
                                  v166 = v44;
                                  v167 = v298;
                                  v168 = v17;
                                  v169 = v45;
                                  goto LABEL_195;
                                }
                              }
                              else
                              {
                                LastErrorValue = NtCurrentTeb()->LastErrorValue;
                                if ( LastErrorValue > 0 )
                                  LastErrorValue = (unsigned __int16)LastErrorValue | 0x80070000;
                                v163 = v304;
                                if ( LastErrorValue >= 0 )
                                  LastErrorValue = -2147467259;
                              }
                              if ( LastErrorValue == -805306333 )
                              {
                                v16 = v298;
                                LastErrorValue = -2147024774;
                                goto LABEL_123;
                              }
                              v167 = v298;
                              v169 = v45;
                              v16 = v298;
                              v168 = v17;
                              v166 = v44;
                              if ( LastErrorValue < 0 )
                                goto LABEL_123;
LABEL_195:
                              v292 = 0LL;
                              v16 = v167;
                              v45 = v169;
                              v17 = v168;
                              v44 = v166;
                              if ( v163 < 4 )
                              {
                                LastErrorValue = -805306306;
                                goto LABEL_123;
                              }
                              v170 = v282;
                              v171 = *(_DWORD *)v282;
                              v311 = *(_DWORD *)v282;
                              v303 = v282 + 1;
                              if ( v282 + 1 < v282 )
                                goto LABEL_331;
                              if ( v163 - 4 < (unsigned int)v171 )
                              {
                                LastErrorValue = -805306306;
LABEL_200:
                                v46 = v290;
                                v7 = v170;
                                goto LABEL_124;
                              }
                              v307 = v171;
                              v293 = (unsigned int *)((char *)v303 + v171);
                              v170 = v282;
                              if ( (char *)v303 + v171 < v303 )
                              {
                                LastErrorValue = -805306219;
                                goto LABEL_200;
                              }
                              if ( (unsigned int)v171 >= 0xFFFFFFFC )
                                goto LABEL_331;
                              if ( v163 - ((_DWORD)v171 + 4) < 4 )
                              {
LABEL_204:
                                LastErrorValue = -805306306;
LABEL_205:
                                v7 = v170;
                                goto LABEL_124;
                              }
                              v172 = *v293;
                              v173 = v293 + 1;
                              v308 = *v293;
                              if ( v293 + 1 < v293 )
                                goto LABEL_331;
                              v45 = v169;
                              if ( (int)v171 + 8 < (unsigned int)(v171 + 4) )
                                goto LABEL_331;
                              if ( v163 - ((_DWORD)v171 + 8) < (unsigned int)v172 )
                                goto LABEL_204;
                              v174 = (unsigned int *)((char *)v173 + v172);
                              v287 = v172;
                              if ( (unsigned int *)((char *)v173 + v172) < v173 )
                                goto LABEL_331;
                              v175 = v171 + 8 + v172;
                              LODWORD(v306) = v175;
                              if ( v175 < (int)v171 + 8 )
                                goto LABEL_331;
                              if ( v163 - v175 < 4 )
                                goto LABEL_204;
                              v176 = *v174;
                              LODWORD(v314) = *v174;
                              v286 = v174 + 1;
                              if ( v174 + 1 < v174 )
                                goto LABEL_331;
                              v289 = v306 + 4;
                              if ( (int)v306 + 4 < (unsigned int)v306 )
                                goto LABEL_331;
                              v305 = v282;
                              if ( v163 - v289 < v176 )
                                goto LABEL_204;
                              LODWORD(v306) = v289 + v176;
                              if ( v289 + v176 < v289 )
                              {
LABEL_331:
                                LastErrorValue = -805306219;
                                goto LABEL_205;
                              }
                              v162 = v305;
                              v282 = v305;
                              P = v46;
                              v299 = v44;
                              v312 = (SIZE_T)v167;
                              v304 = (SIZE_T)v17;
                              v298 = v45;
                              if ( v163 != (_DWORD)v306 )
                              {
                                LastErrorValue = -805306306;
                                goto LABEL_218;
                              }
                              if ( v176 + (_DWORD)v172 + v311 + 12LL != v163 )
                              {
                                LastErrorValue = -805306306;
LABEL_221:
                                v7 = v305;
                                goto LABEL_124;
                              }
                              v177 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0x30uLL);
                              v327 = v177;
                              if ( !v177 )
                              {
                                LastErrorValue = -805306345;
                                goto LABEL_221;
                              }
                              v178 = 0;
                              if ( v303 )
                              {
                                v179 = v307;
                                *v177 = v311;
                                v180 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, v179);
                                if ( !v180 )
                                  goto LABEL_234;
                                *((_QWORD *)v327 + 1) = v180;
                                memcpy_0(v180, v303, v307);
                                v177 = v327;
                                v181 = v286;
                              }
                              else
                              {
                                v181 = v286;
                                *v177 = 0;
                                v286 = v181;
                                *((_QWORD *)v177 + 1) = 0LL;
                              }
                              P = v46;
                              v299 = v44;
                              v312 = (SIZE_T)v16;
                              v304 = (SIZE_T)v17;
                              v298 = v45;
                              v327 = v177;
                              if ( v293 == (unsigned int *)-4LL )
                              {
                                v183 = (SIZE_T)v282;
                                v177[4] = 0;
                                *((_QWORD *)v177 + 3) = 0LL;
LABEL_232:
                                if ( v181 )
                                {
                                  v184 = (unsigned int)v314;
                                  v177[8] = v314;
                                  v302 = v184;
                                  v185 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, (unsigned int)v184);
                                  if ( !v185 )
                                    goto LABEL_234;
                                  *((_QWORD *)v327 + 5) = v185;
                                  v178 = 0;
                                  memcpy_0(v185, v286, v302);
                                  v183 = (SIZE_T)v282;
                                  v177 = v327;
                                  v298 = v45;
                                  v304 = (SIZE_T)v17;
                                  v312 = (SIZE_T)v16;
                                  v299 = v44;
                                  P = v46;
                                }
                                else
                                {
                                  v177[8] = 0;
                                  *((_QWORD *)v177 + 5) = 0LL;
                                }
                                v292 = v177;
                                goto LABEL_244;
                              }
                              v177[4] = v308;
                              v182 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, v287);
                              if ( v182 )
                              {
                                *((_QWORD *)v327 + 3) = v182;
                                v178 = 0;
                                memcpy_0(v182, v293 + 1, v287);
                                v177 = v327;
                                v181 = v286;
                                v183 = (SIZE_T)v282;
                                v298 = v45;
                                v304 = (SIZE_T)v17;
                                v312 = (SIZE_T)v16;
                                v299 = v44;
                                P = v46;
                                goto LABEL_232;
                              }
LABEL_234:
                              v178 = -1073741801;
                              v186 = v327;
                              v187 = (void *)*((_QWORD *)v327 + 1);
                              if ( v187 )
                              {
                                RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v187);
                                v186 = v327;
                                *((_QWORD *)v327 + 1) = 0LL;
                              }
                              v188 = (void *)v186[3];
                              if ( v188 )
                              {
                                RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v188);
                                v186 = v327;
                                *((_QWORD *)v327 + 3) = 0LL;
                              }
                              v189 = (void *)v186[5];
                              if ( v189 )
                              {
                                RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v189);
                                v186 = v327;
                                *((_QWORD *)v327 + 5) = 0LL;
                              }
                              RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v186);
                              v183 = (SIZE_T)v282;
                              v177 = v292;
LABEL_244:
                              v307 = (SIZE_T)v16;
                              phModule = (HMODULE)v17;
                              v287 = v183;
                              if ( v178 < 0 )
                              {
                                v295 = 0LL;
                                v282 = (HMODULE)v287;
                                v298 = v45;
                                v304 = (SIZE_T)v17;
                                v312 = (SIZE_T)v16;
                                v299 = v44;
                                P = v46;
                                if ( v177 )
                                {
                                  v190 = v292;
                                  v191 = (void *)*((_QWORD *)v292 + 1);
                                  if ( v191 )
                                  {
                                    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v191);
                                    v190[1] = 0LL;
                                  }
                                  v192 = (void *)v190[3];
                                  if ( v192 )
                                  {
                                    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v192);
                                    v190[3] = 0LL;
                                  }
                                  v193 = (void *)v190[5];
                                  if ( v193 )
                                  {
                                    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v193);
                                    v190[5] = 0LL;
                                  }
                                  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v190);
                                  v16 = (unsigned int *)v307;
                                  v295 = 0LL;
                                  v17 = (unsigned int *)phModule;
                                  v282 = (HMODULE)v287;
                                  v304 = (SIZE_T)phModule;
                                  v298 = v45;
                                  v312 = v307;
                                  v299 = v44;
                                  P = v46;
                                }
                              }
                              else
                              {
                                v295 = v177;
                              }
                              LastErrorValue = v178 | 0x10000000;
                              if ( LastErrorValue < 0 )
                                goto LABEL_123;
                              v194 = v295;
                              if ( !v295 || (v287 = *((_QWORD *)v295 + 1)) == 0 || !*(_DWORD *)v295 )
                              {
                                LastErrorValue = -805306355;
                                goto LABEL_123;
                              }
                              v314 = *(unsigned int *)v295 - 8LL;
                              v195 = GetProcessHeap();
                              v301 = RtlAllocateHeap(v195, 0, v314);
                              v196 = v301;
                              if ( !v301 )
                              {
LABEL_282:
                                v301 = 0LL;
                                LastErrorValue = -805306367;
                                goto LABEL_123;
                              }
                              v197 = v314;
                              v198 = 0;
                              v199 = v287;
                              v284 = 0;
                              v292 = (PVOID)(v314 & 7);
                              v327 = (PVOID)0x7F1137FAB69605ELL;
                              v286 = (PVOID)v287;
                              v293 = (unsigned int *)v301;
                              if ( (v314 & 7) != 0 )
                              {
                                v310 = 0;
                                v200 = 0;
                                v201 = (unsigned __int8 *)v286;
                                v202 = 0;
                                do
                                {
                                  v203 = *v201++;
                                  v300 = v203;
                                  if ( (unsigned int)v202 >= 4 )
                                  {
                                    v300 <<= v285;
                                    v204 = v300 | v310;
                                    v310 |= v300;
                                  }
                                  else
                                  {
                                    v300 <<= v285 - 32;
                                    v200 |= v300;
                                    v204 = v310;
                                  }
                                  v285 -= 8;
                                  ++v202;
                                }
                                while ( v202 < (unsigned __int8)(v314 & 7) );
                                LODWORD(v305) = v200;
                                v205 = v200;
                                v286 = v201;
                                v198 = v284;
                                LODWORD(v306) = 0;
                                v206 = v204 ^ 0x699A899C;
                                v285 = v204 ^ 0x699A899C;
                                v207 = v205 ^ 0x92F65A5;
                                v208 = (unsigned int)v292;
                                v295 = v194;
                                v209 = 0;
                                v210 = v293;
                                v308 = v205 ^ 0x92F65A5;
                                v298 = v45;
                                v304 = (SIZE_T)v17;
                                v312 = (SIZE_T)v16;
                                v299 = v44;
                                P = v46;
                                do
                                {
                                  v302 = (size_t)(v210 + 1);
                                  if ( v209 >= 4 )
                                  {
                                    v206 = __ROL4__(v206, 8);
                                    v211 = v206;
                                  }
                                  else
                                  {
                                    v207 = __ROL4__(v207, 8);
                                    v211 = v207;
                                  }
                                  *v210 = v211;
                                  ++v209;
                                  v210 = (_BYTE *)v302;
                                }
                                while ( v209 < (int)v208 );
                                v194 = v295;
                                v196 = v301;
                                v197 = v314;
                                v293 = (unsigned int *)v302;
                                v212 = v308;
                                if ( v208 <= 4 )
                                {
                                  v213 = 0;
                                  if ( v208 < 4 )
                                    v212 = v308 >> (8 * (4 - (_BYTE)v292)) << (8 * (4 - (_BYTE)v292));
                                }
                                else
                                {
                                  v213 = v285 >> (8 * (8 - (_BYTE)v292)) << (8 * (8 - (_BYTE)v292));
                                }
                                v199 = (SIZE_T)v286;
                              }
                              else
                              {
                                v212 = 0;
                                LODWORD(v305) = 0;
                                v213 = 0;
                              }
                              v290 = (PVOID)(v197 >> 3);
                              if ( v197 >> 3 )
                              {
                                v214 = (unsigned __int8 *)(v199 + 2);
                                v215 = (char *)v290;
                                v216 = HIDWORD(v327);
                                v217 = WORD1(v327);
                                v308 = WORD2(v327);
                                v218 = (char *)v293 + 7;
                                v219 = WORD2(v327);
                                LODWORD(v306) = HIDWORD(v327) ^ 0xAB69605E;
                                v220 = (int)v305;
                                v221 = HIDWORD(v327) ^ 0xAB69605E;
                                v300 = 24670;
                                v289 = HIWORD(v327);
                                do
                                {
                                  v222 = *(v214 - 1) | (*(v214 - 2) << 8);
                                  v223 = v214[2] << 8;
                                  v224 = *v214;
                                  v214 += 8;
                                  v225 = *(v214 - 7) | ((v224 | (v222 << 8)) << 8);
                                  v226 = v225 ^ v212;
                                  v227 = *(v214 - 3) | ((*(v214 - 4) | ((*(v214 - 5) | v223) << 8)) << 8);
                                  v285 = v216 ^ v226 ^ v227 ^ v213 ^ 0xAB69605E;
                                  v228 = (__ROL4__(v285, 10) + v219 * __ROL4__(v285 + 1419157410, 5)) ^ v226;
                                  v285 ^= v217 * __ROR4__(v228 + v216, 9) - __ROL4__(v228, 2);
                                  v229 = (v300 * (v285 - v219) - (v285 >> 13)) ^ v228;
                                  v230 = (HIWORD(v327) * __ROL4__(v217 ^ v229, 6) - __ROL4__(v229, 2)) ^ v285;
                                  v231 = (v216 - (v230 ^ 0xAB69605E)) ^ v229;
                                  v285 = (v217 * (v219 ^ v231)) ^ __ROR4__(v231, 6) ^ v230;
                                  v232 = (__ROL4__(v285, 2) + v300 * __ROR4__(v216 + v285, 15)) ^ v231;
                                  v285 ^= HIWORD(v327) * __ROR4__(v232 + 1419157410, 14) - __ROL4__(v232, 8);
                                  v233 = __ROR4__(v285, 10) ^ (v219 * __ROR4__(v285 ^ 0xAB69605E, 12)) ^ v232;
                                  v285 ^= (v233 >> 10) ^ (v217 * (v233 ^ HIWORD(v327)));
                                  v234 = (v289 * (v300 + __ROR4__(~v285, 5))) ^ v233;
                                  v285 ^= (v234 - v289) ^ 0xAB69605E;
                                  v235 = ((v285 >> 2) + v219 * __ROL4__(HIWORD(v327) ^ v285, 2)) ^ v234;
                                  v285 ^= __ROL4__(v235, 7) + v217 * __ROR4__(v235 - v216, 6);
                                  v236 = (v300 * (v219 ^ v285) + __ROR4__(v285, 9)) ^ v235;
                                  v285 ^= __ROL4__(v236, 7) + HIWORD(v327) * __ROL4__(v217 ^ v236, 5);
                                  v237 = v221 ^ v285 ^ v236;
                                  v285 ^= v219 * (__ROR4__(v237, 3) - v217);
                                  v238 = (v300 * __ROR4__(v285 - v216, 1) - __ROR4__(v285, 6)) ^ v237;
                                  v285 ^= __ROL4__(v238, 14) + HIWORD(v327) * __ROL4__(v238 - 1419157410, 3);
                                  v239 = (v219 * __ROL4__(v285 - 1419157410, 15) - __ROR4__(v285, 14)) ^ v238;
                                  v285 ^= (v239 >> 3) ^ (v217 * (v239 ^ v300));
                                  v240 = v220 ^ __ROL4__(v285, 2) ^ (v300 * __ROL4__(v285 ^ v216, 4));
                                  v220 = v225;
                                  v241 = v240 ^ v239;
                                  v242 = v310 ^ v285;
                                  *(v218 - 4) = v241;
                                  *v218 = v242;
                                  v218 += 8;
                                  v243 = __ROR4__(v241, 8);
                                  *(v218 - 13) = v243;
                                  v244 = __ROR4__(v242, 8);
                                  *(v218 - 9) = v244;
                                  v245 = __ROR4__(v243, 8);
                                  *(v218 - 14) = v245;
                                  v246 = __ROR4__(v244, 8);
                                  *(v218 - 10) = v246;
                                  v247 = __ROR4__(v245, 8);
                                  v248 = __ROR4__(v246, 8);
                                  *(v218 - 15) = v247;
                                  *(v218 - 11) = v248;
                                  v213 = __ROR4__(v248, 8);
                                  v212 = __ROR4__(v247, 8);
                                  v310 = v227;
                                  --v215;
                                }
                                while ( v215 );
                                v198 = v284;
                                v16 = (unsigned int *)v312;
                                v17 = (unsigned int *)v304;
                                v44 = v299;
                                v45 = v298;
                                v46 = P;
                                v194 = v295;
                                v196 = v301;
                                v197 = v314;
                              }
                              for ( m = 0LL; m < v197; ++m )
                                v198 ^= *((_BYTE *)v196 + m);
                              phModule = v282;
                              v295 = v194;
                              if ( v198 != *(_QWORD *)(v197 + v287) )
                              {
                                MemoryFree(v196);
                                goto LABEL_282;
                              }
                              v250 = phModule;
                              v251 = v194;
                              v295 = v194;
                              if ( (unsigned int)v197 < 4 )
                                goto LABEL_287;
                              v308 = *v196;
                              v253 = v196 + 1;
                              v295 = v194;
                              v301 = v196;
                              if ( v196 + 1 >= v196 )
                              {
                                if ( (unsigned int)(v197 - 4) < 4 )
                                {
                                  v252 = -1073741762;
LABEL_291:
                                  v301 = v196;
                                  v295 = v251;
                                  goto LABEL_328;
                                }
                                v254 = (unsigned int)*v253;
                                v255 = (char *)(v196 + 2);
                                LODWORD(v306) = *v253;
                                if ( v196 + 2 >= v196 + 1 )
                                {
                                  P = phModule;
                                  v286 = v251;
                                  if ( (int)v197 - 8 < (unsigned int)v254 )
                                  {
LABEL_287:
                                    v252 = -1073741762;
LABEL_328:
                                    v7 = v250;
                                    goto LABEL_329;
                                  }
                                  if ( (unsigned int)v254 < 0xFFFFFFF8 )
                                  {
                                    v256 = (unsigned int)v197;
                                    v257 = (unsigned __int64)&v255[v254];
                                    v304 = (unsigned int)v254;
                                    if ( (char *)v196 + v256 < &v255[v254]
                                      || v256 + -8LL - (unsigned __int64)(unsigned int)v254 >= 8 )
                                    {
                                      v252 = -1073741762;
                                      v7 = P;
                                      v295 = v286;
                                      v301 = v196;
                                      goto LABEL_329;
                                    }
                                    v295 = v286;
                                    v252 = 0;
                                    v283 = P;
                                    v303 = 0LL;
                                    v289 = 0;
                                    v301 = v196;
                                    v290 = v196 + 2;
                                    if ( v196 != (_DWORD *)-8LL )
                                    {
                                      v295 = v286;
                                      v301 = v196;
                                      if ( v257 < (unsigned __int64)v255 )
                                      {
                                        v7 = P;
                                        v252 = -1073741675;
                                        goto LABEL_329;
                                      }
                                      v283 = P;
                                      v290 = v196 + 2;
                                      v258 = v255 == (char *)v257;
                                      if ( (unsigned __int64)v255 < v257 )
                                      {
                                        v251 = v286;
                                        v259 = v196 + 2;
                                        v250 = P;
                                        v295 = v286;
                                        v283 = P;
                                        v301 = v196;
                                        while ( 1 )
                                        {
                                          v290 = v259;
                                          v286 = P;
                                          if ( v255 + 4 < v255 )
                                            break;
                                          v283 = P;
                                          v295 = v251;
                                          v301 = v196;
                                          if ( (unsigned __int64)(v255 + 4) > v257 )
                                          {
                                            v252 = -1073741811;
                                            goto LABEL_314;
                                          }
                                          v260 = *(_DWORD *)v255 + 4;
                                          if ( *(_DWORD *)v255 >= 0xFFFFFFFC )
                                          {
                                            v252 = -1073741675;
LABEL_314:
                                            v7 = v286;
                                            v301 = v196;
                                            v295 = v251;
                                            goto LABEL_329;
                                          }
                                          v261 = &v255[v260];
                                          if ( v261 < v255 )
                                            goto LABEL_326;
                                          v252 = 0;
                                          v255 += v260;
                                          if ( (unsigned __int64)v261 > v257 )
                                          {
                                            v252 = -1073741811;
                                            goto LABEL_291;
                                          }
                                          ++v289;
                                          v259 = v290;
                                          if ( (unsigned __int64)v261 >= v257 )
                                          {
                                            v301 = v196;
                                            v258 = v261 == (char *)v257;
                                            v295 = v251;
                                            v283 = P;
                                            goto LABEL_308;
                                          }
                                        }
                                        v252 = -1073741675;
                                        goto LABEL_310;
                                      }
LABEL_308:
                                      if ( !v258 )
                                      {
                                        v252 = -1073741811;
LABEL_310:
                                        v7 = v283;
LABEL_329:
                                        LastErrorValue = v252 | 0x10000000;
LABEL_124:
                                        if ( !v44 )
                                          goto LABEL_126;
                                        goto LABEL_125;
                                      }
                                    }
                                    if ( (_DWORD)v306 )
                                    {
                                      v252 = 0;
                                      v303 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, v304);
                                      v262 = v303;
                                      if ( !v303 )
                                      {
                                        v252 = -1073741801;
                                        goto LABEL_310;
                                      }
                                    }
                                    else
                                    {
                                      v262 = v303;
                                    }
                                    v263 = v16;
                                    v294 = (SIZE_T)v283;
                                    v264 = v17;
                                    v265 = v46;
                                    v292 = v16;
                                    v266 = v44;
                                    v293 = v17;
                                    v307 = (SIZE_T)v295;
                                    v287 = (SIZE_T)v301;
                                    if ( v290 )
                                    {
                                      memcpy_0(v262, v290, v304);
                                      v263 = (unsigned int *)v292;
                                      v265 = v46;
                                      v264 = v293;
                                      v266 = v44;
                                    }
                                    v316[1] = v303;
                                    LODWORD(v316[0]) = v289;
                                    v7 = (void *)v294;
                                    v17 = v264;
                                    v44 = v266;
                                    v46 = v265;
                                    v301 = (PVOID)v287;
                                    v295 = (PVOID)v307;
                                    v16 = v263;
                                    if ( v308 != v289 )
                                    {
                                      v252 = -1073741762;
                                      v301 = (PVOID)v287;
                                      v295 = (PVOID)v307;
                                    }
                                    goto LABEL_329;
                                  }
                                }
LABEL_326:
                                v295 = v251;
                                v301 = v196;
                              }
                              v252 = -1073741675;
                              goto LABEL_328;
                            }
                          }
                        }
LABEL_332:
                        LastErrorValue = -1073741675;
                        goto LABEL_123;
                      }
                    }
                    LastErrorValue = -1073741811;
                    goto LABEL_123;
                  }
                }
              }
            }
          }
          v146 = v286;
        }
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v146);
        LastErrorValue = -805306219;
        goto LABEL_123;
      }
      goto LABEL_21;
    }
    v41 = (char *)Src;
    for ( n = 0; n < v38; v41 += v43 )
    {
      v43 = *(_DWORD *)v41 + 4;
      if ( *(_DWORD *)v41 >= 0xFFFFFFFC || &v41[v43] < v41 )
        goto LABEL_21;
      ++n;
    }
    if ( v41 + 4 >= v41 )
    {
      if ( v41 + 12 <= (char *)Src + v34 )
      {
        *(_DWORD *)v41 = 8;
        *(_QWORD *)(v41 + 4) = v39;
        LODWORD(Size) = Size + 1;
        v40 = HIDWORD(Size);
        goto LABEL_60;
      }
LABEL_28:
      v20 = -1073741789;
      v6 = v291;
      LastError = 0;
      goto LABEL_356;
    }
LABEL_21:
    v6 = v291;
    LastError = 0;
LABEL_355:
    v20 = -1073741675;
    goto LABEL_356;
  }
  v20 = -1073741801;
LABEL_356:
  v8 = 0;
LABEL_357:
  Size = 0LL;
  if ( Src )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Src);
    Src = 0LL;
  }
  v316[0] = 0LL;
  if ( v316[1] )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v316[1]);
    v316[1] = 0LL;
  }
  if ( v16 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v16);
  if ( v17 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v17);
  if ( v20 < 0 )
  {
    if ( v20 == -1073425151 || v20 == -805306306 )
    {
      v278 = 1;
    }
    else
    {
      v278 = Flags[1];
      LastError = v20;
    }
  }
  else
  {
    v278 = v328;
  }
  if ( LastError < 0 )
    goto LABEL_372;
  if ( v278 - 2 > 1 )
    goto LABEL_385;
  if ( !v9 )
  {
LABEL_377:
    if ( (char *)File - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
      CloseHandle(File);
    a1 = v317;
    return TrustLabelAceHelpers::VerifyTrustSidPresentOnFilesystemObject(a1, v320, v8, v6);
  }
  CachedSigningLevel = NtGetCachedSigningLevel(File, Flags, SigningLevel, 0LL, 0LL, 0LL);
  if ( CachedSigningLevel >= 0 )
  {
    if ( NtCompareSigningLevels(SigningLevel[0], 6u) >= 0 )
      goto LABEL_377;
LABEL_385:
    LastError = 0;
    goto LABEL_386;
  }
  if ( CachedSigningLevel == -1073741275 )
    goto LABEL_385;
  v281 = CachedSigningLevel | 0x10000000;
  if ( (char *)File - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
    CloseHandle(File);
  return v281;
}

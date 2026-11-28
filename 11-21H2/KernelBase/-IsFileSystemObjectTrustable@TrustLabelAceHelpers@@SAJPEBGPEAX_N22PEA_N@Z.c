/*
 * XREFs of ?IsFileSystemObjectTrustable@TrustLabelAceHelpers@@SAJPEBGPEAX_N22PEA_N@Z @ 0x1800BEC6C
 * Callers:
 *     ?GenerateListOfPackagesToValidate@AppIntegrityExtensions@@CAJPEAU_APPX_PROCESS_CONTEXT@@_NPEBGPEAXPEAPEAU_SINGLE_LIST_ENTRY@@PEAIPEAPEAVZuneMusicRepairer@@@Z @ 0x180014B54 (-GenerateListOfPackagesToValidate@AppIntegrityExtensions@@CAJPEAU_APPX_PROCESS_CONTEXT@@_NPEBGPE.c)
 *     ?GetPackagedDataForFileInternal@PackagedCreateProcess@@CAJPEBGPEAX0PEAVExtendedPackagedAppContext@@@Z @ 0x1801334BC (-GetPackagedDataForFileInternal@PackagedCreateProcess@@CAJPEBGPEAX0PEAVExtendedPackagedAppContex.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800130F0 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800133E4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?VerifyTrustSidPresentOnFilesystemObject@TrustLabelAceHelpers@@SAJPEBGPEAX_NPEA_N@Z @ 0x18001519C (-VerifyTrustSidPresentOnFilesystemObject@TrustLabelAceHelpers@@SAJPEBGPEAX_NPEA_N@Z.c)
 *     ?CheckForRemovableMediaEfsEncryption@TrustLabelAceHelpers@@CAJPEAXPEA_N@Z @ 0x1800153B0 (-CheckForRemovableMediaEfsEncryption@TrustLabelAceHelpers@@CAJPEAXPEA_N@Z.c)
 *     CloseHandle @ 0x180040CA0 (CloseHandle.c)
 *     CreateFileW @ 0x180041D60 (CreateFileW.c)
 *     GetProcessHeap @ 0x18005D2F0 (GetProcessHeap.c)
 *     GetModuleHandleExW @ 0x1800623B0 (GetModuleHandleExW.c)
 *     GetProcAddressForCaller @ 0x18008E820 (GetProcAddressForCaller.c)
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1800C6057 (memcpy_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800C6360 (_guard_xfg_dispatch_icall_nop.c)
 *     ?MemoryFree@@YAXPEAX@Z @ 0x180100FA8 (-MemoryFree@@YAXPEAX@Z.c)
 *     RtlULongLongAdd @ 0x180139044 (RtlULongLongAdd.c)
 */

__int64 __fastcall TrustLabelAceHelpers::IsFileSystemObjectTrustable(
        unsigned __int16 *a1,
        void *a2,
        bool a3,
        __int64 a4,
        bool a5,
        bool *a6)
{
  bool *v6; // rdi
  void *v7; // r14
  bool v8; // r12
  bool v9; // r13
  void *v10; // rsi
  HANDLE FileW; // rax
  const char *v12; // r9
  int LastError; // ebx
  void *v14; // r15
  _OWORD *Heap; // rbx
  _QWORD *v16; // rdi
  unsigned __int64 v17; // r14
  _DWORD *v18; // rdx
  unsigned int v19; // ecx
  unsigned int v20; // r8d
  unsigned int v21; // ecx
  char *v22; // r8
  unsigned int i; // edx
  unsigned int v24; // eax
  _QWORD *v25; // rbx
  unsigned int v26; // eax
  unsigned int v27; // ecx
  char *v28; // rdx
  unsigned int j; // r9d
  unsigned int v30; // eax
  unsigned int v31; // edx
  unsigned int v32; // ecx
  char *v33; // rdx
  unsigned int k; // r8d
  unsigned int v35; // eax
  unsigned int v36; // r8d
  char *v37; // rdx
  unsigned int m; // r8d
  unsigned int v39; // eax
  unsigned __int8 *v40; // r14
  _QWORD *v41; // rsi
  PVOID v42; // r15
  unsigned int *v43; // r12
  unsigned int v44; // r8d
  __int64 v45; // rdi
  _DWORD *v46; // rdx
  HANDLE ProcessHeap; // rax
  char *v48; // rcx
  unsigned __int64 v49; // r10
  unsigned __int8 v50; // dl
  unsigned __int64 v51; // rax
  unsigned int v52; // r11d
  int v53; // ebx
  unsigned __int8 *v54; // r9
  int v55; // r8d
  int v56; // ebx
  char v57; // r10
  unsigned int v58; // edi
  int v59; // ecx
  int LastErrorValue; // edi
  _BYTE *v61; // rdi
  unsigned int v62; // ebx
  unsigned int v63; // eax
  unsigned int v64; // ecx
  unsigned int v65; // r12d
  char v66; // r15
  unsigned __int64 v67; // rdi
  int v68; // esi
  int v69; // r15d
  int v70; // r13d
  unsigned __int8 *v71; // r8
  unsigned int v72; // r12d
  _BYTE *v73; // rdx
  int v74; // r10d
  int v75; // r9d
  int v76; // ebx
  int v77; // r11d
  int v78; // ebx
  int v79; // r11d
  int v80; // ebx
  unsigned int v81; // r11d
  int v82; // ebx
  int v83; // r11d
  int v84; // ebx
  int v85; // r11d
  unsigned int v86; // ebx
  int v87; // r11d
  unsigned int v88; // ebx
  unsigned int v89; // r11d
  int v90; // ebx
  int v91; // r11d
  int v92; // ebx
  int v93; // r11d
  int v94; // ebx
  int v95; // r11d
  int v96; // ebx
  int v97; // r11d
  unsigned int v98; // ebx
  int v99; // r11d
  int v100; // ebx
  int v101; // r11d
  int v102; // ebx
  int v103; // r11d
  int v104; // ebx
  int v105; // r11d
  int v106; // ebx
  int v107; // r11d
  int v108; // ebx
  unsigned int v109; // ebx
  _DWORD *v110; // rax
  _DWORD *v111; // rdi
  int v112; // edi
  PVOID v113; // rax
  _OWORD *v114; // rax
  _QWORD *v115; // rax
  _QWORD *v116; // rax
  void *v117; // r8
  void *v118; // r8
  void *v119; // r8
  _QWORD *v120; // rax
  _QWORD *v121; // rax
  void *v122; // r8
  void *v123; // r8
  void *v124; // r8
  unsigned int v125; // r8d
  unsigned int v126; // ecx
  int v127; // edx
  unsigned int v128; // eax
  unsigned int v129; // ecx
  unsigned int v130; // eax
  _DWORD *v131; // rdi
  _DWORD *v132; // rdx
  _BYTE *v133; // rdx
  _DWORD *v134; // rcx
  void *v135; // r8
  void *v136; // r8
  void *v137; // r8
  void *v138; // r8
  void *v139; // r8
  void *v140; // r8
  unsigned int *v141; // rcx
  int v142; // r8d
  unsigned int *v143; // rdx
  unsigned int v144; // edi
  unsigned int *v145; // rcx
  unsigned int n; // r8d
  unsigned int *v147; // rdx
  unsigned int v148; // edx
  unsigned int v149; // ecx
  unsigned int v150; // eax
  unsigned int v151; // edi
  unsigned int *v152; // rax
  unsigned int v153; // edx
  __int64 (__fastcall *ProcAddressForCaller)(__int64, _QWORD *); // rax
  int v155; // eax
  SIZE_T v156; // r9
  unsigned int *v157; // rcx
  _DWORD *v158; // r11
  __int64 v159; // rcx
  _DWORD *v160; // r8
  unsigned int v161; // r11d
  unsigned int *v162; // r10
  unsigned int v163; // edi
  unsigned int v164; // r8d
  unsigned int v165; // r10d
  _QWORD *v166; // rdi
  unsigned int *v167; // rax
  SIZE_T v168; // r8
  _QWORD *v169; // rax
  _QWORD *v170; // rcx
  HMODULE v171; // rcx
  PVOID v172; // rax
  HMODULE v173; // rcx
  PVOID v174; // rax
  int v175; // edi
  _QWORD *v176; // rax
  void *v177; // r8
  void *v178; // r8
  void *v179; // r8
  _QWORD *v180; // rax
  void *v181; // r8
  _QWORD *v182; // rdi
  void *v183; // r8
  void *v184; // r8
  unsigned int *v185; // rdi
  HANDLE v186; // rax
  _DWORD *v187; // r11
  void *v188; // rax
  SIZE_T v189; // r10
  unsigned __int8 *v190; // r9
  unsigned __int8 v191; // r8
  int v192; // r11d
  int v193; // ebx
  int v194; // eax
  unsigned int v195; // ecx
  unsigned int v196; // eax
  unsigned int v197; // r9d
  unsigned int v198; // r10d
  unsigned int v199; // r13d
  int v200; // r8d
  _BYTE *v201; // rdi
  char v202; // r12
  unsigned int v203; // ecx
  unsigned __int8 *v204; // r15
  unsigned int v205; // r13d
  HMODULE v206; // r11
  int v207; // edi
  int v208; // r14d
  _BYTE *v209; // r12
  int v210; // esi
  unsigned int v211; // ebx
  int v212; // r8d
  int v213; // r10d
  int v214; // r9d
  int v215; // eax
  int v216; // r10d
  int v217; // r13d
  int v218; // r9d
  int v219; // r13d
  int v220; // r13d
  int v221; // eax
  unsigned int v222; // r13d
  int v223; // r13d
  unsigned int v224; // r13d
  int v225; // r13d
  int v226; // r13d
  int v227; // r13d
  int v228; // r13d
  int v229; // r13d
  unsigned int v230; // r13d
  int v231; // ecx
  int v232; // r13d
  int v233; // ecx
  int v234; // r13d
  int v235; // ecx
  int v236; // r13d
  int v237; // ecx
  int v238; // r13d
  int v239; // ecx
  SIZE_T ii; // rax
  _QWORD *v241; // rcx
  _QWORD *v242; // r10
  int v243; // edi
  _DWORD *v244; // rsi
  SIZE_T v245; // r14
  char *v246; // rdi
  char *v247; // r8
  char *v248; // rcx
  unsigned int v249; // eax
  char *v250; // rdx
  PVOID v251; // r13
  int v252; // r9d
  __int64 v253; // r10
  _QWORD *v254; // rax
  __int64 v255; // r9
  __int64 v256; // r10
  int v257; // r9d
  int v258; // r10d
  int *v259; // rax
  int v260; // eax
  NTSTATUS CachedSigningLevel; // ebx
  char v263; // [rsp+44h] [rbp-BCh]
  unsigned int v264; // [rsp+44h] [rbp-BCh]
  unsigned int v265; // [rsp+44h] [rbp-BCh]
  unsigned int v266; // [rsp+44h] [rbp-BCh]
  int v267; // [rsp+44h] [rbp-BCh]
  int v268; // [rsp+44h] [rbp-BCh]
  int v269; // [rsp+44h] [rbp-BCh]
  unsigned int v270; // [rsp+44h] [rbp-BCh]
  int v271; // [rsp+44h] [rbp-BCh]
  int v272; // [rsp+44h] [rbp-BCh]
  int v273; // [rsp+44h] [rbp-BCh]
  int v274; // [rsp+44h] [rbp-BCh]
  int v275; // [rsp+44h] [rbp-BCh]
  unsigned int *v276; // [rsp+48h] [rbp-B8h]
  _QWORD *v277; // [rsp+48h] [rbp-B8h]
  _QWORD *v278; // [rsp+48h] [rbp-B8h]
  bool v279; // [rsp+50h] [rbp-B0h] BYREF
  bool *v280; // [rsp+58h] [rbp-A8h]
  _OWORD *v281; // [rsp+60h] [rbp-A0h]
  int v282; // [rsp+68h] [rbp-98h]
  unsigned int v283; // [rsp+6Ch] [rbp-94h]
  PVOID P; // [rsp+70h] [rbp-90h] BYREF
  size_t Size; // [rsp+78h] [rbp-88h]
  void *Src; // [rsp+80h] [rbp-80h]
  PVOID v287; // [rsp+88h] [rbp-78h]
  _BYTE *v288; // [rsp+90h] [rbp-70h]
  int v289; // [rsp+98h] [rbp-68h]
  SIZE_T v290; // [rsp+A0h] [rbp-60h]
  _BYTE *v291; // [rsp+A8h] [rbp-58h] BYREF
  HANDLE v292; // [rsp+B0h] [rbp-50h]
  _QWORD *v293; // [rsp+B8h] [rbp-48h]
  PVOID v294; // [rsp+C0h] [rbp-40h]
  BYTE SigningLevel[4]; // [rsp+C8h] [rbp-38h] BYREF
  unsigned int v296; // [rsp+CCh] [rbp-34h]
  int v297; // [rsp+D0h] [rbp-30h]
  unsigned __int64 v298; // [rsp+D8h] [rbp-28h]
  SIZE_T v299; // [rsp+E0h] [rbp-20h]
  void *v300; // [rsp+E8h] [rbp-18h]
  HMODULE phModule; // [rsp+F0h] [rbp-10h] BYREF
  SIZE_T v302; // [rsp+F8h] [rbp-8h]
  unsigned int *v303; // [rsp+100h] [rbp+0h]
  PVOID v304[2]; // [rsp+108h] [rbp+8h]
  unsigned __int16 *v305; // [rsp+118h] [rbp+18h]
  ULONG Flags; // [rsp+12Ch] [rbp+2Ch] BYREF
  unsigned __int64 v307; // [rsp+130h] [rbp+30h]
  void *v308; // [rsp+138h] [rbp+38h]
  _QWORD v309[2]; // [rsp+140h] [rbp+40h] BYREF
  unsigned int v310; // [rsp+150h] [rbp+50h]
  unsigned int v311; // [rsp+154h] [rbp+54h]
  int v312; // [rsp+158h] [rbp+58h]
  __int64 v313; // [rsp+178h] [rbp+78h]
  SIZE_T v314; // [rsp+188h] [rbp+88h]
  PVOID v315; // [rsp+190h] [rbp+90h]
  int v316; // [rsp+198h] [rbp+98h]
  PVOID *retaddr; // [rsp+1E8h] [rbp+E8h]

  v6 = a6;
  v7 = 0LL;
  v8 = a3;
  v308 = a2;
  v305 = a1;
  *a6 = 0;
  v280 = a6;
  if ( a3 )
    return TrustLabelAceHelpers::VerifyTrustSidPresentOnFilesystemObject(a1, v308, v8, v6);
  v9 = a5;
  v10 = 0LL;
  v292 = 0LL;
  FileW = CreateFileW(a1, a5 ? 1179785 : 8, 7u, 0LL, 3u, 0x20000000u, 0LL);
  if ( FileW )
  {
    v292 = FileW;
    v10 = FileW;
    if ( FileW == (HANDLE)-1LL )
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    (wil::details::in1diag3 *)retaddr,
                    (void *)0x27,
                    (int)"onecore\\base\\appmodel\\trust\\trustlabelacehelpers.cpp",
                    v12);
      goto LABEL_363;
    }
  }
  v279 = 0;
  if ( (int)TrustLabelAceHelpers::CheckForRemovableMediaEfsEncryption(v10, &v279) >= 0 && v279 )
  {
    *a6 = 1;
    goto LABEL_362;
  }
  if ( !v10 )
  {
    LastError = -2147024809;
LABEL_351:
    wil::details::in1diag3::_Log_Hr(
      (wil::details::in1diag3 *)retaddr,
      (void *)0x33,
      (int)"onecore\\base\\appmodel\\trust\\trustlabelacehelpers.cpp",
      (const char *)(unsigned int)LastError);
    goto LABEL_363;
  }
  v14 = 0LL;
  Src = 0LL;
  *(_OWORD *)v304 = 0LL;
  Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0xA0uLL);
  if ( !Heap )
  {
    LastError = -1073741801;
    goto LABEL_339;
  }
  v281 = Heap;
  v7 = Heap;
  *Heap = xmmword_180338080[0];
  Heap[1] = xmmword_180338080[1];
  Heap[2] = xmmword_180338080[2];
  Heap[3] = xmmword_180338080[3];
  Heap[4] = xmmword_180338080[4];
  Heap[5] = xmmword_180338080[5];
  Heap[6] = xmmword_180338080[6];
  Heap[7] = xmmword_180338080[7];
  Heap[8] = xmmword_180338080[8];
  Heap[9] = xmmword_180338080[9];
  v16 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 8uLL);
  if ( !v16 )
  {
    LastError = -1073741801;
LABEL_338:
    v6 = v280;
    goto LABEL_339;
  }
  v14 = v16;
  *v16 = qword_180337FC8;
  v293 = v16;
  v17 = __rdtsc();
  v307 = v17;
  HIDWORD(Size) = 208;
  v18 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0xD0uLL);
  if ( !v18 )
  {
    LastError = -1073741801;
LABEL_337:
    v7 = v281;
    goto LABEL_338;
  }
  Src = v18;
  LODWORD(Size) = 0;
  if ( v18 + 1 < v18 )
    goto LABEL_336;
  if ( v18 + 2 > (_DWORD *)((char *)v18 + HIDWORD(Size)) )
  {
LABEL_18:
    LastError = -1073741789;
    goto LABEL_337;
  }
  *v18 = 4;
  v18[1] = 24;
  v19 = Size + 1;
  LODWORD(Size) = Size + 1;
  if ( Src )
  {
    v22 = (char *)Src;
    for ( i = 0; i < v19; v22 += v24 )
    {
      v24 = *(_DWORD *)v22 + 4;
      if ( *(_DWORD *)v22 >= 0xFFFFFFFC || &v22[v24] < v22 )
        goto LABEL_336;
      ++i;
    }
    if ( v22 + 4 < v22 )
      goto LABEL_336;
    if ( v22 + 164 > (char *)Src + HIDWORD(Size) )
      goto LABEL_18;
    *(_DWORD *)v22 = 160;
    *(_OWORD *)(v22 + 4) = *Heap;
    *(_OWORD *)(v22 + 20) = Heap[1];
    *(_OWORD *)(v22 + 36) = Heap[2];
    *(_OWORD *)(v22 + 52) = Heap[3];
    *(_OWORD *)(v22 + 68) = Heap[4];
    *(_OWORD *)(v22 + 84) = Heap[5];
    *(_OWORD *)(v22 + 100) = Heap[6];
    *(_OWORD *)(v22 + 116) = Heap[7];
    *(_OWORD *)(v22 + 132) = Heap[8];
    *(_OWORD *)(v22 + 148) = Heap[9];
    v20 = HIDWORD(Size);
    v21 = Size + 1;
  }
  else
  {
    v20 = HIDWORD(Size) + 164;
    if ( (unsigned int)(HIDWORD(Size) + 164) < HIDWORD(Size) )
      goto LABEL_336;
    HIDWORD(Size) += 164;
    v21 = v19 + 1;
  }
  LODWORD(Size) = v21;
  v25 = 0LL;
  if ( !Src )
  {
    v26 = v20 + 12;
    if ( v20 + 12 < v20 )
      goto LABEL_336;
    v27 = v21 + 1;
    goto LABEL_40;
  }
  v28 = (char *)Src;
  for ( j = 0; j < v21; v28 += v30 )
  {
    v30 = *(_DWORD *)v28 + 4;
    if ( *(_DWORD *)v28 >= 0xFFFFFFFC || &v28[v30] < v28 )
      goto LABEL_336;
    ++j;
  }
  if ( v28 + 4 < v28 )
    goto LABEL_336;
  if ( v28 + 12 > (char *)Src + v20 )
    goto LABEL_18;
  *(_DWORD *)v28 = 8;
  *(_QWORD *)(v28 + 4) = *v16;
  v27 = Size + 1;
  LODWORD(Size) = Size + 1;
  if ( !Src )
  {
    v26 = HIDWORD(Size);
LABEL_40:
    v31 = v26 + 12;
    if ( v26 + 12 < v26 )
      goto LABEL_336;
    v32 = v27 + 1;
    goto LABEL_50;
  }
  v33 = (char *)Src;
  for ( k = 0; k < v27; v33 += v35 )
  {
    v35 = *(_DWORD *)v33 + 4;
    if ( *(_DWORD *)v33 >= 0xFFFFFFFC || &v33[v35] < v33 )
      goto LABEL_336;
    ++k;
  }
  if ( v33 + 4 < v33 )
    goto LABEL_336;
  if ( v33 + 12 > (char *)Src + HIDWORD(Size) )
    goto LABEL_18;
  *(_DWORD *)v33 = 8;
  *(_QWORD *)(v33 + 4) = v17;
  v32 = Size + 1;
  LODWORD(Size) = Size + 1;
  if ( !Src )
  {
    v31 = HIDWORD(Size);
LABEL_50:
    v36 = v31 + 12;
    if ( v31 + 12 >= v31 )
    {
      HIDWORD(Size) = v31 + 12;
      LODWORD(Size) = v32 + 1;
      goto LABEL_59;
    }
    goto LABEL_336;
  }
  v37 = (char *)Src;
  for ( m = 0; m < v32; v37 += v39 )
  {
    v39 = *(_DWORD *)v37 + 4;
    if ( *(_DWORD *)v37 >= 0xFFFFFFFC || &v37[v39] < v37 )
      goto LABEL_336;
    ++m;
  }
  if ( v37 + 4 < v37 )
  {
LABEL_336:
    LastError = -1073741675;
    goto LABEL_337;
  }
  if ( v37 + 12 > (char *)Src + HIDWORD(Size) )
    goto LABEL_18;
  *(_DWORD *)v37 = 8;
  *(_QWORD *)(v37 + 4) = v10;
  LODWORD(Size) = Size + 1;
  v36 = HIDWORD(Size);
LABEL_59:
  v283 = 0;
  v287 = 0LL;
  v40 = 0LL;
  v41 = 0LL;
  P = 0LL;
  v42 = 0LL;
  v296 = 0;
  v43 = 0LL;
  v276 = 0LL;
  v291 = (_BYTE *)__rdtsc();
  v44 = v36 + 8;
  if ( v44 < 8 || (v45 = (v44 + 7) & 0xFFFFFFF8, (unsigned int)v45 < v44) )
  {
    v10 = v292;
    LastError = -805306219;
    v14 = v293;
    v8 = 0;
    goto LABEL_337;
  }
  v46 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, (unsigned int)v45);
  v290 = (SIZE_T)v46;
  if ( !v46 )
  {
    v10 = v292;
    LastError = -805306345;
    v14 = v293;
    v8 = 0;
    goto LABEL_337;
  }
  *v46 = Size;
  if ( v46 + 1 < v46 || (v46[1] = HIDWORD(Size), v46 + 2 < v46 + 1) )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v46);
    LastErrorValue = -805306219;
    goto LABEL_132;
  }
  *(_QWORD *)((char *)v46 + v45 - 8) = v291;
  memcpy_0(v46 + 2, Src, HIDWORD(Size));
  v40 = (unsigned __int8 *)v290;
  v302 = v290;
  v315 = 0LL;
  v300 = (void *)(unsigned int)v45;
  if ( (_DWORD)v45 )
  {
    v290 = (unsigned int)v45 + 8LL;
    ProcessHeap = GetProcessHeap();
    v294 = RtlAllocateHeap(ProcessHeap, 0, v290);
    v48 = (char *)v294;
    if ( v294 )
    {
      v49 = (unsigned __int64)v300;
      v50 = 0;
      v279 = 0;
      v51 = 0LL;
      if ( v300 )
      {
        do
          v50 ^= v40[v51++];
        while ( v51 < (unsigned __int64)v300 );
        v279 = v50;
      }
      v52 = 0;
      v288 = v294;
      v263 = 56;
      v297 = -1;
      v53 = -1;
      v289 = 0;
      v54 = v40;
      v282 = 0;
      v314 = 0xC81ECB17B1B54A58uLL;
      v55 = (unsigned __int8)v300 & 7;
      if ( ((unsigned __int8)v300 & 7) != 0 )
      {
        v56 = 0;
        v57 = 56;
        v58 = 0;
        do
        {
          v59 = *v54++;
          v282 = v59;
          if ( v58 >= 4 )
          {
            v282 <<= v57;
            v56 |= v282;
          }
          else
          {
            v282 <<= v57 - 32;
            v52 |= v282;
          }
          ++v58;
          v289 = v56;
          v57 -= 8;
          v282 = v52;
        }
        while ( (int)v58 < v55 );
        v49 = (unsigned __int64)v300;
        v52 ^= 0xB17A307A;
        v61 = v288;
        v62 = v56 ^ 0x42F6B18D;
        v63 = v62;
        v302 = (SIZE_T)v40;
        v64 = v52;
        v315 = 0LL;
        v65 = 0;
        do
        {
          v291 = v61 + 1;
          if ( v65 >= 4 )
          {
            v63 = __ROL4__(v63, 8);
            v66 = v63;
          }
          else
          {
            v64 = __ROL4__(v64, 8);
            v66 = v64;
          }
          *v61 = v66;
          ++v65;
          v61 = v291;
        }
        while ( (int)v65 < v55 );
        v48 = v291;
        v288 = v291;
        v42 = 0LL;
        v43 = 0LL;
        if ( (unsigned int)v55 <= 4 )
        {
          v53 = 0;
          if ( (unsigned int)v55 < 4 )
          {
            v52 = v52 >> (8 * (4 - v55)) << (8 * (4 - v55));
            v48 = v288;
          }
        }
        else
        {
          v53 = v62 >> (8 * (8 - v55)) << (8 * (8 - v55));
          v48 = v291;
        }
      }
      v67 = v49 >> 3;
      if ( v49 >> 3 )
      {
        v68 = WORD2(v314);
        v69 = v289;
        v70 = v282;
        v283 = WORD1(v314);
        LODWORD(v299) = HIDWORD(v314) ^ 0xB1B54A58;
        v71 = v54 + 2;
        v72 = HIDWORD(v314) ^ 0xB1B54A58;
        LODWORD(v288) = HIWORD(v314);
        v73 = v48 + 7;
        do
        {
          v74 = v71[1] | ((*v71 | ((*(v71 - 1) | (*(v71 - 2) << 8)) << 8)) << 8);
          v75 = v71[5] | ((v71[4] | ((v71[3] | (v71[2] << 8)) << 8)) << 8);
          v291 = v71 + 8;
          v76 = v75 ^ v53;
          v77 = v74 ^ HIDWORD(v314) ^ (v76 - 19032) ^ v52;
          v78 = (__ROR4__(v77, 7) + WORD1(v314) * __ROR4__(v77 ^ HIDWORD(v314), 15)) ^ v76;
          v79 = (v68 * __ROR4__(v78 - 1313519016, 9) - __ROR4__(v78, 10)) ^ v77;
          v80 = (__ROL4__(v79, 5) + HIWORD(v314) * __ROL4__(v68 ^ v79, 4)) ^ v78;
          v81 = (HIDWORD(v314) - (v80 ^ 0xB1B54A58)) ^ v79;
          v82 = (WORD1(v314) * (v81 - 19032) - (v81 >> 6)) ^ v80;
          v83 = (19032 * (v68 ^ __ROR4__(v82, 15))) ^ v81;
          v84 = (v68 * (HIWORD(v314) + __ROR4__(~v83, 3))) ^ v82;
          v85 = (v84 - HIDWORD(v314) - 19032) ^ v83;
          v86 = (v283 * ((unsigned int)v288 ^ v85)) ^ __ROR4__(v85, 10) ^ v84;
          v87 = __ROR4__(v86, 3) ^ (v68 * __ROL4__(v86 ^ 0x4A58, 6)) ^ v85;
          v88 = (19032 * (__ROR4__(v87, 15) - HIWORD(v314))) ^ v86;
          v89 = (v88 >> 15) ^ (19032 * __ROL4__(v88 - v68, 3)) ^ (v88 >> 1) ^ (19032 * (HIWORD(v314) ^ v88)) ^ v87;
          v90 = (WORD1(v314) * (v89 - v68) - (v89 >> 13)) ^ v88;
          v91 = __ROR4__(v90, 11) ^ (v68 * __ROR4__(-1313519016 - v90, 9)) ^ v89;
          v92 = (v91 + 1313519016 - HIWORD(v314)) ^ v90;
          v93 = (19032 * (v283 ^ v92) - __ROR4__(v92, 7)) ^ v91;
          v94 = (WORD1(v314) * __ROL4__(HIWORD(v314) ^ v93, 4) - __ROR4__(v93, 16)) ^ v92;
          v95 = (__ROR4__(v94, 4) + v68 * __ROR4__(-1313519016 - v94, 10)) ^ v93;
          v96 = __ROR4__(v95, 9) ^ (HIWORD(v314) * __ROR4__(v95 + 1313519016, 4)) ^ v94;
          v97 = (19032 * __ROL4__(v96 ^ HIDWORD(v314), 8) - __ROL4__(v96, 2)) ^ v95;
          v98 = (WORD1(v314) * __ROR4__(HIDWORD(v314) - v97, 11) - __ROR4__(v97, 12)) ^ v96;
          v99 = (v98 >> 8) ^ (v68 * (WORD1(v314) ^ v98)) ^ v97;
          v71 += 8;
          v100 = v99 ^ v72 ^ v98;
          v101 = v70 ^ v99;
          *(v73 - 4) = v101;
          v102 = v69 ^ v100;
          *v73 = v102;
          v70 = v74;
          v103 = __ROR4__(v101, 8);
          v69 = v75;
          *(v73 - 5) = v103;
          v73 += 8;
          v104 = __ROR4__(v102, 8);
          *(v73 - 9) = v104;
          v105 = __ROR4__(v103, 8);
          *(v73 - 14) = v105;
          v106 = __ROR4__(v104, 8);
          *(v73 - 10) = v106;
          v107 = __ROR4__(v105, 8);
          v108 = __ROR4__(v106, 8);
          *(v73 - 15) = v107;
          *(v73 - 11) = v108;
          v53 = __ROR4__(v108, 8);
          v52 = __ROR4__(v107, 8);
          --v67;
        }
        while ( v67 );
        v41 = P;
        v50 = v279;
        v42 = P;
        v40 = (unsigned __int8 *)v302;
        v43 = (unsigned int *)P;
        v49 = (unsigned __int64)v300;
      }
      v109 = v49 + 8;
      *(_QWORD *)((char *)v294 + v49) = v50;
      v313 = 160LL;
      v110 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0x30uLL);
      P = v110;
      v111 = v110;
      if ( v110 )
      {
        *v110 = v109;
        v113 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, v109);
        if ( !v113 )
          goto LABEL_96;
        *((_QWORD *)v111 + 1) = v113;
        memcpy_0(v113, v294, (unsigned int)v290);
        v111[4] = 160;
        v114 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0xA0uLL);
        if ( !v114 )
          goto LABEL_96;
        *((_QWORD *)v111 + 3) = v114;
        *v114 = xmmword_180337FD0[0];
        v114[1] = xmmword_180337FD0[1];
        v114[2] = xmmword_180337FD0[2];
        v114[3] = xmmword_180337FD0[3];
        v114[4] = xmmword_180337FD0[4];
        v114[5] = xmmword_180337FD0[5];
        v114[6] = xmmword_180337FD0[6];
        v114[7] = xmmword_180337FD0[7];
        v114[8] = xmmword_180337FD0[8];
        v114[9] = xmmword_180337FD0[9];
        v111[8] = 8;
        v115 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 8uLL);
        if ( v115 )
        {
          *((_QWORD *)v111 + 5) = v115;
          *v115 = qword_180338070;
          v120 = v111;
          v112 = 0;
          v41 = v120;
          v315 = 0LL;
        }
        else
        {
LABEL_96:
          v112 = -1073741801;
          v116 = P;
          v117 = (void *)*((_QWORD *)P + 1);
          if ( v117 )
          {
            RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v117);
            v116 = P;
            *((_QWORD *)P + 1) = 0LL;
          }
          v118 = (void *)v116[3];
          if ( v118 )
          {
            RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v118);
            v116 = P;
            *((_QWORD *)P + 3) = 0LL;
          }
          v119 = (void *)v116[5];
          if ( v119 )
          {
            RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v119);
            v116 = P;
            *((_QWORD *)P + 5) = 0LL;
          }
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v116);
        }
      }
      else
      {
        v112 = -1073741801;
      }
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v294);
      v121 = v315;
      if ( v315 )
      {
        v122 = (void *)*((_QWORD *)v315 + 1);
        if ( v122 )
        {
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v122);
          v121 = v315;
          *((_QWORD *)v315 + 1) = 0LL;
        }
        v123 = (void *)v121[3];
        if ( v123 )
        {
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v123);
          v121 = v315;
          *((_QWORD *)v315 + 3) = 0LL;
        }
        v124 = (void *)v121[5];
        if ( v124 )
        {
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v124);
          v121 = v315;
          *((_QWORD *)v315 + 5) = 0LL;
        }
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v121);
      }
      LastErrorValue = v112 | 0x10000000;
      if ( LastErrorValue < 0 )
        goto LABEL_131;
      v125 = *((_DWORD *)v41 + 8);
      v126 = *(_DWORD *)v41 + 4;
      v127 = *((_DWORD *)v41 + 4);
      v283 = v125;
      LODWORD(v299) = v127;
      LODWORD(v288) = v126;
      if ( v126 < 4 )
        goto LABEL_316;
      v128 = v126 + 4;
      if ( v126 + 4 < v126 )
        goto LABEL_316;
      v129 = v128 + v127;
      if ( v128 + v127 < v128 )
        goto LABEL_316;
      v130 = v129 + 4;
      if ( v129 + 4 < v129 || v130 + v125 < v130 )
        goto LABEL_316;
      v131 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, v130 + v125);
      v290 = (SIZE_T)v131;
      if ( !v131 )
      {
        LastErrorValue = -805306345;
LABEL_120:
        v25 = 0LL;
        goto LABEL_132;
      }
      *v131 = *(_DWORD *)v41;
      if ( v131 + 1 < v131 )
        goto LABEL_128;
      memcpy_0(v131 + 1, (const void *)v41[1], *(unsigned int *)v41);
      v132 = (_DWORD *)((char *)v131 + *(unsigned int *)v41 + 4);
      if ( v132 < v131 + 1 )
        goto LABEL_128;
      *v132 = *((_DWORD *)v41 + 4);
      v291 = v132 + 1;
      if ( v132 + 1 < v132
        || (memcpy_0(v132 + 1, (const void *)v41[3], *((unsigned int *)v41 + 4)),
            v133 = v291,
            v134 = &v291[*((unsigned int *)v41 + 4)],
            v291 = v134,
            v134 < (_DWORD *)v133)
        || (*v134 = *((_DWORD *)v41 + 8), v134 + 1 < v134)
        || (memcpy_0(v134 + 1, (const void *)v41[5], *((unsigned int *)v41 + 8)),
            &v291[*((unsigned int *)v41 + 8) + 4] < v291 + 4) )
      {
LABEL_128:
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, (PVOID)v290);
        LastErrorValue = -805306219;
        goto LABEL_131;
      }
      v42 = v131;
      v296 = v283 + (_DWORD)v288 + 4 + v299 + 4;
      if ( Src && (unsigned int)Size > 1 )
      {
        v141 = (unsigned int *)Src;
        v142 = 0;
        do
        {
          v143 = v141 + 1;
          if ( v141 + 1 < v141 )
            goto LABEL_317;
          v141 = (unsigned int *)((char *)v143 + *v141);
          if ( v141 < v143 )
            goto LABEL_317;
          ++v142;
        }
        while ( !v142 );
        v144 = *v141;
        if ( v141 + 1 < v141 )
          goto LABEL_317;
        if ( (unsigned int)Size > 2 )
        {
          v145 = (unsigned int *)Src;
          for ( n = 0; n < 2; ++n )
          {
            v147 = v145 + 1;
            if ( v145 + 1 < v145 )
              goto LABEL_317;
            v145 = (unsigned int *)((char *)v147 + *v145);
            if ( v145 < v147 )
              goto LABEL_317;
          }
          v148 = *v145;
          if ( v145 + 1 >= v145 && v144 < 0xFFFFFFD0 )
          {
            v149 = v144 + 52;
            if ( v144 + 52 >= v144 + 48 )
            {
              v150 = v149 + v148;
              if ( v149 + v148 >= v149 )
              {
                if ( v150 > 0x400000 )
                {
                  LastErrorValue = -2147418113;
                  goto LABEL_131;
                }
                v151 = v149 + v148;
                v294 = (PVOID)v150;
                v152 = (unsigned int *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, v150);
                if ( !v152 )
                  goto LABEL_178;
                v43 = v152;
                v310 = v296;
                v309[0] = v42;
                v309[1] = v152;
                v311 = v151;
                v312 = 0;
                if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
                  && (ProcAddressForCaller = (__int64 (__fastcall *)(__int64, _QWORD *))GetProcAddressForCaller(
                                                                                          phModule,
                                                                                          "NtQuerySystemInformation",
                                                                                          retaddr)) != 0LL )
                {
                  v155 = ProcAddressForCaller(134LL, v309);
                  v153 = (unsigned int)v294;
                  LastErrorValue = v155 | 0x10000000;
                  if ( v155 >= 0 )
                  {
                    v153 = v311;
                    goto LABEL_190;
                  }
                }
                else
                {
                  LastErrorValue = NtCurrentTeb()->LastErrorValue;
                  if ( LastErrorValue > 0 )
                    LastErrorValue = (unsigned __int16)LastErrorValue | 0x80070000;
                  v153 = (unsigned int)v294;
                  if ( LastErrorValue >= 0 )
                    LastErrorValue = -2147467259;
                }
                if ( LastErrorValue != -805306333 )
                {
                  if ( LastErrorValue < 0 )
                    goto LABEL_120;
LABEL_190:
                  if ( v153 < 4 )
                  {
LABEL_191:
                    LastErrorValue = -805306306;
                    goto LABEL_131;
                  }
                  v156 = *v43;
                  v157 = v43 + 1;
                  LODWORD(v288) = *v43;
                  if ( v43 + 1 >= v43 )
                  {
                    if ( v153 - 4 < (unsigned int)v156 )
                      goto LABEL_191;
                    v158 = (unsigned int *)((char *)v157 + v156);
                    v290 = v156;
                    v294 = (char *)v157 + v156;
                    if ( (unsigned int *)((char *)v157 + v156) >= v157 && (unsigned int)v156 < 0xFFFFFFFC )
                    {
                      if ( v153 - ((_DWORD)v156 + 4) < 4 )
                        goto LABEL_191;
                      v159 = (unsigned int)*v158;
                      v160 = v158 + 1;
                      LODWORD(v299) = *v158;
                      if ( v158 + 1 >= v158 )
                      {
                        v161 = v156 + 8;
                        if ( (int)v156 + 8 >= (unsigned int)(v156 + 4) )
                        {
                          if ( v153 - v161 < (unsigned int)v159 )
                            goto LABEL_191;
                          v162 = (_DWORD *)((char *)v160 + v159);
                          if ( (_DWORD *)((char *)v160 + v159) >= v160 )
                          {
                            v163 = v161 + v159;
                            if ( v161 + (unsigned int)v159 >= v161 )
                            {
                              if ( v153 - v163 < 4 )
                                goto LABEL_191;
                              v164 = *v162;
                              v296 = *v162;
                              v300 = v162 + 1;
                              if ( v162 + 1 >= v162 )
                              {
                                v165 = v163 + 4;
                                if ( v163 + 4 >= v163 )
                                {
                                  if ( v153 - v165 < v164 )
                                    goto LABEL_191;
                                  if ( v165 + v164 >= v165 )
                                  {
                                    if ( v153 != v165 + v164 || v164 + (_DWORD)v156 + (_DWORD)v159 + 12LL != v153 )
                                      goto LABEL_191;
                                    v315 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0x30uLL);
                                    v166 = v315;
                                    if ( !v315 )
                                    {
LABEL_178:
                                      LastErrorValue = -805306345;
                                      v25 = 0LL;
                                      goto LABEL_132;
                                    }
                                    v167 = v43 + 1;
                                    if ( v43 == (unsigned int *)-4LL )
                                    {
                                      *(_DWORD *)v315 = (_DWORD)v167;
                                      v166[1] = v167;
                                    }
                                    else
                                    {
                                      v168 = v290;
                                      *(_DWORD *)v315 = (_DWORD)v288;
                                      v169 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, v168);
                                      v170 = v169;
                                      if ( !v169 )
                                        goto LABEL_220;
                                      v166[1] = v169;
                                      memcpy_0(v169, v43 + 1, v290);
                                    }
                                    if ( v294 == (PVOID)-4LL )
                                    {
                                      *((_DWORD *)v166 + 4) = 0;
                                      v166[3] = 0LL;
LABEL_218:
                                      if ( v300 )
                                      {
                                        v173 = (HMODULE)v296;
                                        *((_DWORD *)v166 + 8) = v296;
                                        phModule = v173;
                                        v174 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, (unsigned int)v173);
                                        v170 = 0LL;
                                        if ( !v174 )
                                          goto LABEL_220;
                                        v166[5] = v174;
                                        memcpy_0(v174, v300, (size_t)phModule);
                                      }
                                      else
                                      {
                                        *((_DWORD *)v166 + 8) = 0;
                                        v166[5] = 0LL;
                                      }
                                      v276 = (unsigned int *)v166;
                                      v175 = 0;
                                      goto LABEL_237;
                                    }
                                    v171 = (HMODULE)(unsigned int)v299;
                                    *((_DWORD *)v166 + 4) = v299;
                                    phModule = v171;
                                    v172 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, (unsigned int)v171);
                                    v170 = 0LL;
                                    if ( v172 )
                                    {
                                      v166[3] = v172;
                                      memcpy_0(v172, (char *)v294 + 4, (size_t)phModule);
                                      goto LABEL_218;
                                    }
LABEL_220:
                                    v175 = -1073741801;
                                    v303 = v43;
                                    v298 = (unsigned __int64)v42;
                                    P = v41;
                                    v302 = (SIZE_T)v40;
                                    v176 = v315;
                                    v277 = v170;
                                    v177 = (void *)*((_QWORD *)v315 + 1);
                                    if ( v177 )
                                    {
                                      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v177);
                                      v176 = v315;
                                      *((_QWORD *)v315 + 1) = 0LL;
                                    }
                                    v178 = (void *)v176[3];
                                    if ( v178 )
                                    {
                                      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v178);
                                      v176 = v315;
                                      *((_QWORD *)v315 + 3) = 0LL;
                                    }
                                    v179 = (void *)v176[5];
                                    if ( v179 )
                                    {
                                      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v179);
                                      v176 = v315;
                                      *((_QWORD *)v315 + 5) = 0LL;
                                    }
                                    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v176);
                                    v180 = v277;
                                    v294 = v41;
                                    LODWORD(v288) = -1073741801;
                                    v276 = 0LL;
                                    v303 = v43;
                                    v298 = (unsigned __int64)v42;
                                    P = v41;
                                    v302 = (SIZE_T)v40;
                                    if ( !v180 )
                                    {
LABEL_238:
                                      LastErrorValue = v175 | 0x10000000;
                                      if ( LastErrorValue < 0 )
                                        goto LABEL_131;
                                      v291 = 0LL;
                                      v185 = v276;
                                      if ( !v276 || (v300 = (void *)*((_QWORD *)v276 + 1)) == 0LL || !*v276 )
                                      {
                                        LastErrorValue = -805306355;
                                        goto LABEL_131;
                                      }
                                      v314 = *v276 - 8LL;
                                      v186 = GetProcessHeap();
                                      v187 = RtlAllocateHeap(v186, 0, v314);
                                      v290 = (SIZE_T)v187;
                                      v188 = 0LL;
                                      if ( !v187 )
                                      {
LABEL_267:
                                        if ( v188 )
                                          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v188);
                                        LastErrorValue = -805306367;
                                        v287 = 0LL;
                                        goto LABEL_131;
                                      }
                                      v189 = v314;
                                      v190 = (unsigned __int8 *)v300;
                                      v279 = 0;
                                      v299 = v314 & 7;
                                      v191 = 0;
                                      v315 = (PVOID)0x7F1137FAB69605ELL;
                                      v287 = v300;
                                      v294 = v187;
                                      if ( (v314 & 7) == 0 )
                                      {
                                        v289 = 0;
                                        v203 = 0;
                                        v283 = 0;
LABEL_259:
                                        phModule = (HMODULE)(v189 >> 3);
                                        if ( v189 >> 3 )
                                        {
                                          v204 = v190 + 2;
                                          v205 = v283;
                                          v206 = phModule;
                                          v207 = HIDWORD(v315);
                                          v208 = WORD1(v315);
                                          LODWORD(v299) = WORD2(v315);
                                          v209 = (char *)v294 + 7;
                                          v210 = WORD2(v315);
                                          LODWORD(v288) = HIDWORD(v315) ^ 0xAB69605E;
                                          v211 = HIDWORD(v315) ^ 0xAB69605E;
                                          v296 = HIWORD(v315);
                                          v212 = v289;
                                          v282 = 24670;
                                          do
                                          {
                                            v213 = *(v204 - 1) | (*(v204 - 2) << 8);
                                            v214 = v204[2] << 8;
                                            v215 = *v204;
                                            v204 += 8;
                                            v216 = *(v204 - 7) | ((v215 | (v213 << 8)) << 8);
                                            v217 = v216 ^ v205;
                                            v218 = *(v204 - 3) | ((*(v204 - 4) | ((*(v204 - 5) | v214) << 8)) << 8);
                                            v265 = v217 ^ v218 ^ v203 ^ v207 ^ 0xAB69605E;
                                            v219 = (__ROL4__(v265, 10) + v210 * __ROL4__(v265 + 1419157410, 5)) ^ v217;
                                            v266 = (v208 * __ROR4__(v207 + v219, 9) - __ROL4__(v219, 2)) ^ v265;
                                            v220 = (v282 * (v266 - v210) - (v266 >> 13)) ^ v219;
                                            v221 = (HIWORD(v315) * __ROL4__(v208 ^ v220, 6) - __ROL4__(v220, 2)) ^ v266;
                                            v222 = (v207 - (v221 ^ 0xAB69605E)) ^ v220;
                                            v267 = (v208 * (v210 ^ v222)) ^ __ROR4__(v222, 6) ^ v221;
                                            v223 = (__ROL4__(v267, 2) + v282 * __ROR4__(v207 + v267, 15)) ^ v222;
                                            v268 = (HIWORD(v315) * __ROR4__(v223 + 1419157410, 14) - __ROL4__(v223, 8)) ^ v267;
                                            v224 = __ROR4__(v268, 10) ^ (v210 * __ROR4__(v268 ^ 0xAB69605E, 12)) ^ v223;
                                            v269 = (v224 >> 10) ^ (v208 * (v224 ^ HIWORD(v315))) ^ v268;
                                            v225 = (v296 * (v282 + __ROR4__(~v269, 5))) ^ v224;
                                            v270 = (v225 - v296) ^ 0xAB69605E ^ v269;
                                            v226 = ((v270 >> 2) + v210 * __ROL4__(HIWORD(v315) ^ v270, 2)) ^ v225;
                                            v271 = (__ROL4__(v226, 7) + v208 * __ROR4__(v226 - v207, 6)) ^ v270;
                                            v227 = (v282 * (v210 ^ v271) + __ROR4__(v271, 9)) ^ v226;
                                            v272 = (__ROL4__(v227, 7) + HIWORD(v315) * __ROL4__(v208 ^ v227, 5)) ^ v271;
                                            v228 = v211 ^ v272 ^ v227;
                                            v273 = (v210 * (__ROR4__(v228, 3) - v208)) ^ v272;
                                            v229 = (v282 * __ROR4__(v273 - v207, 1) - __ROR4__(v273, 6)) ^ v228;
                                            v274 = (__ROL4__(v229, 14) + HIWORD(v315) * __ROL4__(v229 - 1419157410, 3)) ^ v273;
                                            v230 = (v210 * __ROL4__(v274 - 1419157410, 15) - __ROR4__(v274, 14)) ^ v229;
                                            v275 = (v230 >> 3) ^ (v208 * (v282 ^ v230)) ^ v274;
                                            v231 = v212 ^ __ROL4__(v275, 2) ^ (v282 * __ROL4__(v275 ^ v207, 4));
                                            v212 = v216;
                                            v232 = v231 ^ v230;
                                            v233 = v297 ^ v275;
                                            *(v209 - 4) = v232;
                                            *v209 = v233;
                                            v209 += 8;
                                            v234 = __ROR4__(v232, 8);
                                            *(v209 - 13) = v234;
                                            v235 = __ROR4__(v233, 8);
                                            *(v209 - 9) = v235;
                                            v236 = __ROR4__(v234, 8);
                                            *(v209 - 14) = v236;
                                            v237 = __ROR4__(v235, 8);
                                            *(v209 - 10) = v237;
                                            v238 = __ROR4__(v236, 8);
                                            v239 = __ROR4__(v237, 8);
                                            *(v209 - 15) = v238;
                                            *(v209 - 11) = v239;
                                            v203 = __ROR4__(v239, 8);
                                            v205 = __ROR4__(v238, 8);
                                            v297 = v218;
                                            v206 = (HMODULE)((char *)v206 - 1);
                                          }
                                          while ( v206 );
                                          v191 = v279;
                                          v41 = P;
                                          v40 = (unsigned __int8 *)v302;
                                          v42 = (PVOID)v298;
                                          v43 = v303;
                                          v185 = v276;
                                          v187 = (_DWORD *)v290;
                                          v189 = v314;
                                        }
                                        for ( ii = 0LL; ii < v189; ++ii )
                                          v191 ^= *((_BYTE *)v187 + ii);
                                        v241 = v185;
                                        v242 = v41;
                                        v276 = v185;
                                        P = v40;
                                        if ( v191 != *(_QWORD *)((char *)v300 + v314) )
                                        {
                                          MemoryFree(v187);
                                          v188 = v291;
                                          goto LABEL_267;
                                        }
                                        if ( (unsigned int)v314 < 4 )
                                        {
                                          v243 = -1073741762;
                                          v287 = v187;
LABEL_275:
                                          v25 = v241;
LABEL_300:
                                          LastErrorValue = v243 | 0x10000000;
LABEL_132:
                                          if ( !v40 )
                                            goto LABEL_134;
                                          goto LABEL_133;
                                        }
                                        v244 = v187 + 1;
                                        LODWORD(v299) = *v187;
                                        if ( v187 + 1 < v187 )
                                        {
                                          v243 = -1073741675;
                                          goto LABEL_279;
                                        }
                                        if ( (unsigned int)(v314 - 4) < 4 )
                                        {
                                          v243 = -1073741762;
LABEL_279:
                                          v287 = v187;
                                          v25 = v241;
                                          v41 = v242;
                                          goto LABEL_300;
                                        }
                                        v245 = (unsigned int)*v244;
                                        v246 = (char *)(v187 + 2);
                                        LODWORD(v288) = *v244;
                                        if ( v187 + 2 < v187 + 1 )
                                          goto LABEL_314;
                                        if ( (int)v314 - 8 < (unsigned int)v245 )
                                        {
LABEL_282:
                                          v243 = -1073741762;
LABEL_283:
                                          v40 = (unsigned __int8 *)P;
                                          v25 = v241;
                                          v287 = v187;
                                          v41 = v242;
                                          goto LABEL_300;
                                        }
                                        if ( (unsigned int)v245 >= 0xFFFFFFF8 )
                                        {
LABEL_314:
                                          v243 = -1073741675;
                                          goto LABEL_283;
                                        }
                                        v290 = v245;
                                        v298 = (unsigned __int64)&v246[v245];
                                        if ( (char *)v187 + (unsigned int)v314 < &v246[v245]
                                          || (unsigned __int64)(unsigned int)v314 + -(__int64)v245 - 8 >= 8 )
                                        {
                                          goto LABEL_282;
                                        }
                                        v287 = v187;
                                        v283 = 0;
                                        v41 = v242;
                                        v278 = v241;
                                        v40 = (unsigned __int8 *)P;
                                        if ( v187 == (_DWORD *)-8LL )
                                          goto LABEL_304;
                                        v247 = (char *)(v187 + 2);
                                        v287 = v187;
                                        if ( v298 < (unsigned __int64)v246 )
                                        {
                                          v243 = -1073741675;
                                          goto LABEL_275;
                                        }
                                        v278 = v241;
                                        if ( v298 > (unsigned __int64)v246 )
                                        {
                                          v278 = v241;
                                          v248 = (char *)v298;
                                          v287 = v187;
                                          while ( v247 + 4 >= v247 )
                                          {
                                            if ( (unsigned __int64)(v247 + 4) > v298 )
                                              goto LABEL_298;
                                            v249 = *(_DWORD *)v247 + 4;
                                            if ( *(_DWORD *)v247 >= 0xFFFFFFFC )
                                              break;
                                            v250 = &v247[v249];
                                            if ( v250 < v247 )
                                              break;
                                            v247 += v249;
                                            if ( (unsigned __int64)v250 > v298 )
                                              goto LABEL_298;
                                            ++v283;
                                            if ( (unsigned __int64)v250 >= v298 )
                                              goto LABEL_303;
                                          }
                                          v243 = -1073741675;
                                          goto LABEL_299;
                                        }
                                        v248 = (char *)v298;
LABEL_303:
                                        if ( v247 == v248 )
                                        {
LABEL_304:
                                          if ( (_DWORD)v288 )
                                          {
                                            v251 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, v290);
                                            if ( !v251 )
                                            {
                                              v243 = -1073741801;
                                              goto LABEL_299;
                                            }
                                          }
                                          else
                                          {
                                            v251 = 0LL;
                                          }
                                          if ( v246 )
                                            memcpy_0(v251, v246, v290);
                                          LODWORD(v304[0]) = v283;
                                          v304[1] = v251;
                                          v243 = 0;
                                          if ( (_DWORD)v299 != v283 )
                                            v243 = -1073741762;
                                          goto LABEL_299;
                                        }
LABEL_298:
                                        v243 = -1073741811;
LABEL_299:
                                        v25 = v278;
                                        goto LABEL_300;
                                      }
                                      v297 = 0;
                                      v192 = 0;
                                      v193 = 0;
                                      do
                                      {
                                        v194 = *v190++;
                                        if ( (unsigned int)v193 >= 4 )
                                          v297 |= v194 << v263;
                                        else
                                          v192 |= v194 << (v263 - 32);
                                        v263 -= 8;
                                        ++v193;
                                        v195 = v299;
                                      }
                                      while ( v193 < (int)v299 );
                                      v287 = v190;
                                      v196 = v192 ^ 0x92F65A5;
                                      v197 = v297 ^ 0x699A899C;
                                      v289 = v192;
                                      v187 = (_DWORD *)v290;
                                      LODWORD(v288) = 0;
                                      v198 = v196;
                                      v199 = 0;
                                      v200 = v297 ^ 0x699A899C;
                                      v201 = (_BYTE *)v290;
                                      v283 = v196;
                                      v303 = v43;
                                      v298 = (unsigned __int64)v42;
                                      P = v41;
                                      v302 = (SIZE_T)v40;
                                      do
                                      {
                                        phModule = (HMODULE)(v201 + 1);
                                        if ( v199 >= 4 )
                                        {
                                          v200 = __ROL4__(v200, 8);
                                          v202 = v200;
                                        }
                                        else
                                        {
                                          v198 = __ROL4__(v198, 8);
                                          v202 = v198;
                                        }
                                        *v201 = v202;
                                        ++v199;
                                        v201 = phModule;
                                      }
                                      while ( (int)v199 < (int)v195 );
                                      v191 = v279;
                                      v185 = v276;
                                      v189 = v314;
                                      v294 = phModule;
                                      v43 = v303;
                                      if ( v195 <= 4 )
                                      {
                                        v203 = 0;
                                        v264 = 0;
                                        if ( (unsigned int)v299 >= 4 )
                                          goto LABEL_258;
                                        v283 = v196 >> (8 * (4 - v299)) << (8 * (4 - v299));
                                      }
                                      else
                                      {
                                        v264 = v197 >> (8 * (8 - v299)) << (8 * (8 - v299));
                                      }
                                      v203 = v264;
LABEL_258:
                                      v190 = (unsigned __int8 *)v287;
                                      goto LABEL_259;
                                    }
                                    v181 = (void *)v180[1];
                                    v182 = v180;
                                    if ( v181 )
                                    {
                                      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v181);
                                      v182[1] = 0LL;
                                    }
                                    v183 = (void *)v182[3];
                                    if ( v183 )
                                    {
                                      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v183);
                                      v182[3] = 0LL;
                                    }
                                    v184 = (void *)v182[5];
                                    if ( v184 )
                                    {
                                      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v184);
                                      v182[5] = 0LL;
                                    }
                                    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v182);
                                    v175 = (int)v288;
                                    v276 = 0LL;
                                    v41 = v294;
LABEL_237:
                                    v302 = (SIZE_T)v40;
                                    P = v41;
                                    v298 = (unsigned __int64)v42;
                                    v303 = v43;
                                    goto LABEL_238;
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
LABEL_316:
                  LastErrorValue = -805306219;
                  goto LABEL_131;
                }
                LastErrorValue = -2147024774;
LABEL_131:
                v25 = v276;
                goto LABEL_132;
              }
            }
          }
LABEL_317:
          LastErrorValue = -1073741675;
          goto LABEL_131;
        }
      }
      LastErrorValue = -1073741811;
      goto LABEL_131;
    }
  }
  LastErrorValue = -805306367;
LABEL_133:
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v40);
LABEL_134:
  if ( v41 )
  {
    v135 = (void *)v41[1];
    if ( v135 )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v135);
      v41[1] = 0LL;
    }
    v136 = (void *)v41[3];
    if ( v136 )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v136);
      v41[3] = 0LL;
    }
    v137 = (void *)v41[5];
    if ( v137 )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v137);
      v41[5] = 0LL;
    }
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v41);
  }
  if ( v42 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v42);
  if ( v43 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v43);
  if ( v25 )
  {
    v138 = (void *)v25[1];
    if ( v138 )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v138);
      v25[1] = 0LL;
    }
    v139 = (void *)v25[3];
    if ( v139 )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v139);
      v25[3] = 0LL;
    }
    v140 = (void *)v25[5];
    if ( v140 )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v140);
      v25[5] = 0LL;
    }
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v25);
  }
  if ( v287 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v287);
  LastError = LastErrorValue;
  if ( LastErrorValue < 0 )
    goto LABEL_159;
  if ( LODWORD(v304[0]) != 2 )
  {
LABEL_158:
    LastError = -1073425151;
LABEL_159:
    v10 = v292;
    v14 = v293;
    v8 = 0;
    v9 = a5;
    goto LABEL_337;
  }
  if ( !v304[1] )
    goto LABEL_320;
  v291 = v304[1];
  LastError = RtlULongLongAdd(v304[1], 4LL, &v291, *(unsigned int *)v304[1]);
  if ( LastError < 0 )
    goto LABEL_159;
  v254 = v291;
  if ( !v252 )
    v254 = 0LL;
  if ( v252 != 8 )
  {
    LastError = -1073741789;
    goto LABEL_159;
  }
  if ( v307 != *v254 )
    goto LABEL_158;
  if ( !v304[1] )
  {
LABEL_320:
    LastError = -1073741811;
    goto LABEL_159;
  }
  P = v304[1];
  LastError = RtlULongLongAdd(v304[1], v253, &P, *(unsigned int *)v304[1]);
  if ( LastError < 0 )
    goto LABEL_159;
  LastError = RtlULongLongAdd(P, (unsigned int)v255, &P, v255);
  if ( LastError < 0 )
    goto LABEL_159;
  LastError = RtlULongLongAdd(P, v256, &P, *(unsigned int *)P);
  if ( LastError < 0 )
    goto LABEL_159;
  v259 = (int *)P;
  v10 = v292;
  v6 = v280;
  if ( !v257 )
    v259 = 0LL;
  v14 = v293;
  v7 = v281;
  v8 = 0;
  v9 = a5;
  if ( v257 == v258 )
    v316 = *v259;
  else
    LastError = -1073741789;
LABEL_339:
  Size = 0LL;
  if ( Src )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Src);
    Src = 0LL;
  }
  v304[0] = 0LL;
  if ( v304[1] )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v304[1]);
    v304[1] = 0LL;
  }
  if ( v7 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v7);
  if ( v14 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v14);
  if ( LastError < 0 )
  {
    if ( LastError != -1073425151 && LastError != -805306306 )
      goto LABEL_351;
    v260 = 1;
  }
  else
  {
    v260 = v316;
  }
  if ( (unsigned int)(v260 - 2) <= 1 )
  {
    if ( !v9 )
      goto LABEL_357;
    CachedSigningLevel = NtGetCachedSigningLevel(v10, &Flags, SigningLevel, 0LL, 0LL, 0LL);
    if ( CachedSigningLevel < 0 )
    {
      if ( CachedSigningLevel != -1073741275 )
      {
        LastError = CachedSigningLevel | 0x10000000;
        goto LABEL_366;
      }
      goto LABEL_362;
    }
    if ( NtCompareSigningLevels(SigningLevel[0], 6u) >= 0 )
    {
LABEL_357:
      if ( v10 != (void *)-1LL )
        CloseHandle(v10);
      a1 = v305;
      return TrustLabelAceHelpers::VerifyTrustSidPresentOnFilesystemObject(a1, v308, v8, v6);
    }
  }
LABEL_362:
  LastError = 0;
LABEL_363:
  if ( v10 )
  {
LABEL_366:
    if ( v10 != (void *)-1LL )
      CloseHandle(v10);
  }
  return (unsigned int)LastError;
}

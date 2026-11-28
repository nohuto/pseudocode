/*
 * XREFs of sub_1800B8E50 @ 0x1800B8E50
 * Callers:
 *     sub_180061278 @ 0x180061278 (sub_180061278.c)
 *     sub_180168A88 @ 0x180168A88 (sub_180168A88.c)
 * Callees:
 *     GetProcAddressForCaller @ 0x180011D50 (GetProcAddressForCaller.c)
 *     sub_180015C60 @ 0x180015C60 (sub_180015C60.c)
 *     CloseHandle @ 0x180029360 (CloseHandle.c)
 *     CreateFileW @ 0x180029F60 (CreateFileW.c)
 *     GetProcessHeap @ 0x180043700 (GetProcessHeap.c)
 *     GetModuleHandleExW @ 0x18005C940 (GetModuleHandleExW.c)
 *     sub_1800618AC @ 0x1800618AC (sub_1800618AC.c)
 *     sub_180061964 @ 0x180061964 (sub_180061964.c)
 *     sub_18008A718 @ 0x18008A718 (sub_18008A718.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     sub_1800B6CD4 @ 0x1800B6CD4 (sub_1800B6CD4.c)
 *     memcpy @ 0x1800F32D7 (memcpy.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800F35E0 (_guard_xfg_dispatch_icall_nop.c)
 *     sub_180139DD0 @ 0x180139DD0 (sub_180139DD0.c)
 *     sub_18016EBD4 @ 0x18016EBD4 (sub_18016EBD4.c)
 */

__int64 __fastcall sub_1800B8E50(const WCHAR *a1, void *a2, char a3, __int64 a4, char a5, _BYTE *a6)
{
  void *v6; // r12
  char v7; // r13
  void *v8; // rbx
  HANDLE FileW; // rax
  HANDLE v10; // rdi
  HANDLE v11; // rsi
  int v12; // esi
  unsigned int *v13; // rbx
  unsigned int *v14; // rdi
  unsigned int *Heap; // rax
  unsigned int *v16; // rax
  int v17; // r12d
  unsigned __int64 v18; // r15
  _DWORD *v19; // rax
  unsigned int v20; // ecx
  unsigned int v21; // r8d
  _DWORD *v22; // r9
  unsigned int i; // r10d
  unsigned int v24; // eax
  unsigned int v25; // ecx
  unsigned int v26; // r9d
  _DWORD *v27; // rdx
  unsigned int j; // r9d
  unsigned int v29; // eax
  unsigned int v30; // ecx
  unsigned int v31; // r8d
  char *v32; // rdx
  unsigned int k; // r8d
  unsigned int v34; // eax
  unsigned int v35; // ecx
  HANDLE v36; // rsi
  unsigned int v37; // r9d
  char *v38; // rdx
  unsigned int n; // r9d
  unsigned int v40; // eax
  unsigned int *v41; // r14
  unsigned int *v42; // r15
  PVOID v43; // r13
  unsigned int v44; // r9d
  unsigned int v45; // edx
  char *v46; // rsi
  unsigned int *v47; // rdx
  _DWORD *v48; // r8
  HANDLE ProcessHeap; // rax
  SIZE_T v50; // rcx
  unsigned __int8 v51; // dl
  unsigned __int64 v52; // rax
  int v53; // esi
  unsigned int v54; // r11d
  unsigned __int64 v55; // r12
  unsigned int *v56; // r9
  int v57; // r8d
  unsigned int v58; // ecx
  int v59; // esi
  char v60; // r13
  int v61; // r10d
  int LastErrorValue; // esi
  _BYTE *v63; // rax
  unsigned int v64; // esi
  unsigned int v65; // r10d
  unsigned int v66; // ecx
  char v67; // r12
  SIZE_T v68; // r13
  _BYTE *v69; // rbx
  int v70; // r12d
  int v71; // edi
  unsigned __int8 *v72; // r8
  unsigned int v73; // r15d
  unsigned int v74; // edx
  int v75; // r10d
  int v76; // r9d
  int v77; // esi
  int v78; // r11d
  int v79; // esi
  int v80; // r11d
  int v81; // esi
  unsigned int v82; // r11d
  int v83; // esi
  int v84; // r11d
  int v85; // esi
  int v86; // r11d
  int v87; // esi
  int v88; // r11d
  unsigned int v89; // esi
  unsigned int v90; // r11d
  int v91; // esi
  int v92; // r11d
  int v93; // esi
  unsigned int v94; // r11d
  int v95; // esi
  int v96; // r11d
  int v97; // esi
  int v98; // r11d
  unsigned int v99; // esi
  int v100; // r11d
  int v101; // esi
  int v102; // r11d
  int v103; // esi
  int v104; // r11d
  int v105; // esi
  int v106; // r11d
  int v107; // esi
  int v108; // r11d
  int v109; // esi
  unsigned int v110; // r12d
  _DWORD *v111; // rax
  _DWORD *v112; // rsi
  int v113; // esi
  PVOID v114; // rax
  _OWORD *v115; // rax
  PVOID v116; // rax
  _QWORD *v117; // rax
  void *v118; // r8
  void *v119; // r8
  void *v120; // r8
  unsigned int *v121; // rdx
  _QWORD *v122; // rax
  void *v123; // r8
  void *v124; // r8
  void *v125; // r8
  unsigned int v126; // r11d
  unsigned int v127; // edx
  unsigned int v128; // ecx
  unsigned int v129; // eax
  _DWORD *v130; // rax
  void *v131; // r8
  void *v132; // r8
  void *v133; // r8
  _QWORD *v134; // r14
  void *v135; // r8
  void *v136; // r8
  void *v137; // r8
  _DWORD *v138; // rcx
  unsigned int *v139; // rdx
  SIZE_T v140; // rdx
  unsigned int *v141; // rcx
  unsigned int *v142; // rdx
  PVOID v143; // r8
  unsigned int v144; // esi
  unsigned int *v145; // rcx
  int v146; // r8d
  unsigned int *v147; // rdx
  unsigned int v148; // r11d
  unsigned int *v149; // rcx
  unsigned int *v150; // rax
  unsigned int *v151; // rdx
  unsigned int *v152; // r8
  unsigned int *v153; // r9
  unsigned int *v154; // r11
  unsigned int v155; // edx
  unsigned int v156; // ecx
  unsigned int v157; // eax
  unsigned int v158; // esi
  HMODULE v159; // rax
  unsigned int v160; // edx
  __int64 (__fastcall *ProcAddressForCaller)(__int64, _QWORD *); // rax
  int v162; // eax
  unsigned int *v163; // r8
  unsigned int *v164; // r9
  unsigned int *v165; // r10
  unsigned int *v166; // r11
  HMODULE v167; // rcx
  SIZE_T v168; // rsi
  SIZE_T v169; // r10
  unsigned int *v170; // r8
  unsigned int *v171; // r11
  unsigned int v172; // r8d
  unsigned int v173; // r8d
  _DWORD *v174; // rcx
  int v175; // esi
  SIZE_T v176; // r8
  PVOID v177; // rcx
  PVOID v178; // rdx
  PVOID v179; // rcx
  SIZE_T v180; // rax
  size_t v181; // rdx
  PVOID v182; // rcx
  _QWORD *v183; // rax
  void *v184; // r8
  void *v185; // r8
  void *v186; // r8
  _QWORD *v187; // rbx
  void *v188; // r8
  void *v189; // r8
  void *v190; // r8
  PVOID v191; // rsi
  HANDLE v192; // rax
  _DWORD *v193; // r9
  SIZE_T v194; // r10
  unsigned __int8 v195; // dl
  SIZE_T v196; // rcx
  int v197; // edx
  unsigned __int8 *v198; // rax
  int v199; // r12d
  int v200; // ecx
  int v201; // ecx
  int v202; // r11d
  int v203; // r10d
  int v204; // r9d
  unsigned int v205; // ecx
  int v206; // esi
  _BYTE *v207; // r8
  char v208; // r11
  unsigned int v209; // r11d
  unsigned int v210; // r8d
  unsigned __int8 *v211; // r14
  char *v212; // rsi
  int v213; // r12d
  int v214; // ebx
  _BYTE *v215; // r15
  int v216; // edi
  int v217; // edx
  unsigned int v218; // r13d
  int v219; // r10d
  int v220; // r9d
  int v221; // ecx
  int v222; // r10d
  int v223; // r11d
  int v224; // r9d
  int v225; // r11d
  int v226; // r11d
  int v227; // ecx
  unsigned int v228; // r11d
  int v229; // r11d
  unsigned int v230; // r11d
  int v231; // r11d
  int v232; // r11d
  int v233; // r11d
  int v234; // r11d
  int v235; // r11d
  unsigned int v236; // r11d
  int v237; // r8d
  int v238; // r11d
  int v239; // r8d
  int v240; // r11d
  int v241; // r8d
  int v242; // r11d
  int v243; // r8d
  int v244; // r11d
  int v245; // r8d
  SIZE_T m; // rax
  void *v247; // rcx
  PVOID v248; // rdx
  int v249; // esi
  _DWORD *v250; // r11
  __int64 v251; // rsi
  char *v252; // r8
  __int64 v253; // rdx
  unsigned __int64 v254; // r10
  bool v255; // zf
  PVOID v256; // rax
  unsigned int v257; // eax
  char *v258; // r11
  void *v259; // r9
  unsigned int *v260; // r10
  unsigned int *v261; // r11
  PVOID v262; // rdx
  unsigned int *v263; // r8
  int v264; // r9d
  __int64 v265; // r11
  _QWORD *v266; // rax
  PVOID v267; // rcx
  __int64 v268; // r9
  __int64 v269; // r9
  unsigned int v270; // r10d
  int v271; // r9d
  int v272; // r9d
  int v273; // r11d
  ULONG *v274; // rax
  ULONG v275; // eax
  NTSTATUS CachedSigningLevel; // ebx
  unsigned int v278; // ebx
  HMODULE v279; // [rsp+48h] [rbp-B8h]
  PVOID v280; // [rsp+48h] [rbp-B8h]
  char v281[4]; // [rsp+54h] [rbp-ACh] BYREF
  unsigned int v282; // [rsp+58h] [rbp-A8h]
  PVOID v283; // [rsp+60h] [rbp-A0h] BYREF
  SIZE_T v284; // [rsp+68h] [rbp-98h] BYREF
  PVOID P; // [rsp+70h] [rbp-90h]
  unsigned int v286; // [rsp+78h] [rbp-88h]
  PVOID v287; // [rsp+80h] [rbp-80h]
  _BYTE *v288; // [rsp+88h] [rbp-78h]
  PVOID v289; // [rsp+90h] [rbp-70h]
  unsigned int *v290; // [rsp+98h] [rbp-68h]
  SIZE_T v291; // [rsp+A0h] [rbp-60h]
  PVOID v292; // [rsp+A8h] [rbp-58h]
  size_t Size; // [rsp+B0h] [rbp-50h]
  void *Src; // [rsp+B8h] [rbp-48h]
  unsigned int *v295; // [rsp+C0h] [rbp-40h]
  unsigned int *v296; // [rsp+C8h] [rbp-38h]
  int v297; // [rsp+D0h] [rbp-30h]
  PVOID v298; // [rsp+D8h] [rbp-28h]
  size_t v299; // [rsp+E0h] [rbp-20h]
  void *v300; // [rsp+E8h] [rbp-18h]
  SIZE_T v301; // [rsp+F0h] [rbp-10h]
  HMODULE v302; // [rsp+F8h] [rbp-8h]
  SIZE_T v303; // [rsp+100h] [rbp+0h]
  SIZE_T v304; // [rsp+108h] [rbp+8h]
  unsigned int v305; // [rsp+110h] [rbp+10h]
  BYTE SigningLevel[4]; // [rsp+114h] [rbp+14h] BYREF
  int v307; // [rsp+118h] [rbp+18h]
  int v308; // [rsp+11Ch] [rbp+1Ch]
  SIZE_T v309; // [rsp+120h] [rbp+20h]
  HMODULE phModule; // [rsp+128h] [rbp+28h] BYREF
  SIZE_T v311; // [rsp+130h] [rbp+30h]
  HANDLE File; // [rsp+138h] [rbp+38h] BYREF
  PVOID v313[2]; // [rsp+140h] [rbp+40h]
  const WCHAR *v314; // [rsp+150h] [rbp+50h]
  ULONG Flags[6]; // [rsp+158h] [rbp+58h] BYREF
  unsigned __int64 v316; // [rsp+170h] [rbp+70h]
  void *v317; // [rsp+178h] [rbp+78h]
  _QWORD v318[2]; // [rsp+180h] [rbp+80h] BYREF
  int v319; // [rsp+190h] [rbp+90h]
  unsigned int v320; // [rsp+194h] [rbp+94h]
  int v321; // [rsp+198h] [rbp+98h]
  __int64 v322; // [rsp+1B0h] [rbp+B0h]
  __int64 v323; // [rsp+1B8h] [rbp+B8h]
  PVOID v324; // [rsp+1D0h] [rbp+D0h]
  ULONG v325; // [rsp+1D8h] [rbp+D8h]
  PVOID *retaddr; // [rsp+228h] [rbp+128h]

  v6 = 0LL;
  v317 = a2;
  v314 = a1;
  *a6 = 0;
  v288 = a6;
  if ( a3 )
    return sub_1800618AC(a1, v317);
  v7 = a5;
  v8 = 0LL;
  File = 0LL;
  FileW = CreateFileW(a1, a5 != 0 ? 1179785 : 8, 7u, 0LL, 3u, 0x20000000u, 0LL);
  v10 = 0LL;
  v11 = 0LL;
  if ( FileW )
  {
    File = FileW;
    v8 = FileW;
    v10 = FileW;
    v11 = FileW;
    if ( FileW == (HANDLE)-1LL )
    {
      v12 = sub_180139DD0(retaddr, 39LL, "onecore\\base\\appmodel\\trust\\trustlabelacehelpers.cpp");
LABEL_385:
      sub_1800B6CD4(&File);
      return (unsigned int)v12;
    }
  }
  v281[0] = 0;
  if ( (int)sub_180061964(v8, v281) >= 0 )
  {
    v10 = v11;
    if ( v281[0] )
    {
      *a6 = 1;
      v12 = 0;
      goto LABEL_385;
    }
  }
  if ( !v10 )
  {
    v12 = -2147024809;
LABEL_371:
    sub_180015C60((int)retaddr, 51, (int)"onecore\\base\\appmodel\\trust\\trustlabelacehelpers.cpp", v12);
    goto LABEL_385;
  }
  *(_OWORD *)v313 = 0LL;
  v12 = 0;
  Src = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  Heap = (unsigned int *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0xA0uLL);
  if ( !Heap )
    goto LABEL_12;
  v13 = Heap;
  *(_OWORD *)Heap = xmmword_180381110[0];
  *((_OWORD *)Heap + 1) = xmmword_180381110[1];
  *((_OWORD *)Heap + 2) = xmmword_180381110[2];
  *((_OWORD *)Heap + 3) = xmmword_180381110[3];
  *((_OWORD *)Heap + 4) = xmmword_180381110[4];
  *((_OWORD *)Heap + 5) = xmmword_180381110[5];
  *((_OWORD *)Heap + 6) = xmmword_180381110[6];
  *((_OWORD *)Heap + 7) = xmmword_180381110[7];
  *((_OWORD *)Heap + 8) = xmmword_180381110[8];
  *((_OWORD *)Heap + 9) = xmmword_180381110[9];
  v16 = (unsigned int *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 8uLL);
  if ( !v16 )
  {
LABEL_12:
    v17 = -1073741801;
    goto LABEL_356;
  }
  v14 = v16;
  *(_QWORD *)v16 = qword_180381050;
  v18 = __rdtsc();
  v316 = v18;
  HIDWORD(Size) = 208;
  v19 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0xD0uLL);
  if ( !v19 )
  {
    v17 = -1073741801;
    goto LABEL_356;
  }
  Src = v19;
  LODWORD(Size) = 0;
  if ( (char *)Src + 4 < Src )
  {
    v12 = 0;
    goto LABEL_355;
  }
  if ( (char *)Src + 8 > (char *)Src + HIDWORD(Size) )
  {
    v17 = -1073741789;
    goto LABEL_356;
  }
  *(_DWORD *)Src = 4;
  v19[1] = 24;
  v20 = Size + 1;
  LODWORD(Size) = Size + 1;
  if ( Src )
  {
    v22 = Src;
    for ( i = 0; i < v20; v22 = (_DWORD *)((char *)v22 + v24) )
    {
      v24 = *v22 + 4;
      if ( *v22 >= 0xFFFFFFFC || (_DWORD *)((char *)v22 + v24) < v22 )
        goto LABEL_21;
      ++i;
    }
    if ( v22 + 1 < v22 )
      goto LABEL_21;
    if ( v22 + 41 > (_DWORD *)((char *)Src + HIDWORD(Size)) )
      goto LABEL_28;
    *v22 = 160;
    memcpy(v22 + 1, v13, 0xA0uLL);
    v20 = Size;
    v21 = HIDWORD(Size);
  }
  else
  {
    v21 = HIDWORD(Size) + 164;
    if ( (unsigned int)(HIDWORD(Size) + 164) < HIDWORD(Size) )
      goto LABEL_21;
    HIDWORD(Size) += 164;
  }
  v25 = v20 + 1;
  LODWORD(Size) = v25;
  if ( Src )
  {
    v27 = Src;
    for ( j = 0; j < v25; v27 = (_DWORD *)((char *)v27 + v29) )
    {
      v29 = *v27 + 4;
      if ( *v27 >= 0xFFFFFFFC || (_DWORD *)((char *)v27 + v29) < v27 )
        goto LABEL_21;
      ++j;
    }
    if ( v27 + 1 < v27 )
      goto LABEL_21;
    if ( v27 + 3 > (_DWORD *)((char *)Src + v21) )
      goto LABEL_28;
    *v27 = 8;
    memcpy(v27 + 1, v14, 8uLL);
    v25 = Size;
    v26 = HIDWORD(Size);
  }
  else
  {
    v26 = v21 + 12;
    if ( v21 + 12 < v21 )
      goto LABEL_21;
    HIDWORD(Size) = v21 + 12;
  }
  v30 = v25 + 1;
  LODWORD(Size) = v30;
  if ( Src )
  {
    v32 = (char *)Src;
    for ( k = 0; k < v30; v32 += v34 )
    {
      v34 = *(_DWORD *)v32 + 4;
      if ( *(_DWORD *)v32 >= 0xFFFFFFFC || &v32[v34] < v32 )
        goto LABEL_21;
      ++k;
    }
    if ( v32 + 4 < v32 )
      goto LABEL_21;
    if ( v32 + 12 > (char *)Src + v26 )
      goto LABEL_28;
    *(_DWORD *)v32 = 8;
    *(_QWORD *)(v32 + 4) = v18;
    v30 = Size;
    v31 = HIDWORD(Size);
  }
  else
  {
    v31 = v26 + 12;
    if ( v26 + 12 < v26 )
      goto LABEL_21;
    HIDWORD(Size) = v26 + 12;
  }
  v35 = v30 + 1;
  LODWORD(Size) = v35;
  v36 = File;
  if ( !Src )
  {
    v37 = v31 + 12;
    if ( v31 + 12 >= v31 )
    {
      HIDWORD(Size) = v31 + 12;
      LODWORD(Size) = v35 + 1;
LABEL_60:
      v295 = 0LL;
      v292 = 0LL;
      v41 = 0LL;
      v298 = 0LL;
      v42 = 0LL;
      v43 = 0LL;
      v297 = 0;
      v279 = 0LL;
      v289 = (PVOID)__rdtsc();
      v44 = v37 + 8;
      if ( v44 < 8 || (v45 = (v44 + 7) & 0xFFFFFFF8, v45 < v44) )
      {
        v17 = -805306219;
        v12 = 0;
LABEL_63:
        v7 = a5;
        goto LABEL_356;
      }
      v46 = (char *)v45;
      v290 = (unsigned int *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, v45);
      v47 = v290;
      if ( !v290 )
      {
        v17 = -805306345;
        v12 = 0;
        goto LABEL_63;
      }
      v48 = v290 + 1;
      v309 = (SIZE_T)v13;
      v301 = (SIZE_T)v14;
      *v290 = Size;
      if ( v47 + 1 < v47 || (*v48 = HIDWORD(Size), v47 + 2 < v47 + 1) )
      {
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v47);
        LastErrorValue = -805306219;
        goto LABEL_124;
      }
      *(_QWORD *)&v46[(_QWORD)v47 - 8] = v289;
      memcpy(v48 + 1, Src, HIDWORD(Size));
      v283 = 0LL;
      v41 = v290;
      v296 = v290;
      LODWORD(v302) = (_DWORD)v46;
      v289 = v46;
      if ( !(_DWORD)v46
        || (v291 = (SIZE_T)(v46 + 8),
            ProcessHeap = GetProcessHeap(),
            v287 = RtlAllocateHeap(ProcessHeap, 0, (SIZE_T)(v46 + 8)),
            (v50 = (SIZE_T)v287) == 0) )
      {
        LastErrorValue = -805306367;
LABEL_125:
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v41);
LABEL_126:
        if ( v42 )
        {
          v131 = (void *)*((_QWORD *)v42 + 1);
          if ( v131 )
          {
            RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v131);
            *((_QWORD *)v42 + 1) = 0LL;
          }
          v132 = (void *)*((_QWORD *)v42 + 3);
          if ( v132 )
          {
            RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v132);
            *((_QWORD *)v42 + 3) = 0LL;
          }
          v133 = (void *)*((_QWORD *)v42 + 5);
          if ( v133 )
          {
            RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v133);
            *((_QWORD *)v42 + 5) = 0LL;
          }
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v42);
        }
        if ( v43 )
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v43);
        if ( v6 )
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v6);
        v134 = v292;
        if ( v292 )
        {
          v135 = (void *)*((_QWORD *)v292 + 1);
          if ( v135 )
          {
            RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v135);
            v134[1] = 0LL;
          }
          v136 = (void *)v134[3];
          if ( v136 )
          {
            RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v136);
            v134[3] = 0LL;
          }
          v137 = (void *)v134[5];
          if ( v137 )
          {
            RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v137);
            v134[5] = 0LL;
          }
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v134);
        }
        if ( v298 )
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v298);
        v17 = LastErrorValue;
        if ( LastErrorValue < 0 )
          goto LABEL_151;
        if ( LODWORD(v313[0]) != 2 )
        {
LABEL_150:
          v17 = -1073425151;
LABEL_151:
          v12 = 0;
          goto LABEL_63;
        }
        if ( v313[1] )
        {
          v284 = (SIZE_T)v313[1];
          v17 = sub_18016EBD4(v313[1], 4LL, &v284, *(unsigned int *)v313[1]);
          if ( v17 < 0 )
            goto LABEL_151;
          v266 = (_QWORD *)v284;
          if ( !v264 )
            v266 = 0LL;
          if ( v264 != 8 )
          {
            v17 = -1073741789;
            goto LABEL_151;
          }
          if ( v316 != *v266 )
            goto LABEL_150;
          if ( v313[1] )
          {
            v267 = v313[1];
            v268 = 0LL;
            v283 = v313[1];
            while ( 1 )
            {
              v17 = sub_18016EBD4(v267, v265, &v283, v268);
              if ( v17 < 0 )
                goto LABEL_151;
              v17 = sub_18016EBD4(v283, v270, &v283, v269);
              if ( v17 < 0 )
                goto LABEL_151;
              v267 = v283;
              v268 = (unsigned int)(v271 + 1);
              if ( (_DWORD)v268 )
              {
                v17 = sub_18016EBD4(v283, v265, &v283, *(unsigned int *)v283);
                if ( v17 < 0 )
                  goto LABEL_151;
                v274 = (ULONG *)v283;
                v12 = 0;
                v7 = a5;
                if ( !v272 )
                  v274 = 0LL;
                if ( v272 == v273 )
                  v325 = *v274;
                else
                  v17 = -1073741789;
                goto LABEL_356;
              }
            }
          }
        }
        v17 = -1073741811;
        goto LABEL_151;
      }
      v51 = 0;
      v52 = 0LL;
      v281[0] = 0;
      do
        v51 ^= *((_BYTE *)v41 + v52++);
      while ( v52 < (unsigned __int64)v46 );
      v281[0] = v51;
      v308 = 0;
      v307 = -1;
      v53 = -1;
      v54 = 0;
      v286 = 0;
      v55 = (unsigned int)v302;
      v303 = (SIZE_T)v287;
      v324 = (PVOID)0xC81ECB17B1B54A58LL;
      v282 = 56;
      v56 = v41;
      v57 = (unsigned __int8)v302 & 7;
      if ( ((unsigned __int8)v302 & 7) != 0 )
      {
        v58 = 0;
        LODWORD(v302) = 0;
        v59 = 0;
        v60 = 56;
        do
        {
          v61 = *(unsigned __int8 *)v56;
          v56 = (unsigned int *)((char *)v56 + 1);
          if ( v58 >= 4 )
            v59 |= v61 << v60;
          else
            v54 |= v61 << (v60 - 32);
          v60 -= 8;
          v58 = (_DWORD)v302 + 1;
          v308 = v59;
          v286 = v54;
          LODWORD(v302) = v58;
        }
        while ( (int)v58 < v57 );
        v63 = (_BYTE *)v303;
        v54 ^= 0xB17A307A;
        v64 = v59 ^ 0x42F6B18D;
        v301 = (SIZE_T)v14;
        v65 = v64;
        v309 = (SIZE_T)v13;
        v66 = v54;
        v296 = v41;
        v43 = 0LL;
        do
        {
          v284 = (SIZE_T)(v63 + 1);
          if ( (int)v42 >= 4 )
          {
            v65 = __ROL4__(v65, 8);
            v67 = v65;
          }
          else
          {
            v66 = __ROL4__(v66, 8);
            v67 = v66;
          }
          *v63 = v67;
          LODWORD(v42) = (_DWORD)v42 + 1;
          v63 = (_BYTE *)v284;
        }
        while ( (int)v42 < v57 );
        v50 = v284;
        v55 = (unsigned __int64)v289;
        v303 = v284;
        v42 = 0LL;
        if ( (unsigned int)v57 <= 4 )
        {
          v53 = 0;
          if ( (unsigned int)v57 >= 4 )
            goto LABEL_89;
          v54 = v54 >> (8 * (4 - v57)) << (8 * (4 - v57));
        }
        else
        {
          v53 = v64 >> (8 * (8 - v57)) << (8 * (8 - v57));
        }
        v50 = v303;
      }
LABEL_89:
      v284 = v55 >> 3;
      if ( v55 >> 3 )
      {
        v68 = v284;
        v69 = (_BYTE *)(v50 + 7);
        v70 = v308;
        v71 = WORD2(v324);
        v305 = 19032;
        LODWORD(v302) = WORD1(v324);
        LODWORD(v311) = HIDWORD(v324) ^ 0xB1B54A58;
        v72 = (unsigned __int8 *)v56 + 2;
        v73 = HIDWORD(v324) ^ 0xB1B54A58;
        LODWORD(v303) = HIWORD(v324);
        v74 = v286;
        do
        {
          v75 = v72[1] | ((*v72 | ((*(v72 - 1) | (*(v72 - 2) << 8)) << 8)) << 8);
          v76 = v72[5] | ((v72[4] | ((v72[3] | (v72[2] << 8)) << 8)) << 8);
          v284 = (SIZE_T)(v72 + 8);
          v77 = v76 ^ v53;
          v78 = v75 ^ HIDWORD(v324) ^ (v77 - 19032) ^ v54;
          v79 = (__ROR4__(v78, 7) + WORD1(v324) * __ROR4__(v78 ^ HIDWORD(v324), 15)) ^ v77;
          v80 = (v71 * __ROR4__(v79 - 1313519016, 9) - __ROR4__(v79, 10)) ^ v78;
          v81 = (__ROL4__(v80, 5) + HIWORD(v324) * __ROL4__(v71 ^ v80, 4)) ^ v79;
          v82 = (HIDWORD(v324) - (v81 ^ 0xB1B54A58)) ^ v80;
          v83 = (WORD1(v324) * (v82 - 19032) - (v82 >> 6)) ^ v81;
          v84 = (19032 * (v71 ^ __ROR4__(v83, 15))) ^ v82;
          v85 = (v71 * (HIWORD(v324) + __ROR4__(~v84, 3))) ^ v83;
          v86 = (v85 - HIDWORD(v324) - 19032) ^ v84;
          v87 = ((_DWORD)v302 * (v303 ^ v86)) ^ __ROR4__(v86, 10) ^ v85;
          v88 = __ROR4__(v87, 3) ^ (v71 * __ROL4__(v87 ^ 0x4A58, 6)) ^ v86;
          v89 = (19032 * (__ROR4__(v88, 15) - HIWORD(v324))) ^ v87;
          v90 = (v89 >> 15) ^ (19032 * __ROL4__(v89 - v71, 3)) ^ (v89 >> 1) ^ (19032 * (HIWORD(v324) ^ v89)) ^ v88;
          v91 = (WORD1(v324) * (v90 - v71) - (v90 >> 13)) ^ v89;
          v92 = __ROR4__(v91, 11) ^ (v71 * __ROR4__(-1313519016 - v91, 9)) ^ v90;
          v93 = (v92 + 1313519016 - HIWORD(v324)) ^ v91;
          v94 = (19032 * ((unsigned int)v302 ^ v93) - __ROR4__(v93, 7)) ^ v92;
          v95 = (WORD1(v324) * __ROL4__(HIWORD(v324) ^ v94, 4) - __ROR4__(v94, 16)) ^ v93;
          v96 = (__ROR4__(v95, 4) + v71 * __ROR4__(-1313519016 - v95, 10)) ^ v94;
          v97 = __ROR4__(v96, 9) ^ (HIWORD(v324) * __ROR4__(v96 + 1313519016, 4)) ^ v95;
          v98 = (19032 * __ROL4__(v97 ^ HIDWORD(v324), 8) - __ROL4__(v97, 2)) ^ v96;
          v99 = (WORD1(v324) * __ROR4__(HIDWORD(v324) - v98, 11) - __ROR4__(v98, 12)) ^ v97;
          v100 = (v99 >> 8) ^ (v71 * (WORD1(v324) ^ v99)) ^ v98;
          v72 += 8;
          v101 = v100 ^ v73 ^ v99;
          v102 = v74 ^ v100;
          *(v69 - 4) = v102;
          v103 = v70 ^ v101;
          *v69 = v103;
          v74 = v75;
          v104 = __ROR4__(v102, 8);
          v70 = v76;
          *(v69 - 5) = v104;
          v69 += 8;
          v105 = __ROR4__(v103, 8);
          *(v69 - 9) = v105;
          v106 = __ROR4__(v104, 8);
          *(v69 - 14) = v106;
          v107 = __ROR4__(v105, 8);
          *(v69 - 10) = v107;
          v108 = __ROR4__(v106, 8);
          v109 = __ROR4__(v107, 8);
          *(v69 - 15) = v108;
          *(v69 - 11) = v109;
          v53 = __ROR4__(v109, 8);
          v54 = __ROR4__(v108, 8);
          --v68;
        }
        while ( v68 );
        v42 = v295;
        v51 = v281[0];
        v43 = v295;
        v13 = (unsigned int *)v309;
        v14 = (unsigned int *)v301;
        v41 = v296;
        v55 = (unsigned __int64)v289;
      }
      *(_QWORD *)((char *)v287 + v55) = v51;
      v110 = v291;
      v322 = 8LL;
      v323 = 160LL;
      v111 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0x30uLL);
      P = v111;
      v112 = v111;
      if ( !v111 )
      {
        v113 = -1073741801;
        goto LABEL_107;
      }
      *v111 = v110;
      v114 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, v110);
      if ( v114 )
      {
        *((_QWORD *)v112 + 1) = v114;
        P = v112;
        memcpy(v114, v287, (unsigned int)v291);
        v290 = v13;
        v112[4] = 160;
        v115 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0xA0uLL);
        if ( v115 )
        {
          *((_QWORD *)v112 + 3) = v115;
          *v115 = xmmword_180381060[0];
          v115[1] = xmmword_180381060[1];
          v115[2] = xmmword_180381060[2];
          v115[3] = xmmword_180381060[3];
          v115[4] = xmmword_180381060[4];
          v115[5] = xmmword_180381060[5];
          v115[6] = xmmword_180381060[6];
          v115[7] = xmmword_180381060[7];
          v115[8] = xmmword_180381060[8];
          v115[9] = xmmword_180381060[9];
          v112[8] = 8;
          v116 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 8uLL);
          if ( v116 )
          {
            *((_QWORD *)v112 + 5) = v116;
            v121 = (unsigned int *)P;
            v113 = 0;
            **((_QWORD **)P + 5) = qword_180381100;
            v42 = v121;
            v283 = 0LL;
            goto LABEL_107;
          }
          P = v112;
          v13 = v290;
        }
      }
      v113 = -1073741801;
      v117 = P;
      v118 = (void *)*((_QWORD *)P + 1);
      if ( v118 )
      {
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v118);
        v117 = P;
        *((_QWORD *)P + 1) = 0LL;
      }
      v119 = (void *)v117[3];
      if ( v119 )
      {
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v119);
        v117 = P;
        *((_QWORD *)P + 3) = 0LL;
      }
      v120 = (void *)v117[5];
      if ( v120 )
      {
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v120);
        v117 = P;
        *((_QWORD *)P + 5) = 0LL;
      }
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v117);
LABEL_107:
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v287);
      v122 = v283;
      if ( v283 )
      {
        v123 = (void *)*((_QWORD *)v283 + 1);
        if ( v123 )
        {
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v123);
          v122 = v283;
          *((_QWORD *)v283 + 1) = 0LL;
        }
        v124 = (void *)v122[3];
        if ( v124 )
        {
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v124);
          v122 = v283;
          *((_QWORD *)v283 + 3) = 0LL;
        }
        v125 = (void *)v122[5];
        if ( v125 )
        {
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v125);
          v122 = v283;
          *((_QWORD *)v283 + 5) = 0LL;
        }
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v122);
      }
      LastErrorValue = v113 | 0x10000000;
      if ( LastErrorValue < 0 )
        goto LABEL_123;
      v290 = v42 + 8;
      LODWORD(v303) = v42[8];
      v126 = v42[4];
      v289 = v42 + 4;
      if ( *v42 >= 0xFFFFFFFC
        || (v127 = *v42 + 8, v127 < *v42 + 4)
        || (v128 = v126 + v127, v126 + v127 < v127)
        || (v129 = v128 + 4, v128 + 4 < v128)
        || v129 + (unsigned int)v303 < v129 )
      {
        LastErrorValue = -805306219;
        goto LABEL_123;
      }
      v287 = (PVOID)(v129 + (unsigned int)v303);
      v130 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, (SIZE_T)v287);
      v283 = v130;
      if ( !v130 )
        goto LABEL_122;
      *v130 = *v42;
      v284 = (SIZE_T)(v130 + 1);
      if ( v130 + 1 < v130 )
      {
        v143 = v130;
      }
      else
      {
        memcpy(v130 + 1, *((const void **)v42 + 1), *v42);
        v138 = (_DWORD *)(v284 + *v42);
        if ( (unsigned __int64)v138 >= v284 )
        {
          v139 = (unsigned int *)v289;
          *v138 = *(_DWORD *)v289;
          v284 = (SIZE_T)(v138 + 1);
          if ( v138 + 1 >= v138 )
          {
            memcpy(v138 + 1, *((const void **)v42 + 3), *v139);
            v140 = v284;
            v141 = (unsigned int *)(v284 + *(unsigned int *)v289);
            v284 = (SIZE_T)v141;
            if ( (unsigned __int64)v141 >= v140 )
            {
              v142 = v290;
              *v141 = *v290;
              if ( v141 + 1 >= v141 )
              {
                memcpy(v141 + 1, *((const void **)v42 + 5), *v142);
                if ( v284 + 4 + *v290 >= v284 + 4 )
                {
                  v43 = v283;
                  v144 = 0;
                  if ( Src && (unsigned int)Size > 1 )
                  {
                    v145 = (unsigned int *)Src;
                    v146 = 0;
                    do
                    {
                      v147 = v145 + 1;
                      v297 = (int)v287;
                      if ( v145 + 1 < v145 )
                        goto LABEL_332;
                      v145 = (unsigned int *)((char *)v147 + *v145);
                      if ( v145 < v147 )
                        goto LABEL_332;
                      ++v146;
                    }
                    while ( !v146 );
                    v148 = *v145;
                    if ( v145 + 1 < v145 )
                      goto LABEL_332;
                    if ( (unsigned int)Size > 2 )
                    {
                      v149 = (unsigned int *)Src;
                      v150 = v42;
                      v151 = v14;
                      v152 = v13;
                      v153 = v41;
                      do
                      {
                        v43 = v283;
                        v286 = v148;
                        v41 = v153;
                        v154 = v149 + 1;
                        v13 = v152;
                        v14 = v151;
                        v42 = v150;
                        if ( v149 + 1 < v149 )
                          goto LABEL_332;
                        v149 = (unsigned int *)((char *)v154 + *v149);
                        if ( v149 < v154 )
                          goto LABEL_332;
                        v148 = v286;
                        ++v144;
                      }
                      while ( v144 < 2 );
                      v155 = *v149;
                      if ( v149 + 1 >= v149 && v286 < 0xFFFFFFD0 )
                      {
                        v156 = v286 + 52;
                        if ( v286 + 52 >= v286 + 48 )
                        {
                          v157 = v156 + v155;
                          if ( v156 + v155 >= v156 )
                          {
                            if ( v157 > 0x400000 )
                            {
                              LastErrorValue = -2147418113;
                              goto LABEL_123;
                            }
                            v158 = v156 + v155;
                            v301 = v157;
                            v287 = v283;
                            v295 = v152;
                            v159 = (HMODULE)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, v157);
                            if ( !v159 )
                            {
LABEL_122:
                              LastErrorValue = -805306345;
LABEL_123:
                              v6 = v279;
                              goto LABEL_124;
                            }
                            v279 = v159;
                            if ( !v43 )
                            {
                              v13 = v295;
                              LastErrorValue = -2147024809;
LABEL_218:
                              v6 = v159;
                              goto LABEL_124;
                            }
                            v318[1] = v159;
                            v318[0] = v43;
                            v319 = v297;
                            v320 = v158;
                            v321 = 0;
                            if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
                              && (ProcAddressForCaller = (__int64 (__fastcall *)(__int64, _QWORD *))GetProcAddressForCaller(phModule, "NtQuerySystemInformation", retaddr)) != 0LL )
                            {
                              v162 = ProcAddressForCaller(134LL, v318);
                              v160 = v301;
                              LastErrorValue = v162 | 0x10000000;
                              if ( v162 >= 0 )
                              {
                                v160 = v320;
                                v163 = v41;
                                v164 = v295;
                                v165 = v14;
                                v166 = v42;
                                goto LABEL_195;
                              }
                            }
                            else
                            {
                              LastErrorValue = NtCurrentTeb()->LastErrorValue;
                              if ( LastErrorValue > 0 )
                                LastErrorValue = (unsigned __int16)LastErrorValue | 0x80070000;
                              v160 = v301;
                              if ( LastErrorValue >= 0 )
                                LastErrorValue = -2147467259;
                            }
                            if ( LastErrorValue == -805306333 )
                            {
                              v13 = v295;
                              LastErrorValue = -2147024774;
                              goto LABEL_123;
                            }
                            v164 = v295;
                            v166 = v42;
                            v13 = v295;
                            v165 = v14;
                            v163 = v41;
                            if ( LastErrorValue < 0 )
                              goto LABEL_123;
LABEL_195:
                            v289 = 0LL;
                            v13 = v164;
                            v42 = v166;
                            v14 = v165;
                            v41 = v163;
                            if ( v160 < 4 )
                            {
                              LastErrorValue = -805306306;
                              goto LABEL_123;
                            }
                            v167 = v279;
                            v168 = *(_DWORD *)v279;
                            v308 = *(_DWORD *)v279;
                            v300 = v279 + 1;
                            if ( v279 + 1 < v279 )
                              goto LABEL_331;
                            if ( v160 - 4 < (unsigned int)v168 )
                            {
                              LastErrorValue = -805306306;
LABEL_200:
                              v43 = v287;
                              v6 = v167;
                              goto LABEL_124;
                            }
                            v304 = v168;
                            v290 = (unsigned int *)((char *)v300 + v168);
                            v167 = v279;
                            if ( (char *)v300 + v168 < v300 )
                            {
                              LastErrorValue = -805306219;
                              goto LABEL_200;
                            }
                            if ( (unsigned int)v168 >= 0xFFFFFFFC )
                              goto LABEL_331;
                            if ( v160 - ((_DWORD)v168 + 4) < 4 )
                            {
LABEL_204:
                              LastErrorValue = -805306306;
LABEL_205:
                              v6 = v167;
                              goto LABEL_124;
                            }
                            v169 = *v290;
                            v170 = v290 + 1;
                            v305 = *v290;
                            if ( v290 + 1 < v290 )
                              goto LABEL_331;
                            v42 = v166;
                            if ( (int)v168 + 8 < (unsigned int)(v168 + 4) )
                              goto LABEL_331;
                            if ( v160 - ((_DWORD)v168 + 8) < (unsigned int)v169 )
                              goto LABEL_204;
                            v171 = (unsigned int *)((char *)v170 + v169);
                            v284 = v169;
                            if ( (unsigned int *)((char *)v170 + v169) < v170 )
                              goto LABEL_331;
                            v172 = v168 + 8 + v169;
                            LODWORD(v303) = v172;
                            if ( v172 < (int)v168 + 8 )
                              goto LABEL_331;
                            if ( v160 - v172 < 4 )
                              goto LABEL_204;
                            v173 = *v171;
                            LODWORD(v311) = *v171;
                            v283 = v171 + 1;
                            if ( v171 + 1 < v171 )
                              goto LABEL_331;
                            v286 = v303 + 4;
                            if ( (int)v303 + 4 < (unsigned int)v303 )
                              goto LABEL_331;
                            v302 = v279;
                            if ( v160 - v286 < v173 )
                              goto LABEL_204;
                            LODWORD(v303) = v286 + v173;
                            if ( v286 + v173 < v286 )
                            {
LABEL_331:
                              LastErrorValue = -805306219;
                              goto LABEL_205;
                            }
                            v159 = v302;
                            v279 = v302;
                            P = v43;
                            v296 = v41;
                            v309 = (SIZE_T)v164;
                            v301 = (SIZE_T)v14;
                            v295 = v42;
                            if ( v160 != (_DWORD)v303 )
                            {
                              LastErrorValue = -805306306;
                              goto LABEL_218;
                            }
                            if ( v173 + (_DWORD)v169 + v308 + 12LL != v160 )
                            {
                              LastErrorValue = -805306306;
LABEL_221:
                              v6 = v302;
                              goto LABEL_124;
                            }
                            v174 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0x30uLL);
                            v324 = v174;
                            if ( !v174 )
                            {
                              LastErrorValue = -805306345;
                              goto LABEL_221;
                            }
                            v175 = 0;
                            if ( v300 )
                            {
                              v176 = v304;
                              *v174 = v308;
                              v177 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, v176);
                              if ( !v177 )
                                goto LABEL_234;
                              *((_QWORD *)v324 + 1) = v177;
                              memcpy(v177, v300, v304);
                              v174 = v324;
                              v178 = v283;
                            }
                            else
                            {
                              v178 = v283;
                              *v174 = 0;
                              v283 = v178;
                              *((_QWORD *)v174 + 1) = 0LL;
                            }
                            P = v43;
                            v296 = v41;
                            v309 = (SIZE_T)v13;
                            v301 = (SIZE_T)v14;
                            v295 = v42;
                            v324 = v174;
                            if ( v290 == (unsigned int *)-4LL )
                            {
                              v180 = (SIZE_T)v279;
                              v174[4] = 0;
                              *((_QWORD *)v174 + 3) = 0LL;
LABEL_232:
                              if ( v178 )
                              {
                                v181 = (unsigned int)v311;
                                v174[8] = v311;
                                v299 = v181;
                                v182 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, (unsigned int)v181);
                                if ( !v182 )
                                  goto LABEL_234;
                                *((_QWORD *)v324 + 5) = v182;
                                v175 = 0;
                                memcpy(v182, v283, v299);
                                v180 = (SIZE_T)v279;
                                v174 = v324;
                                v295 = v42;
                                v301 = (SIZE_T)v14;
                                v309 = (SIZE_T)v13;
                                v296 = v41;
                                P = v43;
                              }
                              else
                              {
                                v174[8] = 0;
                                *((_QWORD *)v174 + 5) = 0LL;
                              }
                              v289 = v174;
                              goto LABEL_244;
                            }
                            v174[4] = v305;
                            v179 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, v284);
                            if ( v179 )
                            {
                              *((_QWORD *)v324 + 3) = v179;
                              v175 = 0;
                              memcpy(v179, v290 + 1, v284);
                              v174 = v324;
                              v178 = v283;
                              v180 = (SIZE_T)v279;
                              v295 = v42;
                              v301 = (SIZE_T)v14;
                              v309 = (SIZE_T)v13;
                              v296 = v41;
                              P = v43;
                              goto LABEL_232;
                            }
LABEL_234:
                            v175 = -1073741801;
                            v183 = v324;
                            v184 = (void *)*((_QWORD *)v324 + 1);
                            if ( v184 )
                            {
                              RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v184);
                              v183 = v324;
                              *((_QWORD *)v324 + 1) = 0LL;
                            }
                            v185 = (void *)v183[3];
                            if ( v185 )
                            {
                              RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v185);
                              v183 = v324;
                              *((_QWORD *)v324 + 3) = 0LL;
                            }
                            v186 = (void *)v183[5];
                            if ( v186 )
                            {
                              RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v186);
                              v183 = v324;
                              *((_QWORD *)v324 + 5) = 0LL;
                            }
                            RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v183);
                            v180 = (SIZE_T)v279;
                            v174 = v289;
LABEL_244:
                            v304 = (SIZE_T)v13;
                            phModule = (HMODULE)v14;
                            v284 = v180;
                            if ( v175 < 0 )
                            {
                              v292 = 0LL;
                              v279 = (HMODULE)v284;
                              v295 = v42;
                              v301 = (SIZE_T)v14;
                              v309 = (SIZE_T)v13;
                              v296 = v41;
                              P = v43;
                              if ( v174 )
                              {
                                v187 = v289;
                                v188 = (void *)*((_QWORD *)v289 + 1);
                                if ( v188 )
                                {
                                  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v188);
                                  v187[1] = 0LL;
                                }
                                v189 = (void *)v187[3];
                                if ( v189 )
                                {
                                  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v189);
                                  v187[3] = 0LL;
                                }
                                v190 = (void *)v187[5];
                                if ( v190 )
                                {
                                  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v190);
                                  v187[5] = 0LL;
                                }
                                RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v187);
                                v13 = (unsigned int *)v304;
                                v292 = 0LL;
                                v14 = (unsigned int *)phModule;
                                v279 = (HMODULE)v284;
                                v301 = (SIZE_T)phModule;
                                v295 = v42;
                                v309 = v304;
                                v296 = v41;
                                P = v43;
                              }
                            }
                            else
                            {
                              v292 = v174;
                            }
                            LastErrorValue = v175 | 0x10000000;
                            if ( LastErrorValue < 0 )
                              goto LABEL_123;
                            v191 = v292;
                            if ( !v292 || (v284 = *((_QWORD *)v292 + 1)) == 0 || !*(_DWORD *)v292 )
                            {
                              LastErrorValue = -805306355;
                              goto LABEL_123;
                            }
                            v311 = *(unsigned int *)v292 - 8LL;
                            v192 = GetProcessHeap();
                            v298 = RtlAllocateHeap(v192, 0, v311);
                            v193 = v298;
                            if ( !v298 )
                            {
LABEL_282:
                              v298 = 0LL;
                              LastErrorValue = -805306367;
                              goto LABEL_123;
                            }
                            v194 = v311;
                            v195 = 0;
                            v196 = v284;
                            v281[0] = 0;
                            v289 = (PVOID)(v311 & 7);
                            v324 = (PVOID)0x7F1137FAB69605ELL;
                            v283 = (PVOID)v284;
                            v290 = (unsigned int *)v298;
                            if ( (v311 & 7) != 0 )
                            {
                              v307 = 0;
                              v197 = 0;
                              v198 = (unsigned __int8 *)v283;
                              v199 = 0;
                              do
                              {
                                v200 = *v198++;
                                v297 = v200;
                                if ( (unsigned int)v199 >= 4 )
                                {
                                  v297 <<= v282;
                                  v201 = v297 | v307;
                                  v307 |= v297;
                                }
                                else
                                {
                                  v297 <<= v282 - 32;
                                  v197 |= v297;
                                  v201 = v307;
                                }
                                v282 -= 8;
                                ++v199;
                              }
                              while ( v199 < (unsigned __int8)(v311 & 7) );
                              LODWORD(v302) = v197;
                              v202 = v197;
                              v283 = v198;
                              v195 = v281[0];
                              LODWORD(v303) = 0;
                              v203 = v201 ^ 0x699A899C;
                              v282 = v201 ^ 0x699A899C;
                              v204 = v202 ^ 0x92F65A5;
                              v205 = (unsigned int)v289;
                              v292 = v191;
                              v206 = 0;
                              v207 = v290;
                              v305 = v202 ^ 0x92F65A5;
                              v295 = v42;
                              v301 = (SIZE_T)v14;
                              v309 = (SIZE_T)v13;
                              v296 = v41;
                              P = v43;
                              do
                              {
                                v299 = (size_t)(v207 + 1);
                                if ( v206 >= 4 )
                                {
                                  v203 = __ROL4__(v203, 8);
                                  v208 = v203;
                                }
                                else
                                {
                                  v204 = __ROL4__(v204, 8);
                                  v208 = v204;
                                }
                                *v207 = v208;
                                ++v206;
                                v207 = (_BYTE *)v299;
                              }
                              while ( v206 < (int)v205 );
                              v191 = v292;
                              v193 = v298;
                              v194 = v311;
                              v290 = (unsigned int *)v299;
                              v209 = v305;
                              if ( v205 <= 4 )
                              {
                                v210 = 0;
                                if ( v205 < 4 )
                                  v209 = v305 >> (8 * (4 - (_BYTE)v289)) << (8 * (4 - (_BYTE)v289));
                              }
                              else
                              {
                                v210 = v282 >> (8 * (8 - (_BYTE)v289)) << (8 * (8 - (_BYTE)v289));
                              }
                              v196 = (SIZE_T)v283;
                            }
                            else
                            {
                              v209 = 0;
                              LODWORD(v302) = 0;
                              v210 = 0;
                            }
                            v287 = (PVOID)(v194 >> 3);
                            if ( v194 >> 3 )
                            {
                              v211 = (unsigned __int8 *)(v196 + 2);
                              v212 = (char *)v287;
                              v213 = HIDWORD(v324);
                              v214 = WORD1(v324);
                              v305 = WORD2(v324);
                              v215 = (char *)v290 + 7;
                              v216 = WORD2(v324);
                              LODWORD(v303) = HIDWORD(v324) ^ 0xAB69605E;
                              v217 = (int)v302;
                              v218 = HIDWORD(v324) ^ 0xAB69605E;
                              v297 = 24670;
                              v286 = HIWORD(v324);
                              do
                              {
                                v219 = *(v211 - 1) | (*(v211 - 2) << 8);
                                v220 = v211[2] << 8;
                                v221 = *v211;
                                v211 += 8;
                                v222 = *(v211 - 7) | ((v221 | (v219 << 8)) << 8);
                                v223 = v222 ^ v209;
                                v224 = *(v211 - 3) | ((*(v211 - 4) | ((*(v211 - 5) | v220) << 8)) << 8);
                                v282 = v213 ^ v223 ^ v224 ^ v210 ^ 0xAB69605E;
                                v225 = (__ROL4__(v282, 10) + v216 * __ROL4__(v282 + 1419157410, 5)) ^ v223;
                                v282 ^= v214 * __ROR4__(v225 + v213, 9) - __ROL4__(v225, 2);
                                v226 = (v297 * (v282 - v216) - (v282 >> 13)) ^ v225;
                                v227 = (HIWORD(v324) * __ROL4__(v214 ^ v226, 6) - __ROL4__(v226, 2)) ^ v282;
                                v228 = (v213 - (v227 ^ 0xAB69605E)) ^ v226;
                                v282 = (v214 * (v216 ^ v228)) ^ __ROR4__(v228, 6) ^ v227;
                                v229 = (__ROL4__(v282, 2) + v297 * __ROR4__(v213 + v282, 15)) ^ v228;
                                v282 ^= HIWORD(v324) * __ROR4__(v229 + 1419157410, 14) - __ROL4__(v229, 8);
                                v230 = __ROR4__(v282, 10) ^ (v216 * __ROR4__(v282 ^ 0xAB69605E, 12)) ^ v229;
                                v282 ^= (v230 >> 10) ^ (v214 * (v230 ^ HIWORD(v324)));
                                v231 = (v286 * (v297 + __ROR4__(~v282, 5))) ^ v230;
                                v282 ^= (v231 - v286) ^ 0xAB69605E;
                                v232 = ((v282 >> 2) + v216 * __ROL4__(HIWORD(v324) ^ v282, 2)) ^ v231;
                                v282 ^= __ROL4__(v232, 7) + v214 * __ROR4__(v232 - v213, 6);
                                v233 = (v297 * (v216 ^ v282) + __ROR4__(v282, 9)) ^ v232;
                                v282 ^= __ROL4__(v233, 7) + HIWORD(v324) * __ROL4__(v214 ^ v233, 5);
                                v234 = v218 ^ v282 ^ v233;
                                v282 ^= v216 * (__ROR4__(v234, 3) - v214);
                                v235 = (v297 * __ROR4__(v282 - v213, 1) - __ROR4__(v282, 6)) ^ v234;
                                v282 ^= __ROL4__(v235, 14) + HIWORD(v324) * __ROL4__(v235 - 1419157410, 3);
                                v236 = (v216 * __ROL4__(v282 - 1419157410, 15) - __ROR4__(v282, 14)) ^ v235;
                                v282 ^= (v236 >> 3) ^ (v214 * (v236 ^ v297));
                                v237 = v217 ^ __ROL4__(v282, 2) ^ (v297 * __ROL4__(v282 ^ v213, 4));
                                v217 = v222;
                                v238 = v237 ^ v236;
                                v239 = v307 ^ v282;
                                *(v215 - 4) = v238;
                                *v215 = v239;
                                v215 += 8;
                                v240 = __ROR4__(v238, 8);
                                *(v215 - 13) = v240;
                                v241 = __ROR4__(v239, 8);
                                *(v215 - 9) = v241;
                                v242 = __ROR4__(v240, 8);
                                *(v215 - 14) = v242;
                                v243 = __ROR4__(v241, 8);
                                *(v215 - 10) = v243;
                                v244 = __ROR4__(v242, 8);
                                v245 = __ROR4__(v243, 8);
                                *(v215 - 15) = v244;
                                *(v215 - 11) = v245;
                                v210 = __ROR4__(v245, 8);
                                v209 = __ROR4__(v244, 8);
                                v307 = v224;
                                --v212;
                              }
                              while ( v212 );
                              v195 = v281[0];
                              v13 = (unsigned int *)v309;
                              v14 = (unsigned int *)v301;
                              v41 = v296;
                              v42 = v295;
                              v43 = P;
                              v191 = v292;
                              v193 = v298;
                              v194 = v311;
                            }
                            for ( m = 0LL; m < v194; ++m )
                              v195 ^= *((_BYTE *)v193 + m);
                            phModule = v279;
                            v292 = v191;
                            if ( v195 != *(_QWORD *)(v194 + v284) )
                            {
                              sub_18008A718(v193);
                              goto LABEL_282;
                            }
                            v247 = phModule;
                            v248 = v191;
                            v292 = v191;
                            if ( (unsigned int)v194 < 4 )
                              goto LABEL_287;
                            v305 = *v193;
                            v250 = v193 + 1;
                            v292 = v191;
                            v298 = v193;
                            if ( v193 + 1 >= v193 )
                            {
                              if ( (unsigned int)(v194 - 4) < 4 )
                              {
                                v249 = -1073741762;
LABEL_291:
                                v298 = v193;
                                v292 = v248;
                                goto LABEL_328;
                              }
                              v251 = (unsigned int)*v250;
                              v252 = (char *)(v193 + 2);
                              LODWORD(v303) = *v250;
                              if ( v193 + 2 >= v193 + 1 )
                              {
                                P = phModule;
                                v283 = v248;
                                if ( (int)v194 - 8 < (unsigned int)v251 )
                                {
LABEL_287:
                                  v249 = -1073741762;
LABEL_328:
                                  v6 = v247;
                                  goto LABEL_329;
                                }
                                if ( (unsigned int)v251 < 0xFFFFFFF8 )
                                {
                                  v253 = (unsigned int)v194;
                                  v254 = (unsigned __int64)&v252[v251];
                                  v301 = (unsigned int)v251;
                                  if ( (char *)v193 + v253 < &v252[v251]
                                    || v253 + -8LL - (unsigned __int64)(unsigned int)v251 >= 8 )
                                  {
                                    v249 = -1073741762;
                                    v6 = P;
                                    v292 = v283;
                                    v298 = v193;
                                    goto LABEL_329;
                                  }
                                  v292 = v283;
                                  v249 = 0;
                                  v280 = P;
                                  v300 = 0LL;
                                  v286 = 0;
                                  v298 = v193;
                                  v287 = v193 + 2;
                                  if ( v193 != (_DWORD *)-8LL )
                                  {
                                    v292 = v283;
                                    v298 = v193;
                                    if ( v254 < (unsigned __int64)v252 )
                                    {
                                      v6 = P;
                                      v249 = -1073741675;
                                      goto LABEL_329;
                                    }
                                    v280 = P;
                                    v287 = v193 + 2;
                                    v255 = v252 == (char *)v254;
                                    if ( (unsigned __int64)v252 < v254 )
                                    {
                                      v248 = v283;
                                      v256 = v193 + 2;
                                      v247 = P;
                                      v292 = v283;
                                      v280 = P;
                                      v298 = v193;
                                      while ( 1 )
                                      {
                                        v287 = v256;
                                        v283 = P;
                                        if ( v252 + 4 < v252 )
                                          break;
                                        v280 = P;
                                        v292 = v248;
                                        v298 = v193;
                                        if ( (unsigned __int64)(v252 + 4) > v254 )
                                        {
                                          v249 = -1073741811;
                                          goto LABEL_314;
                                        }
                                        v257 = *(_DWORD *)v252 + 4;
                                        if ( *(_DWORD *)v252 >= 0xFFFFFFFC )
                                        {
                                          v249 = -1073741675;
LABEL_314:
                                          v6 = v283;
                                          v298 = v193;
                                          v292 = v248;
                                          goto LABEL_329;
                                        }
                                        v258 = &v252[v257];
                                        if ( v258 < v252 )
                                          goto LABEL_326;
                                        v249 = 0;
                                        v252 += v257;
                                        if ( (unsigned __int64)v258 > v254 )
                                        {
                                          v249 = -1073741811;
                                          goto LABEL_291;
                                        }
                                        ++v286;
                                        v256 = v287;
                                        if ( (unsigned __int64)v258 >= v254 )
                                        {
                                          v298 = v193;
                                          v255 = v258 == (char *)v254;
                                          v292 = v248;
                                          v280 = P;
                                          goto LABEL_308;
                                        }
                                      }
                                      v249 = -1073741675;
                                      goto LABEL_310;
                                    }
LABEL_308:
                                    if ( !v255 )
                                    {
                                      v249 = -1073741811;
LABEL_310:
                                      v6 = v280;
LABEL_329:
                                      LastErrorValue = v249 | 0x10000000;
LABEL_124:
                                      if ( !v41 )
                                        goto LABEL_126;
                                      goto LABEL_125;
                                    }
                                  }
                                  if ( (_DWORD)v303 )
                                  {
                                    v249 = 0;
                                    v300 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, v301);
                                    v259 = v300;
                                    if ( !v300 )
                                    {
                                      v249 = -1073741801;
                                      goto LABEL_310;
                                    }
                                  }
                                  else
                                  {
                                    v259 = v300;
                                  }
                                  v260 = v13;
                                  v291 = (SIZE_T)v280;
                                  v261 = v14;
                                  v262 = v43;
                                  v289 = v13;
                                  v263 = v41;
                                  v290 = v14;
                                  v304 = (SIZE_T)v292;
                                  v284 = (SIZE_T)v298;
                                  if ( v287 )
                                  {
                                    memcpy(v259, v287, v301);
                                    v260 = (unsigned int *)v289;
                                    v262 = v43;
                                    v261 = v290;
                                    v263 = v41;
                                  }
                                  v313[1] = v300;
                                  LODWORD(v313[0]) = v286;
                                  v6 = (void *)v291;
                                  v14 = v261;
                                  v41 = v263;
                                  v43 = v262;
                                  v298 = (PVOID)v284;
                                  v292 = (PVOID)v304;
                                  v13 = v260;
                                  if ( v305 != v286 )
                                  {
                                    v249 = -1073741762;
                                    v298 = (PVOID)v284;
                                    v292 = (PVOID)v304;
                                  }
                                  goto LABEL_329;
                                }
                              }
LABEL_326:
                              v292 = v248;
                              v298 = v193;
                            }
                            v249 = -1073741675;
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
        v143 = v283;
      }
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v143);
      LastErrorValue = -805306219;
      goto LABEL_123;
    }
    goto LABEL_21;
  }
  v38 = (char *)Src;
  for ( n = 0; n < v35; v38 += v40 )
  {
    v40 = *(_DWORD *)v38 + 4;
    if ( *(_DWORD *)v38 >= 0xFFFFFFFC || &v38[v40] < v38 )
      goto LABEL_21;
    ++n;
  }
  if ( v38 + 4 >= v38 )
  {
    if ( v38 + 12 <= (char *)Src + v31 )
    {
      *(_DWORD *)v38 = 8;
      *(_QWORD *)(v38 + 4) = v36;
      LODWORD(Size) = Size + 1;
      v37 = HIDWORD(Size);
      goto LABEL_60;
    }
LABEL_28:
    v17 = -1073741789;
    v12 = 0;
    goto LABEL_356;
  }
LABEL_21:
  v12 = 0;
LABEL_355:
  v17 = -1073741675;
LABEL_356:
  Size = 0LL;
  if ( Src )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Src);
    Src = 0LL;
  }
  v313[0] = 0LL;
  if ( v313[1] )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v313[1]);
    v313[1] = 0LL;
  }
  if ( v13 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v13);
  if ( v14 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v14);
  if ( v17 < 0 )
  {
    if ( v17 == -1073425151 || v17 == -805306306 )
    {
      v275 = 1;
    }
    else
    {
      v275 = Flags[1];
      v12 = v17;
    }
  }
  else
  {
    v275 = v325;
  }
  if ( v12 < 0 )
    goto LABEL_371;
  if ( v275 - 2 > 1 )
    goto LABEL_384;
  if ( !v7 )
  {
LABEL_376:
    if ( (char *)File - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
      CloseHandle(File);
    a1 = v314;
    return sub_1800618AC(a1, v317);
  }
  CachedSigningLevel = NtGetCachedSigningLevel(File, Flags, SigningLevel, 0LL, 0LL, 0LL);
  if ( CachedSigningLevel >= 0 )
  {
    if ( NtCompareSigningLevels(SigningLevel[0], 6u) >= 0 )
      goto LABEL_376;
LABEL_384:
    v12 = 0;
    goto LABEL_385;
  }
  if ( CachedSigningLevel == -1073741275 )
    goto LABEL_384;
  v278 = CachedSigningLevel | 0x10000000;
  if ( (char *)File - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
    CloseHandle(File);
  return v278;
}

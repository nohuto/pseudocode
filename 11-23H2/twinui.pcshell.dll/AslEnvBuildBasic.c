/*
 * XREFs of AslEnvBuildBasic
 * Callers:
 *     ?PiiFilterpAddEnvironment@@YAJPEAU_PII_FILTER@@@Z
 * Callees:
 *     AslLogCallPrintf
 *     AslRegistryGetString
 *     AslRegistryGetStringExpand
 *     AslRegistryOpenKey
 *     memcpy_0
 *     memset_0
 *     RtlDownlevelGetNtSystemRoot
 */

__int64 __fastcall AslEnvBuildBasic(_QWORD *a1, size_t *a2)
{
  void *v2; // r15
  PHEAP ProcessHeap; // r13
  _OWORD *Heap; // rax
  _OWORD *v5; // rsi
  int v6; // eax
  unsigned int v7; // ebx
  const void **v8; // rbx
  wchar_t **v9; // rax
  __int64 v10; // rbx
  size_t v11; // rbx
  SIZE_T v12; // r13
  unsigned __int64 v13; // r15
  size_t v14; // r12
  char *v15; // rbx
  __int64 v16; // r15
  size_t v17; // r15
  char *v18; // r13
  _HEAP *v19; // rcx
  SIZE_T v20; // rdi
  unsigned int v21; // r13d
  size_t v22; // rbx
  PVOID v23; // rax
  int v24; // eax
  char *v25; // r12
  wchar_t **v26; // r15
  SIZE_T v27; // rbx
  void *v28; // rdi
  _HEAP *v29; // r13
  void *v30; // rdi
  wchar_t *v31; // rax
  __int64 v32; // r15
  size_t v33; // r15
  wchar_t **v34; // r13
  wchar_t **v35; // rax
  wchar_t **v36; // rdi
  size_t v37; // rcx
  bool v38; // cc
  __int64 v39; // r12
  size_t v40; // r12
  wchar_t **v41; // r13
  size_t v42; // rdi
  size_t v43; // rbx
  PVOID v44; // rax
  __int64 v46; // r14
  size_t v47; // r14
  unsigned __int64 v48; // r15
  unsigned __int64 v49; // rbx
  SIZE_T v50; // r14
  SIZE_T v51; // r15
  _DWORD *v52; // rax
  SIZE_T v53; // rbx
  SIZE_T v54; // r14
  unsigned __int64 v55; // rbx
  __int64 v56; // r15
  const void *v57; // rax
  __int64 v58; // r14
  size_t v59; // r14
  SIZE_T v60; // r15
  const void **v61; // rbx
  __int64 NtSystemRoot; // r15
  const void *v63; // rax
  unsigned __int64 v64; // rdi
  _OWORD *v65; // rax
  _OWORD *v66; // r13
  __int64 v67; // r8
  __int64 v68; // r8
  SIZE_T v69; // rdi
  _OWORD *v70; // rax
  _OWORD *v71; // r15
  SIZE_T v72; // rdi
  _OWORD *v73; // rax
  _OWORD *v74; // rbx
  SIZE_T v75; // rdi
  _OWORD *v76; // rax
  _OWORD *v77; // r14
  SIZE_T v78; // rdi
  _OWORD *v79; // rax
  _OWORD *v80; // r15
  unsigned __int64 v81; // rdi
  _OWORD *v82; // rax
  _OWORD *v83; // r15
  SIZE_T v84; // rdi
  _OWORD *v85; // rax
  _OWORD *v86; // r13
  unsigned __int64 v87; // rdi
  _OWORD *v88; // rax
  _OWORD *v89; // r14
  wchar_t *v90; // rax
  __int64 v91; // rbx
  size_t v92; // rbx
  wchar_t **v93; // r13
  unsigned __int64 v94; // rdi
  _OWORD *v95; // rax
  _OWORD *v96; // r13
  char *v97; // rbx
  unsigned __int64 v98; // rdi
  _OWORD *v99; // rax
  _OWORD *v100; // r13
  __int64 v101; // r15
  size_t v102; // r15
  char *v103; // r13
  unsigned __int64 v104; // rdi
  wchar_t *v105; // rax
  _OWORD *v106; // rax
  _HEAP *v107; // rcx
  unsigned __int64 v108; // rdi
  _OWORD *v109; // rax
  _OWORD *v110; // r13
  SIZE_T v111; // rdi
  _OWORD *v112; // rax
  _OWORD *v113; // r13
  unsigned __int64 v114; // rdi
  _OWORD *v115; // rax
  _OWORD *v116; // r13
  unsigned __int64 v117; // rdi
  wchar_t *v118; // rax
  _OWORD *v119; // rax
  unsigned __int64 v120; // rdi
  _OWORD *v121; // rax
  _OWORD *v122; // r13
  unsigned __int64 v123; // rbx
  _OWORD *v124; // rax
  _OWORD *v125; // rdi
  unsigned __int64 v126; // rbx
  _OWORD *v127; // rax
  _OWORD *v128; // r15
  unsigned __int64 v129; // rbx
  _OWORD *v130; // rax
  _OWORD *v131; // r15
  unsigned __int64 v132; // rbx
  _OWORD *v133; // rax
  _OWORD *v134; // r15
  __int64 v135; // r8
  __int64 v136; // [rsp+20h] [rbp-59h]
  PVOID P; // [rsp+30h] [rbp-49h]
  void *Src; // [rsp+38h] [rbp-41h] BYREF
  size_t Size[2]; // [rsp+40h] [rbp-39h]
  __int64 v140; // [rsp+50h] [rbp-29h]
  __int64 v141; // [rsp+58h] [rbp-21h]
  PVOID Ptr[2]; // [rsp+60h] [rbp-19h]
  wchar_t **v143; // [rsp+70h] [rbp-9h]
  HANDLE Handle; // [rsp+78h] [rbp-1h] BYREF
  wchar_t *v145; // [rsp+80h] [rbp+7h]
  wchar_t **v146; // [rsp+88h] [rbp+Fh]
  unsigned int v149; // [rsp+F0h] [rbp+77h]
  int v150; // [rsp+F0h] [rbp+77h]
  _DWORD *v151; // [rsp+F0h] [rbp+77h]
  const void *v152; // [rsp+F0h] [rbp+77h]
  unsigned int v153; // [rsp+F0h] [rbp+77h]
  const void *v154; // [rsp+F0h] [rbp+77h]
  _HEAP *HeapHandle; // [rsp+F8h] [rbp+7Fh]

  Handle = 0LL;
  Src = 0LL;
  v2 = 0LL;
  P = 0LL;
  v140 = 0LL;
  ProcessHeap = NtCurrentPeb()->ProcessHeap;
  HeapHandle = ProcessHeap;
  Size[0] = (size_t)ProcessHeap;
  v141 = 1024LL;
  Ptr[1] = 0LL;
  Heap = RtlAllocateHeap(ProcessHeap, 0, 0x400uLL);
  v5 = Heap;
  if ( !Heap )
  {
    v135 = 1190LL;
    *(_OWORD *)Size = 0LL;
    *(_OWORD *)Ptr = 0LL;
LABEL_381:
    v7 = -1073741801;
    AslLogCallPrintf(1LL, (__int64)"AslEnvBuildBasic", v135, (__int64)"Out of memory", v136);
    v5 = Ptr[1];
    goto LABEL_69;
  }
  memset_0(Heap, 0, 0x400uLL);
  Ptr[1] = v5;
  v20 = 1024LL;
  v140 = 1024LL;
  v49 = 22LL;
  v14 = 22LL;
  *v5 = *(_OWORD *)L"SystemRoot=";
  *((_DWORD *)v5 + 4) = *(_DWORD *)L"ot=";
  *((_WORD *)v5 + 10) = aSystemroot_0[10];
  NtSystemRoot = RtlDownlevelGetNtSystemRoot();
  v63 = (const void *)RtlDownlevelGetNtSystemRoot();
  v46 = -1LL;
  v154 = v63;
  do
  {
    ++v46;
  }
  while ( *(_WORD *)(NtSystemRoot + 2 * v46) );
  v47 = 2 * v46;
  if ( v47 )
  {
    v48 = v47 + 22;
    if ( v47 + 22 < 0x16 )
    {
      v7 = -1073741811;
      goto LABEL_133;
    }
    if ( v48 <= 0x400 )
    {
      goto LABEL_83;
    }
    v64 = v141 - 1 + v48;
    if ( v64 < v48 )
    {
      v7 = -1073741675;
      goto LABEL_133;
    }
    v20 = ~(v141 - 1) & v64;
    if ( v5 )
    {
      v66 = RtlReAllocateHeap(ProcessHeap, 0, v5, v20);
    }
    else
    {
      v65 = RtlAllocateHeap(ProcessHeap, 0, v20);
      v66 = v65;
      if ( !v65 )
      {
LABEL_130:
        v7 = -1073741801;
LABEL_133:
        v67 = 1200LL;
        goto LABEL_138;
      }
      memset_0(v65, 0, v20);
    }
    if ( v66 )
    {
      v63 = v154;
      v5 = v66;
      Ptr[1] = v66;
      ProcessHeap = HeapHandle;
      v140 = v20;
LABEL_83:
      memcpy_0((char *)v5 + 22, v63, v47);
      v49 = v47 + 22;
      if ( v48 >= 0x16 )
      {
        v14 = v47 + 22;
      }
      goto LABEL_85;
    }
    goto LABEL_130;
  }
LABEL_85:
  v50 = v49 + 2;
  if ( v49 + 2 < v49 )
  {
    v7 = -1073741811;
LABEL_135:
    v67 = 1204LL;
    goto LABEL_138;
  }
  if ( v50 <= v20 )
  {
    goto LABEL_87;
  }
  v69 = v141 - 1 + v50;
  if ( v69 < v50 )
  {
    v7 = -1073741675;
    goto LABEL_135;
  }
  v20 = ~(v141 - 1) & v69;
  if ( v5 )
  {
    v71 = RtlReAllocateHeap(ProcessHeap, 0, v5, v20);
  }
  else
  {
    v70 = RtlAllocateHeap(ProcessHeap, 0, v20);
    v71 = v70;
    if ( v70 )
    {
      memset_0(v70, 0, v20);
    }
  }
  if ( !v71 )
  {
    v7 = -1073741801;
    goto LABEL_135;
  }
  v5 = v71;
  Ptr[1] = v71;
  v140 = v20;
LABEL_87:
  *(_WORD *)((char *)v5 + v49) = 0;
  v51 = v49 + 26;
  if ( v14 <= v50 )
  {
    v14 = v49 + 2;
  }
  if ( v51 < v50 )
  {
    v7 = -1073741811;
    goto LABEL_380;
  }
  if ( v51 <= v20 )
  {
    goto LABEL_91;
  }
  v72 = v141 - 1 + v51;
  if ( v72 < v51 )
  {
    v7 = -1073741675;
    goto LABEL_380;
  }
  v20 = ~(v141 - 1) & v72;
  if ( v5 )
  {
    v74 = RtlReAllocateHeap(ProcessHeap, 0, v5, v20);
  }
  else
  {
    v73 = RtlAllocateHeap(ProcessHeap, 0, v20);
    v74 = v73;
    if ( !v73 )
    {
LABEL_161:
      v7 = -1073741801;
LABEL_380:
      v67 = 1208LL;
      goto LABEL_138;
    }
    memset_0(v73, 0, v20);
  }
  if ( !v74 )
  {
    goto LABEL_161;
  }
  v5 = v74;
  Ptr[1] = v74;
  v140 = v20;
LABEL_91:
  *(_OWORD *)((char *)v5 + v50) = *(_OWORD *)L"SystemDrive=";
  if ( v14 <= v51 )
  {
    v14 = v50 + 24;
  }
  *(_QWORD *)((char *)v5 + v50 + 16) = *(_QWORD *)L"ive=";
  v52 = (_DWORD *)RtlDownlevelGetNtSystemRoot();
  v53 = v50 + 28;
  v151 = v52;
  if ( v50 + 28 < v50 + 24 )
  {
    v7 = -1073741811;
    goto LABEL_378;
  }
  if ( v53 <= v20 )
  {
    goto LABEL_95;
  }
  v75 = v141 - 1 + v53;
  if ( v75 < v53 )
  {
    v7 = -1073741675;
    goto LABEL_378;
  }
  v20 = ~(v141 - 1) & v75;
  if ( v5 )
  {
    v77 = RtlReAllocateHeap(ProcessHeap, 0, v5, v20);
  }
  else
  {
    v76 = RtlAllocateHeap(ProcessHeap, 0, v20);
    v77 = v76;
    if ( v76 )
    {
      memset_0(v76, 0, v20);
    }
  }
  if ( !v77 )
  {
    v7 = -1073741801;
LABEL_378:
    v67 = 1212LL;
    goto LABEL_138;
  }
  v52 = v151;
  v5 = v77;
  Ptr[1] = v77;
  v140 = v20;
LABEL_95:
  v54 = v51 + 6;
  *(_DWORD *)((char *)v5 + v51) = *v52;
  if ( v14 <= v53 )
  {
    v14 = v51 + 4;
  }
  if ( v54 < v53 )
  {
    v7 = -1073741811;
    goto LABEL_376;
  }
  if ( v54 <= v20 )
  {
    goto LABEL_99;
  }
  v78 = v54 + v141 - 1;
  if ( v78 < v54 )
  {
    v7 = -1073741675;
    goto LABEL_376;
  }
  v20 = ~(v141 - 1) & v78;
  if ( v5 )
  {
    v80 = RtlReAllocateHeap(ProcessHeap, 0, v5, v20);
  }
  else
  {
    v79 = RtlAllocateHeap(ProcessHeap, 0, v20);
    v80 = v79;
    if ( v79 )
    {
      memset_0(v79, 0, v20);
    }
  }
  if ( !v80 )
  {
    v7 = -1073741801;
LABEL_376:
    v67 = 1218LL;
    goto LABEL_138;
  }
  v5 = v80;
  Ptr[1] = v80;
  v140 = v20;
LABEL_99:
  *(_WORD *)((char *)v5 + v53) = 0;
  v55 = v53 + 16;
  if ( v14 <= v54 )
  {
    v14 = v54;
  }
  if ( v55 < v54 )
  {
    v7 = -1073741811;
    goto LABEL_374;
  }
  if ( v55 <= v20 )
  {
    goto LABEL_103;
  }
  v81 = v55 + v141 - 1;
  if ( v81 < v55 )
  {
    v7 = -1073741675;
    goto LABEL_374;
  }
  v20 = ~(v141 - 1) & v81;
  if ( v5 )
  {
    v83 = RtlReAllocateHeap(ProcessHeap, 0, v5, v20);
  }
  else
  {
    v82 = RtlAllocateHeap(ProcessHeap, 0, v20);
    v83 = v82;
    if ( !v82 )
    {
LABEL_188:
      v7 = -1073741801;
LABEL_374:
      v67 = 1222LL;
      goto LABEL_138;
    }
    memset_0(v82, 0, v20);
  }
  if ( !v83 )
  {
    goto LABEL_188;
  }
  v5 = v83;
  Ptr[1] = v83;
  v140 = v20;
LABEL_103:
  *(_QWORD *)((char *)v5 + v54) = *(_QWORD *)L"WinDir=";
  if ( v14 <= v55 )
  {
    v14 = v54 + 14;
  }
  *(_DWORD *)((char *)v5 + v54 + 8) = *(_DWORD *)L"ir=";
  *(_WORD *)((char *)v5 + v54 + 12) = aWindir_0[6];
  v56 = RtlDownlevelGetNtSystemRoot();
  v57 = (const void *)RtlDownlevelGetNtSystemRoot();
  v58 = -1LL;
  v152 = v57;
  do
  {
    ++v58;
  }
  while ( *(_WORD *)(v56 + 2 * v58) );
  v59 = 2 * v58;
  if ( v59 )
  {
    v60 = v59 + v55;
    if ( v59 + v55 < v55 )
    {
      v7 = -1073741811;
      goto LABEL_200;
    }
    if ( v60 <= v20 )
    {
      goto LABEL_110;
    }
    v84 = v60 + v141 - 1;
    if ( v84 < v60 )
    {
      v7 = -1073741675;
      goto LABEL_200;
    }
    v20 = ~(v141 - 1) & v84;
    if ( v5 )
    {
      v86 = RtlReAllocateHeap(ProcessHeap, 0, v5, v20);
    }
    else
    {
      v85 = RtlAllocateHeap(ProcessHeap, 0, v20);
      v86 = v85;
      if ( !v85 )
      {
LABEL_197:
        v7 = -1073741801;
LABEL_200:
        v67 = 1224LL;
        goto LABEL_138;
      }
      memset_0(v85, 0, v20);
    }
    if ( v86 )
    {
      v57 = v152;
      v5 = v86;
      Ptr[1] = v86;
      v140 = v20;
LABEL_110:
      memcpy_0((char *)v5 + v55, v57, v59);
      v55 += v59;
      if ( v14 <= v60 )
      {
        v14 = v60;
      }
      goto LABEL_112;
    }
    goto LABEL_197;
  }
LABEL_112:
  v13 = v55 + 2;
  if ( v55 + 2 < v55 )
  {
    v7 = -1073741811;
    goto LABEL_372;
  }
  if ( v13 > v20 )
  {
    v87 = v13 + v141 - 1;
    if ( v87 < v13 )
    {
      v7 = -1073741675;
    }
    else
    {
      v20 = ~(v141 - 1) & v87;
      v21 = 0;
      if ( v5 )
      {
        v89 = RtlReAllocateHeap(HeapHandle, 0, v5, v20);
      }
      else
      {
        v88 = RtlAllocateHeap(HeapHandle, 0, v20);
        v89 = v88;
        if ( v88 )
        {
          memset_0(v88, 0, v20);
        }
      }
      if ( v89 )
      {
        v5 = v89;
        Ptr[1] = v89;
        v140 = v20;
        goto LABEL_115;
      }
      v7 = -1073741801;
    }
LABEL_372:
    v67 = 1228LL;
    goto LABEL_138;
  }
  v21 = 0;
LABEL_115:
  *(_WORD *)((char *)v5 + v55) = 0;
  Ptr[0] = (PVOID)(v55 + 2);
  if ( v14 <= v13 )
  {
    v14 = v55 + 2;
  }
  Size[1] = v14;
  if ( (int)AslRegistryOpenKey(
              &Handle,
              L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\Session Manager\\Environment",
              1u) >= 0 )
  {
    v61 = (const void **)off_1807CC2F0;
    v153 = 0;
    v143 = off_1807CC2F0;
    do
    {
      if ( (int)AslRegistryGetString(&Src, Handle, (const WCHAR *)*(v61 - 1)) >= 0 )
      {
        v90 = (wchar_t *)*v61;
        v91 = -1LL;
        v145 = v90;
        do
        {
          ++v91;
        }
        while ( v90[v91] );
        v92 = 2 * v91;
        if ( v92 )
        {
          v93 = (wchar_t **)(v92 + v13);
          v146 = (wchar_t **)(v92 + v13);
          if ( v92 + v13 < v13 )
          {
            v7 = -1073741811;
LABEL_137:
            v67 = 1246LL;
            goto LABEL_138;
          }
          if ( (unsigned __int64)v93 > v20 )
          {
            v94 = (unsigned __int64)&v93[(unsigned __int64)v141 / 8 - 1] + 7;
            if ( v94 < (unsigned __int64)v93 )
            {
              v7 = -1073741675;
              goto LABEL_137;
            }
            v20 = ~(v141 - 1) & v94;
            if ( v5 )
            {
              v96 = RtlReAllocateHeap(HeapHandle, 0, v5, v20);
            }
            else
            {
              v95 = RtlAllocateHeap(HeapHandle, 0, v20);
              v96 = v95;
              if ( !v95 )
              {
                goto LABEL_265;
              }
              memset_0(v95, 0, v20);
            }
            if ( !v96 )
            {
LABEL_265:
              v7 = -1073741801;
              goto LABEL_137;
            }
            v90 = v145;
            v5 = v96;
            Ptr[1] = v96;
            v93 = v146;
            v140 = v20;
          }
          memcpy_0((char *)v5 + v13, v90, v92);
          v13 = (unsigned __int64)v93;
          if ( v14 <= (unsigned __int64)v93 )
          {
            v14 = (size_t)v93;
          }
        }
        v97 = (char *)(v13 + 2);
        if ( v13 + 2 < v13 )
        {
          v7 = -1073741811;
          goto LABEL_278;
        }
        if ( (unsigned __int64)v97 > v20 )
        {
          v98 = (unsigned __int64)&v97[v141 - 1];
          if ( v98 < (unsigned __int64)v97 )
          {
            v7 = -1073741675;
            goto LABEL_278;
          }
          v20 = ~(v141 - 1) & v98;
          if ( v5 )
          {
            v100 = RtlReAllocateHeap(HeapHandle, 0, v5, v20);
          }
          else
          {
            v99 = RtlAllocateHeap(HeapHandle, 0, v20);
            v100 = v99;
            if ( v99 )
            {
              memset_0(v99, 0, v20);
            }
          }
          if ( !v100 )
          {
            v7 = -1073741801;
LABEL_278:
            v67 = 1248LL;
            goto LABEL_138;
          }
          v5 = v100;
          Ptr[1] = v100;
          v140 = v20;
        }
        Ptr[0] = (PVOID)(v13 + 2);
        if ( v14 <= (unsigned __int64)v97 )
        {
          v14 = v13 + 2;
        }
        *(_WORD *)((char *)v5 + v13) = 61;
        Size[1] = v14;
        v101 = -1LL;
        do
        {
          ++v101;
        }
        while ( *((_WORD *)Src + v101) );
        v102 = 2 * v101;
        if ( v102 )
        {
          v103 = &v97[v102];
          if ( &v97[v102] < v97 )
          {
            v7 = -1073741811;
            goto LABEL_272;
          }
          if ( (unsigned __int64)v103 > v20 )
          {
            v104 = (unsigned __int64)&v103[v141 - 1];
            if ( v104 < (unsigned __int64)v103 )
            {
              v7 = -1073741675;
              goto LABEL_272;
            }
            v20 = ~(v141 - 1) & v104;
            if ( v5 )
            {
              v106 = RtlReAllocateHeap(HeapHandle, 0, v5, v20);
            }
            else
            {
              v105 = (wchar_t *)RtlAllocateHeap(HeapHandle, 0, v20);
              v145 = v105;
              if ( !v105 )
              {
                goto LABEL_269;
              }
              memset_0(v105, 0, v20);
              v106 = v145;
            }
            if ( !v106 )
            {
LABEL_269:
              v7 = -1073741801;
LABEL_272:
              v67 = 1250LL;
              goto LABEL_138;
            }
            v5 = v106;
            Ptr[1] = v106;
            v140 = v20;
          }
          memcpy_0((char *)v5 + (_QWORD)v97, Src, v102);
          v97 += v102;
          Ptr[0] = v103;
          if ( v14 <= (unsigned __int64)v103 )
          {
            v14 = (size_t)v103;
          }
          Size[1] = v14;
        }
        if ( Src )
        {
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Src);
          v107 = (_HEAP *)Size[0];
          v5 = Ptr[1];
          v97 = (char *)Ptr[0];
          v20 = v140;
          v14 = Size[1];
          HeapHandle = (_HEAP *)Size[0];
        }
        else
        {
          v107 = HeapHandle;
        }
        v13 = (unsigned __int64)(v97 + 2);
        Src = 0LL;
        if ( v97 + 2 < v97 )
        {
          v7 = -1073741811;
          goto LABEL_276;
        }
        if ( v13 > v20 )
        {
          v108 = v13 + v141 - 1;
          if ( v108 < v13 )
          {
            v7 = -1073741675;
            goto LABEL_276;
          }
          v20 = ~(v141 - 1) & v108;
          if ( v5 )
          {
            v110 = RtlReAllocateHeap(v107, 0, v5, v20);
          }
          else
          {
            v109 = RtlAllocateHeap(v107, 0, v20);
            v110 = v109;
            if ( v109 )
            {
              memset_0(v109, 0, v20);
            }
          }
          if ( !v110 )
          {
            v7 = -1073741801;
LABEL_276:
            v67 = 1257LL;
            goto LABEL_138;
          }
          v5 = v110;
          Ptr[1] = v110;
          v140 = v20;
        }
        v21 = v153;
        *(_WORD *)((char *)v5 + (_QWORD)v97) = 0;
        v61 = (const void **)v143;
        if ( v14 <= v13 )
        {
          v14 = v13;
        }
        Size[1] = v14;
        Ptr[0] = (PVOID)v13;
      }
      ++v21;
      v61 += 2;
      v153 = v21;
      v143 = (wchar_t **)v61;
    }
    while ( v21 < 2 );
    ZwClose(Handle);
    v21 = 0;
    Handle = 0LL;
  }
  v6 = AslRegistryOpenKey(&Handle, L"\\Registry\\Machine\\Software\\Microsoft\\Windows\\CurrentVersion", 1u);
  v7 = v6;
  if ( v6 < 0 )
  {
    LODWORD(v136) = v6;
    AslLogCallPrintf(1LL, (__int64)"AslEnvBuildBasic", 1274LL, (__int64)"Failed to open reg key [%x]", v136);
    goto LABEL_140;
  }
  v8 = (const void **)off_1807CC318;
  v149 = 0;
  v143 = off_1807CC318;
  do
  {
    if ( (int)AslRegistryGetString(&Src, Handle, (const WCHAR *)*(v8 - 1)) >= 0 )
    {
      v9 = (wchar_t **)*v8;
      v10 = -1LL;
      v146 = v9;
      do
      {
        ++v10;
      }
      while ( *((_WORD *)v9 + v10) );
      v11 = 2 * v10;
      if ( v11 )
      {
        v12 = v11 + v13;
        v145 = (wchar_t *)(v11 + v13);
        if ( v11 + v13 < v13 )
        {
          v7 = -1073741811;
          goto LABEL_311;
        }
        if ( v12 > v20 )
        {
          v111 = v141 - 1 + v12;
          if ( v111 < v12 )
          {
            v7 = -1073741675;
            goto LABEL_311;
          }
          v20 = ~(v141 - 1) & v111;
          if ( v5 )
          {
            v113 = RtlReAllocateHeap(HeapHandle, 0, v5, v20);
          }
          else
          {
            v112 = RtlAllocateHeap(HeapHandle, 0, v20);
            v113 = v112;
            if ( !v112 )
            {
              goto LABEL_308;
            }
            memset_0(v112, 0, v20);
          }
          if ( !v113 )
          {
LABEL_308:
            v7 = -1073741801;
LABEL_311:
            v67 = 1284LL;
            goto LABEL_138;
          }
          v9 = v146;
          v5 = v113;
          Ptr[1] = v113;
          v12 = (SIZE_T)v145;
          v140 = v20;
        }
        memcpy_0((char *)v5 + v13, v9, v11);
        v13 = v12;
        if ( v14 <= v12 )
        {
          v14 = v12;
        }
      }
      v15 = (char *)(v13 + 2);
      if ( v13 + 2 < v13 )
      {
        v7 = -1073741811;
        goto LABEL_323;
      }
      if ( (unsigned __int64)v15 > v20 )
      {
        v114 = (unsigned __int64)&v15[v141 - 1];
        if ( v114 < (unsigned __int64)v15 )
        {
          v7 = -1073741675;
          goto LABEL_323;
        }
        v20 = ~(v141 - 1) & v114;
        if ( v5 )
        {
          v116 = RtlReAllocateHeap(HeapHandle, 0, v5, v20);
        }
        else
        {
          v115 = RtlAllocateHeap(HeapHandle, 0, v20);
          v116 = v115;
          if ( v115 )
          {
            memset_0(v115, 0, v20);
          }
        }
        if ( !v116 )
        {
          v7 = -1073741801;
LABEL_323:
          v67 = 1286LL;
          goto LABEL_138;
        }
        v5 = v116;
        Ptr[1] = v116;
        v140 = v20;
      }
      Ptr[0] = (PVOID)(v13 + 2);
      if ( v14 <= (unsigned __int64)v15 )
      {
        v14 = v13 + 2;
      }
      *(_WORD *)((char *)v5 + v13) = 61;
      Size[1] = v14;
      v16 = -1LL;
      do
      {
        ++v16;
      }
      while ( *((_WORD *)Src + v16) );
      v17 = 2 * v16;
      if ( v17 )
      {
        v18 = &v15[v17];
        if ( &v15[v17] < v15 )
        {
          v7 = -1073741811;
          goto LABEL_317;
        }
        if ( (unsigned __int64)v18 > v20 )
        {
          v117 = (unsigned __int64)&v18[v141 - 1];
          if ( v117 < (unsigned __int64)v18 )
          {
            v7 = -1073741675;
            goto LABEL_317;
          }
          v20 = ~(v141 - 1) & v117;
          if ( v5 )
          {
            v119 = RtlReAllocateHeap(HeapHandle, 0, v5, v20);
          }
          else
          {
            v118 = (wchar_t *)RtlAllocateHeap(HeapHandle, 0, v20);
            v145 = v118;
            if ( !v118 )
            {
              goto LABEL_314;
            }
            memset_0(v118, 0, v20);
            v119 = v145;
          }
          if ( !v119 )
          {
LABEL_314:
            v7 = -1073741801;
LABEL_317:
            v67 = 1288LL;
            goto LABEL_138;
          }
          v5 = v119;
          Ptr[1] = v119;
          v140 = v20;
        }
        memcpy_0((char *)v5 + (_QWORD)v15, Src, v17);
        v15 += v17;
        Ptr[0] = v18;
        if ( v14 <= (unsigned __int64)v18 )
        {
          v14 = (size_t)v18;
        }
        Size[1] = v14;
      }
      if ( Src )
      {
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Src);
        v19 = (_HEAP *)Size[0];
        v5 = Ptr[1];
        v15 = (char *)Ptr[0];
        v20 = v140;
        v14 = Size[1];
        HeapHandle = (_HEAP *)Size[0];
      }
      else
      {
        v19 = HeapHandle;
      }
      v13 = (unsigned __int64)(v15 + 2);
      Src = 0LL;
      if ( v15 + 2 < v15 )
      {
        v7 = -1073741811;
        goto LABEL_321;
      }
      if ( v13 > v20 )
      {
        v120 = v13 + v141 - 1;
        if ( v120 < v13 )
        {
          v7 = -1073741675;
          goto LABEL_321;
        }
        v20 = ~(v141 - 1) & v120;
        if ( v5 )
        {
          v122 = RtlReAllocateHeap(v19, 0, v5, v20);
        }
        else
        {
          v121 = RtlAllocateHeap(v19, 0, v20);
          v122 = v121;
          if ( v121 )
          {
            memset_0(v121, 0, v20);
          }
        }
        if ( !v122 )
        {
          v7 = -1073741801;
LABEL_321:
          v67 = 1295LL;
          goto LABEL_138;
        }
        v5 = v122;
        Ptr[1] = v122;
        v140 = v20;
      }
      v21 = v149;
      *(_WORD *)((char *)v5 + (_QWORD)v15) = 0;
      v8 = (const void **)v143;
      if ( v14 <= v13 )
      {
        v14 = v13;
      }
      Size[1] = v14;
      Ptr[0] = (PVOID)v13;
    }
    ++v21;
    v8 += 2;
    v149 = v21;
    v143 = (wchar_t **)v8;
  }
  while ( v21 < 4 );
  ZwClose(Handle);
  Handle = 0LL;
  v22 = Size[1];
  v143 = (wchar_t **)Size[1];
  v23 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, Size[1] + 2);
  P = v23;
  v2 = v23;
  if ( !v23 )
  {
    v135 = 1310LL;
    goto LABEL_381;
  }
  v5 = Ptr[1];
  memcpy_0(v23, Ptr[1], v22);
  v24 = AslRegistryOpenKey(
          &Handle,
          L"\\Registry\\Machine\\Software\\Microsoft\\Windows NT\\CurrentVersion\\ProfileList",
          1u);
  v7 = v24;
  if ( v24 < 0 )
  {
    LODWORD(v136) = v24;
    AslLogCallPrintf(1LL, (__int64)"AslEnvBuildBasic", 1320LL, (__int64)"Failed to open reg key [%x]", v136);
LABEL_69:
    v29 = (_HEAP *)Size[0];
    goto LABEL_70;
  }
  v25 = (char *)Ptr[0];
  v26 = off_1807CC2C8;
  v27 = v140;
  v28 = P;
  v150 = 0;
  v29 = (_HEAP *)Size[0];
  HeapHandle = (_HEAP *)Size[0];
  v146 = off_1807CC2C8;
  while ( (int)AslRegistryGetStringExpand((wchar_t **)&Src, Handle, *v26, (WCHAR *)v28) < 0 )
  {
LABEL_66:
    v26 += 2;
    v146 = v26;
    if ( (unsigned int)++v150 >= 2 )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v28);
      v42 = Size[1];
      v43 = Size[1] + 2;
      v44 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, Size[1] + 2);
      v2 = v44;
      if ( v44 )
      {
        v5 = Ptr[1];
        memcpy_0(v44, Ptr[1], v42);
        *a1 = v2;
        v2 = 0LL;
        *a2 = v43 >> 1;
        v7 = 0;
        goto LABEL_69;
      }
      v135 = 1367LL;
      goto LABEL_381;
    }
  }
  v30 = Src;
  if ( wcschr((const wchar_t *)Src, 0x25u) )
  {
    AslLogCallPrintf(1LL, (__int64)"AslEnvBuildBasic", 1337LL, (__int64)"Failed to expand: %ls %ls", (__int64)*v26, v30);
LABEL_65:
    v28 = P;
    goto LABEL_66;
  }
  v31 = v26[1];
  v32 = -1LL;
  v145 = v31;
  do
  {
    ++v32;
  }
  while ( v31[v32] );
  v33 = 2 * v32;
  if ( v33 )
  {
    v34 = (wchar_t **)&v25[v33];
    if ( &v25[v33] < v25 )
    {
      v7 = -1073741811;
      goto LABEL_360;
    }
    if ( (unsigned __int64)v34 > v27 )
    {
      v123 = (unsigned __int64)&v34[(unsigned __int64)v141 / 8 - 1] + 7;
      if ( v123 < (unsigned __int64)v34 )
      {
        v7 = -1073741675;
LABEL_360:
        v67 = 1341LL;
        goto LABEL_138;
      }
      v27 = ~(v141 - 1) & v123;
      if ( v5 )
      {
        v125 = RtlReAllocateHeap(HeapHandle, 0, v5, v27);
      }
      else
      {
        v124 = RtlAllocateHeap(HeapHandle, 0, v27);
        v125 = v124;
        if ( !v124 )
        {
          goto LABEL_357;
        }
        memset_0(v124, 0, v27);
      }
      if ( !v125 )
      {
LABEL_357:
        v7 = -1073741801;
        goto LABEL_360;
      }
      v31 = v145;
      v5 = v125;
      Ptr[1] = v125;
      v140 = v27;
    }
    memcpy_0((char *)v5 + (_QWORD)v25, v31, v33);
    v35 = v143;
    v25 += v33;
    if ( v143 <= v34 )
    {
      v35 = v34;
    }
    v29 = HeapHandle;
    v143 = v35;
  }
  v36 = (wchar_t **)(v25 + 2);
  if ( v25 + 2 < v25 )
  {
    v7 = -1073741811;
    goto LABEL_142;
  }
  if ( (unsigned __int64)v36 > v27 )
  {
    v126 = (unsigned __int64)&v36[(unsigned __int64)v141 / 8 - 1] + 7;
    if ( v126 < (unsigned __int64)v36 )
    {
      v7 = -1073741675;
LABEL_142:
      v68 = 1343LL;
      goto LABEL_143;
    }
    v27 = ~(v141 - 1) & v126;
    if ( v5 )
    {
      v128 = RtlReAllocateHeap(v29, 0, v5, v27);
    }
    else
    {
      v127 = RtlAllocateHeap(v29, 0, v27);
      v128 = v127;
      if ( v127 )
      {
        memset_0(v127, 0, v27);
      }
    }
    if ( !v128 )
    {
      v7 = -1073741801;
      goto LABEL_142;
    }
    v5 = v128;
    Ptr[1] = v128;
    v140 = v27;
  }
  v37 = (size_t)v143;
  v38 = v143 <= v36;
  *(_WORD *)((char *)v5 + (_QWORD)v25) = 61;
  Ptr[0] = v25 + 2;
  if ( v38 )
  {
    v37 = (size_t)(v25 + 2);
  }
  v143 = (wchar_t **)v37;
  Size[1] = v37;
  v39 = -1LL;
  do
  {
    ++v39;
  }
  while ( *((_WORD *)Src + v39) );
  v40 = 2 * v39;
  if ( !v40 )
  {
LABEL_58:
    if ( Src )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Src);
      v37 = Size[1];
      v29 = (_HEAP *)Size[0];
      v5 = Ptr[1];
      v36 = (wchar_t **)Ptr[0];
      v27 = v140;
      v143 = (wchar_t **)Size[1];
      HeapHandle = (_HEAP *)Size[0];
    }
    else
    {
      v29 = HeapHandle;
    }
    v25 = (char *)v36 + 2;
    Src = 0LL;
    if ( (wchar_t **)((char *)v36 + 2) < v36 )
    {
      v7 = -1073741811;
LABEL_370:
      v68 = 1352LL;
LABEL_143:
      AslLogCallPrintf(1LL, (__int64)"AslEnvBuildBasic", v68, (__int64)"Out of memory", v136);
      goto LABEL_144;
    }
    if ( (unsigned __int64)v25 > v27 )
    {
      v132 = (unsigned __int64)&v25[v141 - 1];
      if ( v132 < (unsigned __int64)v25 )
      {
        v7 = -1073741675;
        goto LABEL_370;
      }
      v27 = ~(v141 - 1) & v132;
      if ( v5 )
      {
        v134 = RtlReAllocateHeap(v29, 0, v5, v27);
      }
      else
      {
        v133 = RtlAllocateHeap(v29, 0, v27);
        v134 = v133;
        if ( v133 )
        {
          memset_0(v133, 0, v27);
        }
      }
      if ( !v134 )
      {
        v7 = -1073741801;
        goto LABEL_370;
      }
      v37 = (size_t)v143;
      v5 = v134;
      Ptr[1] = v134;
      v140 = v27;
    }
    v26 = v146;
    *(_WORD *)((char *)v5 + (_QWORD)v36) = 0;
    if ( v37 <= (unsigned __int64)v25 )
    {
      v37 = (size_t)v36 + 2;
    }
    v143 = (wchar_t **)v37;
    Size[1] = v37;
    goto LABEL_65;
  }
  v41 = (wchar_t **)((char *)v36 + v40);
  if ( (wchar_t **)((char *)v36 + v40) >= v36 )
  {
    if ( (unsigned __int64)v41 > v27 )
    {
      v129 = (unsigned __int64)&v41[(unsigned __int64)v141 / 8 - 1] + 7;
      if ( v129 < (unsigned __int64)v41 )
      {
        v7 = -1073741675;
        goto LABEL_366;
      }
      v27 = ~(v141 - 1) & v129;
      if ( v5 )
      {
        v131 = RtlReAllocateHeap(HeapHandle, 0, v5, v27);
      }
      else
      {
        v130 = RtlAllocateHeap(HeapHandle, 0, v27);
        v131 = v130;
        if ( !v130 )
        {
          goto LABEL_363;
        }
        memset_0(v130, 0, v27);
      }
      if ( !v131 )
      {
LABEL_363:
        v7 = -1073741801;
        goto LABEL_366;
      }
      v5 = v131;
      Ptr[1] = v131;
      v140 = v27;
    }
    memcpy_0((char *)v5 + (_QWORD)v36, Src, v40);
    v37 = (size_t)v143;
    v36 = (wchar_t **)((char *)v36 + v40);
    Ptr[0] = v41;
    if ( v143 <= v41 )
    {
      v37 = (size_t)v41;
    }
    v143 = (wchar_t **)v37;
    Size[1] = v37;
    goto LABEL_58;
  }
  v7 = -1073741811;
LABEL_366:
  v67 = 1345LL;
LABEL_138:
  AslLogCallPrintf(1LL, (__int64)"AslEnvBuildBasic", v67, (__int64)"Out of memory", v136);
LABEL_140:
  v29 = HeapHandle;
LABEL_144:
  v2 = P;
LABEL_70:
  if ( v5 )
  {
    RtlFreeHeap(v29, 0, v5);
  }
  if ( Src )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Src);
  }
  if ( v2 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v2);
  }
  if ( Handle )
  {
    ZwClose(Handle);
  }
  return v7;
}

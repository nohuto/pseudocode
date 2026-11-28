/*
 * XREFs of AslEnvBuildBasic @ 0x180067CD4
 * Callers:
 *     ?PiiFilterpAddEnvironment@@YAJPEAU_PII_FILTER@@@Z @ 0x1800688BC (-PiiFilterpAddEnvironment@@YAJPEAU_PII_FILTER@@@Z.c)
 * Callees:
 *     RtlDownlevelGetNtSystemRoot @ 0x1800258F4 (RtlDownlevelGetNtSystemRoot.c)
 *     AslRegistryGetStringExpand @ 0x180066C14 (AslRegistryGetStringExpand.c)
 *     AslRegistryGetString @ 0x18006851C (AslRegistryGetString.c)
 *     AslRegistryOpenKey @ 0x18006882C (AslRegistryOpenKey.c)
 *     memcpy_0 @ 0x1800AADBF (memcpy_0.c)
 *     memset_0 @ 0x1800AAE69 (memset_0.c)
 *     AslLogCallPrintf @ 0x1804246C0 (AslLogCallPrintf.c)
 */

__int64 __fastcall AslEnvBuildBasic(_QWORD *a1, size_t *a2)
{
  __int64 v2; // r15
  void *v3; // r12
  wchar_t *Heap; // rax
  wchar_t *v5; // rsi
  int v6; // eax
  unsigned int v7; // ebx
  const void **v8; // rbx
  wchar_t *v9; // rax
  __int64 v10; // rbx
  size_t v11; // rbx
  SIZE_T v12; // r13
  unsigned __int64 v13; // r14
  size_t v14; // r12
  char *v15; // rbx
  __int64 v16; // r13
  size_t v17; // r13
  char *v18; // r14
  void *v19; // r13
  SIZE_T v20; // rdi
  unsigned int v21; // r13d
  size_t v22; // rbx
  PVOID v23; // rax
  int v24; // eax
  char *v25; // r15
  char *v26; // rax
  SIZE_T v27; // rbx
  unsigned int v28; // r14d
  __int64 v29; // rdi
  wchar_t *v30; // rax
  __int64 v31; // r12
  size_t v32; // r12
  char *v33; // r14
  char *v34; // rax
  char *v35; // rdi
  size_t v36; // rcx
  __int64 v37; // r12
  size_t v38; // r12
  char *v39; // r15
  size_t v40; // rdi
  size_t v41; // rbx
  PVOID v42; // rax
  __int64 v44; // r13
  size_t v45; // r13
  unsigned __int64 v46; // r14
  unsigned __int64 v47; // rbx
  SIZE_T v48; // r14
  SIZE_T v49; // r13
  _DWORD *v50; // rax
  SIZE_T v51; // rbx
  SIZE_T v52; // r14
  unsigned __int64 v53; // rbx
  __int64 v54; // r14
  wchar_t **v55; // rax
  __int64 v56; // r13
  size_t v57; // r13
  unsigned __int64 v58; // r14
  const void **v59; // rbx
  __int64 NtSystemRoot; // r14
  wchar_t **v61; // rax
  wchar_t *v62; // rax
  wchar_t *v63; // rax
  int v64; // r8d
  int v65; // r8d
  wchar_t *v66; // rax
  wchar_t *v67; // r13
  wchar_t *v68; // rax
  wchar_t *v69; // rbx
  wchar_t *v70; // rax
  wchar_t *v71; // r14
  wchar_t *v72; // rax
  wchar_t *v73; // r13
  wchar_t *v74; // rax
  wchar_t *v75; // r13
  wchar_t *v76; // rax
  wchar_t *v77; // rax
  wchar_t *v78; // rax
  wchar_t *v79; // r13
  wchar_t *v80; // rax
  __int64 v81; // rbx
  size_t v82; // rbx
  SIZE_T v83; // r13
  unsigned __int64 v84; // rdi
  wchar_t *v85; // rax
  wchar_t *v86; // rax
  char *v87; // rbx
  unsigned __int64 v88; // rdi
  wchar_t *v89; // rax
  wchar_t *v90; // r13
  __int64 v91; // r13
  size_t v92; // r13
  char *v93; // r14
  unsigned __int64 v94; // rdi
  wchar_t *v95; // rax
  wchar_t *v96; // rax
  unsigned __int64 v97; // rdi
  wchar_t *v98; // rax
  unsigned __int64 v99; // rdi
  wchar_t *v100; // rax
  wchar_t *v101; // rax
  unsigned __int64 v102; // rdi
  wchar_t *v103; // rax
  wchar_t *v104; // r13
  unsigned __int64 v105; // rdi
  wchar_t *v106; // rax
  wchar_t *v107; // rax
  unsigned __int64 v108; // rdi
  wchar_t *v109; // rax
  unsigned __int64 v110; // rbx
  wchar_t *v111; // rax
  wchar_t *v112; // rdi
  unsigned __int64 v113; // rbx
  wchar_t *v114; // rax
  wchar_t *v115; // r14
  unsigned __int64 v116; // rbx
  wchar_t *v117; // rax
  wchar_t *v118; // r14
  unsigned __int64 v119; // rbx
  wchar_t *v120; // rax
  wchar_t *v121; // r14
  int v122; // r8d
  PVOID v123; // [rsp+30h] [rbp-49h]
  void *Src; // [rsp+38h] [rbp-41h] BYREF
  size_t Size[2]; // [rsp+40h] [rbp-39h]
  unsigned __int64 v126; // [rsp+50h] [rbp-29h]
  __int64 v127; // [rsp+58h] [rbp-21h]
  PVOID P[2]; // [rsp+60h] [rbp-19h]
  wchar_t *v129; // [rsp+70h] [rbp-9h]
  wchar_t **v130; // [rsp+78h] [rbp-1h]
  HANDLE Handle; // [rsp+80h] [rbp+7h] BYREF
  wchar_t *v132; // [rsp+88h] [rbp+Fh]
  unsigned int v135; // [rsp+F0h] [rbp+77h]
  unsigned int v136; // [rsp+F0h] [rbp+77h]
  _DWORD *v137; // [rsp+F0h] [rbp+77h]
  unsigned int v138; // [rsp+F0h] [rbp+77h]
  wchar_t *v139; // [rsp+F0h] [rbp+77h]
  wchar_t *v140; // [rsp+F0h] [rbp+77h]
  PVOID HeapHandle; // [rsp+F8h] [rbp+7Fh]
  char *HeapHandlea; // [rsp+F8h] [rbp+7Fh]
  char *HeapHandleb; // [rsp+F8h] [rbp+7Fh]

  v2 = 1024LL;
  Handle = 0LL;
  Src = 0LL;
  v3 = 0LL;
  v123 = 0LL;
  v127 = 1024LL;
  HeapHandle = NtCurrentPeb()->ProcessHeap;
  Size[0] = (size_t)HeapHandle;
  Heap = (wchar_t *)RtlAllocateHeap(HeapHandle, 0, 0x400uLL);
  v5 = Heap;
  if ( !Heap )
  {
    v122 = 1190;
    *(_OWORD *)Size = 0LL;
    *(_OWORD *)P = 0LL;
LABEL_378:
    v7 = -1073741801;
    AslLogCallPrintf(1, (unsigned int)"AslEnvBuildBasic", v122, (unsigned int)"Out of memory");
    v5 = (wchar_t *)P[1];
    goto LABEL_68;
  }
  memset_0(Heap, 0, 0x400uLL);
  P[1] = v5;
  v20 = 1024LL;
  v126 = 1024LL;
  v47 = 22LL;
  v14 = 22LL;
  *(_OWORD *)v5 = *(_OWORD *)L"SystemRoot=";
  *((_DWORD *)v5 + 4) = *(_DWORD *)L"ot=";
  v5[10] = aSystemroot_0[10];
  NtSystemRoot = RtlDownlevelGetNtSystemRoot();
  v61 = (wchar_t **)RtlDownlevelGetNtSystemRoot();
  v44 = -1LL;
  v130 = v61;
  do
    ++v44;
  while ( *(_WORD *)(NtSystemRoot + 2 * v44) );
  v45 = 2 * v44;
  if ( v45 )
  {
    v46 = v45 + 22;
    if ( v45 + 22 < 0x16 )
    {
      v7 = -1073741811;
      goto LABEL_131;
    }
    if ( v46 <= 0x400 )
      goto LABEL_82;
    if ( v45 + 1045 < v45 + 22 )
    {
      v7 = -1073741675;
      goto LABEL_131;
    }
    v20 = (v45 + 1045) & 0xFFFFFFFFFFFFFC00uLL;
    if ( v5 )
    {
      v63 = (wchar_t *)RtlReAllocateHeap(HeapHandle, 0, v5, v20);
    }
    else
    {
      v62 = (wchar_t *)RtlAllocateHeap(HeapHandle, 0, v20);
      v139 = v62;
      if ( !v62 )
      {
LABEL_128:
        v7 = -1073741801;
LABEL_131:
        v64 = 1200;
        goto LABEL_134;
      }
      memset_0(v62, 0, v20);
      v63 = v139;
    }
    if ( v63 )
    {
      v5 = v63;
      P[1] = v63;
      v126 = (v45 + 1045) & 0xFFFFFFFFFFFFFC00uLL;
      v61 = v130;
LABEL_82:
      memcpy_0(v5 + 11, v61, v45);
      v47 = v45 + 22;
      if ( v46 >= 0x16 )
        v14 = v45 + 22;
      goto LABEL_84;
    }
    goto LABEL_128;
  }
LABEL_84:
  v48 = v47 + 2;
  if ( v47 + 2 < v47 )
  {
    v7 = -1073741811;
LABEL_133:
    v64 = 1204;
    goto LABEL_134;
  }
  if ( v48 <= v20 )
    goto LABEL_86;
  if ( v47 + 1025 < v47 + 2 )
  {
    v7 = -1073741675;
    goto LABEL_133;
  }
  v20 = (v47 + 1025) & 0xFFFFFFFFFFFFFC00uLL;
  if ( v5 )
  {
    v67 = (wchar_t *)RtlReAllocateHeap(HeapHandle, 0, v5, v20);
  }
  else
  {
    v66 = (wchar_t *)RtlAllocateHeap(HeapHandle, 0, v20);
    v67 = v66;
    if ( v66 )
      memset_0(v66, 0, v20);
  }
  if ( !v67 )
  {
    v7 = -1073741801;
    goto LABEL_133;
  }
  v5 = v67;
  P[1] = v67;
  v126 = (v47 + 1025) & 0xFFFFFFFFFFFFFC00uLL;
LABEL_86:
  *(wchar_t *)((char *)v5 + v47) = 0;
  v49 = v47 + 26;
  if ( v14 <= v48 )
    v14 = v47 + 2;
  if ( v49 < v48 )
  {
    v7 = -1073741811;
    goto LABEL_377;
  }
  if ( v49 <= v20 )
    goto LABEL_90;
  if ( v47 + 1049 < v47 + 26 )
  {
    v7 = -1073741675;
    goto LABEL_377;
  }
  v20 = (v47 + 1049) & 0xFFFFFFFFFFFFFC00uLL;
  if ( v5 )
  {
    v69 = (wchar_t *)RtlReAllocateHeap(HeapHandle, 0, v5, v20);
  }
  else
  {
    v68 = (wchar_t *)RtlAllocateHeap(HeapHandle, 0, v20);
    v69 = v68;
    if ( !v68 )
    {
LABEL_157:
      v7 = -1073741801;
LABEL_377:
      v64 = 1208;
      goto LABEL_134;
    }
    memset_0(v68, 0, v20);
  }
  if ( !v69 )
    goto LABEL_157;
  v5 = v69;
  P[1] = v69;
  v126 = (v49 + 1023) & 0xFFFFFFFFFFFFFC00uLL;
LABEL_90:
  *(_OWORD *)((char *)v5 + v48) = *(_OWORD *)L"SystemDrive=";
  if ( v14 <= v49 )
    v14 = v48 + 24;
  *(_QWORD *)((char *)v5 + v48 + 16) = *(_QWORD *)L"ive=";
  v50 = (_DWORD *)RtlDownlevelGetNtSystemRoot();
  v51 = v48 + 28;
  v137 = v50;
  if ( v48 + 28 < v48 + 24 )
  {
    v7 = -1073741811;
    goto LABEL_375;
  }
  if ( v51 <= v20 )
    goto LABEL_94;
  if ( v48 + 1051 < v48 + 28 )
  {
    v7 = -1073741675;
    goto LABEL_375;
  }
  v20 = (v48 + 1051) & 0xFFFFFFFFFFFFFC00uLL;
  if ( v5 )
  {
    v71 = (wchar_t *)RtlReAllocateHeap(HeapHandle, 0, v5, v20);
  }
  else
  {
    v70 = (wchar_t *)RtlAllocateHeap(HeapHandle, 0, v20);
    v71 = v70;
    if ( v70 )
      memset_0(v70, 0, v20);
  }
  if ( !v71 )
  {
    v7 = -1073741801;
LABEL_375:
    v64 = 1212;
    goto LABEL_134;
  }
  v5 = v71;
  P[1] = v71;
  v126 = (v51 + 1023) & 0xFFFFFFFFFFFFFC00uLL;
  v50 = v137;
LABEL_94:
  v52 = v49 + 6;
  *(_DWORD *)((char *)v5 + v49) = *v50;
  if ( v14 <= v51 )
    v14 = v49 + 4;
  if ( v52 < v51 )
  {
    v7 = -1073741811;
    goto LABEL_373;
  }
  if ( v52 <= v20 )
    goto LABEL_98;
  if ( v49 + 1029 < v49 + 6 )
  {
    v7 = -1073741675;
    goto LABEL_373;
  }
  v20 = (v49 + 1029) & 0xFFFFFFFFFFFFFC00uLL;
  if ( v5 )
  {
    v73 = (wchar_t *)RtlReAllocateHeap(HeapHandle, 0, v5, v20);
  }
  else
  {
    v72 = (wchar_t *)RtlAllocateHeap(HeapHandle, 0, v20);
    v73 = v72;
    if ( v72 )
      memset_0(v72, 0, v20);
  }
  if ( !v73 )
  {
    v7 = -1073741801;
LABEL_373:
    v64 = 1218;
    goto LABEL_134;
  }
  v5 = v73;
  P[1] = v73;
  v126 = (v52 + 1023) & 0xFFFFFFFFFFFFFC00uLL;
LABEL_98:
  *(wchar_t *)((char *)v5 + v51) = 0;
  v53 = v51 + 16;
  if ( v14 <= v52 )
    v14 = v52;
  if ( v53 < v52 )
  {
    v7 = -1073741811;
    goto LABEL_371;
  }
  if ( v53 <= v20 )
    goto LABEL_102;
  if ( v53 + 1023 < v53 )
  {
    v7 = -1073741675;
    goto LABEL_371;
  }
  v20 = (v53 + 1023) & 0xFFFFFFFFFFFFFC00uLL;
  if ( v5 )
  {
    v75 = (wchar_t *)RtlReAllocateHeap(HeapHandle, 0, v5, v20);
  }
  else
  {
    v74 = (wchar_t *)RtlAllocateHeap(HeapHandle, 0, v20);
    v75 = v74;
    if ( !v74 )
    {
LABEL_184:
      v7 = -1073741801;
LABEL_371:
      v64 = 1222;
      goto LABEL_134;
    }
    memset_0(v74, 0, v20);
  }
  if ( !v75 )
    goto LABEL_184;
  v5 = v75;
  P[1] = v75;
  v126 = (v53 + 1023) & 0xFFFFFFFFFFFFFC00uLL;
LABEL_102:
  *(_QWORD *)((char *)v5 + v52) = *(_QWORD *)L"WinDir=";
  if ( v14 <= v53 )
    v14 = v52 + 14;
  *(_DWORD *)((char *)v5 + v52 + 8) = *(_DWORD *)L"ir=";
  *(wchar_t *)((char *)v5 + v52 + 12) = aWindir_0[6];
  v54 = RtlDownlevelGetNtSystemRoot();
  v55 = (wchar_t **)RtlDownlevelGetNtSystemRoot();
  v56 = -1LL;
  v130 = v55;
  do
    ++v56;
  while ( *(_WORD *)(v54 + 2 * v56) );
  v57 = 2 * v56;
  if ( v57 )
  {
    v58 = v53 + v57;
    if ( v53 + v57 < v53 )
    {
      v7 = -1073741811;
      goto LABEL_196;
    }
    if ( v58 <= v20 )
      goto LABEL_109;
    if ( v58 + 1023 < v58 )
    {
      v7 = -1073741675;
      goto LABEL_196;
    }
    v20 = (v58 + 1023) & 0xFFFFFFFFFFFFFC00uLL;
    if ( v5 )
    {
      v77 = (wchar_t *)RtlReAllocateHeap(HeapHandle, 0, v5, v20);
    }
    else
    {
      v76 = (wchar_t *)RtlAllocateHeap(HeapHandle, 0, v20);
      v140 = v76;
      if ( !v76 )
      {
LABEL_193:
        v7 = -1073741801;
LABEL_196:
        v64 = 1224;
        goto LABEL_134;
      }
      memset_0(v76, 0, v20);
      v77 = v140;
    }
    if ( v77 )
    {
      v5 = v77;
      P[1] = v77;
      v126 = (v58 + 1023) & 0xFFFFFFFFFFFFFC00uLL;
      v55 = v130;
LABEL_109:
      memcpy_0((char *)v5 + v53, v55, v57);
      v53 += v57;
      if ( v14 <= v58 )
        v14 = v58;
      goto LABEL_111;
    }
    goto LABEL_193;
  }
LABEL_111:
  v13 = v53 + 2;
  if ( v53 + 2 < v53 )
  {
    v7 = -1073741811;
    goto LABEL_369;
  }
  if ( v13 > v20 )
  {
    if ( v53 + 1025 < v53 + 2 )
    {
      v7 = -1073741675;
    }
    else
    {
      v20 = (v53 + 1025) & 0xFFFFFFFFFFFFFC00uLL;
      if ( v5 )
      {
        v79 = (wchar_t *)RtlReAllocateHeap(HeapHandle, 0, v5, v20);
      }
      else
      {
        v78 = (wchar_t *)RtlAllocateHeap(HeapHandle, 0, v20);
        v79 = v78;
        if ( v78 )
          memset_0(v78, 0, v20);
      }
      if ( v79 )
      {
        v5 = v79;
        P[1] = v79;
        v126 = (v53 + 1025) & 0xFFFFFFFFFFFFFC00uLL;
        goto LABEL_113;
      }
      v7 = -1073741801;
    }
LABEL_369:
    v64 = 1228;
    goto LABEL_134;
  }
LABEL_113:
  *(wchar_t *)((char *)v5 + v53) = 0;
  P[0] = (PVOID)(v53 + 2);
  if ( v14 <= v13 )
    v14 = v53 + 2;
  Size[1] = v14;
  v21 = 0;
  if ( (int)AslRegistryOpenKey(&Handle) >= 0 )
  {
    v59 = (const void **)off_180452728;
    v138 = 0;
    v130 = off_180452728;
    do
    {
      if ( (int)AslRegistryGetString(&Src) >= 0 )
      {
        v80 = (wchar_t *)*v59;
        v81 = -1LL;
        v129 = v80;
        do
          ++v81;
        while ( v80[v81] );
        v82 = 2 * v81;
        if ( v82 )
        {
          v83 = v82 + v13;
          if ( v82 + v13 < v13 )
          {
            v7 = -1073741811;
            goto LABEL_264;
          }
          if ( v83 > v20 )
          {
            v84 = v2 + v83 - 1;
            if ( v84 < v83 )
            {
              v7 = -1073741675;
LABEL_264:
              v64 = 1246;
              goto LABEL_134;
            }
            v20 = ~(v2 - 1) & v84;
            if ( v5 )
            {
              v86 = (wchar_t *)RtlReAllocateHeap(HeapHandle, 0, v5, v20);
            }
            else
            {
              v85 = (wchar_t *)RtlAllocateHeap(HeapHandle, 0, v20);
              v132 = v85;
              if ( !v85 )
                goto LABEL_261;
              memset_0(v85, 0, v20);
              v86 = v132;
            }
            if ( !v86 )
            {
LABEL_261:
              v7 = -1073741801;
              goto LABEL_264;
            }
            v5 = v86;
            P[1] = v86;
            v126 = v20;
            v80 = v129;
          }
          memcpy_0((char *)v5 + v13, v80, v82);
          v13 += v82;
          if ( v14 <= v83 )
            v14 = v83;
        }
        v87 = (char *)(v13 + 2);
        if ( v13 + 2 < v13 )
        {
          v7 = -1073741811;
          goto LABEL_274;
        }
        if ( (unsigned __int64)v87 > v20 )
        {
          v88 = (unsigned __int64)&v87[v2 - 1];
          if ( v88 < (unsigned __int64)v87 )
          {
            v7 = -1073741675;
LABEL_274:
            v64 = 1248;
            goto LABEL_134;
          }
          v20 = ~(v2 - 1) & v88;
          if ( v5 )
          {
            v90 = (wchar_t *)RtlReAllocateHeap(HeapHandle, 0, v5, v20);
          }
          else
          {
            v89 = (wchar_t *)RtlAllocateHeap(HeapHandle, 0, v20);
            v90 = v89;
            if ( v89 )
              memset_0(v89, 0, v20);
          }
          if ( !v90 )
          {
            v7 = -1073741801;
            goto LABEL_274;
          }
          v5 = v90;
          P[1] = v90;
          v126 = v20;
        }
        P[0] = (PVOID)(v13 + 2);
        if ( v14 <= (unsigned __int64)v87 )
          v14 = v13 + 2;
        *(wchar_t *)((char *)v5 + v13) = 61;
        Size[1] = v14;
        v91 = -1LL;
        do
          ++v91;
        while ( *((_WORD *)Src + v91) );
        v92 = 2 * v91;
        if ( v92 )
        {
          v93 = &v87[v92];
          if ( &v87[v92] < v87 )
          {
            v7 = -1073741811;
LABEL_270:
            v64 = 1250;
LABEL_134:
            AslLogCallPrintf(1, (unsigned int)"AslEnvBuildBasic", v64, (unsigned int)"Out of memory");
LABEL_136:
            v19 = HeapHandle;
            goto LABEL_140;
          }
          if ( (unsigned __int64)v93 > v20 )
          {
            v94 = (unsigned __int64)&v93[v2 - 1];
            if ( v94 < (unsigned __int64)v93 )
            {
              v7 = -1073741675;
              goto LABEL_270;
            }
            v20 = ~(v2 - 1) & v94;
            if ( v5 )
            {
              v96 = (wchar_t *)RtlReAllocateHeap(HeapHandle, 0, v5, v20);
            }
            else
            {
              v95 = (wchar_t *)RtlAllocateHeap(HeapHandle, 0, v20);
              v129 = v95;
              if ( !v95 )
                goto LABEL_267;
              memset_0(v95, 0, v20);
              v96 = v129;
            }
            if ( !v96 )
            {
LABEL_267:
              v7 = -1073741801;
              goto LABEL_270;
            }
            v5 = v96;
            P[1] = v96;
            v126 = v20;
          }
          memcpy_0((char *)v5 + (_QWORD)v87, Src, v92);
          v87 += v92;
          P[0] = v93;
          if ( v14 <= (unsigned __int64)v93 )
            v14 = (size_t)v93;
          Size[1] = v14;
        }
        if ( Src )
        {
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Src);
          v19 = (void *)Size[0];
          v5 = (wchar_t *)P[1];
          v87 = (char *)P[0];
          v2 = v127;
          v20 = v126;
          v14 = Size[1];
          HeapHandle = (PVOID)Size[0];
        }
        else
        {
          v19 = HeapHandle;
        }
        v13 = (unsigned __int64)(v87 + 2);
        Src = 0LL;
        if ( v87 + 2 < v87 )
        {
          v7 = -1073741811;
LABEL_138:
          v65 = 1257;
          goto LABEL_139;
        }
        if ( v13 > v20 )
        {
          v97 = v13 + v2 - 1;
          if ( v97 < v13 )
          {
            v7 = -1073741675;
            goto LABEL_138;
          }
          v20 = ~(v2 - 1) & v97;
          if ( v5 )
          {
            v98 = (wchar_t *)RtlReAllocateHeap(v19, 0, v5, v20);
          }
          else
          {
            v98 = (wchar_t *)RtlAllocateHeap(v19, 0, v20);
            v129 = v98;
            if ( v98 )
            {
              memset_0(v98, 0, v20);
              v98 = v129;
            }
          }
          if ( !v98 )
          {
            v7 = -1073741801;
            goto LABEL_138;
          }
          v5 = v98;
          P[1] = v98;
          v126 = v20;
        }
        v21 = v138;
        *(wchar_t *)((char *)v5 + (_QWORD)v87) = 0;
        v59 = (const void **)v130;
        if ( v14 <= v13 )
          v14 = v13;
        Size[1] = v14;
        P[0] = (PVOID)v13;
      }
      ++v21;
      v59 += 2;
      v138 = v21;
      v130 = (wchar_t **)v59;
    }
    while ( v21 < 2 );
    ZwClose(Handle);
    v21 = 0;
    Handle = 0LL;
  }
  v6 = AslRegistryOpenKey(&Handle);
  v7 = v6;
  if ( v6 < 0 )
  {
    AslLogCallPrintf(1, (unsigned int)"AslEnvBuildBasic", 1274, (unsigned int)"Failed to open reg key [%x]", v6);
    goto LABEL_136;
  }
  v8 = (const void **)off_1804526E8;
  v135 = 0;
  v130 = off_1804526E8;
  do
  {
    if ( (int)AslRegistryGetString(&Src) >= 0 )
    {
      v9 = (wchar_t *)*v8;
      v10 = -1LL;
      v132 = v9;
      do
        ++v10;
      while ( v9[v10] );
      v11 = 2 * v10;
      if ( v11 )
      {
        v12 = v11 + v13;
        if ( v11 + v13 < v13 )
        {
          v7 = -1073741811;
LABEL_307:
          v64 = 1284;
          goto LABEL_134;
        }
        if ( v12 > v20 )
        {
          v99 = v2 + v12 - 1;
          if ( v99 < v12 )
          {
            v7 = -1073741675;
            goto LABEL_307;
          }
          v20 = ~(v2 - 1) & v99;
          if ( v5 )
          {
            v101 = (wchar_t *)RtlReAllocateHeap(HeapHandle, 0, v5, v20);
          }
          else
          {
            v100 = (wchar_t *)RtlAllocateHeap(HeapHandle, 0, v20);
            v129 = v100;
            if ( !v100 )
              goto LABEL_304;
            memset_0(v100, 0, v20);
            v101 = v129;
          }
          if ( !v101 )
          {
LABEL_304:
            v7 = -1073741801;
            goto LABEL_307;
          }
          v5 = v101;
          P[1] = v101;
          v126 = v20;
          v9 = v132;
        }
        memcpy_0((char *)v5 + v13, v9, v11);
        v13 += v11;
        if ( v14 <= v12 )
          v14 = v12;
      }
      v15 = (char *)(v13 + 2);
      if ( v13 + 2 < v13 )
      {
        v7 = -1073741811;
LABEL_319:
        v64 = 1286;
        goto LABEL_134;
      }
      if ( (unsigned __int64)v15 > v20 )
      {
        v102 = (unsigned __int64)&v15[v2 - 1];
        if ( v102 < (unsigned __int64)v15 )
        {
          v7 = -1073741675;
          goto LABEL_319;
        }
        v20 = ~(v2 - 1) & v102;
        if ( v5 )
        {
          v104 = (wchar_t *)RtlReAllocateHeap(HeapHandle, 0, v5, v20);
        }
        else
        {
          v103 = (wchar_t *)RtlAllocateHeap(HeapHandle, 0, v20);
          v104 = v103;
          if ( v103 )
            memset_0(v103, 0, v20);
        }
        if ( !v104 )
        {
          v7 = -1073741801;
          goto LABEL_319;
        }
        v5 = v104;
        P[1] = v104;
        v126 = v20;
      }
      P[0] = (PVOID)(v13 + 2);
      if ( v14 <= (unsigned __int64)v15 )
        v14 = v13 + 2;
      *(wchar_t *)((char *)v5 + v13) = 61;
      Size[1] = v14;
      v16 = -1LL;
      do
        ++v16;
      while ( *((_WORD *)Src + v16) );
      v17 = 2 * v16;
      if ( v17 )
      {
        v18 = &v15[v17];
        if ( &v15[v17] < v15 )
        {
          v7 = -1073741811;
LABEL_313:
          v64 = 1288;
          goto LABEL_134;
        }
        if ( (unsigned __int64)v18 > v20 )
        {
          v105 = (unsigned __int64)&v18[v2 - 1];
          if ( v105 < (unsigned __int64)v18 )
          {
            v7 = -1073741675;
            goto LABEL_313;
          }
          v20 = ~(v2 - 1) & v105;
          if ( v5 )
          {
            v107 = (wchar_t *)RtlReAllocateHeap(HeapHandle, 0, v5, v20);
          }
          else
          {
            v106 = (wchar_t *)RtlAllocateHeap(HeapHandle, 0, v20);
            v129 = v106;
            if ( !v106 )
              goto LABEL_310;
            memset_0(v106, 0, v20);
            v107 = v129;
          }
          if ( !v107 )
          {
LABEL_310:
            v7 = -1073741801;
            goto LABEL_313;
          }
          v5 = v107;
          P[1] = v107;
          v126 = v20;
        }
        memcpy_0((char *)v5 + (_QWORD)v15, Src, v17);
        v15 += v17;
        P[0] = v18;
        if ( v14 <= (unsigned __int64)v18 )
          v14 = (size_t)v18;
        Size[1] = v14;
      }
      if ( Src )
      {
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Src);
        v19 = (void *)Size[0];
        v5 = (wchar_t *)P[1];
        v15 = (char *)P[0];
        v2 = v127;
        v20 = v126;
        v14 = Size[1];
        HeapHandle = (PVOID)Size[0];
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
        goto LABEL_317;
      }
      if ( v13 > v20 )
      {
        v108 = v13 + v2 - 1;
        if ( v108 < v13 )
        {
          v7 = -1073741675;
          goto LABEL_317;
        }
        v20 = ~(v2 - 1) & v108;
        if ( v5 )
        {
          v109 = (wchar_t *)RtlReAllocateHeap(v19, 0, v5, v20);
        }
        else
        {
          v109 = (wchar_t *)RtlAllocateHeap(v19, 0, v20);
          v129 = v109;
          if ( v109 )
          {
            memset_0(v109, 0, v20);
            v109 = v129;
          }
        }
        if ( !v109 )
        {
          v7 = -1073741801;
LABEL_317:
          v65 = 1295;
          goto LABEL_139;
        }
        v5 = v109;
        P[1] = v109;
        v126 = v20;
      }
      v21 = v135;
      *(wchar_t *)((char *)v5 + (_QWORD)v15) = 0;
      v8 = (const void **)v130;
      if ( v14 <= v13 )
        v14 = v13;
      Size[1] = v14;
      P[0] = (PVOID)v13;
    }
    ++v21;
    v8 += 2;
    v135 = v21;
    v130 = (wchar_t **)v8;
  }
  while ( v21 < 4 );
  ZwClose(Handle);
  Handle = 0LL;
  v22 = Size[1];
  HeapHandlea = (char *)Size[1];
  v23 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, Size[1] + 2);
  v123 = v23;
  v3 = v23;
  if ( !v23 )
  {
    v122 = 1310;
    goto LABEL_378;
  }
  v5 = (wchar_t *)P[1];
  memcpy_0(v23, P[1], v22);
  v24 = AslRegistryOpenKey(&Handle);
  v7 = v24;
  if ( v24 < 0 )
  {
    AslLogCallPrintf(1, (unsigned int)"AslEnvBuildBasic", 1320, (unsigned int)"Failed to open reg key [%x]", v24);
LABEL_68:
    v19 = (void *)Size[0];
    goto LABEL_69;
  }
  v25 = (char *)P[0];
  v26 = 0LL;
  v27 = v126;
  v28 = 0;
  v136 = 0;
  v19 = (void *)Size[0];
  v130 = 0LL;
  while ( 1 )
  {
    v29 = 2LL * (_QWORD)v26;
    if ( (int)AslRegistryGetStringExpand(
                (wchar_t **)&Src,
                (__int64)Handle,
                (__int64)off_1804526C0[2 * (_QWORD)v26],
                (int)v3) >= 0 )
      break;
LABEL_65:
    ++v28;
    v26 = (char *)v130 + 1;
    v136 = v28;
    v130 = (wchar_t **)((char *)v130 + 1);
    if ( v28 >= 2 )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v3);
      v40 = Size[1];
      v41 = Size[1] + 2;
      v42 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, Size[1] + 2);
      v3 = v42;
      if ( v42 )
      {
        v5 = (wchar_t *)P[1];
        memcpy_0(v42, P[1], v40);
        *a1 = v3;
        v3 = 0LL;
        *a2 = v41 >> 1;
        v7 = 0;
        goto LABEL_68;
      }
      v122 = 1367;
      goto LABEL_378;
    }
  }
  if ( wcschr((const wchar_t *)Src, 0x25u) )
  {
    AslLogCallPrintf(
      1,
      (unsigned int)"AslEnvBuildBasic",
      1337,
      (unsigned int)"Failed to expand environment variable: %ls",
      off_1804526C0[v29]);
    goto LABEL_65;
  }
  v30 = off_1804526C0[v29 + 1];
  v31 = -1LL;
  v129 = v30;
  do
    ++v31;
  while ( v30[v31] );
  v32 = 2 * v31;
  if ( v32 )
  {
    v33 = &v25[v32];
    if ( &v25[v32] < v25 )
    {
      v7 = -1073741811;
      goto LABEL_354;
    }
    if ( (unsigned __int64)v33 > v27 )
    {
      v110 = (unsigned __int64)&v33[v127 - 1];
      if ( v110 < (unsigned __int64)v33 )
      {
        v7 = -1073741675;
        goto LABEL_354;
      }
      v27 = ~(v127 - 1) & v110;
      if ( v5 )
      {
        v112 = (wchar_t *)RtlReAllocateHeap(v19, 0, v5, v27);
      }
      else
      {
        v111 = (wchar_t *)RtlAllocateHeap(v19, 0, v27);
        v112 = v111;
        if ( !v111 )
          goto LABEL_351;
        memset_0(v111, 0, v27);
      }
      if ( !v112 )
      {
LABEL_351:
        v7 = -1073741801;
LABEL_354:
        v65 = 1341;
        goto LABEL_139;
      }
      v5 = v112;
      P[1] = v112;
      v126 = v27;
      v30 = v129;
    }
    memcpy_0((char *)v5 + (_QWORD)v25, v30, v32);
    v34 = HeapHandlea;
    v25 += v32;
    if ( HeapHandlea <= v33 )
      v34 = v33;
    HeapHandlea = v34;
  }
  v35 = v25 + 2;
  if ( v25 + 2 >= v25 )
  {
    if ( (unsigned __int64)v35 > v27 )
    {
      v113 = (unsigned __int64)&v35[v127 - 1];
      if ( v113 < (unsigned __int64)v35 )
      {
        v7 = -1073741675;
        goto LABEL_366;
      }
      v27 = ~(v127 - 1) & v113;
      if ( v5 )
      {
        v115 = (wchar_t *)RtlReAllocateHeap(v19, 0, v5, v27);
      }
      else
      {
        v114 = (wchar_t *)RtlAllocateHeap(v19, 0, v27);
        v115 = v114;
        if ( v114 )
          memset_0(v114, 0, v27);
      }
      if ( !v115 )
      {
        v7 = -1073741801;
        goto LABEL_366;
      }
      v5 = v115;
      P[1] = v115;
      v126 = v27;
    }
    v36 = (size_t)HeapHandlea;
    *(wchar_t *)((char *)v5 + (_QWORD)v25) = 61;
    P[0] = v25 + 2;
    if ( HeapHandlea <= v35 )
      v36 = (size_t)(v25 + 2);
    HeapHandleb = (char *)v36;
    Size[1] = v36;
    v37 = -1LL;
    do
      ++v37;
    while ( *((_WORD *)Src + v37) );
    v38 = 2 * v37;
    if ( !v38 )
      goto LABEL_58;
    v39 = &v35[v38];
    if ( &v35[v38] < v35 )
    {
      v7 = -1073741811;
    }
    else
    {
      if ( (unsigned __int64)v39 <= v27 )
        goto LABEL_55;
      v116 = (unsigned __int64)&v39[v127 - 1];
      if ( v116 >= (unsigned __int64)v39 )
      {
        v27 = ~(v127 - 1) & v116;
        if ( v5 )
        {
          v118 = (wchar_t *)RtlReAllocateHeap(v19, 0, v5, v27);
        }
        else
        {
          v117 = (wchar_t *)RtlAllocateHeap(v19, 0, v27);
          v118 = v117;
          if ( !v117 )
            goto LABEL_357;
          memset_0(v117, 0, v27);
        }
        if ( !v118 )
        {
LABEL_357:
          v7 = -1073741801;
          goto LABEL_360;
        }
        v5 = v118;
        P[1] = v118;
        v126 = v27;
LABEL_55:
        memcpy_0((char *)v5 + (_QWORD)v35, Src, v38);
        v36 = (size_t)HeapHandleb;
        v35 += v38;
        P[0] = v39;
        if ( HeapHandleb <= v39 )
          v36 = (size_t)v39;
        HeapHandleb = (char *)v36;
        Size[1] = v36;
LABEL_58:
        if ( Src )
        {
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Src);
          v36 = Size[1];
          v5 = (wchar_t *)P[1];
          v35 = (char *)P[0];
          v27 = v126;
          v19 = (void *)Size[0];
          HeapHandleb = (char *)Size[1];
        }
        v25 = v35 + 2;
        Src = 0LL;
        if ( v35 + 2 < v35 )
        {
          v7 = -1073741811;
        }
        else
        {
          if ( (unsigned __int64)v25 <= v27 )
          {
LABEL_62:
            v28 = v136;
            v3 = v123;
            if ( v36 <= (unsigned __int64)v25 )
              v36 = (size_t)(v35 + 2);
            *(wchar_t *)((char *)v5 + (_QWORD)v35) = 0;
            HeapHandlea = (char *)v36;
            Size[1] = v36;
            goto LABEL_65;
          }
          v119 = (unsigned __int64)&v25[v127 - 1];
          if ( v119 < (unsigned __int64)v25 )
          {
            v7 = -1073741675;
          }
          else
          {
            v27 = ~(v127 - 1) & v119;
            if ( v5 )
            {
              v121 = (wchar_t *)RtlReAllocateHeap(v19, 0, v5, v27);
            }
            else
            {
              v120 = (wchar_t *)RtlAllocateHeap(v19, 0, v27);
              v121 = v120;
              if ( v120 )
                memset_0(v120, 0, v27);
            }
            if ( v121 )
            {
              v5 = v121;
              P[1] = v121;
              v126 = v27;
              v36 = (size_t)HeapHandleb;
              goto LABEL_62;
            }
            v7 = -1073741801;
          }
        }
        v65 = 1352;
        goto LABEL_139;
      }
      v7 = -1073741675;
    }
LABEL_360:
    v65 = 1345;
    goto LABEL_139;
  }
  v7 = -1073741811;
LABEL_366:
  v65 = 1343;
LABEL_139:
  AslLogCallPrintf(1, (unsigned int)"AslEnvBuildBasic", v65, (unsigned int)"Out of memory");
LABEL_140:
  v3 = v123;
LABEL_69:
  if ( v5 )
    RtlFreeHeap(v19, 0, v5);
  if ( Src )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Src);
  if ( v3 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v3);
  if ( Handle )
    ZwClose(Handle);
  return v7;
}

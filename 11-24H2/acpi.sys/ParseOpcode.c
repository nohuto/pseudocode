/*
 * XREFs of ParseOpcode
 * Callers:
 *     ParseArg
 *     ParsePackage
 *     ParseScope
 * Callees:
 *     __security_check_cookie
 *     AcpiDiagTraceAmlError
 *     AMLIDebugger
 *     ConPrintf
 *     DereferenceObjectEx
 *     GetNameSpaceObjectNoLock
 *     HeapAlloc
 *     IsCompatableDSDTRevision
 *     LogError
 *     memmove
 *     memset
 *     NewGlobalHeap
 *     NewLocalHeap
 *     ParseNameTail
 *     PrintDebugMessage
 *     PrintObject
 *     PushCall
 *     PushFrame
 *     ReadField
 *     RtlStringCbPrintfA
 *     RtlStringCchCopyA
 *     RtlStringCchPrintfA
 *     WPP_RECORDER_SF_Ds
 */

__int64 __fastcall ParseOpcode(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned __int64 v3; // r9
  PVOID *v6; // rax
  PVOID v7; // rcx
  char *v8; // rdx
  unsigned __int8 *v9; // r14
  __int64 v10; // rax
  __int64 v11; // r15
  signed __int64 v12; // r8
  unsigned int Field; // edi
  const char **v14; // rax
  int v15; // ebx
  __int64 v16; // rdx
  __int64 v17; // r8
  __int64 v18; // r9
  int v19; // r8d
  __int64 v20; // rcx
  int v21; // edx
  int v22; // ecx
  __int64 v23; // rcx
  int v24; // ecx
  unsigned __int8 *v25; // rbx
  const void *v26; // rsi
  int v28; // eax
  __int64 v29; // rbx
  HANDLE v30; // rsi
  __int64 v31; // rdi
  KIRQL v32; // al
  __int64 v33; // r8
  __int64 v34; // rcx
  __int64 v35; // rax
  __int64 v36; // rdx
  __int64 v37; // rbx
  __int64 **v38; // rdx
  int v39; // eax
  __int64 v40; // rsi
  __int64 v41; // rax
  __int64 v42; // r14
  __int64 v43; // rax
  __int64 v44; // rbx
  _QWORD *v45; // r12
  __int64 v46; // r14
  _QWORD *v47; // r15
  unsigned int v48; // ecx
  int v49; // ebx
  unsigned int v50; // ecx
  _QWORD *i; // rcx
  __int64 v52; // rax
  __int64 v53; // r9
  unsigned __int64 v54; // rbx
  __int64 v55; // rdx
  unsigned int v56; // ebx
  __int64 v57; // rdx
  __int64 v58; // rax
  __int64 v59; // rcx
  _QWORD *n; // r8
  __int64 v61; // r14
  __int64 **v62; // r8
  int v63; // eax
  __int64 v64; // r9
  void *v65; // rcx
  const char **v66; // rax
  int v67; // ebx
  __int64 v68; // rdx
  __int64 v69; // r8
  __int64 v70; // r9
  int v71; // edx
  __int64 v72; // rcx
  int v73; // r8d
  int v74; // ecx
  __int64 v75; // rcx
  int v76; // ecx
  __int64 v77; // rbx
  void *v78; // rax
  __int64 v79; // r9
  __int64 v80; // rdx
  char *v81; // r10
  size_t v82; // rbx
  __int64 v83; // r15
  char *p_Src; // rcx
  char v85; // al
  char *v86; // rax
  int v87; // edi
  _BYTE *v88; // r10
  __int64 v89; // rcx
  char v90; // al
  unsigned __int64 v91; // r11
  __int64 v92; // r10
  char v93; // al
  char *v94; // rax
  unsigned int NameSpaceObjectNoLock; // esi
  _BYTE *Pool2; // rdi
  KIRQL v97; // bl
  __int64 k; // rsi
  __int64 v99; // rbx
  __int16 v100; // ax
  __int64 v101; // r14
  int v102; // r11d
  bool v103; // zf
  unsigned __int64 v104; // rdx
  char *v105; // rcx
  unsigned __int64 v106; // r9
  char *v107; // r10
  char v108; // al
  char *v109; // rax
  __int64 v110; // rcx
  char v111; // al
  unsigned __int64 v112; // r11
  __int64 v113; // r10
  char v114; // al
  char *v115; // rax
  int v116; // r11d
  unsigned __int64 v117; // rdx
  char *v118; // rcx
  unsigned __int64 v119; // r9
  char *v120; // r10
  char v121; // al
  char *v122; // rax
  __int64 v123; // rax
  __int64 v124; // r14
  unsigned __int8 *v125; // rax
  unsigned __int8 *v126; // rax
  __int64 v127; // rbx
  char *v128; // rcx
  _BYTE *v129; // rax
  unsigned int j; // r8d
  _BYTE *v131; // rdx
  __int64 v132; // rcx
  __int64 v133; // r9
  _QWORD *v134; // rcx
  unsigned int v135; // eax
  __int64 **v136; // r9
  __int64 *m; // rax
  __int64 **v138; // rcx
  __int64 *v139; // r10
  _QWORD *v140; // r11
  __int64 v141; // rcx
  __int64 **v142; // rax
  __int64 **v143; // r11
  _QWORD *v144; // r9
  __int64 v145; // rcx
  _QWORD *v146; // rax
  __int64 v147; // rdi
  __int64 v148; // rcx
  _QWORD *v149; // rax
  __int64 v150; // rcx
  __int64 *v151; // rcx
  __int64 **v152; // rax
  __int64 v153; // r9
  _QWORD *v154; // rcx
  __int64 **v155; // r10
  unsigned int v156; // eax
  __int64 *ii; // rax
  __int64 **v158; // rcx
  __int64 *v159; // r11
  _QWORD *v160; // rbx
  __int64 v161; // rcx
  __int64 **v162; // rax
  __int64 **v163; // rbx
  _QWORD *v164; // r10
  __int64 v165; // rcx
  _QWORD *v166; // rax
  __int64 v167; // r15
  __int64 v168; // rcx
  _QWORD *v169; // rax
  __int64 v170; // rcx
  __int64 *v171; // rcx
  __int64 **v172; // rax
  int UserData; // [rsp+20h] [rbp-E0h]
  int UserDataa; // [rsp+20h] [rbp-E0h]
  __int64 v175; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v176; // [rsp+48h] [rbp-B8h] BYREF
  _EVENT_DATA_DESCRIPTOR v177; // [rsp+50h] [rbp-B0h] BYREF
  __int64 *v178; // [rsp+60h] [rbp-A0h]
  int v179; // [rsp+68h] [rbp-98h]
  int v180; // [rsp+6Ch] [rbp-94h]
  __int64 *v181; // [rsp+70h] [rbp-90h]
  __int64 v182; // [rsp+78h] [rbp-88h]
  __int64 v183; // [rsp+80h] [rbp-80h] BYREF
  __int16 v184; // [rsp+88h] [rbp-78h]
  __int64 v185; // [rsp+90h] [rbp-70h] BYREF
  __int16 v186; // [rsp+98h] [rbp-68h]
  __int64 v187; // [rsp+A0h] [rbp-60h] BYREF
  __int16 v188; // [rsp+A8h] [rbp-58h]
  char Src; // [rsp+B0h] [rbp-50h] BYREF
  char v190; // [rsp+B1h] [rbp-4Fh] BYREF
  char pszDest[256]; // [rsp+1B0h] [rbp+B0h] BYREF
  _BYTE P[128]; // [rsp+2B0h] [rbp+1B0h] BYREF

  v3 = 0LL;
  v183 = a3;
  v176 = a2;
  v6 = (PVOID *)&unk_1400895A0;
  v7 = *(PVOID *)(a1 + 120);
  v8 = 0LL;
  do
  {
    if ( v7 == *v6 )
    {
      break;
    }
    v8 = (char *)(unsigned int)((_DWORD)v8 + 1);
    v6 += 2;
  }
  while ( (__int64)v6 < (__int64)&qword_140089640 );
  if ( (_DWORD)v8 != 10 && (dword_140089598[4 * (int)v8] & 1) != 0 && (_DWORD)v8 != -1 )
  {
    ConPrintf("\nHit Breakpoint %d.\n", (_DWORD)v8);
    AMLIDebugger(v132);
    v3 = 0LL;
  }
  v9 = *(unsigned __int8 **)(a1 + 120);
  v10 = *v9;
  if ( (_BYTE)v10 == 91 )
  {
    v12 = (signed __int64)(v9 + 1);
    v11 = 0LL;
    *(_QWORD *)(a1 + 120) = v9 + 1;
    for ( i = &ExOpcodeTable; ; i += 2 )
    {
      v8 = (char *)i[1];
      if ( !v8 )
      {
        break;
      }
      if ( *(unsigned __int8 *)v12 == *(_DWORD *)i )
      {
        v11 = i[1];
        break;
      }
    }
  }
  else
  {
    v11 = (__int64)*(&OpcodeTable + v10);
    v12 = *(_QWORD *)(a1 + 120);
  }
  if ( !v11 )
  {
    Field = -1072431103;
    dword_140089668 = -1072431103;
    v14 = (const char **)&unk_140088020;
    v15 = 0;
    while ( v14[1] )
    {
      if ( *(_DWORD *)v14 == -1072431103 )
      {
        RtlStringCchPrintfA(::pszDest, 0x100uLL, "AMLI_ERROR(%08x): %s", -1072431103, v14[1]);
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_Ds(
            WPP_GLOBAL_Control->AutoLogContext,
            v16,
            v17,
            v18,
            UserData,
            1,
            *((const char **)&unk_140088020 + 2 * v15 + 1));
        }
        break;
      }
      ++v15;
      v14 += 2;
    }
    LODWORD(v175) = -1072431103;
    v185 = 0x41002F004ELL;
    v186 = 0;
    v19 = 3;
    v20 = *(_QWORD *)(a1 + 80);
    v21 = 3;
    v183 = 0x41002F004ELL;
    v184 = 0;
    if ( v20 )
    {
      v22 = *(_DWORD *)(v20 + 40);
      v21 = 5;
      LOWORD(v183) = (char)v22;
      WORD1(v183) = SBYTE1(v22);
      WORD2(v183) = SBYTE2(v22);
      HIWORD(v183) = SHIBYTE(v22);
      v184 = 0;
    }
    v23 = *(_QWORD *)(a1 + 72);
    if ( v23 )
    {
      v24 = *(_DWORD *)(v23 + 40);
      v19 = 5;
      LOWORD(v185) = (char)v24;
      WORD1(v185) = SBYTE1(v24);
      WORD2(v185) = SBYTE2(v24);
      HIWORD(v185) = SHIBYTE(v24);
      v186 = 0;
    }
    v177.Ptr = (unsigned __int64)&v183;
    v177.Size = 2 * v21;
    v177.Reserved = 0;
    v178 = &v185;
    v179 = 2 * v19;
    v180 = 0;
    v181 = &v175;
    v182 = 4LL;
    EtwWrite(AcpiDiagHandle, &ACPI_ETW_EVENT_AMLI_ERROR, 0LL, 3u, &v177);
    v25 = *(unsigned __int8 **)(a1 + 120);
    v26 = (const void *)*v25;
    if ( !(_BYTE)KdDebuggerEnabled )
    {
      RtlStringCbPrintfA(pszDest, 0x100uLL, "AMLIDBG: !amli err 0x%x %p %p %p %p", 134, v26, v25, 0LL, 0LL);
LABEL_23:
      DbgPrintEx(0x19u, 0, "%s\n", pszDest);
      return Field;
    }
    DbgPrintEx(0x19u, 0, off_140087998, *v25, v25, 0LL, 0LL);
    if ( (gDebugger & 0x40000) == 0 )
    {
      return Field;
    }
    RtlStringCbPrintfA(pszDest, 0x100uLL, "!amli err 0x%x %p %p %p %p;g", 134, v26, v25, 0LL, 0LL);
    goto LABEL_101;
  }
  v28 = *(_DWORD *)(v11 + 28);
  if ( (v28 & 8) != 0 )
  {
    v50 = *(unsigned __int8 *)v12;
    *(_QWORD *)(a1 + 120) = v12 + 1;
    *(_WORD *)(a3 + 2) = 1;
    Field = 0;
    *(_QWORD *)(a3 + 16) = 0LL;
    if ( v50 == 10 )
    {
      *(_BYTE *)(a3 + 16) = *(_BYTE *)(*(_QWORD *)(a1 + 120))++;
      goto LABEL_60;
    }
    if ( v50 == 12 )
    {
      *(_DWORD *)(a3 + 16) = **(_DWORD **)(a1 + 120);
      *(_QWORD *)(a1 + 120) += 4LL;
    }
    else
    {
      if ( v50 <= 0xC )
      {
        if ( !(_BYTE)v50 )
        {
          if ( (gDebugger & 0xD0) != 0 )
          {
            ConPrintf("Zero");
          }
          return Field;
        }
        if ( v50 == 1 )
        {
          *(_QWORD *)(a3 + 16) = 1LL;
          if ( (gDebugger & 0xD0) != 0 )
          {
            ConPrintf("One");
          }
          return Field;
        }
        if ( v50 == 11 )
        {
          *(_WORD *)(a3 + 16) = **(_WORD **)(a1 + 120);
          *(_QWORD *)(a1 + 120) += 2LL;
          goto LABEL_60;
        }
LABEL_252:
        --*(_QWORD *)(a1 + 120);
        Field = -1072431103;
        LogError(-1072431103);
        AcpiDiagTraceAmlError(a1, -1072431103);
        PrintDebugMessage(0x80u, (const void *)**(unsigned __int8 **)(a1 + 120), *(const void **)(a1 + 120), 0LL, 0LL);
        return Field;
      }
      if ( v50 == 255 )
      {
        v127 = -1LL;
        if ( !IsCompatableDSDTRevision() )
        {
          v127 = 0xFFFFFFFFLL;
        }
        *(_QWORD *)(a3 + 16) = v127;
        if ( (gDebugger & 0xD0) != 0 )
        {
          ConPrintf("Ones");
        }
        return Field;
      }
      if ( v50 != 14 )
      {
        goto LABEL_252;
      }
      *(_QWORD *)(a3 + 16) = **(_QWORD **)(a1 + 120);
      *(_QWORD *)(a1 + 120) += 8LL;
    }
LABEL_60:
    if ( (gDebugger & 0xD0) != 0 )
    {
      ConPrintf("0x%I64x", *(_QWORD *)(a3 + 16));
    }
    return Field;
  }
  if ( (v28 & 0x10) != 0 )
  {
    Field = 0;
    if ( *(_BYTE *)v12 == 13 )
    {
      v77 = -1LL;
      *(_QWORD *)(a1 + 120) = v12 + 1;
      *(_WORD *)(a3 + 2) = 2;
      do
      {
        ++v77;
      }
      while ( *(_BYTE *)(*(_QWORD *)(a1 + 120) + v77) );
      *(_DWORD *)(a3 + 24) = v77 + 1;
      if ( (gDebugger & 0xD0) != 0 )
      {
        ConPrintf("\"%s\"", *(const char **)(a1 + 120));
      }
      v78 = HeapAlloc(gpheapGlobal, 0x52545348u, *(unsigned int *)(a3 + 24));
      *(_QWORD *)(a3 + 32) = v78;
      if ( v78 )
      {
        memmove(v78, *(const void **)(a1 + 120), *(unsigned int *)(a3 + 24));
      }
      else
      {
        Field = -1073741670;
        LogError(-1073741670);
        AcpiDiagTraceAmlError(a1, -1073741670);
        PrintDebugMessage(0x8Bu, 0LL, 0LL, 0LL, 0LL);
      }
      *(_QWORD *)(a1 + 120) += *(unsigned int *)(a3 + 24);
    }
    else
    {
      Field = -1072431103;
      LogError(-1072431103);
      AcpiDiagTraceAmlError(a1, -1072431103);
      PrintDebugMessage(0x8Cu, (const void *)**(unsigned __int8 **)(a1 + 120), *(const void **)(a1 + 120), 0LL, 0LL);
    }
    return Field;
  }
  if ( (v28 & 2) != 0 )
  {
    v52 = *(_QWORD *)(a1 + 96);
    Field = 0;
    v53 = (unsigned int)*(unsigned __int8 *)v12 - 104;
    v54 = (unsigned int)v53;
    if ( (unsigned int)v53 >= *(_DWORD *)(v52 + 60) )
    {
      Field = -1072431099;
      LogError(-1072431099);
      AcpiDiagTraceAmlError(a1, -1072431099);
      PrintDebugMessage(0x7Au, (const void *)v54, 0LL, 0LL, 0LL);
    }
    else
    {
      v55 = *(_QWORD *)(v52 + 64) + 40 * v53;
      if ( a3 != v55 )
      {
        *(_OWORD *)a3 = *(_OWORD *)v55;
        *(_OWORD *)(a3 + 16) = *(_OWORD *)(v55 + 16);
        *(_QWORD *)(a3 + 32) = *(_QWORD *)(v55 + 32);
        if ( (*(_BYTE *)v55 & 1) != 0 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v55 + 8) + 8LL));
        }
        else if ( *(_QWORD *)(v55 + 32) )
        {
          _InterlockedIncrement((volatile signed __int32 *)(v55 + 8));
          *(_WORD *)a3 |= 1u;
          *(_QWORD *)(a3 + 8) = v55;
        }
      }
      ++*(_QWORD *)(a1 + 120);
      if ( (gDebugger & 0xD0) != 0 )
      {
        ConPrintf("Arg%d=", v53);
        PrintObject(a3);
      }
    }
    return Field;
  }
  if ( (v28 & 4) != 0 )
  {
    v79 = (unsigned int)*(unsigned __int8 *)v12 - 96;
    v80 = *(_QWORD *)(a1 + 96) + 8 * (v79 + 4 * v79 + 9);
    if ( a3 != v80 )
    {
      *(_OWORD *)a3 = *(_OWORD *)v80;
      *(_OWORD *)(a3 + 16) = *(_OWORD *)(v80 + 16);
      *(_QWORD *)(a3 + 32) = *(_QWORD *)(v80 + 32);
      if ( (*(_BYTE *)v80 & 1) != 0 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v80 + 8) + 8LL));
      }
      else if ( *(_QWORD *)(v80 + 32) )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v80 + 8));
        *(_WORD *)a3 |= 1u;
        *(_QWORD *)(a3 + 8) = v80;
      }
    }
    if ( (gDebugger & 0xD0) != 0 )
    {
      ConPrintf("Local%d=", v79);
      PrintObject(a3);
    }
    ++*(_QWORD *)(a1 + 120);
    return 0;
  }
  if ( (v28 & 0x20) != 0 )
  {
    v81 = *(char **)(a1 + 120);
    v82 = -1LL;
    v83 = *(_QWORD *)(a1 + 80);
    v175 = 0LL;
    if ( *v81 == 92 )
    {
      v8 = (char *)256;
      v12 = "\\" - &Src;
      p_Src = &Src;
      do
      {
        if ( v8 == (char *)-2147483390LL )
        {
          break;
        }
        v85 = p_Src[v12];
        if ( !v85 )
        {
          break;
        }
        *p_Src++ = v85;
        --v8;
      }
      while ( v8 );
      v86 = p_Src - 1;
      v87 = 0;
      if ( v8 )
      {
        v86 = p_Src;
      }
      v88 = v81 + 1;
      *(_QWORD *)(a1 + 120) = v88;
      v89 = -1LL;
      *v86 = 0;
      do
      {
        ++v89;
      }
      while ( *(&Src + v89) );
      v90 = *v88;
      if ( *v88 )
      {
        if ( v90 != 47 )
        {
          if ( v90 == 46 )
          {
            ++v88;
            LODWORD(v12) = 2;
            *(_QWORD *)(a1 + 120) = v88;
          }
          else
          {
            LODWORD(v12) = 1;
          }
LABEL_142:
          while ( (unsigned __int64)(unsigned int)v89 + 4 < 0x100 )
          {
            v8 = &Src + (unsigned int)v89;
            v3 = (unsigned int)(256 - v89);
            if ( (_DWORD)v89 != 256 )
            {
              if ( v3 > 0x7FFFFFFF )
              {
                *v8 = 0;
              }
              else
              {
                v91 = 4 - v3;
                v92 = v88 - v8;
                do
                {
                  if ( !(v3 + v91) )
                  {
                    break;
                  }
                  v93 = v8[v92];
                  if ( !v93 )
                  {
                    break;
                  }
                  *v8++ = v93;
                  --v3;
                }
                while ( v3 );
                v94 = v8 - 1;
                if ( v3 )
                {
                  v94 = v8;
                }
                *v94 = 0;
              }
            }
            LODWORD(v89) = v89 + 4;
            v88 = (_BYTE *)(*(_QWORD *)(a1 + 120) + 4LL);
            *(_QWORD *)(a1 + 120) = v88;
            v12 = (unsigned int)(v12 - 1);
            if ( (_DWORD)v12 && (v102 = v89 + 1, (unsigned int)(v89 + 1) < 0x100) )
            {
              v103 = (_DWORD)v89 == 256;
              v104 = (unsigned int)(256 - v89);
              v105 = &Src + (unsigned int)v89;
              if ( !v103 )
              {
                if ( v104 > 0x7FFFFFFF )
                {
                  *v105 = 0;
                }
                else
                {
                  v106 = 2147483646 - v104;
                  v107 = (char *)("." - v105);
                  do
                  {
                    if ( !(v104 + v106) )
                    {
                      break;
                    }
                    v108 = v107[(_QWORD)v105];
                    if ( !v108 )
                    {
                      break;
                    }
                    *v105++ = v108;
                    --v104;
                  }
                  while ( v104 );
                  v109 = v105 - 1;
                  if ( v104 )
                  {
                    v109 = v105;
                  }
                  *v109 = 0;
                }
              }
              v88 = *(_BYTE **)(a1 + 120);
              LODWORD(v89) = v102;
            }
            else if ( !(_DWORD)v12 )
            {
              goto LABEL_154;
            }
          }
LABEL_324:
          v87 = -1073741562;
          LogError(-1073741562);
          AcpiDiagTraceAmlError(a1, -1073741562);
          PrintDebugMessage(0x82u, &Src, 0LL, 0LL, 0LL);
          goto LABEL_154;
        }
        v125 = v88 + 1;
        *(_QWORD *)(a1 + 120) = v88 + 1;
        v88 += 2;
        v12 = *v125;
        *(_QWORD *)(a1 + 120) = v88;
        if ( (_DWORD)v12 )
        {
          goto LABEL_142;
        }
      }
      else
      {
        *(_QWORD *)(a1 + 120) = v88 + 1;
      }
    }
    else if ( *v81 == 94 )
    {
      RtlStringCchCopyA(&Src, 0x100uLL, "^");
      ++*(_QWORD *)(a1 + 120);
      v128 = &v190;
      v129 = *(_BYTE **)(a1 + 120);
      for ( j = 1; j < 0xFF; ++j )
      {
        v131 = v129;
        if ( *v129 != 94 )
        {
          break;
        }
        ++v129;
        *v128++ = 94;
        *(_QWORD *)(a1 + 120) = v129;
        v131 = v129;
      }
      *(&Src + j) = 0;
      if ( *v131 == 94 )
      {
        Field = -1073741562;
        LogError(-1073741562);
        AcpiDiagTraceAmlError(a1, -1073741562);
        PrintDebugMessage(0x81u, &Src, 0LL, 0LL, 0LL);
        return Field;
      }
      v87 = ParseNameTail(a1, (char **)(a1 + 120), &Src);
    }
    else
    {
      Src = 0;
      v87 = 0;
      v110 = -1LL;
      do
      {
        ++v110;
      }
      while ( *(&Src + v110) );
      v111 = *v81;
      if ( *v81 )
      {
        if ( v111 != 47 )
        {
          if ( v111 == 46 )
          {
            ++v81;
            LODWORD(v12) = 2;
            *(_QWORD *)(a1 + 120) = v81;
          }
          else
          {
            LODWORD(v12) = 1;
          }
LABEL_203:
          while ( (unsigned __int64)(unsigned int)v110 + 4 < 0x100 )
          {
            v8 = &Src + (unsigned int)v110;
            v3 = (unsigned int)(256 - v110);
            if ( (_DWORD)v110 != 256 )
            {
              if ( v3 > 0x7FFFFFFF )
              {
                *v8 = 0;
              }
              else
              {
                v112 = 4 - v3;
                v113 = v81 - v8;
                do
                {
                  if ( !(v3 + v112) )
                  {
                    break;
                  }
                  v114 = v8[v113];
                  if ( !v114 )
                  {
                    break;
                  }
                  *v8++ = v114;
                  --v3;
                }
                while ( v3 );
                v115 = v8 - 1;
                if ( v3 )
                {
                  v115 = v8;
                }
                *v115 = 0;
              }
            }
            LODWORD(v110) = v110 + 4;
            v81 = (char *)(*(_QWORD *)(a1 + 120) + 4LL);
            *(_QWORD *)(a1 + 120) = v81;
            v12 = (unsigned int)(v12 - 1);
            if ( (_DWORD)v12 && (v116 = v110 + 1, (unsigned int)(v110 + 1) < 0x100) )
            {
              v103 = (_DWORD)v110 == 256;
              v117 = (unsigned int)(256 - v110);
              v118 = &Src + (unsigned int)v110;
              if ( !v103 )
              {
                if ( v117 > 0x7FFFFFFF )
                {
                  *v118 = 0;
                }
                else
                {
                  v119 = 2147483646 - v117;
                  v120 = (char *)("." - v118);
                  do
                  {
                    if ( !(v117 + v119) )
                    {
                      break;
                    }
                    v121 = v120[(_QWORD)v118];
                    if ( !v121 )
                    {
                      break;
                    }
                    *v118++ = v121;
                    --v117;
                  }
                  while ( v117 );
                  v122 = v118 - 1;
                  if ( v117 )
                  {
                    v122 = v118;
                  }
                  *v122 = 0;
                }
              }
              v81 = *(char **)(a1 + 120);
              LODWORD(v110) = v116;
            }
            else if ( !(_DWORD)v12 )
            {
              goto LABEL_154;
            }
          }
          goto LABEL_324;
        }
        v126 = (unsigned __int8 *)(v81 + 1);
        *(_QWORD *)(a1 + 120) = v81 + 1;
        v81 += 2;
        v12 = *v126;
        *(_QWORD *)(a1 + 120) = v81;
        if ( (_DWORD)v12 )
        {
          goto LABEL_203;
        }
      }
      else
      {
        *(_QWORD *)(a1 + 120) = v81 + 1;
      }
    }
LABEL_154:
    if ( v87 || (gDebugger & 0xD0) == 0 )
    {
      NameSpaceObjectNoLock = v87;
      if ( v87 )
      {
LABEL_162:
        Field = NameSpaceObjectNoLock;
        if ( !NameSpaceObjectNoLock )
        {
          for ( k = v175; *(_WORD *)(k + 66) == 128; k = *(_QWORD *)(k + 80) )
          {
            ;
          }
          if ( (gdwfAMLI & 4) != 0 )
          {
            _InterlockedIncrement((volatile signed __int32 *)(k + 112));
          }
          if ( *(_WORD *)(k + 66) == 8 )
          {
            Field = PushCall((_QWORD *)a1, k, v183);
          }
          else
          {
            v99 = k + 64;
            Field = 0;
            v176 = 0LL;
            while ( 1 )
            {
              while ( 1 )
              {
                v100 = *(_WORD *)(v99 + 2);
                if ( v100 != 128 )
                {
                  break;
                }
                v99 = *(_QWORD *)(v99 + 16) + 64LL;
              }
              if ( v100 != 129 )
              {
                break;
              }
              v99 = *(_QWORD *)(v99 + 16);
            }
            if ( v100 == 5 )
            {
              Field = PushFrame((_QWORD *)a1, 1430668097, 0x30u, (__int64)AccFieldUnit, &v176);
              if ( !Field )
              {
                v123 = v176;
                v124 = v183;
                *(_QWORD *)(v176 + 32) = v99;
                *(_DWORD *)(v123 + 16) = 0x10000;
                *(_QWORD *)(v123 + 40) = v124;
              }
            }
            else if ( v100 == 14 )
            {
              Field = ReadField(a1, v99, (_DWORD *)(*(_QWORD *)(v99 + 32) + 12LL), v183);
            }
            else
            {
              v101 = v183;
              if ( v183 != v99 )
              {
                *(_OWORD *)v183 = *(_OWORD *)v99;
                *(_OWORD *)(v101 + 16) = *(_OWORD *)(v99 + 16);
                *(_QWORD *)(v101 + 32) = *(_QWORD *)(v99 + 32);
                if ( (*(_BYTE *)v99 & 1) != 0 )
                {
                  _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v99 + 8) + 8LL));
                }
                else if ( *(_QWORD *)(v99 + 32) )
                {
                  _InterlockedIncrement((volatile signed __int32 *)(v99 + 8));
                  *(_WORD *)v101 |= 1u;
                  *(_QWORD *)(v101 + 8) = v99;
                }
              }
              if ( (gDebugger & 0xD0) != 0 )
              {
                ConPrintf("=", v8, v12, v3);
                PrintObject(v101);
              }
            }
          }
          DereferenceObjectEx(k);
          DereferenceObjectEx(v175);
        }
        return Field;
      }
    }
    else
    {
      ConPrintf("%s", &Src);
    }
    do
    {
      ++v82;
    }
    while ( *(&Src + v82) );
    if ( v82 + 1 >= 0x80 )
    {
      Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v82 + 1, 'ipcA');
      if ( !Pool2 )
      {
        return (unsigned int)-1073741670;
      }
    }
    else
    {
      Pool2 = P;
    }
    memmove(Pool2, &Src, v82);
    Pool2[v82] = 0;
    v97 = ExAcquireSpinLockShared(&ACPINamespaceLock);
    NameSpaceObjectNoLock = GetNameSpaceObjectNoLock(Pool2, v83, &v175, 0);
    ExReleaseSpinLockShared(&ACPINamespaceLock, v97);
    if ( P != Pool2 )
    {
      ExFreePoolWithTag(Pool2, 0);
    }
    Field = NameSpaceObjectNoLock;
    if ( NameSpaceObjectNoLock == -1073741772 )
    {
      LogError(-1073741772);
      AcpiDiagTraceAmlError(a1, -1073741772);
      PrintDebugMessage(0x78u, &Src, 0LL, 0LL, 0LL);
      return Field;
    }
    goto LABEL_162;
  }
  if ( (v28 & 0x40) != 0 )
  {
    Field = -1072431098;
    LogError(-1072431098);
    AcpiDiagTraceAmlError(a1, -1072431098);
    PrintDebugMessage(0x85u, 0LL, 0LL, 0LL, 0LL);
    return Field;
  }
  v29 = 0LL;
  *(_QWORD *)(a1 + 120) = v12 + 1;
  v30 = (HANDLE)(a1 + 480);
  v31 = 0LL;
  v32 = KeAcquireSpinLockRaiseToDpc(&gmutHeap);
  v33 = a1 + 480;
  v175 = a1 + 480;
  byte_140088F40 = v32;
  v34 = a1 + 480;
  v35 = a1 + 480;
  v36 = a1 + 480;
  while ( v35 )
  {
    v37 = *(_QWORD *)(v36 + 40);
    v38 = (__int64 **)(v36 + 40);
    v31 = v34;
    while ( 1 )
    {
      v29 = v37 - 16;
      if ( v38 == (__int64 **)(v29 + 16) )
      {
        v29 = 0LL;
        goto LABEL_36;
      }
      if ( *(_DWORD *)(v29 + 4) >= 0x70u )
      {
        break;
      }
      v37 = *(_QWORD *)(v29 + 16);
    }
    if ( v29 )
    {
      v133 = *(_QWORD *)(v29 + 16);
      if ( *(_QWORD *)(v133 + 8) != v29 + 16 )
      {
        goto LABEL_283;
      }
      v134 = *(_QWORD **)(v29 + 24);
      if ( *v134 != v29 + 16 )
      {
        goto LABEL_283;
      }
      *v134 = v133;
      *(_QWORD *)(v133 + 8) = v134;
      v135 = *(_DWORD *)(v29 + 4);
      if ( v135 >= 0x90 )
      {
        v136 = (__int64 **)(v29 + 112);
        *(_DWORD *)(v29 + 112) = 0;
        *(_DWORD *)(v29 + 116) = v135 - 112;
        *(_QWORD *)(v29 + 120) = v33;
        *(_DWORD *)(v29 + 4) = 112;
        for ( m = *v38; m != (__int64 *)v38; m = (__int64 *)*m )
        {
          if ( v29 + 128 < (unsigned __int64)m )
          {
            break;
          }
        }
        v138 = (__int64 **)m[1];
        v139 = (__int64 *)(v29 + 128);
        if ( *v138 != m )
        {
          goto LABEL_283;
        }
        *(_QWORD *)(v29 + 136) = v138;
        *v139 = (__int64)m;
        *v138 = v139;
        m[1] = (__int64)v139;
        v140 = (_QWORD *)*v139;
        v141 = *v139 - 16;
        if ( (__int64 **)*v139 != v38 )
        {
          v147 = *(unsigned int *)(v29 + 116);
          if ( (__int64 **)v141 == (__int64 **)((char *)v136 + v147) )
          {
            *(_DWORD *)(v29 + 116) = v147 + *(_DWORD *)(v141 + 4);
            v148 = *v140;
            if ( *(_QWORD **)(*v140 + 8LL) != v140 )
            {
              goto LABEL_283;
            }
            v149 = (_QWORD *)v140[1];
            if ( (_QWORD *)*v149 != v140 )
            {
              goto LABEL_283;
            }
            *v149 = v148;
            *(_QWORD *)(v148 + 8) = v149;
          }
        }
        v142 = *(__int64 ***)(v29 + 136);
        v143 = v142 - 2;
        if ( v142 != v38 )
        {
          v150 = *((unsigned int *)v143 + 1);
          if ( v136 == (__int64 **)((char *)v143 + v150) )
          {
            *((_DWORD *)v143 + 1) = *(_DWORD *)(v29 + 116) + v150;
            v151 = (__int64 *)*v139;
            if ( *(__int64 **)(*v139 + 8) != v139 )
            {
              goto LABEL_283;
            }
            v152 = *(__int64 ***)(v29 + 136);
            if ( *v152 != v139 )
            {
              goto LABEL_283;
            }
            *v152 = v151;
            v136 = v143;
            v151[1] = (__int64)v152;
          }
        }
        if ( *(_QWORD *)(v33 + 32) <= (unsigned __int64)v136 + *((unsigned int *)v136 + 1) )
        {
          *(_QWORD *)(v33 + 32) = v136;
          v144 = v136 + 2;
          v145 = *v144;
          if ( *(_QWORD **)(*v144 + 8LL) != v144 )
          {
            goto LABEL_283;
          }
          v146 = (_QWORD *)v144[1];
          if ( (_QWORD *)*v146 != v144 )
          {
            goto LABEL_283;
          }
          *v146 = v145;
          *(_QWORD *)(v145 + 8) = v146;
        }
      }
      goto LABEL_43;
    }
LABEL_36:
    if ( (unsigned int)(*(_DWORD *)(v33 + 8) - *(_DWORD *)(v33 + 32)) >= 0x70 )
    {
      goto LABEL_42;
    }
    v33 = *(_QWORD *)(v33 + 24);
    v35 = v33;
    v175 = v33;
    v34 = v33;
    v36 = v33;
  }
  if ( v30 == gpheapGlobal )
  {
    if ( (unsigned int)gdwGlobalHeapBlkSize < 0xA8 )
    {
      LODWORD(gdwGlobalHeapBlkSize) = gdwGlobalHeapBlkSize * (0x70 / (unsigned int)gdwGlobalHeapBlkSize + 1);
      if ( (unsigned int)gdwGlobalHeapBlkSize > 0x800000 )
      {
        LODWORD(gdwGlobalHeapBlkSize) = 112;
      }
    }
    v39 = NewGlobalHeap(&v175);
  }
  else
  {
    v39 = NewLocalHeap(&v175);
  }
  if ( !v39 )
  {
    v33 = v175;
    *(_QWORD *)(v175 + 16) = v30;
    *(_QWORD *)(v31 + 24) = v33;
LABEL_42:
    v29 = *(_QWORD *)(v33 + 32);
    *(_QWORD *)(v33 + 32) = v29 + 112;
    *(_DWORD *)(v29 + 4) = 112;
LABEL_43:
    *(_DWORD *)v29 = 1297237576;
    *(_QWORD *)(v29 + 8) = v33;
    *(_OWORD *)(v29 + 16) = 0LL;
    *(_OWORD *)(v29 + 32) = 0LL;
    *(_OWORD *)(v29 + 48) = 0LL;
    *(_OWORD *)(v29 + 64) = 0LL;
    *(_OWORD *)(v29 + 80) = 0LL;
    *(_OWORD *)(v29 + 96) = 0LL;
  }
  KeReleaseSpinLock(&gmutHeap, byte_140088F40);
  v40 = v29 + 16;
  if ( !v29 )
  {
    v40 = 0LL;
  }
  if ( !v40 )
  {
    Field = -1072431102;
    dword_140089668 = -1072431102;
    v66 = (const char **)&unk_140088020;
    v67 = 0;
    while ( v66[1] )
    {
      if ( *(_DWORD *)v66 == -1072431102 )
      {
        RtlStringCchPrintfA(::pszDest, 0x100uLL, "AMLI_ERROR(%08x): %s", -1072431102, v66[1]);
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_Ds(
            WPP_GLOBAL_Control->AutoLogContext,
            v68,
            v69,
            v70,
            UserDataa,
            2,
            *((const char **)&unk_140088020 + 2 * v67 + 1));
        }
        break;
      }
      ++v67;
      v66 += 2;
    }
    LODWORD(v175) = -1072431102;
    v187 = 0x41002F004ELL;
    v188 = 0;
    v71 = 3;
    v72 = *(_QWORD *)(a1 + 80);
    v73 = 3;
    v185 = 0x41002F004ELL;
    v186 = 0;
    if ( v72 )
    {
      v74 = *(_DWORD *)(v72 + 40);
      v73 = 5;
      LOWORD(v185) = (char)v74;
      WORD1(v185) = SBYTE1(v74);
      WORD2(v185) = SBYTE2(v74);
      HIWORD(v185) = SHIBYTE(v74);
      v186 = 0;
    }
    v75 = *(_QWORD *)(a1 + 72);
    if ( v75 )
    {
      v76 = *(_DWORD *)(v75 + 40);
      v71 = 5;
      LOWORD(v187) = (char)v76;
      WORD1(v187) = SBYTE1(v76);
      WORD2(v187) = SBYTE2(v76);
      HIWORD(v187) = SHIBYTE(v76);
      v188 = 0;
    }
    v177.Ptr = (unsigned __int64)&v185;
    v177.Size = 2 * v73;
    v177.Reserved = 0;
    v178 = &v187;
    v179 = 2 * v71;
    v180 = 0;
    v181 = &v175;
    v182 = 4LL;
    EtwWrite(AcpiDiagHandle, &ACPI_ETW_EVENT_AMLI_ERROR, 0LL, 3u, &v177);
    if ( !(_BYTE)KdDebuggerEnabled )
    {
      RtlStringCbPrintfA(pszDest, 0x100uLL, "AMLIDBG: !amli err 0x%x %p %p %p %p", 153, 0LL, 0LL, 0LL, 0LL);
      goto LABEL_23;
    }
    DbgPrintEx(0x19u, 0, off_140087AC8, 0LL, 0LL, 0LL, 0LL);
    if ( (gDebugger & 0x40000) == 0 )
    {
      return Field;
    }
    RtlStringCbPrintfA(pszDest, 0x100uLL, "!amli err 0x%x %p %p %p %p;g", 153, 0LL, 0LL, 0LL, 0LL);
LABEL_101:
    DbgCommandString("ACPI", pszDest);
    return Field;
  }
  Field = 0;
  *(_QWORD *)(v40 + 8) = *(_QWORD *)(a1 + 416);
  *(_QWORD *)(a1 + 416) = v40;
  *(_QWORD *)(v40 + 24) = ParseTerm;
  v41 = v176;
  *(_DWORD *)v40 = 1297237332;
  *(_QWORD *)(v40 + 32) = v9;
  v42 = v183;
  *(_QWORD *)(v40 + 48) = v41;
  *(_QWORD *)(v40 + 56) = v11;
  *(_QWORD *)(v40 + 88) = v42;
  v43 = *(_QWORD *)(v11 + 16);
  if ( !v43 )
  {
    *(_DWORD *)(v40 + 76) = 0;
    return Field;
  }
  v44 = -1LL;
  do
  {
    ++v44;
  }
  while ( *(_BYTE *)(v43 + v44) );
  *(_DWORD *)(v40 + 76) = v44;
  if ( (_DWORD)v44 )
  {
    v45 = *(_QWORD **)(a1 + 320);
    v46 = 0LL;
    v47 = 0LL;
    v48 = 40 * v44 + 16;
    if ( v48 < 40 * (int)v44 )
    {
LABEL_54:
      *(_QWORD *)(v40 + 80) = 0LL;
LABEL_55:
      Field = -1073741670;
      LogError(-1073741670);
      AcpiDiagTraceAmlError(a1, -1073741670);
      PrintDebugMessage(0x9Au, 0LL, 0LL, 0LL, 0LL);
      return Field;
    }
    if ( v48 < 0x20 )
    {
      v49 = 39;
    }
    else
    {
      v49 = 40 * v44 + 23;
      if ( v48 + 7 < v48 )
      {
        goto LABEL_54;
      }
    }
    v56 = v49 & 0xFFFFFFF8;
    byte_140088F40 = KeAcquireSpinLockRaiseToDpc(&gmutHeap);
    v57 = (__int64)v45;
    v58 = (__int64)v45;
    v59 = (__int64)v45;
    for ( n = v45; ; n = (_QWORD *)v57 )
    {
      v183 = v57;
      if ( !v58 )
      {
        break;
      }
      v61 = n[5];
      v62 = (__int64 **)(n + 5);
      v47 = (_QWORD *)v59;
      while ( 1 )
      {
        v46 = v61 - 16;
        if ( v62 == (__int64 **)(v46 + 16) )
        {
          v46 = 0LL;
          goto LABEL_79;
        }
        if ( v56 <= *(_DWORD *)(v46 + 4) )
        {
          break;
        }
        v61 = *(_QWORD *)(v46 + 16);
      }
      if ( v46 )
      {
        v153 = *(_QWORD *)(v46 + 16);
        if ( *(_QWORD *)(v153 + 8) != v46 + 16 )
        {
          goto LABEL_283;
        }
        v154 = *(_QWORD **)(v46 + 24);
        if ( *v154 != v46 + 16 )
        {
          goto LABEL_283;
        }
        *v154 = v153;
        *(_QWORD *)(v153 + 8) = v154;
        v64 = v56;
        if ( *(unsigned int *)(v46 + 4) >= (unsigned __int64)v56 + 32 )
        {
          v155 = (__int64 **)(v56 + v46);
          *(_DWORD *)v155 = 0;
          v156 = *(_DWORD *)(v46 + 4) - v56;
          v155[1] = (__int64 *)v57;
          *((_DWORD *)v155 + 1) = v156;
          *(_DWORD *)(v46 + 4) = v56;
          for ( ii = *v62; ii != (__int64 *)v62; ii = (__int64 *)*ii )
          {
            if ( v155 + 2 < (__int64 **)ii )
            {
              break;
            }
          }
          v158 = (__int64 **)ii[1];
          v159 = (__int64 *)(v155 + 2);
          if ( *v158 != ii )
          {
            goto LABEL_283;
          }
          v155[3] = (__int64 *)v158;
          *v159 = (__int64)ii;
          *v158 = v159;
          ii[1] = (__int64)v159;
          v160 = (_QWORD *)*v159;
          v161 = *v159 - 16;
          if ( (__int64 **)*v159 != v62 )
          {
            v167 = *((unsigned int *)v155 + 1);
            if ( (__int64 **)v161 == (__int64 **)((char *)v155 + v167) )
            {
              *((_DWORD *)v155 + 1) = v167 + *(_DWORD *)(v161 + 4);
              v168 = *v160;
              if ( *(_QWORD **)(*v160 + 8LL) == v160 )
              {
                v169 = (_QWORD *)v160[1];
                if ( (_QWORD *)*v169 == v160 )
                {
                  *v169 = v168;
                  *(_QWORD *)(v168 + 8) = v169;
                  goto LABEL_302;
                }
              }
LABEL_283:
              __fastfail(3u);
            }
          }
LABEL_302:
          v162 = (__int64 **)v155[3];
          v163 = v162 - 2;
          if ( v162 != v62 )
          {
            v170 = *((unsigned int *)v163 + 1);
            if ( v155 == (__int64 **)((char *)v163 + v170) )
            {
              *((_DWORD *)v163 + 1) = *((_DWORD *)v155 + 1) + v170;
              v171 = (__int64 *)*v159;
              if ( *(__int64 **)(*v159 + 8) != v159 )
              {
                goto LABEL_283;
              }
              v172 = (__int64 **)v155[3];
              if ( *v172 != v159 )
              {
                goto LABEL_283;
              }
              *v172 = v171;
              v155 = v163;
              v171[1] = (__int64)v172;
            }
          }
          if ( *(_QWORD *)(v57 + 32) <= (unsigned __int64)v155 + *((unsigned int *)v155 + 1) )
          {
            *(_QWORD *)(v57 + 32) = v155;
            v164 = v155 + 2;
            v165 = *v164;
            if ( *(_QWORD **)(*v164 + 8LL) != v164 )
            {
              goto LABEL_283;
            }
            v166 = (_QWORD *)v164[1];
            if ( (_QWORD *)*v166 != v164 )
            {
              goto LABEL_283;
            }
            *v166 = v165;
            *(_QWORD *)(v165 + 8) = v166;
          }
        }
        goto LABEL_86;
      }
LABEL_79:
      if ( v56 <= *(_DWORD *)(v57 + 8) - *(_DWORD *)(v57 + 32) )
      {
        goto LABEL_85;
      }
      v57 = *(_QWORD *)(v57 + 24);
      v58 = v57;
      v59 = v57;
    }
    if ( v45 == gpheapGlobal )
    {
      if ( v56 + 56 > (unsigned int)gdwGlobalHeapBlkSize )
      {
        if ( (unsigned int)gdwGlobalHeapBlkSize * (v56 / (unsigned int)gdwGlobalHeapBlkSize + 1) > 0x800000 )
        {
          if ( v56 > 0x800000 )
          {
            goto LABEL_87;
          }
          LODWORD(gdwGlobalHeapBlkSize) = v56;
        }
        else
        {
          LODWORD(gdwGlobalHeapBlkSize) = gdwGlobalHeapBlkSize * (v56 / (unsigned int)gdwGlobalHeapBlkSize + 1);
        }
      }
      v63 = NewGlobalHeap(&v183);
    }
    else
    {
      v63 = NewLocalHeap(&v183);
    }
    if ( !v63 )
    {
      v57 = v183;
      *(_QWORD *)(v183 + 16) = v45;
      v47[3] = v57;
LABEL_85:
      v46 = *(_QWORD *)(v57 + 32);
      v64 = v56;
      *(_QWORD *)(v57 + 32) = v46 + v56;
      *(_DWORD *)(v46 + 4) = v56;
LABEL_86:
      *(_QWORD *)(v46 + 8) = v57;
      *(_DWORD *)v46 = 1413563464;
      memset((void *)(v46 + 16), 0, v64 - 16);
    }
LABEL_87:
    KeReleaseSpinLock(&gmutHeap, byte_140088F40);
    v65 = (void *)(v46 + 16);
    if ( !v46 )
    {
      v65 = 0LL;
    }
    *(_QWORD *)(v40 + 80) = v65;
    if ( v65 )
    {
      memset(v65, 0, 40LL * *(unsigned int *)(v40 + 76));
      return Field;
    }
    goto LABEL_55;
  }
  return Field;
}

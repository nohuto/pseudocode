/*
 * XREFs of ?bLoadFonts@PUBLIC_PFTOBJ@@QEAAHPEAGKKPEAUtagDESIGNVECTOR@@KPEAKKPEAPEAVPFF@@KHPEAU_EUDCLOAD@@HH@Z
 * Callers:
 *     ?bAttemptReload@PFFOBJ@@QEAAHXZ
 *     ?bLoadAFont@PUBLIC_PFTOBJ@@QEAAHPEBGPEAKKPEAPEAVPFF@@PEAU_EUDCLOAD@@H@Z
 *     ?ppfeSynthesizeAMatch@MAPPER@@QEAAPEAVPFE@@PEAK0PEAU_POINTL@@@Z
 *     bAddFlEntry
 *     GreAddFontResourceWInternal
 * Callees:
 *     ??0PFFMEMOBJ@@QEAA@IPEBGKKPEAUtagDESIGNVECTOR@@K_KPEAUHDEV__@@PEAUDHPDEV__@@PEAVPFT@@KKPEAU_FNTCHECKSUM@@PEAPEAU_FONTFILEVIEW@@PEAU_UNIVERSAL_FONT_ID@@H@Z
 *     ??0PFFMEMOBJ@@QEAA@PEAVPFF@@KKPEAVPFT@@@Z
 *     ??1MALLOCOBJ@@QEAA@XZ
 *     ??1PFFMEMOBJ@@QEAA@XZ
 *     ??1PUSHLOCKEX@@QEAA@XZ
 *     ??1SEMOBJ@@QEAA@XZ
 *     ?bAddHash@PFFOBJ@@QEAAHH@Z
 *     ?bAddPvtData@PFFOBJ@@QEAAHK@Z
 *     ?bLoadFontFileTable@PFFMEMOBJ@@QEAAHPEBGKPEAU_UNIVERSAL_FONT_ID@@PEAU_EUDCLOAD@@@Z
 *     ?chpfeIncrPFF@PFTOBJ@@QEAAKPEAVPFF@@PEAHKPEAU_EUDCLOAD@@@Z
 *     ?EnsureUmfdHost@UmfdHostLifeTimeManager@@SA_NXZ
 *     ?IsTrustedFontFilePath@@YA_NPEBG@Z
 *     ?pPFFGet@PUBLIC_PFTOBJ@@QEAAPEAVPFF@@PEBGKKPEAUtagDESIGNVECTOR@@KPEAPEAPEAV2@H@Z
 *     ?Remove@?$CSortedVector@IPEAU_FONTFILEVIEW@@@NSInstrumentation@@QEAA_NAEBI@Z
 *     ?SkipInvalidPff@@YAPEAVPFF@@PEAV1@@Z
 *     ?vGetEUDC@PFFOBJ@@QEAAXPEAU_EUDCLOAD@@@Z
 *     ?vKeepIt@PFFMEMOBJ@@QEAAXXZ
 *     ?vRemoveHash@PFFOBJ@@QEAAXXZ
 *     ?vSetUniqueness@PFFOBJ@@QEAAXXZ
 *     ?vUnlock@SEMOBJ@@QEAAXXZ
 *     ?vUnreferenceFileviewSection@@YAXPEAU_FILEVIEW@@@Z
 *     _guard_dispatch_icall_nop
 *     EngUnmapFontFileFD
 *     memcmp
 *     UmfdLoadFontFileView
 */

__int64 __fastcall PUBLIC_PFTOBJ::bLoadFonts(
        struct PFT **this,
        unsigned __int16 *a2,
        unsigned int a3,
        unsigned int a4,
        struct tagDESIGNVECTOR *Buf1,
        size_t a6,
        unsigned int *a7,
        unsigned int a8,
        struct PFF **a9,
        unsigned int a10,
        int a11,
        struct _EUDCLOAD *a12,
        int a13,
        int a14)
{
  unsigned int *v14; // r14
  HDEV v16; // r15
  __int64 v17; // r12
  __int64 v19; // rbx
  char v20; // si
  unsigned __int16 v21; // r8
  unsigned __int16 *v22; // rdx
  unsigned int v23; // ecx
  struct PFF *v24; // rdi
  unsigned int v25; // r9d
  int v26; // ebx
  struct tagDESIGNVECTOR *v27; // r14
  unsigned int v28; // esi
  unsigned int v29; // eax
  int v30; // eax
  Gre::Base *v31; // rcx
  unsigned int v32; // esi
  unsigned int v33; // eax
  __int16 v34; // dx
  struct PFF *v35; // rax
  Gre::Base *v36; // rcx
  _DWORD *v37; // rcx
  int v38; // eax
  int v39; // eax
  unsigned int v40; // ecx
  __int64 v41; // rax
  unsigned __int16 v42; // r8
  unsigned __int16 *v43; // rdx
  unsigned int v44; // esi
  unsigned int i; // ecx
  struct PFF *v46; // rdi
  struct PFT **v47; // r9
  int v48; // ebx
  struct tagDESIGNVECTOR *v49; // r14
  unsigned int v50; // eax
  unsigned int v51; // ebx
  __int64 v52; // rdi
  struct _EUDCLOAD *v53; // r12
  BOOL v54; // r14d
  struct PFF *v55; // rax
  struct PFF **v56; // r12
  unsigned int v57; // eax
  struct PFT *v58; // rcx
  struct PFF **v59; // rdx
  struct PFF *v60; // rcx
  __int64 v61; // rbx
  HDEV v63; // rsi
  __int64 v64; // rax
  struct _FONTFILEVIEW **v65; // rdi
  Gre::Base *v66; // rcx
  const WCHAR *v67; // rbx
  __int64 v68; // r14
  char v69; // r13
  _DWORD *v70; // r12
  Gre::Base **v71; // r15
  __int64 v72; // rdi
  bool v73; // al
  int v75; // r14d
  bool v76; // zf
  unsigned int v77; // r12d
  Gre::Base *v78; // rcx
  __int64 v79; // rbx
  unsigned int v80; // r13d
  __int64 v81; // rcx
  unsigned __int64 v82; // r14
  unsigned int v83; // ebx
  unsigned __int16 *v84; // r8
  __int64 v85; // r14
  unsigned int v86; // r12d
  BOOL v87; // ebx
  struct PFF *v88; // rax
  __int16 v89; // r13
  unsigned int v90; // eax
  struct PFF *v91; // rax
  struct PFT *v92; // rcx
  struct PFF **v93; // rdx
  struct PFF **v94; // rbx
  struct PFF *v95; // rcx
  _WORD *v96; // rcx
  struct _FONTFILEVIEW **v97; // rdx
  HDEV v98; // r8
  struct PFF *v100; // rax
  HDEV v101; // rbx
  ULONG_PTR *v102; // rbx
  HDEV v103; // r14
  __int64 v104; // rcx
  __int64 v105; // rbx
  unsigned __int16 *v106; // rbx
  __int64 v107; // rax
  unsigned int v108; // ebx
  __int64 v109; // r15
  struct _FONTFILEVIEW **v110; // rbx
  HDEV v111; // r14
  struct _FONTFILEVIEW **v112; // rbx
  struct _FONTFILEVIEW *v113; // rcx
  char v114; // [rsp+28h] [rbp-F0h]
  size_t Size; // [rsp+38h] [rbp-E0h]
  HDEV v116; // [rsp+48h] [rbp-D0h]
  unsigned int v117; // [rsp+98h] [rbp-80h]
  char v118; // [rsp+9Ch] [rbp-7Ch]
  int v119; // [rsp+A0h] [rbp-78h] BYREF
  unsigned int v120; // [rsp+A4h] [rbp-74h]
  __int64 v121; // [rsp+A8h] [rbp-70h] BYREF
  char v122[8]; // [rsp+B0h] [rbp-68h]
  _QWORD v123[2]; // [rsp+B8h] [rbp-60h] BYREF
  char v124; // [rsp+C8h] [rbp-50h]
  struct PFF **v125; // [rsp+D0h] [rbp-48h] BYREF
  unsigned int v126[2]; // [rsp+D8h] [rbp-40h] BYREF
  __int64 v127; // [rsp+E0h] [rbp-38h] BYREF
  __int64 v128; // [rsp+E8h] [rbp-30h] BYREF
  HDEV v129; // [rsp+F0h] [rbp-28h] BYREF
  struct Gre::Base::SESSION_GLOBALS *v130; // [rsp+F8h] [rbp-20h] BYREF
  __int64 v131[2]; // [rsp+100h] [rbp-18h] BYREF
  unsigned __int64 v132; // [rsp+110h] [rbp-8h] BYREF
  HDEV v133; // [rsp+118h] [rbp+0h]
  unsigned __int16 *v135; // [rsp+180h] [rbp+68h] BYREF
  unsigned int v136; // [rsp+188h] [rbp+70h]
  unsigned int v137; // [rsp+190h] [rbp+78h]

  v137 = a4;
  v136 = a3;
  v135 = a2;
  v14 = a7;
  v16 = (HDEV)a4;
  v17 = a3;
  v117 = 0;
  v119 = 0;
  v125 = 0LL;
  v118 = 1;
  if ( !a2 || a4 > 3 )
  {
    return 0LL;
  }
  v130 = Gre::Base::Globals(0LL);
  *(_QWORD *)v122 = *((_QWORD *)v130 + 6);
  v19 = *(_QWORD *)v122;
  v121 = *(_QWORD *)v122;
  GreAcquireSemaphore(*(__int64 *)v122);
  v20 = a10;
  v120 = a10;
  if ( !a11 )
  {
    v21 = *a2;
    *v14 = 0;
    v22 = a2;
    v23 = 0;
    if ( v21 )
    {
      do
      {
        ++v22;
        v23 = (unsigned __int8)v21 + 257 * v23;
        LOBYTE(v21) = *v22;
      }
      while ( *v22 );
    }
    v24 = SkipInvalidPff(*((struct PFF **)*this + v23 % *((_DWORD *)*this + 6) + 5));
    if ( v24 )
    {
      v26 = a6;
      v28 = v25;
      v27 = Buf1;
      LOBYTE(v28) = a12 != (struct _EUDCLOAD *)v25;
      do
      {
        if ( v28 == ((*((_DWORD *)v24 + 13) >> 3) & 1)
          && (_DWORD)v17 == *((_DWORD *)v24 + 8)
          && (_DWORD)v16 == *((_DWORD *)v24 + 9)
          && !memcmp(*((const void **)v24 + 3), a2, 2 * v17) )
        {
          v29 = *((_DWORD *)v24 + 12);
          if ( v26 == v29 && (!v26 || !memcmp(v27, *((const void **)v24 + 5), v29)) )
          {
            break;
          }
        }
        v24 = SkipInvalidPff(*((struct PFF **)v24 + 1));
      }
      while ( v24 );
      v19 = *(_QWORD *)v122;
      v25 = 0;
      v14 = a7;
      v20 = v120;
    }
    *a9 = v24;
    if ( !v24 )
    {
LABEL_54:
      v44 = v25;
      v42 = *a2;
      v43 = a2;
      LOBYTE(v44) = a12 == 0LL;
      for ( i = v25; *v43; LOBYTE(v42) = *v43 )
      {
        ++v43;
        i = (unsigned __int8)v42 + 257 * i;
      }
      v125 = (struct PFF **)((char *)*this + 8 * (i % *((_DWORD *)*this + 6)) + 40);
      v46 = SkipInvalidPff(*v125);
      if ( v46 )
      {
        v48 = a6;
        v49 = Buf1;
        do
        {
          if ( v44 == ((*((_DWORD *)v46 + 13) >> 3) & 1)
            && (_DWORD)v17 == *((_DWORD *)v46 + 8)
            && (_DWORD)v16 == *((_DWORD *)v46 + 9)
            && !memcmp(*((const void **)v46 + 3), a2, 2 * v17) )
          {
            v50 = *((_DWORD *)v46 + 12);
            if ( v48 == v50 && (!v48 || !memcmp(v49, *((const void **)v46 + 5), v50)) )
            {
              break;
            }
          }
          v46 = SkipInvalidPff(*((struct PFF **)v46 + 1));
        }
        while ( v46 );
        v19 = *(_QWORD *)v122;
        v14 = a7;
        v47 = this;
      }
      if ( v46 && !a14 && !*((_QWORD *)v46 + 19) )
      {
        PFFMEMOBJ::PFFMEMOBJ((PFFMEMOBJ *)v123, v46, a8, v120, *v47);
        v51 = *((_DWORD *)v46 + 52);
        v32 = 0;
        v119 = 0;
        SEMOBJ::vUnlock((SEMOBJ *)&v121);
        v52 = v123[0];
        if ( v123[0] )
        {
          v53 = a12;
          if ( (unsigned int)PFFMEMOBJ::bLoadFontFileTable((PFFMEMOBJ *)v123, (char *)a2, v51, 0LL, a12) )
          {
            v130 = (struct Gre::Base::SESSION_GLOBALS *)*((_QWORD *)v130 + 6);
            GreAcquireSemaphore((__int64)v130);
            v54 = v53 != 0LL;
            v55 = PUBLIC_PFTOBJ::pPFFGet((PUBLIC_PFTOBJ *)this, v135, v136, (int)v16, Buf1, a6, &v125, v54);
            v56 = a9;
            *a9 = v55;
            if ( v55
              && (v57 = PFTOBJ::chpfeIncrPFF((PFTOBJ *)this, v55, &v119, v120, a12), v32 = v119, (v51 = v57) != 0) )
            {
              *a7 = v57;
            }
            else
            {
              *v56 = (struct PFF *)v52;
              if ( (unsigned int)PFFOBJ::bAddHash((PFFOBJ *)v123, v54) )
              {
                v58 = *this;
                if ( (*(_DWORD *)(v52 + 52) & 0x200) == 0 )
                {
                  ++*((_DWORD *)v58 + 8);
                }
                ++*((_DWORD *)v58 + 7);
                v59 = v125;
                if ( *v125 )
                {
                  *((_QWORD *)*v125 + 2) = *v56;
                }
                v60 = *v56;
                *((_QWORD *)v60 + 1) = *v59;
                *((_QWORD *)v60 + 2) = 0LL;
                *v59 = v60;
                PFFOBJ::vSetUniqueness((PFFOBJ *)v123);
                PFFMEMOBJ::vKeepIt((PFFMEMOBJ *)v123);
                v32 = 1;
                *a7 = v51;
              }
              else
              {
                *a7 = 0;
                PFFOBJ::vRemoveHash((PFFOBJ *)v123);
              }
            }
            SEMOBJ::vUnlock((SEMOBJ *)&v130);
          }
          else
          {
            *v14 = 0;
          }
        }
        PFFMEMOBJ::~PFFMEMOBJ((PFFMEMOBJ *)v123);
        v61 = v121;
        if ( v121 )
        {
          EtwTraceGreLockReleaseSemaphore((__int64)L"hsem", v121);
          GreReleaseSemaphoreInternal(v61);
        }
        return v32;
      }
      goto LABEL_87;
    }
    v30 = v25;
    v31 = (Gre::Base *)(*((_DWORD *)v24 + 13) & 8);
    v131[0] = (__int64)v24;
    if ( a12 )
    {
      if ( !(_DWORD)v31 )
      {
LABEL_20:
        v32 = 0;
        goto LABEL_21;
      }
    }
    else if ( (_DWORD)v31 )
    {
      goto LABEL_20;
    }
    v36 = (Gre::Base *)*((_QWORD *)Gre::Base::Globals(v31) + 796);
    if ( *this == v36 )
    {
      if ( !(unsigned int)PFFOBJ::bAddPvtData((PFFOBJ *)v131, v20) )
      {
        v25 = 0;
        v30 = -1;
        v32 = 0;
        v117 = 0;
        v119 = 0;
        goto LABEL_21;
      }
      v24 = (struct PFF *)v131[0];
    }
    v32 = 1;
    v117 = 1;
    v119 = 1;
    if ( a12 )
    {
      if ( !*((_QWORD *)a12 + 1) && *((_DWORD *)v24 + 52) > 2u )
      {
LABEL_41:
        v25 = 0;
        *v14 = 1;
        v32 = 0;
LABEL_22:
        v33 = *v14;
        v34 = v120;
        if ( (v120 & 0x40) != 0 )
        {
          v33 = v25;
        }
        *v14 = v33;
        v35 = *a9;
        if ( (v34 & 0x400) != 0 )
        {
          *((_DWORD *)v35 + 13) |= 0x400u;
        }
        if ( (v34 & 0x100) != 0 )
        {
          *((_DWORD *)v35 + 13) |= 0x800u;
          SEMOBJ::~SEMOBJ((SEMOBJ *)&v121);
          return v32;
        }
LABEL_180:
        SEMOBJ::~SEMOBJ((SEMOBJ *)&v121);
        return v32;
      }
      PFFOBJ::vGetEUDC((PFFOBJ *)v131, (const wchar_t **)a12);
    }
    if ( *this == *((struct PFT **)Gre::Base::Globals(v36) + 796) )
    {
      goto LABEL_52;
    }
    v37 = (_DWORD *)((char *)v24 + 60);
    if ( (v120 & 0x20) == 0 )
    {
      v37 = (_DWORD *)((char *)v24 + 56);
    }
    if ( *v37 == -1 )
    {
      goto LABEL_41;
    }
    if ( (v120 & 0x40) != 0 )
    {
LABEL_52:
      v25 = 0;
    }
    else
    {
      v38 = *((_DWORD *)v24 + 13);
      if ( (v38 & 0x80u) == 0 )
      {
        ++*v37;
      }
      else
      {
        *((_DWORD *)v24 + 13) = v38 & 0xFFFFFF7F;
      }
      v39 = *((_DWORD *)v24 + 13);
      v25 = 0;
      if ( (v39 & 1) != 0 )
      {
        v40 = 0;
        *((_DWORD *)v24 + 13) = v39 & 0xFFFFFFFE;
        if ( *((_DWORD *)v24 + 52) )
        {
          do
          {
            v41 = *((_QWORD *)v24 + v40 + 27);
            if ( v41 )
            {
              *(_DWORD *)(v41 + 12) &= ~2u;
            }
            ++v40;
          }
          while ( v40 < *((_DWORD *)v24 + 52) );
          v30 = *((_DWORD *)v24 + 52);
LABEL_21:
          *v14 = v30;
          if ( v30 )
          {
            goto LABEL_22;
          }
          goto LABEL_54;
        }
      }
    }
    v30 = *((_DWORD *)v24 + 52);
    goto LABEL_21;
  }
LABEL_87:
  v132 = 0LL;
  if ( v19 )
  {
    EtwTraceGreLockReleaseSemaphore((__int64)L"hsem", v19);
    GreReleaseSemaphoreInternal(v19);
    v121 = 0LL;
  }
  if ( !(12 * (_DWORD)v16) )
  {
    v128 = 0LL;
    goto LABEL_182;
  }
  *(_QWORD *)v122 = Win32AllocPoolZInit((unsigned int)(12 * (_DWORD)v16), 1886221383LL);
  v128 = *(_QWORD *)v122;
  if ( !*(_QWORD *)v122 )
  {
LABEL_182:
    EngSetLastError(8u);
LABEL_183:
    MALLOCOBJ::~MALLOCOBJ((void **)&v128);
    SEMOBJ::~SEMOBJ((SEMOBJ *)&v121);
    return 0LL;
  }
  v133 = v16;
  v63 = v16;
  if ( !(136 * (_DWORD)v16) )
  {
    goto LABEL_183;
  }
  v64 = Win32AllocPoolZInit((unsigned int)(136 * (_DWORD)v16), 1986422343LL);
  v127 = v64;
  v65 = (struct _FONTFILEVIEW **)v64;
  if ( !v64 )
  {
    goto LABEL_183;
  }
  v66 = *(Gre::Base **)v122;
  v67 = a2;
  v68 = v64 + (unsigned int)(8 * (_DWORD)v16);
  v69 = v122[0];
  if ( (_DWORD)v16 )
  {
    v70 = (_DWORD *)(*(_QWORD *)v122 + 8LL * (_QWORD)v16);
    v131[0] = *(_QWORD *)v122;
    v71 = (Gre::Base **)v64;
    v72 = *(_QWORD *)v122 - v64;
    do
    {
      *v71 = (Gre::Base *)v68;
      *(_QWORD *)(v68 + 80) = v67;
      v73 = IsTrustedFontFilePath(v67);
      v66 = *v71;
      *((_DWORD *)*v71 + 10) = *((_DWORD *)*v71 + 10) & 0xFFFFFFF7 | (8 * v73);
      *(Gre::Base **)((char *)v71 + v72) = 0LL;
      *v70 = 0;
      while ( *v67++ )
      {
        ;
      }
      v68 += 128LL;
      ++v71;
      ++v70;
      v63 = (HDEV)((char *)v63 - 1);
    }
    while ( v63 );
    v65 = (struct _FONTFILEVIEW **)v127;
    v63 = v133;
    v69 = v131[0];
    LODWORD(v16) = v137;
    LODWORD(v17) = v136;
  }
  v75 = 0;
  v129 = 0LL;
  LODWORD(v127) = 0;
  if ( a13 || (v66 = (Gre::Base *)*((_QWORD *)Gre::Base::Globals(v66) + 796), *this == v66) || (v120 & 0xFFFFFFFE) != 0 )
  {
    v77 = a6;
LABEL_107:
    v75 = 1;
    goto LABEL_108;
  }
  v76 = (_DWORD)v17 == 0;
  v77 = a6;
  if ( v76 || Buf1 || (_DWORD)a6 )
  {
    goto LABEL_107;
  }
LABEL_108:
  UmfdHostLifeTimeManager::EnsureUmfdHost((__int64)v66);
  v79 = *((_QWORD *)Gre::Base::Globals(v78) + 8);
  GreAcquireSemaphore(v79);
  *(_QWORD *)v126 = 0LL;
  v114 = v69;
  v80 = v136;
  UmfdLoadFontFileView(
    v135,
    v136,
    v65,
    (unsigned int)v16,
    v114,
    v122[0] + 8 * (_BYTE)v63,
    Buf1,
    v77,
    (__int64 *)&v132,
    &v129,
    v126,
    v75,
    (int *)&v127);
  if ( v79 )
  {
    EtwTraceGreLockReleaseSemaphore((__int64)L"hsem", v79);
    GreReleaseSemaphoreInternal(v79);
  }
  v82 = v132;
  if ( !v132 )
  {
    goto LABEL_158;
  }
  v16 = v129;
  v83 = (*((__int64 (__fastcall **)(unsigned __int64, __int64, _QWORD))v129 + 384))(v132, 2LL, 0LL);
  if ( v83 - 1 > 0xFFFFFFFD )
  {
    LODWORD(v16) = v137;
LABEL_158:
    if ( (_DWORD)v16 )
    {
      v102 = (ULONG_PTR *)v65;
      v103 = v63;
      do
      {
        EngUnmapFontFileFD(*v102++);
        v103 = (HDEV)((char *)v103 - 1);
      }
      while ( v103 );
    }
LABEL_161:
    if ( !v118 )
    {
LABEL_177:
      if ( *(_QWORD *)v122 )
      {
        Win32FreePool(*(void **)v122);
      }
      v32 = v117;
      goto LABEL_180;
    }
    v105 = *(_QWORD *)(SGDGetSessionState(v81) + 32);
    v76 = v105 == -23464;
    v106 = (unsigned __int16 *)(v105 + 23464);
    v135 = v106;
    if ( !v76 )
    {
      KeEnterCriticalRegion();
      ExAcquirePushLockExclusiveEx((PULONG_PTR)v106, 0);
    }
    v107 = SGDGetSessionState(v104);
    v108 = v137;
    v109 = *(_QWORD *)(v107 + 32);
    if ( *(_QWORD *)(v109 + 23472) && v137 )
    {
      v110 = v65;
      v111 = v63;
      do
      {
        LODWORD(a12) = *((_DWORD *)*v110 + 16);
        NSInstrumentation::CSortedVector<unsigned int,_FONTFILEVIEW *>::Remove(*(_QWORD *)(v109 + 23472), &a12);
        ++v110;
        v111 = (HDEV)((char *)v111 - 1);
      }
      while ( v111 );
      PUSHLOCKEX::~PUSHLOCKEX((unsigned __int64 **)&v135);
    }
    else
    {
      PUSHLOCKEX::~PUSHLOCKEX((unsigned __int64 **)&v135);
      if ( !v108 )
      {
LABEL_176:
        Win32FreePool(v65);
        goto LABEL_177;
      }
    }
    v112 = v65;
    do
    {
      v113 = *v112;
      if ( (*((_DWORD *)*v112 + 10) & 8) == 0 && !*((_QWORD *)v113 + 2) && !*((_QWORD *)v113 + 1) )
      {
        vUnreferenceFileviewSection(v113);
      }
      ++v112;
      v63 = (HDEV)((char *)v63 - 1);
    }
    while ( v63 );
    goto LABEL_176;
  }
  if ( a12 && !*((_QWORD *)a12 + 1) && v83 > 2 )
  {
    MALLOCOBJ::~MALLOCOBJ((void **)&v128);
    SEMOBJ::~SEMOBJ((SEMOBJ *)&v121);
    return v117;
  }
  v84 = v135;
  *a7 = v83;
  v116 = v16;
  LODWORD(v16) = v137;
  LODWORD(Size) = v77;
  PFFMEMOBJ::PFFMEMOBJ(
    (PFFMEMOBJ *)v123,
    v83,
    v84,
    v80,
    v137,
    Buf1,
    Size,
    v82,
    v116,
    0LL,
    *this,
    a8,
    v120,
    (struct _FNTCHECKSUM *)v126,
    v65,
    0LL,
    v127);
  v85 = v123[0];
  if ( !v123[0] )
  {
LABEL_155:
    PFFMEMOBJ::~PFFMEMOBJ((PFFMEMOBJ *)v123);
    if ( !v65 )
    {
      goto LABEL_161;
    }
    goto LABEL_158;
  }
  v118 = 0;
  if ( !(unsigned int)PFFMEMOBJ::bLoadFontFileTable((PFFMEMOBJ *)v123, (char *)v135, v83, 0LL, a12) )
  {
    v86 = v117;
    *a7 = 0;
    goto LABEL_151;
  }
  v131[0] = *((_QWORD *)v130 + 6);
  GreAcquireSemaphore(v131[0]);
  v87 = a12 != 0LL;
  v88 = PUBLIC_PFTOBJ::pPFFGet((PUBLIC_PFTOBJ *)this, v135, v80, (int)v16, Buf1, v77, &v125, v87);
  v89 = v120;
  *a9 = v88;
  if ( !v88 )
  {
    v86 = v117;
LABEL_129:
    *a9 = (struct PFF *)v85;
    if ( (unsigned int)PFFOBJ::bAddHash((PFFOBJ *)v123, v87) )
    {
      v92 = *this;
      if ( (*(_DWORD *)(v85 + 52) & 0x200) == 0 )
      {
        ++*((_DWORD *)v92 + 8);
      }
      ++*((_DWORD *)v92 + 7);
      v93 = v125;
      v94 = a9;
      if ( *v125 )
      {
        *((_QWORD *)*v125 + 2) = *a9;
      }
      v95 = *v94;
      *((_QWORD *)v95 + 1) = *v93;
      *((_QWORD *)v95 + 2) = 0LL;
      *v93 = v95;
      PFFOBJ::vSetUniqueness((PFFOBJ *)v123);
      PFFMEMOBJ::vKeepIt((PFFMEMOBJ *)v123);
      v96 = *(_WORD **)(v123[0] + 24LL);
      if ( (_DWORD)v16 )
      {
        v97 = v65;
        v98 = v63;
        do
        {
          *((_QWORD *)*v97 + 10) = v96;
          while ( *v96++ )
          {
            ;
          }
          ++v97;
          v98 = (HDEV)((char *)v98 - 1);
        }
        while ( v98 );
      }
      if ( (v89 & 0x40) != 0 )
      {
        *((_DWORD *)*v94 + 13) |= 0x80u;
      }
      v100 = *v94;
      if ( (v89 & 0x400) != 0 )
      {
        *((_DWORD *)v100 + 13) |= 0x400u;
      }
      if ( (v89 & 0x100) != 0 )
      {
        *((_DWORD *)v100 + 13) |= 0x800u;
      }
      if ( (_DWORD)v16 )
      {
        v101 = v63;
        do
        {
          EngUnmapFontFileFD((ULONG_PTR)*v65++);
          v101 = (HDEV)((char *)v101 - 1);
        }
        while ( v101 );
      }
      v86 = 1;
      v65 = 0LL;
      v117 = 1;
    }
    else
    {
      *a7 = 0;
      PFFOBJ::vRemoveHash((PFFOBJ *)v123);
    }
    goto LABEL_150;
  }
  v90 = PFTOBJ::chpfeIncrPFF((PFTOBJ *)this, v88, &v119, v89, a12);
  if ( !v90 )
  {
    v86 = v119;
    v117 = v119;
    goto LABEL_129;
  }
  if ( (v89 & 0x40) != 0 )
  {
    v90 = 0;
  }
  *a7 = v90;
  v91 = *a9;
  if ( (v89 & 0x400) != 0 )
  {
    *((_DWORD *)v91 + 13) |= 0x400u;
  }
  v86 = v119;
  v117 = v119;
  if ( (v89 & 0x100) != 0 )
  {
    *((_DWORD *)v91 + 13) |= 0x800u;
  }
LABEL_150:
  SEMOBJ::vUnlock((SEMOBJ *)v131);
LABEL_151:
  if ( (v124 & 2) != 0 )
  {
    goto LABEL_155;
  }
  if ( (_DWORD)v16 )
  {
    do
    {
      EngUnmapFontFileFD((ULONG_PTR)*v65++);
      v63 = (HDEV)((char *)v63 - 1);
    }
    while ( v63 );
  }
  PFFMEMOBJ::~PFFMEMOBJ((PFFMEMOBJ *)v123);
  MALLOCOBJ::~MALLOCOBJ((void **)&v128);
  SEMOBJ::~SEMOBJ((SEMOBJ *)&v121);
  return v86;
}

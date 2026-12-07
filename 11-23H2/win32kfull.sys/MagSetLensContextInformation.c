/*
 * XREFs of MagSetLensContextInformation
 * Callers:
 *     NtUserMagSetContextInformation
 * Callees:
 *     ?MagpFindLensContext@@YAPEAU_MAG_LENS_CONTEXT@@PEAU_MAG_THREAD_CONTEXT@@PEAUtagWND@@@Z
 *     ?MagpUpdateInputTransfrom@@YAJPEAU_MAGN_INPUT_TRANSFORM@@@Z
 *     ChangeComposableCursor
 *     DwmAsyncMagnCreate
 *     DwmAsyncMagnDestroy
 *     DwmAsyncMagnSetDesktopColorTransform
 *     DwmAsyncMagnSetDesktopSamplingMode
 *     DwmAsyncMagnSetDesktopTransform
 *     DwmAsyncMagnSetSamplingMode
 *     DwmAsyncMagnSetWindowColorTransform
 *     DwmAsyncMagnSetWindowFilterList
 *     DwmAsyncMagnSetWindowSharedTextures
 *     MagpFindThreadContext
 *     MagpRevokeInputTransfrom
 *     memcmp
 *     memset_0
 */

__int64 __fastcall MagSetLensContextInformation(_QWORD *a1, __int64 a2, struct tagWND *a3, __int64 a4, char *Buf1)
{
  unsigned int v6; // edi
  __int64 v7; // r12
  __int64 v8; // rsi
  struct _MAG_THREAD_CONTEXT *ThreadContext; // rax
  __int64 v10; // r8
  int v11; // r9d
  struct _MAG_THREAD_CONTEXT *v12; // r13
  int v14; // r9d
  int v15; // r9d
  int v16; // r9d
  struct _MAG_LENS_CONTEXT *v18; // rax
  struct _MAG_LENS_CONTEXT *v19; // r12
  double v20; // xmm0_8
  bool v21; // zf
  __int64 v22; // rax
  struct _MAG_LENS_CONTEXT *v23; // rcx
  __int64 **v24; // rax
  int v25; // edi
  __int64 v26; // rbx
  int v27; // esi
  void *v28; // rax
  __int64 **v29; // rax
  int v30; // edi
  __int64 v31; // rbx
  int v32; // esi
  void *v33; // rax
  __int64 **v34; // rax
  int v35; // edi
  __int64 v36; // rbx
  int v37; // esi
  void *v38; // rax
  double v39; // xmm1_8
  __int64 v40; // rax
  double v41; // xmm2_8
  int v42; // ecx
  __int128 v43; // xmm1
  struct _MAG_LENS_CONTEXT *v44; // rax
  struct _MAG_LENS_CONTEXT *v45; // rbx
  INT v46; // ecx
  unsigned int v47; // r9d
  _DWORD *v48; // rdi
  __m128i v49; // xmm0
  INT v50; // eax
  unsigned int v51; // ecx
  __int128 v52; // xmm0
  struct _MAG_LENS_CONTEXT *v53; // rax
  __int64 v54; // r14
  __int64 v55; // rcx
  _QWORD *v56; // rax
  int v57; // eax
  __int64 v58; // rdi
  __int64 **v59; // rax
  __int64 v60; // rbx
  void *v61; // rax
  void *v62; // rcx
  void *v63; // rcx
  __int64 v64; // rax
  __int64 **v65; // rax
  __int64 v66; // rbx
  void *v67; // rax
  __int64 v68; // rax
  __int64 **v69; // rax
  __int64 v70; // rbx
  void *v71; // rax
  int v72; // eax
  __int64 v73; // rdi
  int v74; // esi
  __int64 **v75; // rax
  __int64 v76; // rbx
  void *v77; // rax
  int v78; // eax
  void *v79; // rcx
  char *v80; // r13
  __int64 *v81; // rax
  struct _MAG_LENS_CONTEXT *v82; // rax
  __int64 *v83; // r8
  struct _MAG_LENS_CONTEXT *v84; // rsi
  __int64 v85; // rax
  struct _MAG_LENS_CONTEXT *v86; // rcx
  __int64 **v87; // rax
  __int64 v88; // rbx
  void *v89; // rax
  __int64 **v90; // rax
  __int64 v91; // rbx
  void *v92; // rax
  __int64 **v93; // rax
  __int64 v94; // rbx
  void *v95; // rax
  _DWORD *v96; // r12
  __int64 v97; // rdi
  __int64 **v98; // rax
  __int64 v99; // rbx
  void *v100; // rax
  int v101; // eax
  int v102; // r9d
  int v103; // r9d
  int v104; // r9d
  struct _MAG_LENS_CONTEXT *v105; // rax
  __int64 *v106; // r8
  struct _MAG_LENS_CONTEXT *v107; // rsi
  __int64 **v108; // rcx
  __int64 v109; // rbx
  void *v110; // rax
  int v111; // eax
  __int64 v112; // rdi
  __int64 **v113; // rax
  __int64 v114; // rbx
  void *v115; // rax
  int v116; // ebx
  struct _MAG_LENS_CONTEXT *LensContext; // rax
  struct _MAG_LENS_CONTEXT *v118; // rsi
  unsigned int v119; // ebx
  struct _MAG_LENS_CONTEXT *v120; // rbx
  __int64 v121; // r8
  __int64 v122; // rdx
  int v123; // ecx
  __int64 v124; // rcx
  _QWORD *v125; // rdi
  __int64 **v126; // rax
  __int64 v127; // r15
  void *v128; // rax
  void *v129; // rcx
  int v130; // edx
  unsigned int v131; // ecx
  int v132; // edx
  __int64 v133; // rsi
  struct _MAG_LENS_CONTEXT *v134; // rbx
  __int64 v135; // rdi
  _QWORD *v136; // rcx
  _QWORD *v137; // rdi
  __int64 **v138; // rax
  __int64 v139; // r15
  void *v140; // rax
  void *v141; // rcx
  int v142; // ecx
  unsigned int v143; // eax
  int v144; // ecx
  __int64 v145; // [rsp+30h] [rbp-20h] BYREF
  struct tagWND *v146; // [rsp+38h] [rbp-18h]
  __int64 v147; // [rsp+40h] [rbp-10h]

  v6 = -1073741811;
  v7 = 0LL;
  v8 = 0LL;
  ThreadContext = (struct _MAG_THREAD_CONTEXT *)MagpFindThreadContext(a1, a2);
  v12 = ThreadContext;
  if ( !ThreadContext )
  {
    return 3221225635LL;
  }
  if ( v11 > 5 )
  {
    v102 = v11 - 6;
    if ( v102 )
    {
      v103 = v102 - 1;
      if ( v103 )
      {
        v104 = v103 - 2;
        if ( !v104 )
        {
          v116 = *(_DWORD *)Buf1;
          if ( (*(_DWORD *)Buf1 & 0xFFFFFFFE) != 0 )
          {
            return v6;
          }
          if ( (unsigned __int64)(v10 - 1) > 0xFFFFFFFFFFFFFFFDuLL )
          {
            return v6;
          }
          LensContext = MagpFindLensContext(ThreadContext, a3);
          v118 = LensContext;
          if ( !LensContext )
          {
            return v6;
          }
          v119 = v116 & 1;
          if ( ((*((_DWORD *)LensContext + 4) >> 6) & 1) != v119 )
          {
            ChangeComposableCursor((CursorApiRouter *)v119);
            *((_DWORD *)v118 + 4) = (v119 << 6) | *((_DWORD *)v118 + 4) & 0xFFFFFFBF;
          }
          return 0;
        }
        if ( v104 != 1 )
        {
          return v6;
        }
        if ( !a3 )
        {
          return v6;
        }
        v105 = MagpFindLensContext(ThreadContext, a3);
        v107 = v105;
        if ( !v105 )
        {
          return v6;
        }
        if ( a3 == (struct tagWND *)-1LL )
        {
          v108 = *(__int64 ***)(*(_QWORD *)(*((_QWORD *)v12 + 2) + 464LL) + 8LL);
          v109 = **v108;
          v110 = (void *)ReferenceDwmApiPort(v108);
          v111 = DwmAsyncMagnSetDesktopSamplingMode(v110, v109, (int *)Buf1);
        }
        else
        {
          if ( (*((_DWORD *)v105 + 4) & 0x20) != 0 )
          {
            goto LABEL_117;
          }
          v112 = *v106;
          v113 = *(__int64 ***)(*(_QWORD *)(*((_QWORD *)v12 + 2) + 464LL) + 8LL);
          v114 = **v113;
          v115 = (void *)ReferenceDwmApiPort(*v113);
          v111 = DwmAsyncMagnSetSamplingMode(v115, v112, v114, (int *)Buf1);
        }
        v6 = v111;
        if ( v111 < 0 )
        {
          return v6;
        }
LABEL_117:
        *((_DWORD *)v107 + 66) = *(_DWORD *)Buf1;
        return 0;
      }
      if ( *(_DWORD *)Buf1 > 6u )
      {
        return v6;
      }
      if ( (unsigned __int64)a3 - 1 > 0xFFFFFFFFFFFFFFFDuLL )
      {
        return v6;
      }
      v120 = MagpFindLensContext(ThreadContext, a3);
      if ( !v120 )
      {
        return v6;
      }
      if ( (_DWORD)v121 )
      {
        v8 = Win32AllocPoolZInit(24 * v121, 1735226197LL);
        if ( !v8 )
        {
          return (unsigned int)-1073741801;
        }
      }
      v122 = 0LL;
      v123 = *(_DWORD *)Buf1;
      HIDWORD(v145) = *((_DWORD *)Buf1 + 1);
      v146 = (struct tagWND *)*((_QWORD *)Buf1 + 1);
      LODWORD(v145) = v123;
      v147 = v8;
      if ( v123 )
      {
        do
        {
          v124 = 3 * v122;
          v122 = (unsigned int)(v122 + 1);
          *(_OWORD *)(v8 + 8 * v124) = *(_OWORD *)&Buf1[8 * v124 + 16];
          *(_QWORD *)(v8 + 8 * v124 + 16) = *(_QWORD *)&Buf1[8 * v124 + 32];
        }
        while ( (unsigned int)v122 < *(_DWORD *)Buf1 );
      }
      if ( (*((_DWORD *)v120 + 4) & 0x20) != 0 )
      {
        goto LABEL_136;
      }
      v125 = (_QWORD *)*((_QWORD *)v120 + 3);
      v126 = *(__int64 ***)(*(_QWORD *)(*((_QWORD *)v12 + 2) + 464LL) + 8LL);
      v127 = **v126;
      if ( v125 )
      {
        v125 = (_QWORD *)*v125;
      }
      v128 = (void *)ReferenceDwmApiPort(*v126);
      v6 = DwmAsyncMagnSetWindowSharedTextures(v128, (__int64)v125, v127, (__int64)&v145);
      if ( (v6 & 0x80000000) == 0 )
      {
LABEL_136:
        v129 = (void *)*((_QWORD *)v120 + 32);
        if ( v129 )
        {
          Win32FreePool(v129);
          *((_QWORD *)v120 + 32) = 0LL;
        }
        v130 = *((_DWORD *)v120 + 4);
        *((_DWORD *)v120 + 60) = *(_DWORD *)Buf1;
        v131 = v130 & 0xFFFFFFEF;
        v132 = v130 | 0x10;
        *((_DWORD *)v120 + 61) = *((_DWORD *)Buf1 + 1);
        *((_DWORD *)v120 + 62) = *((_DWORD *)Buf1 + 2);
        *((_DWORD *)v120 + 63) = *((_DWORD *)Buf1 + 3);
        *((_QWORD *)v120 + 32) = v8;
        if ( !*(_DWORD *)Buf1 )
        {
          v132 = v131;
        }
        *((_DWORD *)v120 + 4) = v132;
        return 0;
      }
      if ( !v8 )
      {
        return v6;
      }
      v79 = (void *)v8;
    }
    else
    {
      v133 = (unsigned int)(*(_DWORD *)Buf1 + *((_DWORD *)Buf1 + 1));
      if ( (unsigned int)v133 > 0x19 )
      {
        return v6;
      }
      if ( (unsigned __int64)(v10 - 1) > 0xFFFFFFFFFFFFFFFDuLL )
      {
        return v6;
      }
      v134 = MagpFindLensContext(ThreadContext, a3);
      if ( !v134 )
      {
        return v6;
      }
      v135 = (unsigned int)v133;
      if ( (_DWORD)v133 )
      {
        v7 = Win32AllocPoolZInit(8 * v133, 1735226197LL);
        if ( !v7 )
        {
          return (unsigned int)-1073741801;
        }
      }
      v145 = *(_QWORD *)Buf1;
      v146 = (struct tagWND *)v7;
      if ( (_DWORD)v133 )
      {
        v136 = (_QWORD *)v7;
        do
        {
          *v136 = *(_QWORD *)&Buf1[(_QWORD)v136 - v7 + 8];
          ++v136;
          --v135;
        }
        while ( v135 );
      }
      if ( (*((_DWORD *)v134 + 4) & 0x20) != 0 )
      {
        goto LABEL_156;
      }
      v137 = (_QWORD *)*((_QWORD *)v134 + 3);
      v138 = *(__int64 ***)(*(_QWORD *)(*((_QWORD *)v12 + 2) + 464LL) + 8LL);
      v139 = **v138;
      if ( v137 )
      {
        v137 = (_QWORD *)*v137;
      }
      v140 = (void *)ReferenceDwmApiPort(*v138);
      v6 = DwmAsyncMagnSetWindowFilterList(v140, (__int64)v137, v139, (int *)&v145);
      if ( (v6 & 0x80000000) == 0 )
      {
LABEL_156:
        v141 = (void *)*((_QWORD *)v134 + 29);
        if ( v141 )
        {
          Win32FreePool(v141);
          *((_QWORD *)v134 + 29) = 0LL;
        }
        v142 = *((_DWORD *)v134 + 4);
        *((_DWORD *)v134 + 56) = *(_DWORD *)Buf1;
        *((_DWORD *)v134 + 57) = *((_DWORD *)Buf1 + 1);
        v143 = v142 & 0xFFFFFFF7;
        *((_QWORD *)v134 + 29) = v7;
        v144 = v142 | 8;
        if ( !(_DWORD)v133 )
        {
          v144 = v143;
        }
        *((_DWORD *)v134 + 4) = v144;
        return 0;
      }
      if ( !v7 )
      {
        return v6;
      }
      v79 = (void *)v7;
    }
LABEL_155:
    Win32FreePool(v79);
    return v6;
  }
  if ( v11 == 5 )
  {
    if ( !a3 )
    {
      return v6;
    }
    v82 = MagpFindLensContext(ThreadContext, a3);
    v84 = v82;
    if ( !v82 )
    {
      return v6;
    }
    if ( a3 == (struct tagWND *)-1LL )
    {
      v21 = memcmp(Buf1, &gMagEffectIdentity, 0x64uLL) != 0;
      v85 = *(_QWORD *)(*((_QWORD *)v12 + 2) + 464LL);
      v86 = *(struct _MAG_LENS_CONTEXT **)(v85 + 240);
      if ( v21 )
      {
        if ( v86 )
        {
          if ( v86 != v84 )
          {
            return v6;
          }
          v93 = *(__int64 ***)(v85 + 8);
          v94 = **v93;
          v95 = (void *)ReferenceDwmApiPort(*v93);
          v6 = DwmAsyncMagnSetDesktopColorTransform(v95, v94, (__int128 *)Buf1);
        }
        else
        {
          v90 = *(__int64 ***)(v85 + 8);
          v91 = **v90;
          v92 = (void *)ReferenceDwmApiPort(*v90);
          v6 = DwmAsyncMagnSetDesktopColorTransform(v92, v91, (__int128 *)Buf1);
          if ( (v6 & 0x80000000) != 0 )
          {
            return v6;
          }
          *(_QWORD *)(*(_QWORD *)(*((_QWORD *)v12 + 2) + 464LL) + 240LL) = v84;
        }
      }
      else if ( v86 )
      {
        if ( v86 != v84 )
        {
          return v6;
        }
        v87 = *(__int64 ***)(v85 + 8);
        v88 = **v87;
        v89 = (void *)ReferenceDwmApiPort(*v87);
        v6 = DwmAsyncMagnSetDesktopColorTransform(v89, v88, (__int128 *)Buf1);
        if ( (v6 & 0x80000000) != 0 )
        {
          return v6;
        }
        *(_QWORD *)(*(_QWORD *)(*((_QWORD *)v12 + 2) + 464LL) + 240LL) = 0LL;
      }
      else
      {
        v6 = 0;
      }
      v96 = (_DWORD *)((char *)v84 + 16);
    }
    else
    {
      v96 = (_DWORD *)((char *)v82 + 16);
      if ( (*((_DWORD *)v82 + 4) & 0x20) != 0 )
      {
        goto LABEL_105;
      }
      v97 = *v83;
      v98 = *(__int64 ***)(*(_QWORD *)(*((_QWORD *)v12 + 2) + 464LL) + 8LL);
      v99 = **v98;
      v100 = (void *)ReferenceDwmApiPort(*v98);
      v6 = DwmAsyncMagnSetWindowColorTransform(v100, v97, v99, (__int128 *)Buf1);
    }
    if ( (v6 & 0x80000000) != 0 )
    {
      return v6;
    }
LABEL_105:
    *(_OWORD *)((char *)v84 + 120) = *(_OWORD *)Buf1;
    *(_OWORD *)((char *)v84 + 136) = *((_OWORD *)Buf1 + 1);
    *(_OWORD *)((char *)v84 + 152) = *((_OWORD *)Buf1 + 2);
    *(_OWORD *)((char *)v84 + 168) = *((_OWORD *)Buf1 + 3);
    *(_OWORD *)((char *)v84 + 184) = *((_OWORD *)Buf1 + 4);
    *(_OWORD *)((char *)v84 + 200) = *((_OWORD *)Buf1 + 5);
    v101 = *((_DWORD *)Buf1 + 24);
    *v96 |= 4u;
    *((_DWORD *)v84 + 54) = v101;
    return 0;
  }
  if ( !v11 )
  {
    if ( !a3 || MagpFindLensContext(ThreadContext, a3) )
    {
      return v6;
    }
    v54 = Win32AllocPoolZInit(272LL, 1735226197LL);
    if ( v54 )
    {
      if ( a3 != (struct tagWND *)-1LL )
      {
        v73 = *(_QWORD *)a3;
        v74 = *(_DWORD *)(*((_QWORD *)a3 + 5) + 288LL);
        v75 = *(__int64 ***)(*(_QWORD *)(*((_QWORD *)v12 + 2) + 464LL) + 8LL);
        v76 = **v75;
        v77 = (void *)ReferenceDwmApiPort(*v75);
        v78 = DwmAsyncMagnCreate(v77, v73, v76, (v74 & 0xF) != 0);
        v6 = v78;
        if ( v78 != -1073741823 && v78 < 0 )
        {
          goto LABEL_80;
        }
      }
      memset_0((void *)(v54 + 16), 0, 0x100uLL);
      *(double *)(v54 + 40) = gOneDouble;
      *(double *)(v54 + 48) = gOneDouble;
      if ( a3 == (struct tagWND *)-1LL )
      {
        *(_QWORD *)(v54 + 24) = -1LL;
      }
      else
      {
        v145 = v54 + 24;
        v146 = a3;
        HMAssignmentLock((__int64)&v145, 0LL);
      }
      *(_DWORD *)(v54 + 264) = 0;
      v80 = (char *)v12 + 40;
      v81 = (__int64 *)*((_QWORD *)v80 + 1);
      if ( (char *)*v81 == v80 )
      {
        *(_QWORD *)v54 = v80;
        *(_QWORD *)(v54 + 8) = v81;
        *v81 = v54;
        *((_QWORD *)v80 + 1) = v54;
        return 0;
      }
      goto LABEL_85;
    }
    return (unsigned int)-1073741801;
  }
  v14 = v11 - 1;
  if ( !v14 )
  {
    MagpRevokeInputTransfrom();
    if ( !a3 )
    {
      return v6;
    }
    v53 = MagpFindLensContext(v12, a3);
    v54 = (__int64)v53;
    if ( !v53 )
    {
      return v6;
    }
    v55 = *(_QWORD *)v53;
    if ( *(struct _MAG_LENS_CONTEXT **)(*(_QWORD *)v53 + 8LL) == v53 )
    {
      v56 = (_QWORD *)*((_QWORD *)v53 + 1);
      if ( *v56 == v54 )
      {
        *v56 = v55;
        *(_QWORD *)(v55 + 8) = v56;
        if ( a3 == (struct tagWND *)-1LL )
        {
          v64 = *(_QWORD *)(*((_QWORD *)v12 + 2) + 464LL);
          if ( *(_QWORD *)(v64 + 240) == v54 )
          {
            v65 = *(__int64 ***)(v64 + 8);
            v66 = **v65;
            v67 = (void *)ReferenceDwmApiPort(*v65);
            v6 = DwmAsyncMagnSetDesktopColorTransform(v67, v66, (__int128 *)&gMagEffectIdentity);
            *(_QWORD *)(*(_QWORD *)(*((_QWORD *)v12 + 2) + 464LL) + 240LL) = 0LL;
          }
          else
          {
            v6 = 0;
          }
          v68 = *(_QWORD *)(*((_QWORD *)v12 + 2) + 464LL);
          if ( *(_QWORD *)(v68 + 232) == v54 )
          {
            v69 = *(__int64 ***)(v68 + 8);
            v70 = **v69;
            v71 = (void *)ReferenceDwmApiPort(*v69);
            v72 = DwmAsyncMagnSetDesktopTransform(v71, v70, (__int64 *)&gOneDouble, 0, 0);
            *(_QWORD *)(*(_QWORD *)(*((_QWORD *)v12 + 2) + 464LL) + 232LL) = 0LL;
          }
          else
          {
            v72 = 0;
          }
          if ( (v6 & 0x80000000) != 0 )
          {
            goto LABEL_80;
          }
          if ( v72 < 0 )
          {
            v6 = v72;
            goto LABEL_80;
          }
        }
        else
        {
          v57 = *(_DWORD *)(v54 + 16);
          if ( (v57 & 0x40) != 0 )
          {
            ChangeComposableCursor(0LL);
            *(_DWORD *)(v54 + 16) &= ~0x40u;
            v57 = *(_DWORD *)(v54 + 16);
          }
          if ( (v57 & 0x20) != 0 )
          {
            v6 = 0;
          }
          else
          {
            v58 = *(_QWORD *)a3;
            v59 = *(__int64 ***)(*(_QWORD *)(*((_QWORD *)v12 + 2) + 464LL) + 8LL);
            v60 = **v59;
            v61 = (void *)ReferenceDwmApiPort(*v59);
            v6 = DwmAsyncMagnDestroy(v61, v58, v60);
          }
          HMAssignmentUnlock(v54 + 24);
          v62 = *(void **)(v54 + 232);
          if ( v62 )
          {
            Win32FreePool(v62);
          }
          v63 = *(void **)(v54 + 256);
          if ( v63 )
          {
            Win32FreePool(v63);
          }
          if ( (v6 & 0x80000000) != 0 )
          {
            goto LABEL_80;
          }
        }
        v6 = 0;
LABEL_80:
        v79 = (void *)v54;
        goto LABEL_155;
      }
    }
LABEL_85:
    __fastfail(3u);
  }
  v15 = v14 - 1;
  if ( !v15 )
  {
    if ( (unsigned __int64)(v10 - 1) > 0xFFFFFFFFFFFFFFFDuLL )
    {
      return v6;
    }
    v44 = MagpFindLensContext(ThreadContext, a3);
    v45 = v44;
    if ( !v44 )
    {
      return v6;
    }
    if ( (*(_DWORD *)(*(_QWORD *)(*((_QWORD *)v44 + 3) + 40LL) + 288LL) & 0xF) != 0
      || (v46 = *(unsigned __int16 *)(gpsi + 6998LL), (unsigned __int16)v46 <= 0x60u) )
    {
      v51 = *(_DWORD *)Buf1;
      v48 = (_DWORD *)((char *)v44 + 16);
      if ( (*((_DWORD *)v44 + 4) & 2) == 0 )
      {
        *((_DWORD *)v44 + 8) = -v51;
        v50 = *((_DWORD *)Buf1 + 1);
        goto LABEL_46;
      }
      v49 = _mm_cvtsi32_si128(v51);
    }
    else
    {
      v47 = *(_DWORD *)Buf1;
      v48 = (_DWORD *)((char *)v44 + 16);
      if ( (*((_DWORD *)v44 + 4) & 2) == 0 )
      {
        *((_DWORD *)v44 + 8) = -EngMulDiv(v47, v46, 96);
        v50 = EngMulDiv(*((_DWORD *)Buf1 + 1), *(unsigned __int16 *)(gpsi + 6998LL), 96);
        goto LABEL_46;
      }
      v49 = _mm_cvtsi32_si128(v47);
    }
    *((_DWORD *)v44 + 8) = -(int)(_mm_cvtepi32_pd(v49).m128d_f64[0] * *((double *)v44 + 11));
    v50 = (int)((double)*((int *)Buf1 + 1) * *((double *)v44 + 12));
LABEL_46:
    *((_DWORD *)v45 + 9) = -v50;
    v52 = *(_OWORD *)Buf1;
    *v48 |= 1u;
    *(_OWORD *)((char *)v45 + 72) = v52;
    return 0;
  }
  v16 = v15 - 1;
  if ( v16 )
  {
    if ( v16 == 1 )
    {
      if ( *((_DWORD *)Buf1 + 8) == 3 )
      {
        return (unsigned int)MagpRevokeInputTransfrom();
      }
      else
      {
        return (unsigned int)MagpUpdateInputTransfrom((struct _MAGN_INPUT_TRANSFORM *)Buf1);
      }
    }
    return v6;
  }
  if ( a3 )
  {
    v18 = MagpFindLensContext(ThreadContext, a3);
    v19 = v18;
    if ( v18 )
    {
      v20 = *(double *)Buf1;
      if ( a3 != (struct tagWND *)-1LL )
      {
        *((double *)v18 + 5) = v20;
        *((_QWORD *)v18 + 6) = *((_QWORD *)Buf1 + 1);
        v39 = *((double *)Buf1 + 2);
        v40 = *((_QWORD *)v18 + 3);
        *((double *)v19 + 7) = v39;
        v41 = *((double *)Buf1 + 3);
        *((double *)v19 + 8) = v41;
        if ( (*(_DWORD *)(*(_QWORD *)(v40 + 40) + 288LL) & 0xF) == 0 )
        {
          v42 = *(unsigned __int16 *)(gpsi + 6998LL);
          if ( (unsigned __int16)v42 > 0x60u )
          {
            *((double *)v19 + 7) = (double)v42 * v39 / 96.0;
            *((double *)v19 + 8) = (double)*(unsigned __int16 *)(gpsi + 6998LL) * v41 / 96.0;
            *((double *)v19 + 5) = *(double *)Buf1 * 96.0 / (double)*(unsigned __int16 *)(gpsi + 6998LL);
            *((double *)v19 + 6) = *((double *)Buf1 + 1) * 96.0 / (double)*(unsigned __int16 *)(gpsi + 6998LL);
          }
        }
        goto LABEL_34;
      }
      if ( v20 == *((double *)Buf1 + 1) )
      {
        v21 = memcmp(Buf1, &gMagOutTransformIdentity, 0x20uLL) != 0;
        v22 = *(_QWORD *)(*((_QWORD *)v12 + 2) + 464LL);
        v23 = *(struct _MAG_LENS_CONTEXT **)(v22 + 232);
        if ( v21 )
        {
          if ( v23 )
          {
            if ( v19 != v23 )
            {
              return v6;
            }
            v34 = *(__int64 ***)(v22 + 8);
            v35 = (int)*((double *)Buf1 + 3);
            v36 = **v34;
            v37 = (int)*((double *)Buf1 + 2);
            v38 = (void *)ReferenceDwmApiPort(*v34);
            v6 = DwmAsyncMagnSetDesktopTransform(v38, v36, (__int64 *)Buf1, v37, v35);
          }
          else
          {
            v29 = *(__int64 ***)(v22 + 8);
            v30 = (int)*((double *)Buf1 + 3);
            v31 = **v29;
            v32 = (int)*((double *)Buf1 + 2);
            v33 = (void *)ReferenceDwmApiPort(*v29);
            v6 = DwmAsyncMagnSetDesktopTransform(v33, v31, (__int64 *)Buf1, v32, v30);
            if ( (v6 & 0x80000000) != 0 )
            {
              return v6;
            }
            *(_QWORD *)(*(_QWORD *)(*((_QWORD *)v12 + 2) + 464LL) + 232LL) = v19;
          }
        }
        else if ( v23 )
        {
          if ( v19 != v23 )
          {
            return v6;
          }
          v24 = *(__int64 ***)(v22 + 8);
          v25 = (int)*((double *)Buf1 + 3);
          v26 = **v24;
          v27 = (int)*((double *)Buf1 + 2);
          v28 = (void *)ReferenceDwmApiPort(*v24);
          v6 = DwmAsyncMagnSetDesktopTransform(v28, v26, (__int64 *)Buf1, v27, v25);
          if ( (v6 & 0x80000000) != 0 )
          {
            return v6;
          }
          *(_QWORD *)(*(_QWORD *)(*((_QWORD *)v12 + 2) + 464LL) + 232LL) = 0LL;
        }
        else
        {
          v6 = 0;
        }
        if ( (v6 & 0x80000000) == 0 )
        {
LABEL_34:
          *(_OWORD *)((char *)v19 + 88) = *(_OWORD *)Buf1;
          v43 = *((_OWORD *)Buf1 + 1);
          *((_DWORD *)v19 + 4) |= 2u;
          *(_OWORD *)((char *)v19 + 104) = v43;
          return 0;
        }
      }
    }
  }
  return v6;
}

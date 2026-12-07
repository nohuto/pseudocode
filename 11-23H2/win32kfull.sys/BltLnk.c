/*
 * XREFs of ?BltLnk@@YAHPEAVSURFACE@@00PEAVECLIPOBJ@@PEAVXLATE@@PEAU_RECTL@@PEAU_POINTL@@4PEAU_BRUSHOBJ@@4K@Z
 * Callers:
 *     ?vExpandAndCopyText@@YAXPEAVSURFACE@@PEAU_FONTOBJ@@PEAU_GLYPHPOS@@KPEAEKK00PEAU_RECTL@@4HHK44KPEAU_BRUSHOBJ@@PEAU_POINTL@@@Z
 *     EngBitBlt
 * Callees:
 *     ?bEnum@XCLIPOBJ@@QEAAHKPEAXPEAK@Z
 *     ?BltLnkRect@@YAXPEAU_BLTLNKINFO@@PEAU_RECTL@@@Z
 *     ?bUMPDSecurityGateEx@@YAHXZ
 *     ?cEnumStart@XCLIPOBJ@@QEAAKHKKK@Z
 *     ?pvGetEngRbrush@@YAPEAXPEAU_BRUSHOBJ@@@Z
 *     __security_check_cookie
 *     EngCopyBits
 *     memset_0
 */

__int64 __fastcall BltLnk(
        struct SURFACE *a1,
        struct SURFACE *a2,
        struct SURFACE *a3,
        struct ECLIPOBJ *a4,
        struct XLATE *a5,
        struct _RECTL *a6,
        struct _POINTL *a7,
        struct _POINTL *a8,
        struct _BRUSHOBJ *a9,
        struct _POINTL *a10,
        unsigned int a11)
{
  struct _RECTL *v12; // r12
  struct SURFACE *v15; // r10
  struct _BRUSHOBJ *v16; // rbx
  unsigned __int64 v17; // rcx
  struct _RECTL v18; // xmm0
  int v19; // edx
  char v20; // r15
  char v21; // r14
  char v22; // di
  char v23; // si
  int v24; // r11d
  int v25; // edx
  LONG x; // r9d
  LONG y; // ecx
  int v28; // eax
  int v29; // r8d
  PVOID v30; // rdi
  struct _POINTL *v31; // rdx
  XCLIPOBJ *v32; // r10
  struct _RECTL v33; // xmm0
  int v34; // esi
  unsigned int v35; // r15d
  LONG left; // eax
  struct _RECTL *v37; // rbx
  LONG v38; // ecx
  LONG right; // edi
  LONG v40; // edx
  LONG v41; // eax
  LONG v42; // r8d
  LONG v43; // eax
  LONG bottom; // eax
  LONG v45; // edx
  LONG v46; // r14d
  unsigned int v48; // ecx
  int v49; // r10d
  int v50; // r8d
  int v51; // r9d
  int v52; // eax
  struct Gre::Base::SESSION_GLOBALS *v53; // rax
  struct _BRUSHOBJ *EngRbrush; // rax
  LONG top; // r8d
  int v56; // eax
  int v57; // ecx
  POINTL v58; // rdi
  LONG v59; // eax
  struct Gre::Base::SESSION_GLOBALS *v60; // rax
  ULONG iSolidColor; // ecx
  int v62; // ecx
  int v63; // edx
  int v64; // edx
  int v65; // edx
  int v66; // edx
  int v67; // r9d
  int v68; // ecx
  unsigned int v69; // r10d
  signed int v70; // r8d
  int flColorType; // ebx
  RECTL *prclDest; // [rsp+20h] [rbp-E0h]
  __int64 v73; // [rsp+38h] [rbp-C8h]
  __int64 v74; // [rsp+40h] [rbp-C0h]
  __int64 v75; // [rsp+48h] [rbp-B8h]
  __int64 v76; // [rsp+50h] [rbp-B0h]
  unsigned __int8 v77; // [rsp+60h] [rbp-A0h]
  unsigned __int8 v78; // [rsp+61h] [rbp-9Fh]
  unsigned int v79; // [rsp+64h] [rbp-9Ch]
  int v80; // [rsp+64h] [rbp-9Ch]
  int v81; // [rsp+68h] [rbp-98h]
  int v82; // [rsp+74h] [rbp-8Ch]
  unsigned int v83; // [rsp+74h] [rbp-8Ch]
  BOOL v85; // [rsp+80h] [rbp-80h]
  POINTL pptlSrc; // [rsp+88h] [rbp-78h] BYREF
  struct _POINTL *v87; // [rsp+90h] [rbp-70h]
  __int64 v88; // [rsp+98h] [rbp-68h] BYREF
  char v89; // [rsp+A0h] [rbp-60h]
  int v90; // [rsp+A4h] [rbp-5Ch]
  BOOL v91; // [rsp+A8h] [rbp-58h]
  BOOL v92; // [rsp+ACh] [rbp-54h]
  BOOL v93; // [rsp+B0h] [rbp-50h]
  BOOL v94; // [rsp+B4h] [rbp-4Ch]
  BOOL v95; // [rsp+B8h] [rbp-48h]
  BOOL v96; // [rsp+BCh] [rbp-44h]
  XCLIPOBJ *v97; // [rsp+C0h] [rbp-40h]
  POINTL *v98; // [rsp+C8h] [rbp-38h]
  struct _POINTL *v99; // [rsp+D0h] [rbp-30h]
  struct _BRUSHOBJ *v100; // [rsp+D8h] [rbp-28h]
  int v101; // [rsp+E0h] [rbp-20h] BYREF
  LONG v102; // [rsp+E4h] [rbp-1Ch]
  LONG v103; // [rsp+E8h] [rbp-18h]
  int v104; // [rsp+ECh] [rbp-14h]
  __int64 v105; // [rsp+F0h] [rbp-10h]
  __int64 v106; // [rsp+F8h] [rbp-8h]
  struct _RECTL *v107; // [rsp+100h] [rbp+0h]
  struct _RECTL v108; // [rsp+110h] [rbp+10h] BYREF
  struct SURFACE *v109; // [rsp+120h] [rbp+20h]
  struct SURFACE *v110; // [rsp+128h] [rbp+28h]
  struct SURFACE *v111; // [rsp+130h] [rbp+30h]
  struct ECLIPOBJ *v112; // [rsp+138h] [rbp+38h]
  struct XLATE *v113; // [rsp+140h] [rbp+40h]
  struct _BRUSHOBJ *v114; // [rsp+148h] [rbp+48h]
  __int64 v115; // [rsp+150h] [rbp+50h]
  __int64 v116; // [rsp+158h] [rbp+58h]
  PVOID v117; // [rsp+160h] [rbp+60h]
  PVOID pvRbrush; // [rsp+168h] [rbp+68h]
  unsigned int v119; // [rsp+170h] [rbp+70h]
  int v120; // [rsp+174h] [rbp+74h]
  int v121; // [rsp+178h] [rbp+78h]
  int v122; // [rsp+17Ch] [rbp+7Ch]
  int v123; // [rsp+180h] [rbp+80h]
  int v124; // [rsp+184h] [rbp+84h]
  int v125; // [rsp+188h] [rbp+88h]
  int v126; // [rsp+18Ch] [rbp+8Ch]
  int v127; // [rsp+190h] [rbp+90h]
  int v128; // [rsp+194h] [rbp+94h]
  int v129; // [rsp+198h] [rbp+98h]
  unsigned __int64 v130; // [rsp+19Ch] [rbp+9Ch]
  int v131; // [rsp+1A4h] [rbp+A4h]
  int v132; // [rsp+1A8h] [rbp+A8h]
  ULONG v133; // [rsp+1ACh] [rbp+ACh]
  LONG v134; // [rsp+1B0h] [rbp+B0h]
  LONG v135; // [rsp+1B4h] [rbp+B4h]
  unsigned int v136; // [rsp+1B8h] [rbp+B8h]
  int v137; // [rsp+1BCh] [rbp+BCh]
  int v138; // [rsp+1C0h] [rbp+C0h]
  int v139; // [rsp+1C4h] [rbp+C4h]
  unsigned int v140; // [rsp+1DCh] [rbp+DCh]
  int v141; // [rsp+1E0h] [rbp+E0h]
  BOOL v142; // [rsp+1E4h] [rbp+E4h]
  BOOL v143; // [rsp+1E8h] [rbp+E8h]
  BOOL v144; // [rsp+1ECh] [rbp+ECh]
  BOOL v145; // [rsp+1F0h] [rbp+F0h]
  char v146; // [rsp+1F4h] [rbp+F4h]
  char v147; // [rsp+1F5h] [rbp+F5h]
  RECTL v148; // [rsp+200h] [rbp+100h] BYREF
  unsigned int v149; // [rsp+210h] [rbp+110h] BYREF
  _OWORD v150[20]; // [rsp+214h] [rbp+114h] BYREF

  v12 = a6;
  v99 = a8;
  v98 = a7;
  v87 = a10;
  pptlSrc = (POINTL)a2;
  v97 = a4;
  v107 = a6;
  v100 = a9;
  v81 = 0;
  memset_0(&v108, 0, 0xE8uLL);
  memset_0(&v149, 0, 0x144uLL);
  v15 = a1;
  v16 = 0LL;
  v88 = 0LL;
  v89 = 0;
  v90 = 0;
  v17 = (unsigned int)(*((_DWORD *)a1 + 24) - 1);
  if ( *((_DWORD *)a1 + 24) == 1 )
  {
    v81 = 1986;
  }
  else
  {
    v17 = (unsigned int)(*((_DWORD *)a1 + 24) - 2);
    if ( *((_DWORD *)a1 + 24) == 2 )
    {
      v81 = 498;
    }
    else
    {
      v17 = (unsigned int)(*((_DWORD *)a1 + 24) - 3);
      if ( *((_DWORD *)a1 + 24) == 3 )
      {
        v81 = 250;
      }
      else
      {
        v17 = (unsigned int)(*((_DWORD *)a1 + 24) - 4);
        if ( *((_DWORD *)a1 + 24) == 4 )
        {
          v81 = 126;
        }
        else
        {
          v17 = (unsigned int)(*((_DWORD *)a1 + 24) - 5);
          if ( *((_DWORD *)a1 + 24) == 5 )
          {
            v81 = 83;
          }
          else if ( *((_DWORD *)a1 + 24) == 6 )
          {
            v81 = 64;
          }
        }
      }
    }
  }
  if ( a5 )
  {
    v113 = a5;
  }
  else
  {
    v53 = Gre::Base::Globals((Gre::Base *)v17);
    v15 = a1;
    v113 = (struct Gre::Base::SESSION_GLOBALS *)((char *)v53 + 6896);
  }
  v18 = *a6;
  v110 = a2;
  v112 = a4;
  v109 = v15;
  v114 = v100;
  v79 = a11 >> 8;
  v77 = a11 & 0xA5 | (8 * (a11 & 0xA)) | ((unsigned __int8)a11 >> 3) & 0xA;
  v78 = BYTE1(a11) & 0xA5 | (8 * (BYTE1(a11) & 0xA)) | (BYTE1(a11) >> 3) & 0xA;
  v108 = v18;
  v93 = (a11 & 0xF) != (unsigned __int8)a11 >> 4;
  v96 = (BYTE1(a11) & 0xF) != BYTE1(a11) >> 4;
  if ( (a11 & 0xF) != (unsigned __int8)a11 >> 4 || (v19 = 0, (BYTE1(a11) & 0xF) != BYTE1(a11) >> 4) )
  {
    v19 = 1;
  }
  v82 = v19;
  v20 = (unsigned __int8)(a11 & 0xC3 | (4 * (a11 & 0xC)) | ((unsigned __int8)a11 >> 2) & 0xC) >> 4;
  v21 = a11 & 3 | (4 * (a11 & 0xC)) & 0xF | ((unsigned __int8)a11 >> 2) & 0xC;
  v22 = BYTE1(a11) & 3 | (4 * (BYTE1(a11) & 0xC)) & 0xF | (BYTE1(a11) >> 2) & 0xC;
  v91 = v21 != v20;
  v23 = (unsigned __int8)(BYTE1(a11) & 0xC3 | (4 * (BYTE1(a11) & 0xC)) | (BYTE1(a11) >> 2) & 0xC) >> 4;
  v94 = v22 != v23;
  v85 = v21 != v20 || v22 != v23;
  v92 = (v77 & 0xF) != v77 >> 4;
  v95 = (v78 & 0xF) != v78 >> 4;
  if ( v19 || (unsigned __int8)a11 != a11 >> 8 && !a3 )
  {
    if ( v100 && v100->iSolidColor == -1 )
    {
      EngRbrush = (struct _BRUSHOBJ *)pvGetEngRbrush(v100);
      v15 = a1;
      v16 = EngRbrush;
    }
    else
    {
      v16 = v100;
    }
  }
  v24 = 1;
  v121 = 1;
  v120 = 1;
  v119 = 4;
  if ( v85 )
  {
    v25 = *(_DWORD *)(*(_QWORD *)&pptlSrc + 88LL);
    v115 = *(_QWORD *)(*(_QWORD *)&pptlSrc + 80LL);
    v122 = v25;
    x = v98->x;
    y = v98->y;
    v130 = __PAIR64__(y, v98->x);
    if ( v115 == *((_QWORD *)v15 + 10) )
    {
      top = a6->top;
      if ( y >= top )
      {
        v56 = 1;
        v120 = 1;
        if ( y == top )
        {
          if ( x < a6->left )
          {
            v56 = -1;
          }
          v120 = v56;
        }
      }
      else
      {
        v24 = -1;
        v121 = -1;
        v119 = 2;
        v56 = 1;
        v120 = 1;
      }
      if ( (unsigned __int8)a11 != v79 && v21 != v20 && v22 != v23
        || (v56 == -1 || v24 == -1) && a6->right - a6->left > v81 )
      {
        v57 = a6->right - a6->left;
        v58 = pptlSrc;
        LODWORD(v76) = 0;
        LODWORD(v75) = 0;
        LODWORD(v74) = 1;
        v101 = *(_DWORD *)(*(_QWORD *)&pptlSrc + 96LL);
        LODWORD(v73) = 0;
        v59 = a6->bottom - top;
        v102 = v57;
        v103 = v59;
        v104 = 0;
        v106 = 1LL;
        v105 = 0LL;
        LODWORD(prclDest) = 0;
        SURFMEM::bCreateDIB((__int64)&v88, (__int64)&v101, 0LL, 0LL, (__int64)prclDest, 0LL, 0LL, v73, v74, v75, v76);
        if ( !v88 )
        {
          goto LABEL_103;
        }
        *(_QWORD *)&v148.left = 0LL;
        pptlSrc = *v98;
        v148.right = v102;
        v148.bottom = v103;
        v60 = Gre::Base::Globals((Gre::Base *)v98);
        if ( !EngCopyBits(
                (SURFOBJ *)((v88 + 24) & -(__int64)(v88 != 0)),
                (SURFOBJ *)(*(_QWORD *)&v58 + 24LL),
                0LL,
                (XLATEOBJ *)((char *)v60 + 6896),
                &v148,
                &pptlSrc) )
        {
          goto LABEL_103;
        }
        v24 = v121;
        v15 = a1;
        v115 = *(_QWORD *)(v88 + 80);
        v25 = *(_DWORD *)(v88 + 88);
        v122 = v25;
        v130 = 0LL;
      }
      if ( v24 != 1 )
      {
        v25 = -v25;
      }
    }
    v126 = v25;
  }
  else
  {
    v115 = 0LL;
  }
  v116 = *((_QWORD *)v15 + 10);
  v28 = *((_DWORD *)v15 + 22);
  v123 = v28;
  if ( v24 != 1 )
  {
    v28 = -v28;
  }
  v29 = (unsigned __int8)a11;
  v127 = v28;
  if ( (unsigned __int8)a11 == v79 || !a3 )
  {
    v111 = 0LL;
    v30 = 0LL;
    v117 = 0LL;
  }
  else
  {
    if ( (unsigned int)bUMPDSecurityGateEx() && !v99 )
    {
      goto LABEL_103;
    }
    v48 = *((_DWORD *)a3 + 14);
    v49 = v99->x;
    v30 = (PVOID)*((_QWORD *)a3 + 10);
    v50 = *((_DWORD *)a3 + 15);
    v51 = v99->y;
    v117 = v30;
    v111 = a3;
    v136 = v48;
    v137 = v50;
    v138 = v49;
    v139 = v51;
    if ( v49 >= (int)v48 )
    {
      v138 = v49 % v48;
    }
    else if ( v49 < 0 )
    {
      v138 = v48 - (-1 - v49) % v48 - 1;
    }
    if ( v51 >= v50 )
    {
      v139 = v51 % v50;
    }
    else if ( v51 < 0 )
    {
      v139 = v50 - ~v51 % v50 - 1;
    }
    v24 = v121;
    v52 = *((_DWORD *)a3 + 22);
    v15 = a1;
    v29 = (unsigned __int8)a11;
    v125 = v52;
    if ( v121 != 1 )
    {
      v52 = -v52;
    }
    v129 = v52;
  }
  if ( !v82 )
  {
    pvRbrush = 0LL;
LABEL_25:
    v31 = v87;
    goto LABEL_26;
  }
  if ( !v100 )
  {
    goto LABEL_103;
  }
  iSolidColor = v100->iSolidColor;
  if ( v100->iSolidColor != -1 )
  {
    v63 = *((_DWORD *)v15 + 24);
    pvRbrush = 0LL;
    v64 = v63 - 1;
    if ( !v64 )
    {
      if ( iSolidColor )
      {
        iSolidColor = -1;
      }
      goto LABEL_123;
    }
    v65 = v64 - 1;
    if ( v65 )
    {
      v66 = v65 - 1;
      if ( v66 )
      {
        if ( v66 != 1 )
        {
LABEL_123:
          v131 = iSolidColor;
          goto LABEL_25;
        }
LABEL_120:
        iSolidColor |= iSolidColor << 16;
        goto LABEL_123;
      }
    }
    else
    {
      iSolidColor |= 16 * iSolidColor;
    }
    iSolidColor |= iSolidColor << 8;
    goto LABEL_120;
  }
  if ( !v16 )
  {
    goto LABEL_103;
  }
  v131 = -1;
  if ( !v16[1].pvRbrush )
  {
    goto LABEL_25;
  }
  v62 = *(&v16[1].iSolidColor + 1);
  v31 = v87;
  v124 = v62;
  pvRbrush = v16[1].pvRbrush;
  v132 = *(&v16->flColorType + 1);
  v133 = v16[1].iSolidColor;
  v134 = v87->x;
  v135 = v87->y;
  if ( v24 != 1 )
  {
    v62 = -v62;
  }
  v128 = v62;
LABEL_26:
  if ( v29 != v79 && !v30 )
  {
    if ( v16 && v16[2].pvRbrush )
    {
      v30 = v16[2].pvRbrush;
      v67 = a6->left - v31->x;
      v68 = a6->top - v31->y;
      v117 = v30;
      v69 = *(&v16[1].flColorType + 1);
      v136 = v69;
      v70 = v16[2].iSolidColor;
      v137 = v70;
      flColorType = v16[2].flColorType;
      v125 = flColorType;
      v138 = v67;
      v139 = v68;
      if ( v67 < (int)v69 )
      {
        if ( v67 < 0 )
        {
          v138 = v69 - ~v67 % v69 - 1;
        }
      }
      else
      {
        v138 = v67 % v69;
      }
      if ( v68 < v70 )
      {
        if ( v68 < 0 )
        {
          v139 = v70 - ~v68 % v70 - 1;
        }
      }
      else
      {
        v139 = v68 % v70;
      }
      if ( v24 != 1 )
      {
        flColorType = -flColorType;
      }
      v129 = flColorType;
    }
    if ( !v30 )
    {
      goto LABEL_103;
    }
  }
  v32 = v97;
  if ( v97 && *((_BYTE *)v97 + 20) )
  {
    if ( *((_BYTE *)v97 + 20) == 1 )
    {
      v33 = *(struct _RECTL *)((char *)v97 + 4);
      goto LABEL_30;
    }
    if ( *((_BYTE *)v97 + 20) == 3 )
    {
      v80 = 1;
      v34 = 1;
      XCLIPOBJ::cEnumStart(v97, 0, 0, v119, 0x14u);
      v32 = v97;
      goto LABEL_31;
    }
LABEL_103:
    SURFMEM::~SURFMEM((__int64)&v88);
    return 0LL;
  }
  v33 = *a6;
LABEL_30:
  v34 = 0;
  v80 = 0;
  v149 = 1;
  v150[0] = v33;
LABEL_31:
  if ( v34 )
  {
    goto LABEL_143;
  }
  while ( 1 )
  {
    v35 = 0;
    v83 = 0;
    if ( v149 )
    {
      do
      {
        left = v12->left;
        v37 = (struct _RECTL *)&v150[v35];
        v38 = v37->left;
        if ( v37->left < v12->left )
        {
          v37->left = left;
          v38 = left;
        }
        right = v37->right;
        v40 = right;
        v41 = v12->right;
        if ( right > v41 )
        {
          v37->right = v41;
          right = v41;
          v40 = v41;
        }
        v42 = v37->top;
        v43 = v12->top;
        if ( v42 < v43 )
        {
          v37->top = v43;
          right = v40;
          v42 = v43;
        }
        bottom = v37->bottom;
        v45 = v12->bottom;
        if ( bottom > v45 )
        {
          v37->bottom = v45;
          bottom = v45;
        }
        if ( v42 < bottom && right - v38 > 0 )
        {
          do
          {
            v46 = right;
            if ( right - v38 > v81 )
            {
              v46 = v38 + v81;
              v37->right = v38 + v81;
            }
            if ( (_BYTE)a11 != 0xAA )
            {
              v146 = a11;
              v141 = v77;
              v142 = v91;
              v143 = v92;
              v144 = v93;
              v145 = (unsigned __int8)a11 != a11 >> 8;
              v140 = a11 & 0xC3 | (unsigned __int8)((4 * (a11 & 0xC)) | ((unsigned __int8)a11 >> 2) & 0xC);
              v147 = 0;
              BltLnkRect((struct _BLTLNKINFO *)&v108, v37);
            }
            if ( (unsigned __int8)a11 != a11 >> 8 && BYTE1(a11) != 0xAA )
            {
              v140 = BYTE1(a11) & 0xC3 | (unsigned __int8)((4 * (BYTE1(a11) & 0xC)) | (BYTE1(a11) >> 2) & 0xC);
              v141 = v78;
              v142 = v94;
              v143 = v95;
              v144 = v96;
              v145 = (unsigned __int8)a11 != a11 >> 8;
              v146 = BYTE1(a11);
              v147 = -1;
              BltLnkRect((struct _BLTLNKINFO *)&v108, v37);
            }
            v37->left = v46;
            v37->right = right;
            v38 = v46;
          }
          while ( right - v46 > 0 );
          v35 = v83;
          v12 = v107;
        }
        v83 = ++v35;
      }
      while ( v35 < v149 );
      v34 = v80;
    }
    v32 = v97;
    if ( !v34 )
    {
      break;
    }
LABEL_143:
    v34 = XCLIPOBJ::bEnum(v32, 0x144u, (char *)&v149, 0LL);
    v80 = v34;
  }
  SURFMEM::~SURFMEM((__int64)&v88);
  return 1LL;
}

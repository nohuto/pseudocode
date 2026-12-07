/*
 * XREFs of ?bRealizeFont@RFONTOBJ@@QEAAHPEAVXDCOBJ@@PEAVPDEVOBJ@@PEAUtagENUMLOGFONTEXDVW@@PEAVPFE@@PEAU_FD_XFORM@@QEAU_POINTL@@KKHHK@Z
 * Callers:
 *     ?bInit@RFONTOBJ@@QEAAHAEAVXDCOBJ@@HKAEBUTag@1@@Z
 *     ?bSetNewFDX@RFONTOBJ@@QEAAHAEAVXDCOBJ@@AEAU_FD_XFORM@@K@Z
 *     ?vInit@RFONTOBJ@@QEAAXAEAVXDCOBJ@@PEAVPFE@@PEAU_EUDCLOGFONT@@H@Z
 * Callees:
 *     ??$AllocateIsolatedType@V?$CTypeIsolation@$0DJAAA@$0DJA@@NSInstrumentation@@@@YAPEAXXZ
 *     ??$FreeIsolatedType@V?$CTypeIsolation@$0DJAAA@$0DJA@@NSInstrumentation@@@@YAXPEAX@Z
 *     ?bCalcLayoutUnits@RFONTOBJ@@QEAAHPEAVXDCOBJ@@@Z
 *     ?bGetDEVICEMETRICS@RFONTOBJ@@QEAAHPEAU_FD_DEVICEMETRICS@@@Z
 *     ?bGetNtoWScales@@YAHPEAVEPOINTFL@@AEAVXDCOBJ@@PEAU_FD_XFORM@@AEAVPFEOBJ@@PEAH@Z
 *     ?bInitCache@RFONTOBJ@@QEAAHK@Z
 *     ?flFontType@PFEOBJ@@QEAAKXZ
 *     ?pfdg@PFEOBJ@@QEAAPEAU_FD_GLYPHSET@@XZ
 *     ?prfntActive@PDEVOBJ@@QEAAPEAVRFONT@@PEAV2@@Z
 *     ?prfntActive@PDEVOBJ@@QEAAPEAVRFONT@@XZ
 *     ?ulLogPixelsX@PDEVOBJ@@QEAAKXZ
 *     ?ulLogPixelsY@PDEVOBJ@@QEAAKXZ
 *     ?ulSimpleDeviceOrientation@@YAKAEAVRFONTOBJ@@@Z
 *     ?ulSimpleOrientation@RFONTOBJ@@QEAAKPEAVXDCOBJ@@@Z
 *     ?vDestroyFont@RFONTOBJ@@QEAAXH@Z
 *     ?vFreepfdg@PFEOBJ@@QEAAXXZ
 *     ?vInsert@RFONTOBJ@@QEAAXPEAPEAVRFONT@@W4_RFL_TYPE@@@Z
 *     ?vSetNotionalToDevice@RFONTOBJ@@QEAAXAEAVEXFORMOBJ@@@Z
 *     ?vUnlock@SEMOBJ@@QEAAXXZ
 *     ?vXlatGlyphArray@RFONTOBJ@@QEAAXPEBGIPEAKKH@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     bFToL
 *     memset_0
 *     UmfdQueryFontCapsEx
 */

__int64 __fastcall RFONTOBJ::bRealizeFont(
        RFONTOBJ *this,
        struct XDCOBJ *a2,
        struct PDEVOBJ *a3,
        struct tagENUMLOGFONTEXDVW *a4,
        struct PFE *a5,
        struct _FD_XFORM *a6,
        struct _POINTL *const a7,
        unsigned int a8,
        unsigned int a9,
        unsigned int a10,
        int a11,
        unsigned int a12)
{
  struct RFONT *v12; // r15
  __int64 v17; // rsi
  Gre::Base *v18; // rcx
  struct _FD_GLYPHSET *v19; // rbx
  PVOID v21; // rax
  __int64 v22; // rax
  __int64 v23; // rcx
  __int64 v24; // rax
  __int64 v25; // rdx
  int v26; // ecx
  __int128 v27; // xmm1
  __int64 v28; // rax
  __int64 v29; // rbx
  __int64 v30; // rbx
  __int64 v31; // rbx
  __int64 v32; // rbx
  int v33; // eax
  int v34; // eax
  char v35; // r14
  __int64 v36; // rbx
  __int64 v37; // rdx
  unsigned int (__fastcall *v38)(__int64, int *); // rax
  __int64 v39; // rcx
  int v40; // eax
  unsigned int v41; // ebx
  __int64 v42; // rdx
  __int64 v43; // r15
  bool v44; // zf
  _DWORD *v45; // rdx
  __int64 v46; // rbx
  int v47; // ecx
  int inited; // eax
  Gre::Base *v49; // rcx
  int v50; // ecx
  int v51; // ecx
  __int64 v52; // r14
  int v53; // ecx
  unsigned int v54; // ecx
  int v55; // ecx
  __int64 v56; // rcx
  char v57; // dl
  __int64 v58; // rcx
  const wchar_t *v59; // rbx
  __int64 v60; // rcx
  _BYTE *v61; // rdx
  float v62; // xmm0_4
  unsigned int v63; // ecx
  unsigned __int8 *v64; // r8
  unsigned int v65[2]; // [rsp+30h] [rbp-D0h] BYREF
  struct RFONT *v66; // [rsp+38h] [rbp-C8h] BYREF
  unsigned __int16 v67; // [rsp+40h] [rbp-C0h] BYREF
  int v68; // [rsp+48h] [rbp-B8h] BYREF
  int v69; // [rsp+4Ch] [rbp-B4h]
  __int64 v70; // [rsp+50h] [rbp-B0h]
  __int64 v71; // [rsp+58h] [rbp-A8h]
  __int128 v72; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v73; // [rsp+70h] [rbp-90h]
  _FD_DEVICEMETRICS v74; // [rsp+80h] [rbp-80h] BYREF

  v12 = a5;
  v66 = a5;
  v17 = 0LL;
  v19 = PFEOBJ::pfdg((PFEOBJ *)&v66);
  if ( !v19 )
  {
    goto LABEL_2;
  }
  v21 = AllocateIsolatedType<NSInstrumentation::CTypeIsolation<233472,912>>(v18);
  *(_QWORD *)this = v21;
  if ( !v21 )
  {
    PFEOBJ::vFreepfdg((__int64 **)&v66);
LABEL_2:
    *(_QWORD *)this = 0LL;
    return 0LL;
  }
  v70 = *(_QWORD *)a5;
  *(_DWORD *)(*(_QWORD *)this + 32LL) = PDEVOBJ::ulLogPixelsX(a3);
  *(_DWORD *)(*(_QWORD *)this + 36LL) = PDEVOBJ::ulLogPixelsY(a3);
  *(_DWORD *)(*(_QWORD *)this + 40LL) = a9;
  *(_DWORD *)(*(_QWORD *)this + 12LL) = a8 | PFEOBJ::flFontType((PFEOBJ *)&v66);
  *(_QWORD *)(*(_QWORD *)this + 48LL) = 0LL;
  *(_QWORD *)(*(_QWORD *)this + 56LL) = 0LL;
  *(_DWORD *)(*(_QWORD *)this + 4LL) = *((_DWORD *)a5 + 2);
  *(_QWORD *)(*(_QWORD *)this + 24LL) = *(_QWORD *)(v70 + 80);
  if ( (*(_DWORD *)(*(_QWORD *)this + 12LL) & 4) != 0 )
  {
    v22 = *((unsigned int *)a5 + 20);
  }
  else
  {
    v22 = 0LL;
  }
  *(_QWORD *)(*(_QWORD *)this + 16LL) = v22;
  *(struct _FD_XFORM *)(*(_QWORD *)this + 136LL) = *a6;
  *(struct _FD_XFORM *)(*(_QWORD *)this + 152LL) = *a6;
  *(struct _FD_XFORM *)(*(_QWORD *)this + 360LL) = *a6;
  *(struct _POINTL *)(*(_QWORD *)this + 648LL) = *a7;
  *(_QWORD *)(*(_QWORD *)this + 224LL) = *(_QWORD *)this + 240LL;
  RFONTOBJ::vSetNotionalToDevice(this, (struct EXFORMOBJ *)(*(_QWORD *)this + 224LL));
  *(_QWORD *)(*(_QWORD *)this + 120LL) = a5;
  *(_QWORD *)(*(_QWORD *)this + 128LL) = *(_QWORD *)a5;
  *(_QWORD *)(*(_QWORD *)this + 720LL) = 0LL;
  *(_QWORD *)(*(_QWORD *)this + 728LL) = 0LL;
  *(_QWORD *)(*(_QWORD *)this + 736LL) = 0LL;
  *(_QWORD *)(*(_QWORD *)this + 744LL) = 0LL;
  *(_DWORD *)(*(_QWORD *)this + 832LL) = 0;
  *(_DWORD *)(*(_QWORD *)this + 712LL) = 0;
  *(_DWORD *)(*(_QWORD *)this + 840LL) = 0;
  *(_DWORD *)(*(_QWORD *)this + 836LL) = 0;
  *(_DWORD *)(*(_QWORD *)this + 844LL) = *((_DWORD *)a5 + 3) & 0x100;
  v23 = *(_QWORD *)this;
  if ( a3 )
  {
    *(_QWORD *)(v23 + 104) = *(_QWORD *)a3;
    *(_QWORD *)(*(_QWORD *)this + 112LL) = *(_QWORD *)(*(_QWORD *)a3 + 1768LL);
  }
  else
  {
    *(_QWORD *)(v23 + 104) = 0LL;
    *(_QWORD *)(*(_QWORD *)this + 112LL) = 0LL;
  }
  v24 = *(_QWORD *)this;
  v65[0] = 0;
  *(_DWORD *)(v24 + 168) = 1;
  *(_DWORD *)(*(_QWORD *)this + 716LL) = *(_DWORD *)(*((_QWORD *)a5 + 4) + 48LL);
  *(_QWORD *)(*(_QWORD *)this + 472LL) = v19;
  v71 = *((_QWORD *)a5 + 4);
  v67 = *(_WORD *)(v71 + 116);
  RFONTOBJ::vXlatGlyphArray(this, &v67, 1, v65, 2u, 0);
  *(_DWORD *)(*(_QWORD *)this + 460LL) = v65[0];
  *(_DWORD *)(*(_QWORD *)this + 712LL) &= ~0x40u;
  memset_0(&v74, 0, sizeof(v74));
  *(_QWORD *)(*(_QWORD *)this + 96LL) = *(_QWORD *)(v70 + 88);
  if ( !(unsigned int)RFONTOBJ::bGetDEVICEMETRICS((POINTL **)this, &v74) )
  {
    goto LABEL_12;
  }
  if ( a2 )
  {
    *(POINTE *)(*(_QWORD *)this + 396LL) = v74.pteBase;
    *(POINTE *)(*(_QWORD *)this + 416LL) = v74.pteSide;
    v26 = *(_DWORD *)(*(_QWORD *)a2 + 352LL);
    v27 = *(_OWORD *)(*(_QWORD *)a2 + 336LL);
    v28 = *(_QWORD *)this;
    *(_OWORD *)(v28 + 172) = *(_OWORD *)(*(_QWORD *)a2 + 320LL);
    *(_OWORD *)(v28 + 188) = v27;
    *(_DWORD *)(v28 + 204) = v26;
    if ( !(unsigned int)RFONTOBJ::bCalcLayoutUnits(this, a2)
      || !(unsigned int)bGetNtoWScales(
                          (struct EPOINTFL *)(*(_QWORD *)this + 212LL),
                          a2,
                          (struct _FD_XFORM *)(*(_QWORD *)this + 360LL),
                          (struct PFEOBJ *)&v66,
                          (int *)(*(_QWORD *)this + 220LL)) )
    {
LABEL_12:
      v25 = *(_QWORD *)this;
LABEL_13:
      v72 = 0LL;
      v73 = 0LL;
      PushThreadGuardedObject((__int64)&v72, v25, (__int64)Win32FreePool);
      RFONTOBJ::vDestroyFont((struct _FONTOBJ **)this, 1);
      PopThreadGuardedObject((__int64)&v72);
      FreeIsolatedType<NSInstrumentation::CTypeIsolation<233472,912>>(*(Gre::Base **)this);
      goto LABEL_2;
    }
    v29 = *(_QWORD *)this;
    v65[0] = 0;
    bFToL((float)*(int *)(v29 + 316) * *(float *)(v29 + 416), (int *)v65, 0);
    *(_DWORD *)(v29 + 328) = v65[0];
    v30 = *(_QWORD *)this;
    v65[0] = 0;
    bFToL((float)*(int *)(v30 + 316) * *(float *)(v30 + 420), (int *)v65, 0);
    *(_DWORD *)(v30 + 332) = v65[0];
    v31 = *(_QWORD *)this;
    v65[0] = 0;
    bFToL((float)*(int *)(v31 + 320) * *(float *)(v31 + 416), (int *)v65, 0);
    *(_DWORD *)(v31 + 336) = v65[0];
    v32 = *(_QWORD *)this;
    v65[0] = 0;
    bFToL((float)*(int *)(v32 + 320) * *(float *)(v32 + 420), (int *)v65, 0);
    *(_DWORD *)(v32 + 340) = v65[0];
    *(_DWORD *)(*(_QWORD *)this + 432LL) = -1;
    if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)a2 + 976LL) + 208LL) == 1 )
    {
      v33 = *(_DWORD *)(v71 + 48);
      if ( (v33 & 4) == 0 )
      {
        if ( (v33 & 0x10) != 0 )
        {
          v34 = lNormAngle((unsigned int)(3600 - a4->elfEnumLogfontEx.elfLogFont.lfEscapement));
        }
        else
        {
          v34 = ulSimpleDeviceOrientation(this);
        }
        goto LABEL_22;
      }
LABEL_28:
      v34 = lNormAngle((unsigned int)(3600 - a4->elfEnumLogfontEx.elfLogFont.lfOrientation));
LABEL_22:
      *(_DWORD *)(*(_QWORD *)this + 392LL) = v34;
      goto LABEL_23;
    }
    *(_DWORD *)(*(_QWORD *)this + 392LL) = RFONTOBJ::ulSimpleOrientation(this, a2);
    if ( *(_DWORD *)(*(_QWORD *)this + 392LL) >= 0xE10u && (*(_DWORD *)(*(_QWORD *)this + 716LL) & 0x10) != 0 )
    {
      goto LABEL_28;
    }
  }
LABEL_23:
  v35 = 0;
  *(_DWORD *)(*(_QWORD *)this + 656LL) = a10;
  v36 = *(_QWORD *)(*(_QWORD *)this + 96LL);
  v37 = *(_QWORD *)(*(_QWORD *)(SGDGetSessionState(a10) + 32) + 23448LL);
  if ( *(_QWORD *)(*(_QWORD *)this + 96LL) == v37 )
  {
    if ( (unsigned int)UmfdQueryFontCapsEx(*(_QWORD *)(*(_QWORD *)this + 24LL), v37, &v68) != -1 )
    {
      v35 = v69;
    }
  }
  else
  {
    v38 = *(unsigned int (__fastcall **)(__int64, int *))(v36 + 3016);
    if ( v38 && v38(2LL, &v68) != -1 )
    {
      v35 = v69;
    }
  }
  v39 = *(_QWORD *)this;
  if ( (*(_DWORD *)(v36 + 40) & 0x2000) == 0 )
  {
    *(_DWORD *)(v39 + 92) = 1;
    *(_DWORD *)(*(_QWORD *)this + 88LL) = 0;
    goto LABEL_57;
  }
  v40 = *(_DWORD *)(v39 + 12);
  *(_DWORD *)(v39 + 92) = 0;
  v41 = (v40 & 0x10010000) != 0 ? 400 : 800;
  v39 = v41;
  *(_DWORD *)(*(_QWORD *)this + 88LL) = 1;
  v42 = *(_QWORD *)this;
  if ( a10 )
  {
    *(_DWORD *)(v42 + 88) = 2;
    goto LABEL_48;
  }
  v43 = *(_QWORD *)(v42 + 104);
  if ( v43 )
  {
    v44 = (*(_DWORD *)(v43 + 40) & 0x8000) == 0;
    *(_QWORD *)v65 = *(_QWORD *)(v42 + 104);
    if ( !v44 )
    {
      if ( KeAreApcsDisabled() )
      {
LABEL_42:
        v39 = v41;
        if ( (*(_DWORD *)(v43 + 1792) & 0x40000000) != 0 )
        {
          v39 = 3 * (unsigned int)PDEVOBJ::ulLogPixelsY((PDEVOBJ *)v65);
          if ( (unsigned int)v39 <= 0x320 )
          {
            v39 = v41;
          }
          if ( (unsigned int)v39 > 0x960 )
          {
            v39 = 2400LL;
          }
        }
        goto LABEL_47;
      }
      v42 = *(_QWORD *)this;
    }
    if ( *(_QWORD *)(v43 + 2960) )
    {
      v72 = 0LL;
      v73 = 0LL;
      PushThreadGuardedObject((__int64)&v72, v42, (__int64)vRestartbRealizeFont);
      *(_DWORD *)(*(_QWORD *)this + 88LL) = (*(__int64 (__fastcall **)(_QWORD))(v43 + 2960))(*(_QWORD *)(*(_QWORD *)this + 112LL));
      PopThreadGuardedObject((__int64)&v72);
    }
    goto LABEL_42;
  }
LABEL_47:
  v12 = v66;
LABEL_48:
  v45 = *(_DWORD **)this;
  if ( *(_DWORD *)(*(_QWORD *)this + 88LL) == 1 )
  {
    if ( (v35 & 2) == 0
      || (v45[179] & 0x8000) != 0 && (v45[86] > (unsigned int)(2 * v39) || v45[87] > (unsigned int)v39) )
    {
      v45[22] = 2;
    }
  }
  else if ( *(_DWORD *)(*(_QWORD *)this + 88LL) == 2 && (v35 & 1) == 0 )
  {
    v45[22] = 1;
  }
LABEL_57:
  v46 = *(_QWORD *)(SGDGetSessionState(v39) + 32);
  if ( *(_DWORD *)(*(_QWORD *)this + 88LL) == 2 )
  {
    *(_DWORD *)(*(_QWORD *)this + 12LL) &= 0x8FFEFFFF;
  }
  if ( a10 )
  {
    v25 = *(_QWORD *)this;
    if ( *(_DWORD *)(*(_QWORD *)this + 88LL) != 2 )
    {
      goto LABEL_13;
    }
  }
  if ( !a11 || (v47 = 1, *(_DWORD *)(*(_QWORD *)this + 392LL)) )
  {
    v47 = 0;
  }
  *(_DWORD *)(*(_QWORD *)this + 640LL) = v47;
  inited = RFONTOBJ::bInitCache(this, a12);
  v49 = *(Gre::Base **)this;
  if ( !inited )
  {
    v25 = *(_QWORD *)this;
    goto LABEL_13;
  }
  *((_QWORD *)v49 + 86) = 0LL;
  *(_QWORD *)v65 = *((_QWORD *)Gre::Base::Globals(v49) + 3);
  GreAcquireSemaphore(*(__int64 *)v65);
  v50 = *(_DWORD *)(v46 + 23408);
  v44 = v50 == -1;
  v51 = v50 + 1;
  *(_DWORD *)(v46 + 23408) = v51;
  if ( v44 )
  {
    *(_DWORD *)(v46 + 23408) = 1;
    v51 = 1;
  }
  **(_DWORD **)this = v51;
  if ( a3 )
  {
    *(_DWORD *)(*(_QWORD *)this + 660LL) = 1;
    v66 = PDEVOBJ::prfntActive(a3);
    RFONTOBJ::vInsert((unsigned __int64 *)this, (unsigned __int64 *)&v66, 1);
    PDEVOBJ::prfntActive(a3, v66);
  }
  v52 = v70;
  v66 = *(struct RFONT **)(v70 + 72);
  RFONTOBJ::vInsert((unsigned __int64 *)this, (unsigned __int64 *)&v66, 0);
  *(_QWORD *)(v52 + 72) = v66;
  SEMOBJ::vUnlock((SEMOBJ *)v65);
  v53 = *(_DWORD *)(*(_QWORD *)this + 12LL);
  if ( *(_DWORD *)(*(_QWORD *)this + 88LL) == 1 )
  {
    v54 = v53 | 1;
  }
  else
  {
    v54 = v53 & 0xFFFFFFFE;
  }
  *(_DWORD *)(*(_QWORD *)this + 12LL) = v54;
  if ( a2 )
  {
    *(_DWORD *)(*(_QWORD *)this + 208LL) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)a2 + 976LL) + 208LL);
  }
  else
  {
    *(_DWORD *)(*(_QWORD *)this + 208LL) = 0;
  }
  if ( !*(_DWORD *)(v46 + 19352) || (v55 = 1, (*((_DWORD *)v12 + 3) & 0x10) == 0) )
  {
    v55 = 0;
  }
  *(_DWORD *)(*(_QWORD *)this + 708LL) = v55;
  v56 = *(_QWORD *)this;
  if ( (*(_DWORD *)(*(_QWORD *)this + 12LL) & 0x10000000) != 0 )
  {
    if ( (*(_DWORD *)(v56 + 204) & 1) == 0 || (v57 = 1, *(_DWORD *)(v56 + 328)) )
    {
      v57 = 0;
    }
    v58 = *(_QWORD *)(*(_QWORD *)(v56 + 120) + 32LL);
    if ( (*(_DWORD *)(v58 + 48) & 0x401000) != 0 )
    {
      if ( v57 )
      {
        if ( *(_WORD *)(v58 + 46) <= 0x190u )
        {
          v59 = (const wchar_t *)(v58 + *(int *)(v58 + 8));
          if ( !_wcsicmp(v59, L"Courier New")
            || !_wcsicmp(v59, L"Rod")
            || !_wcsicmp(v59, L"Rod Transparent")
            || !_wcsicmp(v59, L"Fixed Miriam Transparent")
            || !_wcsicmp(v59, L"Miriam Fixed")
            || !_wcsicmp(v59, L"Simplified Arabic Fixed") )
          {
            *(_DWORD *)(*(_QWORD *)this + 64LL) = 1;
          }
        }
      }
    }
    v60 = *(_QWORD *)this;
    if ( (*(_DWORD *)(*(_QWORD *)this + 12LL) & 0x20000000) != 0 )
    {
      v72 = 0LL;
      *(_QWORD *)&v73 = 0LL;
      EXFORMOBJ::vGetCoefficient(v60 + 224, (__int64)&v72);
      v61 = *(_BYTE **)(v52 + 192);
      v62 = (float)*(__int16 *)(v71 + 56) * *((float *)&v72 + 3);
      *((float *)&v72 + 3) = v62;
      if ( v61 )
      {
        v63 = 0;
        if ( *v61 )
        {
          v64 = v61 + 4;
          while ( *v64 != (int)v62 )
          {
            ++v63;
            v64 += 80;
            if ( v63 >= (unsigned __int8)*v61 )
            {
              goto LABEL_101;
            }
          }
          v17 = (__int64)&v61[80 * v63 + 4];
        }
      }
LABEL_101:
      *(_QWORD *)(*(_QWORD *)this + 72LL) = v17;
    }
  }
  return 1LL;
}

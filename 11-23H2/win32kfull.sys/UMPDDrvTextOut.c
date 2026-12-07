/*
 * XREFs of ?UMPDDrvTextOut@@YAHPEAU_SURFOBJ@@PEAU_STROBJ@@PEAU_FONTOBJ@@PEAU_CLIPOBJ@@PEAU_RECTL@@4PEAU_BRUSHOBJ@@5PEAU_POINTL@@K@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0XUMPDOBJ@@QEAA@XZ
 *     ??1RFONTOBJ@@QEAA@XZ
 *     ??1XUMPDOBJ@@QEAA@XZ
 *     ?bDeleteLargeBitmaps@UMPDOBJ@@QEAAHPEAU_SURFOBJ@@00@Z
 *     ?bThunkLargeBitmap@UMPDOBJ@@QEAAHPEAU_SURFOBJ@@PEAPEAX1PEAH2PEAK@Z
 *     ?pfo@UMPDOBJ@@QEAAHPEAPEAU_FONTOBJ@@@Z
 *     ?pso@UMPDOBJ@@AEAAHPEAU_DDIOBJMAP@@PEAPEAU_SURFOBJ@@H@Z
 *     ?pstro@UMPDOBJ@@QEAAHPEAPEAU_STROBJ@@@Z
 *     ?Thunk@UMPDOBJ@@QEAAKPEAXK0K@Z
 *     ?ThunkBRUSHOBJ@UMPDOBJ@@QEAAHPEAU_DDIOBJMAP@@PEAPEAX@Z
 *     ?ThunkDDIOBJ@UMPDOBJ@@AEAAHPEAU_DDIOBJMAP@@PEAPEAXKPEAX@Z
 *     ?ThunkMemBlock@UMPDOBJ@@QEAAHPEAPEAXK@Z
 *     ?UMPDAcquireRFONTSem@@YAXAEAVRFONTOBJ@@PEAVUMPDOBJ@@KKPEBH@Z
 *     ?UMPDReleaseRFONTSem@@YAHAEAVRFONTOBJ@@PEAVUMPDOBJ@@PEAK2PEAPEAH@Z
 *     __security_check_cookie
 *     Feature_2143446329__private_IsEnabledDeviceUsage
 */

__int64 __fastcall UMPDDrvTextOut(
        struct _SURFOBJ *a1,
        struct _STROBJ *a2,
        struct _FONTOBJ *a3,
        struct _CLIPOBJ *a4,
        struct _RECTL *a5,
        struct _RECTL *a6,
        struct _BRUSHOBJ *a7,
        struct _BRUSHOBJ *a8,
        struct _POINTL *a9,
        unsigned int a10)
{
  unsigned int v11; // edi
  int v12; // r13d
  UMPDOBJ *v14; // rbx
  int v15; // esi
  struct _RECTL *i; // rcx
  unsigned int v17; // esi
  int v18; // eax
  unsigned int v19; // edx
  __int64 cGlyphs; // rax
  unsigned int v21; // edx
  unsigned __int64 v22; // rax
  unsigned int v23; // ecx
  int v24; // edx
  unsigned int v25; // ecx
  unsigned int v26; // eax
  __int64 v27; // rcx
  struct _FONTOBJ *v28; // r12
  int IsEnabledDeviceUsage; // eax
  struct _DDIOBJMAP *v30; // rdx
  int v32; // eax
  struct _DDIOBJMAP *v33; // rdx
  int v34; // eax
  int v35; // eax
  size_t Size; // [rsp+20h] [rbp-E0h]
  unsigned int v38; // [rsp+40h] [rbp-C0h] BYREF
  int v39[2]; // [rsp+48h] [rbp-B8h] BYREF
  int v40; // [rsp+50h] [rbp-B0h] BYREF
  void *v41; // [rsp+58h] [rbp-A8h] BYREF
  void *v42; // [rsp+60h] [rbp-A0h] BYREF
  struct UMPDOBJ *v43; // [rsp+68h] [rbp-98h] BYREF
  struct _FONTOBJ *v44; // [rsp+70h] [rbp-90h]
  struct _CLIPOBJ *v45; // [rsp+78h] [rbp-88h]
  struct _RECTL *v46; // [rsp+80h] [rbp-80h]
  struct _BRUSHOBJ *v47; // [rsp+88h] [rbp-78h]
  struct _BRUSHOBJ *v48; // [rsp+90h] [rbp-70h]
  struct _POINTL *v49; // [rsp+98h] [rbp-68h]
  _DWORD v50[2]; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v51; // [rsp+A8h] [rbp-58h]
  __int64 v52; // [rsp+B0h] [rbp-50h]
  struct _SURFOBJ *v53; // [rsp+B8h] [rbp-48h] BYREF
  struct _STROBJ *v54; // [rsp+C0h] [rbp-40h] BYREF
  struct _FONTOBJ *v55; // [rsp+C8h] [rbp-38h] BYREF
  void *v56; // [rsp+D0h] [rbp-30h] BYREF
  void *v57; // [rsp+D8h] [rbp-28h] BYREF
  void *v58; // [rsp+E0h] [rbp-20h] BYREF
  void *v59; // [rsp+E8h] [rbp-18h] BYREF
  void *v60; // [rsp+F0h] [rbp-10h] BYREF
  void *v61; // [rsp+F8h] [rbp-8h] BYREF
  unsigned int v62; // [rsp+100h] [rbp+0h]
  int v63; // [rsp+104h] [rbp+4h]

  v40 = 0;
  v11 = 1;
  v46 = a6;
  v12 = 0;
  v47 = a7;
  v48 = a8;
  v49 = a9;
  v45 = a4;
  v44 = a3;
  v38 = 1;
  v39[0] = 0;
  XUMPDOBJ::XUMPDOBJ((XUMPDOBJ *)&v43);
  v14 = v43;
  v41 = 0LL;
  v42 = 0LL;
  v51 = 0LL;
  v63 = 0;
  if ( !v43 )
  {
    goto LABEL_42;
  }
  if ( a5 )
  {
    v15 = 1;
    for ( i = a5; i->left != i->right; ++v15 )
    {
      ++i;
    }
    v17 = 16 * v15;
  }
  else
  {
    v17 = 0;
  }
  if ( !*((_DWORD *)v43 + 110) )
  {
    goto LABEL_19;
  }
  v18 = 272;
  v19 = 272;
  if ( a2 )
  {
    cGlyphs = a2->cGlyphs;
    v21 = 2 * cGlyphs;
    if ( (unsigned __int64)(2 * cGlyphs) > 0xFFFFFFFF )
    {
      goto LABEL_42;
    }
    v22 = 24 * cGlyphs;
    if ( v22 > 0xFFFFFFFF )
    {
      goto LABEL_42;
    }
    if ( v21 + 7 < v21 )
    {
      goto LABEL_42;
    }
    v23 = (v21 + 7) & 0xFFFFFFF8;
    if ( (int)v22 + 7 < (unsigned int)v22 )
    {
      goto LABEL_42;
    }
    v24 = (v22 + 7) & 0xFFFFFFF8;
    v25 = v23 + 320;
    if ( v25 < 0x140 )
    {
      goto LABEL_42;
    }
    v18 = v25 + v24;
    if ( v25 + v24 < v25 )
    {
      goto LABEL_42;
    }
    v19 = v25 + v24;
  }
  if ( v17 + 7 < v17 || v18 + ((v17 + 7) & 0xFFFFFFF8) < v19 )
  {
LABEL_42:
    v11 = 0;
    goto LABEL_43;
  }
  v38 = v18 + ((v17 + 7) & 0xFFFFFFF8);
  v26 = UMPDOBJ::bThunkLargeBitmap(v43, a1, &v41, &v42, &v40, v39, &v38);
  v12 = v39[0];
  v11 = v26;
  v38 = v26;
LABEL_19:
  v50[0] = 104;
  v50[1] = 23;
  v27 = *(_QWORD *)v14;
  v56 = v45;
  v58 = v46;
  v59 = v47;
  v60 = v48;
  v57 = a5;
  v54 = a2;
  v28 = v44;
  v61 = v49;
  v62 = a10;
  v52 = v27;
  v53 = a1;
  v55 = v44;
  if ( v11
    && (unsigned int)UMPDOBJ::pso(v14, (UMPDOBJ *)((char *)v14 + 64), &v53)
    && (unsigned int)UMPDOBJ::pstro(v14, &v54)
    && (unsigned int)UMPDOBJ::pfo(v14, (__m128i **)&v55)
    && (unsigned int)UMPDOBJ::ThunkDDIOBJ(v14, (UMPDOBJ *)((char *)v14 + 112), (const void **)&v56, 0x18u, 0LL)
    && (unsigned int)UMPDOBJ::ThunkMemBlock(v14, (const void **)&v57, v17)
    && (unsigned int)UMPDOBJ::ThunkMemBlock(v14, (const void **)&v58, 0x10u) )
  {
    IsEnabledDeviceUsage = Feature_2143446329__private_IsEnabledDeviceUsage();
    v30 = (UMPDOBJ *)((char *)v14 + 144);
    if ( IsEnabledDeviceUsage
       ? UMPDOBJ::ThunkBRUSHOBJ(v14, v30, (const void **)&v59)
       : (unsigned int)UMPDOBJ::ThunkDDIOBJ(v14, v30, (const void **)&v59, 0x18u, 0LL) )
    {
      v32 = Feature_2143446329__private_IsEnabledDeviceUsage();
      v33 = (UMPDOBJ *)((char *)v14 + 160);
      v34 = v32
          ? UMPDOBJ::ThunkBRUSHOBJ(v14, v33, (const void **)&v60)
          : UMPDOBJ::ThunkDDIOBJ(v14, v33, (const void **)&v60, 0x18u, 0LL);
      if ( v34 && (unsigned int)UMPDOBJ::ThunkMemBlock(v14, (const void **)&v61, 8u) )
      {
        *(_QWORD *)v39 = v28;
        UMPDReleaseRFONTSem((struct RFONTOBJ *)v39, v14, 0LL, 0LL, 0LL);
        LODWORD(Size) = 4;
        v35 = UMPDOBJ::Thunk(v14, v50, 0x68u, &v38, Size);
        v11 = v38;
        if ( v35 == -1 )
        {
          v11 = 0;
        }
        UMPDAcquireRFONTSem((struct RFONTOBJ *)v39, v14, 0, 0, 0LL);
        *(_QWORD *)v39 = 0LL;
        RFONTOBJ::~RFONTOBJ((RFONTOBJ *)v39);
      }
    }
  }
  if ( v40 )
  {
    if ( v12 )
    {
      UMPDOBJ::bDeleteLargeBitmaps(v14, a1, 0LL, 0LL);
    }
    a1->pvBits = v41;
    a1->pvScan0 = v42;
  }
LABEL_43:
  XUMPDOBJ::~XUMPDOBJ(&v43);
  return v11;
}

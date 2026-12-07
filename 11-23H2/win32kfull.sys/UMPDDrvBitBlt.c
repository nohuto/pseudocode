/*
 * XREFs of ?UMPDDrvBitBlt@@YAHPEAU_SURFOBJ@@00PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@PEAU_POINTL@@4PEAU_BRUSHOBJ@@4K@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0XUMPDOBJ@@QEAA@XZ
 *     ??1XUMPDOBJ@@QEAA@XZ
 *     ?bPrepareBitmapsForClient@UMPDOBJ@@QEAAHPEAPEAU_SURFOBJ@@0@Z
 *     ?bThunkLargeBitmaps@UMPDOBJ@@QEAAHPEAU_SURFOBJ@@00PEAPEAX11111PEAH22222PEAK@Z
 *     ?pso@UMPDOBJ@@AEAAHPEAU_DDIOBJMAP@@PEAPEAU_SURFOBJ@@H@Z
 *     ?pxlo@UMPDOBJ@@QEAAHPEAPEAU_XLATEOBJ@@@Z
 *     ?RestoreBitmaps@UMPDOBJ@@QEAAXPEAU_SURFOBJ@@00PEAX11111HHHHHH@Z
 *     ?Thunk@UMPDOBJ@@QEAAKPEAXK0K@Z
 *     ?ThunkBRUSHOBJ@UMPDOBJ@@QEAAHPEAU_DDIOBJMAP@@PEAPEAX@Z
 *     ?ThunkDDIOBJ@UMPDOBJ@@AEAAHPEAU_DDIOBJMAP@@PEAPEAXKPEAX@Z
 *     ?ThunkMemBlock@UMPDOBJ@@QEAAHPEAPEAXK@Z
 *     __security_check_cookie
 *     Feature_2143446329__private_IsEnabledDeviceUsage
 *     memset_0
 */

__int64 __fastcall UMPDDrvBitBlt(
        struct _SURFOBJ *a1,
        struct _SURFOBJ *a2,
        struct _SURFOBJ *a3,
        struct _CLIPOBJ *a4,
        struct _XLATEOBJ *a5,
        struct _RECTL *a6,
        struct _POINTL *a7,
        struct _POINTL *a8,
        struct _BRUSHOBJ *a9,
        struct _POINTL *a10,
        unsigned int a11)
{
  struct _SURFOBJ *v11; // rdi
  int v12; // r15d
  int v13; // esi
  int v14; // r14d
  UMPDOBJ *v15; // rcx
  struct _SURFOBJ **v16; // r8
  UMPDOBJ *v17; // rbx
  struct _SURFOBJ *v18; // r12
  unsigned int v19; // eax
  unsigned int v20; // eax
  unsigned int v21; // edi
  int IsEnabledDeviceUsage; // eax
  struct _DDIOBJMAP *v23; // rdx
  size_t Size; // [rsp+20h] [rbp-F0h]
  unsigned int v27; // [rsp+90h] [rbp-80h] BYREF
  int v28; // [rsp+94h] [rbp-7Ch] BYREF
  int v29; // [rsp+98h] [rbp-78h] BYREF
  int v30; // [rsp+9Ch] [rbp-74h] BYREF
  int v31; // [rsp+A0h] [rbp-70h] BYREF
  int v32; // [rsp+A4h] [rbp-6Ch] BYREF
  int v33; // [rsp+A8h] [rbp-68h] BYREF
  struct _SURFOBJ *v34; // [rsp+B0h] [rbp-60h]
  struct _SURFOBJ *v35; // [rsp+B8h] [rbp-58h] BYREF
  void *v36; // [rsp+C0h] [rbp-50h] BYREF
  void *v37; // [rsp+C8h] [rbp-48h] BYREF
  void *v38; // [rsp+D0h] [rbp-40h] BYREF
  void *v39; // [rsp+D8h] [rbp-38h] BYREF
  void *v40; // [rsp+E0h] [rbp-30h] BYREF
  void *v41; // [rsp+E8h] [rbp-28h] BYREF
  struct _SURFOBJ *v42; // [rsp+F0h] [rbp-20h]
  UMPDOBJ *v43; // [rsp+F8h] [rbp-18h] BYREF
  struct _CLIPOBJ *v44; // [rsp+100h] [rbp-10h]
  struct _RECTL *v45; // [rsp+108h] [rbp-8h]
  struct _POINTL *v46; // [rsp+110h] [rbp+0h]
  struct _POINTL *v47; // [rsp+118h] [rbp+8h]
  struct _BRUSHOBJ *v48; // [rsp+120h] [rbp+10h]
  struct _POINTL *v49; // [rsp+128h] [rbp+18h]
  _DWORD v50[4]; // [rsp+130h] [rbp+20h] BYREF
  __int64 v51; // [rsp+140h] [rbp+30h]
  struct _SURFOBJ *v52; // [rsp+148h] [rbp+38h] BYREF
  struct _SURFOBJ *v53; // [rsp+150h] [rbp+40h] BYREF
  struct _SURFOBJ *v54; // [rsp+158h] [rbp+48h] BYREF
  void *v55; // [rsp+160h] [rbp+50h] BYREF
  struct _XLATEOBJ *v56; // [rsp+168h] [rbp+58h] BYREF
  void *v57; // [rsp+170h] [rbp+60h] BYREF
  void *v58; // [rsp+178h] [rbp+68h] BYREF
  void *v59; // [rsp+180h] [rbp+70h] BYREF
  void *v60; // [rsp+188h] [rbp+78h] BYREF
  void *v61; // [rsp+190h] [rbp+80h] BYREF
  unsigned int v62; // [rsp+198h] [rbp+88h]

  v11 = a1;
  v45 = a6;
  v12 = 0;
  v13 = 0;
  v46 = a7;
  v14 = 0;
  v47 = a8;
  v48 = a9;
  v42 = a1;
  v49 = a10;
  v44 = a4;
  v34 = a3;
  v35 = a2;
  v27 = 1;
  v33 = 0;
  v32 = 0;
  v31 = 0;
  v28 = 0;
  v29 = 0;
  v30 = 0;
  XUMPDOBJ::XUMPDOBJ((XUMPDOBJ *)&v43);
  v41 = 0LL;
  v39 = 0LL;
  v37 = 0LL;
  v40 = 0LL;
  v38 = 0LL;
  v36 = 0LL;
  memset_0(v50, 0, 0x70uLL);
  v17 = v43;
  if ( !v43 || !(unsigned int)UMPDOBJ::bPrepareBitmapsForClient(v15, &v35, v16) )
  {
    v21 = 0;
    goto LABEL_28;
  }
  v18 = v35;
  if ( !*((_DWORD *)v17 + 110) )
  {
    goto LABEL_9;
  }
  if ( a5 )
  {
    v19 = ((4 * a5->cEntries + 7) & 0xFFFFFFF8) + 232;
  }
  else
  {
    v19 = 208;
  }
  v27 = v19;
  v20 = UMPDOBJ::bThunkLargeBitmaps(
          v17,
          v11,
          v35,
          v34,
          &v41,
          &v40,
          &v39,
          &v38,
          &v37,
          &v36,
          &v33,
          &v28,
          &v32,
          &v29,
          &v31,
          &v30,
          &v27);
  v12 = v28;
  v21 = v20;
  v13 = v29;
  v14 = v30;
  v27 = v20;
  if ( v20 )
  {
    v11 = v42;
LABEL_9:
    v50[0] = 112;
    v50[1] = 18;
    v51 = *(_QWORD *)v17;
    v54 = v34;
    v55 = v44;
    v57 = v45;
    v58 = v46;
    v59 = v47;
    v60 = v48;
    v61 = v49;
    v62 = a11;
    v52 = v11;
    v53 = v18;
    v56 = a5;
    v21 = 0;
    if ( (unsigned int)UMPDOBJ::pso(v17, (UMPDOBJ *)((char *)v17 + 64), &v52)
      && (unsigned int)UMPDOBJ::pso(v17, (UMPDOBJ *)((char *)v17 + 80), &v53)
      && (unsigned int)UMPDOBJ::pso(v17, (UMPDOBJ *)((char *)v17 + 96), &v54)
      && (unsigned int)UMPDOBJ::ThunkDDIOBJ(v17, (UMPDOBJ *)((char *)v17 + 112), (const void **)&v55, 0x18u, 0LL)
      && (unsigned int)UMPDOBJ::pxlo(v17, &v56)
      && (unsigned int)UMPDOBJ::ThunkMemBlock(v17, (const void **)&v57, 0x10u)
      && (unsigned int)UMPDOBJ::ThunkMemBlock(v17, (const void **)&v58, 8u)
      && (unsigned int)UMPDOBJ::ThunkMemBlock(v17, (const void **)&v59, 8u) )
    {
      IsEnabledDeviceUsage = Feature_2143446329__private_IsEnabledDeviceUsage();
      v23 = (UMPDOBJ *)((char *)v17 + 144);
      if ( IsEnabledDeviceUsage
         ? UMPDOBJ::ThunkBRUSHOBJ(v17, v23, (const void **)&v60)
         : (unsigned int)UMPDOBJ::ThunkDDIOBJ(v17, v23, (const void **)&v60, 0x18u, 0LL) )
      {
        if ( (unsigned int)UMPDOBJ::ThunkMemBlock(v17, (const void **)&v61, 8u) )
        {
          LODWORD(Size) = 4;
          if ( (unsigned int)UMPDOBJ::Thunk(v17, v50, 0x70u, &v27, Size) != -1 )
          {
            if ( v27 )
            {
              v21 = 1;
            }
          }
        }
      }
    }
  }
  if ( *((_DWORD *)v17 + 110) )
  {
    UMPDOBJ::RestoreBitmaps(
      v17,
      (unsigned __int64)v42,
      (unsigned __int64)v18,
      (unsigned __int64)v34,
      v41,
      v40,
      v39,
      v38,
      v37,
      v36,
      v33,
      v12,
      v32,
      v13,
      v31,
      v14);
  }
LABEL_28:
  XUMPDOBJ::~XUMPDOBJ(&v43);
  return v21;
}

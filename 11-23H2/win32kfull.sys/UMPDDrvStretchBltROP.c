/*
 * XREFs of ?UMPDDrvStretchBltROP@@YAHPEAU_SURFOBJ@@00PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAUtagCOLORADJUSTMENT@@PEAU_POINTL@@PEAU_RECTL@@54KPEAU_BRUSHOBJ@@K@Z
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

__int64 __fastcall UMPDDrvStretchBltROP(
        struct _SURFOBJ *a1,
        struct _SURFOBJ *a2,
        struct _SURFOBJ *a3,
        struct _CLIPOBJ *a4,
        struct _XLATEOBJ *a5,
        struct tagCOLORADJUSTMENT *a6,
        struct _POINTL *a7,
        struct _RECTL *a8,
        struct _RECTL *a9,
        struct _POINTL *a10,
        unsigned int a11,
        struct _BRUSHOBJ *a12,
        unsigned int a13)
{
  struct _SURFOBJ *v13; // rdi
  int v14; // r15d
  int v15; // esi
  int v16; // r14d
  UMPDOBJ *v17; // rcx
  struct _SURFOBJ **v18; // r8
  UMPDOBJ *v19; // rbx
  struct _SURFOBJ *v20; // r12
  unsigned int v21; // eax
  unsigned int v22; // eax
  unsigned int v23; // edi
  int IsEnabledDeviceUsage; // eax
  struct _DDIOBJMAP *v25; // rdx
  size_t Size; // [rsp+20h] [rbp-F0h]
  unsigned int v29; // [rsp+90h] [rbp-80h] BYREF
  int v30; // [rsp+94h] [rbp-7Ch] BYREF
  int v31; // [rsp+98h] [rbp-78h] BYREF
  int v32; // [rsp+9Ch] [rbp-74h] BYREF
  int v33; // [rsp+A0h] [rbp-70h] BYREF
  int v34; // [rsp+A4h] [rbp-6Ch] BYREF
  int v35; // [rsp+A8h] [rbp-68h] BYREF
  struct _SURFOBJ *v36; // [rsp+B0h] [rbp-60h]
  struct _SURFOBJ *v37; // [rsp+B8h] [rbp-58h] BYREF
  void *v38; // [rsp+C0h] [rbp-50h] BYREF
  void *v39; // [rsp+C8h] [rbp-48h] BYREF
  void *v40; // [rsp+D0h] [rbp-40h] BYREF
  void *v41; // [rsp+D8h] [rbp-38h] BYREF
  void *v42; // [rsp+E0h] [rbp-30h] BYREF
  void *v43; // [rsp+E8h] [rbp-28h] BYREF
  struct _SURFOBJ *v44; // [rsp+F0h] [rbp-20h]
  UMPDOBJ *v45; // [rsp+F8h] [rbp-18h] BYREF
  struct _CLIPOBJ *v46; // [rsp+100h] [rbp-10h]
  struct tagCOLORADJUSTMENT *v47; // [rsp+108h] [rbp-8h]
  struct _POINTL *v48; // [rsp+110h] [rbp+0h]
  struct _RECTL *v49; // [rsp+118h] [rbp+8h]
  struct _RECTL *v50; // [rsp+120h] [rbp+10h]
  struct _POINTL *v51; // [rsp+128h] [rbp+18h]
  struct _BRUSHOBJ *v52; // [rsp+130h] [rbp+20h]
  _DWORD v53[4]; // [rsp+140h] [rbp+30h] BYREF
  __int64 v54; // [rsp+150h] [rbp+40h]
  struct _SURFOBJ *v55; // [rsp+158h] [rbp+48h] BYREF
  struct _SURFOBJ *v56; // [rsp+160h] [rbp+50h] BYREF
  struct _SURFOBJ *v57; // [rsp+168h] [rbp+58h] BYREF
  void *v58; // [rsp+170h] [rbp+60h] BYREF
  struct _XLATEOBJ *v59; // [rsp+178h] [rbp+68h] BYREF
  void *v60; // [rsp+180h] [rbp+70h] BYREF
  void *v61; // [rsp+188h] [rbp+78h] BYREF
  void *v62; // [rsp+190h] [rbp+80h] BYREF
  void *v63; // [rsp+198h] [rbp+88h] BYREF
  void *v64; // [rsp+1A0h] [rbp+90h] BYREF
  unsigned int v65; // [rsp+1A8h] [rbp+98h]
  void *v66; // [rsp+1B0h] [rbp+A0h] BYREF
  unsigned int v67; // [rsp+1B8h] [rbp+A8h]

  v13 = a1;
  v47 = a6;
  v14 = 0;
  v15 = 0;
  v48 = a7;
  v16 = 0;
  v49 = a8;
  v50 = a9;
  v51 = a10;
  v44 = a1;
  v52 = a12;
  v46 = a4;
  v36 = a3;
  v37 = a2;
  v29 = 1;
  v35 = 0;
  v34 = 0;
  v33 = 0;
  v30 = 0;
  v31 = 0;
  v32 = 0;
  XUMPDOBJ::XUMPDOBJ((XUMPDOBJ *)&v45);
  v43 = 0LL;
  v41 = 0LL;
  v39 = 0LL;
  v42 = 0LL;
  v40 = 0LL;
  v38 = 0LL;
  memset_0(v53, 0, 0x80uLL);
  v19 = v45;
  if ( !v45 || !(unsigned int)UMPDOBJ::bPrepareBitmapsForClient(v17, &v37, v18) )
  {
    v23 = 0;
    goto LABEL_29;
  }
  v20 = v37;
  if ( !*((_DWORD *)v19 + 110) )
  {
    goto LABEL_9;
  }
  if ( a5 )
  {
    v21 = ((4 * a5->cEntries + 7) & 0xFFFFFFF8) + 280;
  }
  else
  {
    v21 = 256;
  }
  v29 = v21;
  v22 = UMPDOBJ::bThunkLargeBitmaps(
          v19,
          v13,
          v37,
          v36,
          &v43,
          &v42,
          &v41,
          &v40,
          &v39,
          &v38,
          &v35,
          &v30,
          &v34,
          &v31,
          &v33,
          &v32,
          &v29);
  v14 = v30;
  v23 = v22;
  v15 = v31;
  v16 = v32;
  v29 = v22;
  if ( v22 )
  {
    v13 = v44;
LABEL_9:
    v53[0] = 128;
    v53[1] = 69;
    v54 = *(_QWORD *)v19;
    v57 = v36;
    v58 = v46;
    v60 = v47;
    v61 = v48;
    v62 = v49;
    v63 = v50;
    v64 = v51;
    v65 = a11;
    v66 = v52;
    v67 = a13;
    v55 = v13;
    v56 = v20;
    v59 = a5;
    v23 = 0;
    if ( (unsigned int)UMPDOBJ::pso(v19, (UMPDOBJ *)((char *)v19 + 64), &v55)
      && (unsigned int)UMPDOBJ::pso(v19, (UMPDOBJ *)((char *)v19 + 80), &v56)
      && (unsigned int)UMPDOBJ::pso(v19, (UMPDOBJ *)((char *)v19 + 96), &v57)
      && (unsigned int)UMPDOBJ::ThunkDDIOBJ(v19, (UMPDOBJ *)((char *)v19 + 112), (const void **)&v58, 0x18u, 0LL)
      && (unsigned int)UMPDOBJ::pxlo(v19, &v59)
      && (unsigned int)UMPDOBJ::ThunkMemBlock(v19, (const void **)&v60, 0x18u)
      && (unsigned int)UMPDOBJ::ThunkMemBlock(v19, (const void **)&v61, 8u)
      && (unsigned int)UMPDOBJ::ThunkMemBlock(v19, (const void **)&v62, 0x10u)
      && (unsigned int)UMPDOBJ::ThunkMemBlock(v19, (const void **)&v63, 0x10u)
      && (unsigned int)UMPDOBJ::ThunkMemBlock(v19, (const void **)&v64, 8u) )
    {
      IsEnabledDeviceUsage = Feature_2143446329__private_IsEnabledDeviceUsage();
      v25 = (UMPDOBJ *)((char *)v19 + 144);
      if ( IsEnabledDeviceUsage
         ? UMPDOBJ::ThunkBRUSHOBJ(v19, v25, (const void **)&v66)
         : (unsigned int)UMPDOBJ::ThunkDDIOBJ(v19, v25, (const void **)&v66, 0x18u, 0LL) )
      {
        LODWORD(Size) = 4;
        if ( (unsigned int)UMPDOBJ::Thunk(v19, v53, 0x80u, &v29, Size) != -1 )
        {
          if ( v29 )
          {
            v23 = 1;
          }
        }
      }
    }
  }
  if ( *((_DWORD *)v19 + 110) )
  {
    UMPDOBJ::RestoreBitmaps(
      v19,
      (unsigned __int64)v44,
      (unsigned __int64)v20,
      (unsigned __int64)v36,
      v43,
      v42,
      v41,
      v40,
      v39,
      v38,
      v35,
      v14,
      v34,
      v15,
      v33,
      v16);
  }
LABEL_29:
  XUMPDOBJ::~XUMPDOBJ(&v45);
  return v23;
}

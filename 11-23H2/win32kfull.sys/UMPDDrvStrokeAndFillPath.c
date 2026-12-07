/*
 * XREFs of ?UMPDDrvStrokeAndFillPath@@YAHPEAU_SURFOBJ@@PEAU_PATHOBJ@@PEAU_CLIPOBJ@@PEAU_XFORMOBJ@@PEAU_BRUSHOBJ@@PEAU_LINEATTRS@@4PEAU_POINTL@@KK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0XUMPDOBJ@@QEAA@XZ
 *     ??1XUMPDOBJ@@QEAA@XZ
 *     ?bDeleteLargeBitmaps@UMPDOBJ@@QEAAHPEAU_SURFOBJ@@00@Z
 *     ?bThunkLargeBitmap@UMPDOBJ@@QEAAHPEAU_SURFOBJ@@PEAPEAX1PEAH2PEAK@Z
 *     ?pso@UMPDOBJ@@AEAAHPEAU_DDIOBJMAP@@PEAPEAU_SURFOBJ@@H@Z
 *     ?pxo@UMPDOBJ@@QEAAHPEAPEAU_XFORMOBJ@@@Z
 *     ?Thunk@UMPDOBJ@@QEAAKPEAXK0K@Z
 *     ?ThunkBRUSHOBJ@UMPDOBJ@@QEAAHPEAU_DDIOBJMAP@@PEAPEAX@Z
 *     ?ThunkDDIOBJ@UMPDOBJ@@AEAAHPEAU_DDIOBJMAP@@PEAPEAXKPEAX@Z
 *     ?ThunkLINEATTRS@UMPDOBJ@@QEAAHPEAPEAU_LINEATTRS@@@Z
 *     ?ThunkMemBlock@UMPDOBJ@@QEAAHPEAPEAXK@Z
 *     __security_check_cookie
 *     Feature_2143446329__private_IsEnabledDeviceUsage
 *     memset_0
 */

__int64 __fastcall UMPDDrvStrokeAndFillPath(
        struct _SURFOBJ *a1,
        struct _PATHOBJ *a2,
        struct _CLIPOBJ *a3,
        struct _XFORMOBJ *a4,
        struct _BRUSHOBJ *a5,
        struct _LINEATTRS *a6,
        struct _BRUSHOBJ *a7,
        struct _POINTL *a8,
        unsigned int a9,
        unsigned int a10)
{
  unsigned int v10; // edi
  int v13; // r15d
  UMPDOBJ *v14; // rbx
  unsigned int v15; // eax
  unsigned int v16; // eax
  int v17; // esi
  int IsEnabledDeviceUsage; // eax
  struct _DDIOBJMAP *v19; // rdx
  int v20; // eax
  int v21; // eax
  struct _DDIOBJMAP *v22; // rdx
  int v23; // eax
  size_t Size; // [rsp+20h] [rbp-E0h]
  unsigned int v26; // [rsp+40h] [rbp-C0h] BYREF
  int v27; // [rsp+44h] [rbp-BCh] BYREF
  int v28; // [rsp+48h] [rbp-B8h] BYREF
  void *v29; // [rsp+50h] [rbp-B0h] BYREF
  void *v30; // [rsp+58h] [rbp-A8h] BYREF
  UMPDOBJ *v31; // [rsp+60h] [rbp-A0h] BYREF
  struct _CLIPOBJ *v32; // [rsp+68h] [rbp-98h]
  struct _XFORMOBJ *v33; // [rsp+70h] [rbp-90h]
  struct _BRUSHOBJ *v34; // [rsp+78h] [rbp-88h]
  struct _BRUSHOBJ *v35; // [rsp+80h] [rbp-80h]
  struct _POINTL *v36; // [rsp+88h] [rbp-78h]
  _DWORD v37[4]; // [rsp+90h] [rbp-70h] BYREF
  __int64 v38; // [rsp+A0h] [rbp-60h]
  struct _SURFOBJ *v39; // [rsp+A8h] [rbp-58h] BYREF
  void *v40; // [rsp+B0h] [rbp-50h] BYREF
  void *v41; // [rsp+B8h] [rbp-48h] BYREF
  struct _XFORMOBJ *v42; // [rsp+C0h] [rbp-40h] BYREF
  void *v43; // [rsp+C8h] [rbp-38h] BYREF
  void *v44; // [rsp+D0h] [rbp-30h] BYREF
  struct _LINEATTRS *v45; // [rsp+D8h] [rbp-28h] BYREF
  void *v46; // [rsp+E0h] [rbp-20h] BYREF
  unsigned int v47; // [rsp+E8h] [rbp-18h]
  unsigned int v48; // [rsp+ECh] [rbp-14h]

  v10 = 0;
  v34 = a5;
  v35 = a7;
  v13 = 0;
  v36 = a8;
  v33 = a4;
  v32 = a3;
  v26 = 1;
  v28 = 0;
  v27 = 0;
  XUMPDOBJ::XUMPDOBJ((XUMPDOBJ *)&v31);
  v29 = 0LL;
  v30 = 0LL;
  memset_0(v37, 0, 0x60uLL);
  v14 = v31;
  if ( v31 )
  {
    if ( !*((_DWORD *)v31 + 110)
      || (!a6 ? (v15 = 200) : (v15 = ((4 * a6->cstyle + 7) & 0xFFFFFFF8) + 240),
          v26 = v15,
          v16 = UMPDOBJ::bThunkLargeBitmap(v31, a1, &v29, &v30, &v28, &v27, &v26),
          v13 = v27,
          v17 = v16,
          (v26 = v16) != 0) )
    {
      v37[0] = 96;
      v37[1] = 16;
      v38 = *(_QWORD *)v14;
      v41 = v32;
      v42 = v33;
      v43 = v34;
      v46 = v35;
      v44 = v36;
      v47 = a9;
      v48 = a10;
      v39 = a1;
      v40 = a2;
      v45 = a6;
      if ( !(unsigned int)UMPDOBJ::pso(v14, (UMPDOBJ *)((char *)v14 + 64), &v39)
        || !(unsigned int)UMPDOBJ::ThunkDDIOBJ(v14, (UMPDOBJ *)((char *)v14 + 224), (const void **)&v40, 8u, 0LL)
        || !(unsigned int)UMPDOBJ::ThunkDDIOBJ(v14, (UMPDOBJ *)((char *)v14 + 112), (const void **)&v41, 0x18u, 0LL)
        || !(unsigned int)UMPDOBJ::pxo(v14, &v42) )
      {
        goto LABEL_23;
      }
      IsEnabledDeviceUsage = Feature_2143446329__private_IsEnabledDeviceUsage();
      v19 = (UMPDOBJ *)((char *)v14 + 144);
      v20 = IsEnabledDeviceUsage
          ? UMPDOBJ::ThunkBRUSHOBJ(v14, v19, (const void **)&v43)
          : UMPDOBJ::ThunkDDIOBJ(v14, v19, (const void **)&v43, 0x18u, 0LL);
      if ( !v20
        || !(unsigned int)UMPDOBJ::ThunkLINEATTRS((char **)v14, &v45)
        || ((v21 = Feature_2143446329__private_IsEnabledDeviceUsage(), v22 = (UMPDOBJ *)((char *)v14 + 160), v21)
          ? (v23 = UMPDOBJ::ThunkBRUSHOBJ(v14, v22, (const void **)&v46))
          : (v23 = UMPDOBJ::ThunkDDIOBJ(v14, v22, (const void **)&v46, 0x18u, 0LL)),
            !v23
         || !(unsigned int)UMPDOBJ::ThunkMemBlock(v14, (const void **)&v44, 8u)
         || (LODWORD(Size) = 4, (unsigned int)UMPDOBJ::Thunk(v14, v37, 0x60u, &v26, Size) == -1)
         || (v17 = 1, !v26)) )
      {
LABEL_23:
        v17 = 0;
      }
    }
    if ( v28 )
    {
      if ( v13 )
      {
        UMPDOBJ::bDeleteLargeBitmaps(v14, a1, 0LL, 0LL);
      }
      a1->pvBits = v29;
      a1->pvScan0 = v30;
    }
    v10 = v17;
  }
  XUMPDOBJ::~XUMPDOBJ(&v31);
  return v10;
}

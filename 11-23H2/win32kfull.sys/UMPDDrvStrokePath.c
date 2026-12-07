/*
 * XREFs of ?UMPDDrvStrokePath@@YAHPEAU_SURFOBJ@@PEAU_PATHOBJ@@PEAU_CLIPOBJ@@PEAU_XFORMOBJ@@PEAU_BRUSHOBJ@@PEAU_POINTL@@PEAU_LINEATTRS@@K@Z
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

__int64 __fastcall UMPDDrvStrokePath(
        struct _SURFOBJ *a1,
        struct _PATHOBJ *a2,
        struct _CLIPOBJ *a3,
        struct _XFORMOBJ *a4,
        struct _BRUSHOBJ *a5,
        struct _POINTL *a6,
        struct _LINEATTRS *a7,
        unsigned int a8)
{
  unsigned int v8; // edi
  int v11; // r15d
  UMPDOBJ *v12; // rbx
  unsigned int v13; // eax
  unsigned int v14; // eax
  int v15; // esi
  int IsEnabledDeviceUsage; // eax
  struct _DDIOBJMAP *v17; // rdx
  int v18; // eax
  size_t Size; // [rsp+20h] [rbp-E0h]
  unsigned int v21; // [rsp+40h] [rbp-C0h] BYREF
  int v22; // [rsp+44h] [rbp-BCh] BYREF
  int v23; // [rsp+48h] [rbp-B8h] BYREF
  void *v24; // [rsp+50h] [rbp-B0h] BYREF
  void *v25; // [rsp+58h] [rbp-A8h] BYREF
  UMPDOBJ *v26; // [rsp+60h] [rbp-A0h] BYREF
  struct _CLIPOBJ *v27; // [rsp+68h] [rbp-98h]
  struct _XFORMOBJ *v28; // [rsp+70h] [rbp-90h]
  struct _BRUSHOBJ *v29; // [rsp+78h] [rbp-88h]
  struct _POINTL *v30; // [rsp+80h] [rbp-80h]
  _DWORD v31[4]; // [rsp+90h] [rbp-70h] BYREF
  __int64 v32; // [rsp+A0h] [rbp-60h]
  struct _SURFOBJ *v33; // [rsp+A8h] [rbp-58h] BYREF
  void *v34; // [rsp+B0h] [rbp-50h] BYREF
  void *v35; // [rsp+B8h] [rbp-48h] BYREF
  struct _XFORMOBJ *v36; // [rsp+C0h] [rbp-40h] BYREF
  void *v37; // [rsp+C8h] [rbp-38h] BYREF
  void *v38; // [rsp+D0h] [rbp-30h] BYREF
  struct _LINEATTRS *v39; // [rsp+D8h] [rbp-28h] BYREF
  unsigned int v40; // [rsp+E8h] [rbp-18h]

  v8 = 0;
  v29 = a5;
  v30 = a6;
  v11 = 0;
  v28 = a4;
  v27 = a3;
  v21 = 1;
  v23 = 0;
  v22 = 0;
  XUMPDOBJ::XUMPDOBJ((XUMPDOBJ *)&v26);
  v24 = 0LL;
  v25 = 0LL;
  memset_0(v31, 0, 0x60uLL);
  v12 = v26;
  if ( v26 )
  {
    if ( !*((_DWORD *)v26 + 110)
      || (!a7 ? (v13 = 176) : (v13 = ((4 * a7->cstyle + 7) & 0xFFFFFFF8) + 216),
          v21 = v13,
          v14 = UMPDOBJ::bThunkLargeBitmap(v26, a1, &v24, &v25, &v23, &v22, &v21),
          v11 = v22,
          v15 = v14,
          (v21 = v14) != 0) )
    {
      v31[0] = 96;
      v31[1] = 14;
      v32 = *(_QWORD *)v12;
      v35 = v27;
      v36 = v28;
      v37 = v29;
      v38 = v30;
      v40 = a8;
      v33 = a1;
      v34 = a2;
      v39 = a7;
      if ( !(unsigned int)UMPDOBJ::pso(v12, (UMPDOBJ *)((char *)v12 + 64), &v33)
        || !(unsigned int)UMPDOBJ::ThunkDDIOBJ(v12, (UMPDOBJ *)((char *)v12 + 224), (const void **)&v34, 8u, 0LL)
        || !(unsigned int)UMPDOBJ::ThunkDDIOBJ(v12, (UMPDOBJ *)((char *)v12 + 112), (const void **)&v35, 0x18u, 0LL)
        || !(unsigned int)UMPDOBJ::pxo(v12, &v36) )
      {
        goto LABEL_19;
      }
      IsEnabledDeviceUsage = Feature_2143446329__private_IsEnabledDeviceUsage();
      v17 = (UMPDOBJ *)((char *)v12 + 144);
      v18 = IsEnabledDeviceUsage
          ? UMPDOBJ::ThunkBRUSHOBJ(v12, v17, (const void **)&v37)
          : UMPDOBJ::ThunkDDIOBJ(v12, v17, (const void **)&v37, 0x18u, 0LL);
      if ( !v18
        || !(unsigned int)UMPDOBJ::ThunkMemBlock(v12, (const void **)&v38, 8u)
        || !(unsigned int)UMPDOBJ::ThunkLINEATTRS((char **)v12, &v39)
        || (LODWORD(Size) = 4, (unsigned int)UMPDOBJ::Thunk(v12, v31, 0x60u, &v21, Size) == -1)
        || (v15 = 1, !v21) )
      {
LABEL_19:
        v15 = 0;
      }
    }
    if ( v23 )
    {
      if ( v11 )
      {
        UMPDOBJ::bDeleteLargeBitmaps(v12, a1, 0LL, 0LL);
      }
      a1->pvBits = v24;
      a1->pvScan0 = v25;
    }
    v8 = v15;
  }
  XUMPDOBJ::~XUMPDOBJ(&v26);
  return v8;
}

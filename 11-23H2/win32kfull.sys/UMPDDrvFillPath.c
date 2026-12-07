/*
 * XREFs of ?UMPDDrvFillPath@@YAHPEAU_SURFOBJ@@PEAU_PATHOBJ@@PEAU_CLIPOBJ@@PEAU_BRUSHOBJ@@PEAU_POINTL@@KK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0XUMPDOBJ@@QEAA@XZ
 *     ??1XUMPDOBJ@@QEAA@XZ
 *     ?bDeleteLargeBitmaps@UMPDOBJ@@QEAAHPEAU_SURFOBJ@@00@Z
 *     ?bThunkLargeBitmap@UMPDOBJ@@QEAAHPEAU_SURFOBJ@@PEAPEAX1PEAH2PEAK@Z
 *     ?pso@UMPDOBJ@@AEAAHPEAU_DDIOBJMAP@@PEAPEAU_SURFOBJ@@H@Z
 *     ?Thunk@UMPDOBJ@@QEAAKPEAXK0K@Z
 *     ?ThunkBRUSHOBJ@UMPDOBJ@@QEAAHPEAU_DDIOBJMAP@@PEAPEAX@Z
 *     ?ThunkDDIOBJ@UMPDOBJ@@AEAAHPEAU_DDIOBJMAP@@PEAPEAXKPEAX@Z
 *     ?ThunkMemBlock@UMPDOBJ@@QEAAHPEAPEAXK@Z
 *     __security_check_cookie
 *     Feature_2143446329__private_IsEnabledDeviceUsage
 *     memset_0
 */

__int64 __fastcall UMPDDrvFillPath(
        struct _SURFOBJ *a1,
        struct _PATHOBJ *a2,
        struct _CLIPOBJ *a3,
        struct _BRUSHOBJ *a4,
        struct _POINTL *a5,
        unsigned int a6,
        unsigned int a7)
{
  unsigned int v7; // edi
  int v9; // r15d
  UMPDOBJ *v12; // rbx
  unsigned int v13; // eax
  int v14; // esi
  int IsEnabledDeviceUsage; // eax
  struct _DDIOBJMAP *v16; // rdx
  int v17; // eax
  size_t Size; // [rsp+20h] [rbp-D1h]
  unsigned int v20; // [rsp+40h] [rbp-B1h] BYREF
  int v21; // [rsp+44h] [rbp-ADh] BYREF
  int v22; // [rsp+48h] [rbp-A9h] BYREF
  void *v23; // [rsp+50h] [rbp-A1h] BYREF
  void *v24; // [rsp+58h] [rbp-99h] BYREF
  UMPDOBJ *v25; // [rsp+60h] [rbp-91h] BYREF
  struct _BRUSHOBJ *v26; // [rsp+68h] [rbp-89h]
  struct _POINTL *v27; // [rsp+70h] [rbp-81h]
  _DWORD v28[4]; // [rsp+80h] [rbp-71h] BYREF
  __int64 v29; // [rsp+90h] [rbp-61h]
  struct _SURFOBJ *v30; // [rsp+98h] [rbp-59h] BYREF
  void *v31; // [rsp+A0h] [rbp-51h] BYREF
  void *v32; // [rsp+A8h] [rbp-49h] BYREF
  void *v33; // [rsp+B8h] [rbp-39h] BYREF
  void *v34; // [rsp+C0h] [rbp-31h] BYREF
  unsigned int v35; // [rsp+D8h] [rbp-19h]
  unsigned int v36; // [rsp+DCh] [rbp-15h]

  v7 = 0;
  v27 = a5;
  v22 = 0;
  v9 = 0;
  v21 = 0;
  v26 = a4;
  v20 = 1;
  XUMPDOBJ::XUMPDOBJ((XUMPDOBJ *)&v25);
  v23 = 0LL;
  v24 = 0LL;
  memset_0(v28, 0, 0x60uLL);
  v12 = v25;
  if ( v25 )
  {
    if ( !*((_DWORD *)v25 + 110)
      || (v20 = 168,
          v13 = UMPDOBJ::bThunkLargeBitmap(v25, a1, &v23, &v24, &v22, &v21, &v20),
          v9 = v21,
          v14 = v13,
          (v20 = v13) != 0) )
    {
      v28[0] = 96;
      v28[1] = 15;
      v29 = *(_QWORD *)v12;
      v33 = v26;
      v34 = v27;
      v35 = a6;
      v36 = a7;
      v30 = a1;
      v31 = a2;
      v32 = a3;
      if ( !(unsigned int)UMPDOBJ::pso(v12, (UMPDOBJ *)((char *)v12 + 64), &v30)
        || !(unsigned int)UMPDOBJ::ThunkDDIOBJ(v12, (UMPDOBJ *)((char *)v12 + 224), (const void **)&v31, 8u, 0LL)
        || !(unsigned int)UMPDOBJ::ThunkDDIOBJ(v12, (UMPDOBJ *)((char *)v12 + 112), (const void **)&v32, 0x18u, 0LL) )
      {
        goto LABEL_14;
      }
      IsEnabledDeviceUsage = Feature_2143446329__private_IsEnabledDeviceUsage();
      v16 = (UMPDOBJ *)((char *)v12 + 144);
      v17 = IsEnabledDeviceUsage
          ? UMPDOBJ::ThunkBRUSHOBJ(v12, v16, (const void **)&v33)
          : UMPDOBJ::ThunkDDIOBJ(v12, v16, (const void **)&v33, 0x18u, 0LL);
      if ( !v17
        || !(unsigned int)UMPDOBJ::ThunkMemBlock(v12, (const void **)&v34, 8u)
        || (LODWORD(Size) = 4, (unsigned int)UMPDOBJ::Thunk(v12, v28, 0x60u, &v20, Size) == -1)
        || (v14 = 1, !v20) )
      {
LABEL_14:
        v14 = 0;
      }
    }
    if ( v22 )
    {
      if ( v9 )
      {
        UMPDOBJ::bDeleteLargeBitmaps(v12, a1, 0LL, 0LL);
      }
      a1->pvBits = v23;
      a1->pvScan0 = v24;
    }
    v7 = v14;
  }
  XUMPDOBJ::~XUMPDOBJ(&v25);
  return v7;
}

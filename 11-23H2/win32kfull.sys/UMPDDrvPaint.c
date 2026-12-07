/*
 * XREFs of ?UMPDDrvPaint@@YAHPEAU_SURFOBJ@@PEAU_CLIPOBJ@@PEAU_BRUSHOBJ@@PEAU_POINTL@@K@Z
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

__int64 __fastcall UMPDDrvPaint(
        struct _SURFOBJ *a1,
        struct _CLIPOBJ *a2,
        struct _BRUSHOBJ *a3,
        struct _POINTL *a4,
        unsigned int a5)
{
  unsigned int v5; // edi
  int v7; // r15d
  UMPDOBJ *v10; // rbx
  unsigned int v11; // eax
  int v12; // esi
  int IsEnabledDeviceUsage; // eax
  struct _DDIOBJMAP *v14; // rdx
  int v15; // eax
  size_t Size; // [rsp+20h] [rbp-B1h]
  unsigned int v18; // [rsp+40h] [rbp-91h] BYREF
  int v19; // [rsp+44h] [rbp-8Dh] BYREF
  int v20; // [rsp+48h] [rbp-89h] BYREF
  void *v21; // [rsp+50h] [rbp-81h] BYREF
  void *v22; // [rsp+58h] [rbp-79h] BYREF
  UMPDOBJ *v23; // [rsp+60h] [rbp-71h] BYREF
  struct _POINTL *v24; // [rsp+68h] [rbp-69h]
  _DWORD v25[4]; // [rsp+70h] [rbp-61h] BYREF
  __int64 v26; // [rsp+80h] [rbp-51h]
  struct _SURFOBJ *v27; // [rsp+88h] [rbp-49h] BYREF
  void *v28; // [rsp+98h] [rbp-39h] BYREF
  void *v29; // [rsp+A8h] [rbp-29h] BYREF
  void *v30; // [rsp+B0h] [rbp-21h] BYREF
  unsigned int v31; // [rsp+C8h] [rbp-9h]

  v5 = 0;
  v24 = a4;
  v20 = 0;
  v19 = 0;
  v7 = 0;
  v18 = 1;
  XUMPDOBJ::XUMPDOBJ((XUMPDOBJ *)&v23);
  v21 = 0LL;
  v22 = 0LL;
  memset_0(v25, 0, 0x60uLL);
  v10 = v23;
  if ( v23 )
  {
    if ( !*((_DWORD *)v23 + 110)
      || (v18 = 160,
          v11 = UMPDOBJ::bThunkLargeBitmap(v23, a1, &v21, &v22, &v20, &v19, &v18),
          v7 = v19,
          v12 = v11,
          (v18 = v11) != 0) )
    {
      v25[0] = 96;
      v25[1] = 17;
      v26 = *(_QWORD *)v10;
      v30 = v24;
      v31 = a5;
      v27 = a1;
      v28 = a2;
      v29 = a3;
      if ( !(unsigned int)UMPDOBJ::pso(v10, (UMPDOBJ *)((char *)v10 + 64), &v27)
        || !(unsigned int)UMPDOBJ::ThunkDDIOBJ(v10, (UMPDOBJ *)((char *)v10 + 112), (const void **)&v28, 0x18u, 0LL) )
      {
        goto LABEL_13;
      }
      IsEnabledDeviceUsage = Feature_2143446329__private_IsEnabledDeviceUsage();
      v14 = (UMPDOBJ *)((char *)v10 + 144);
      v15 = IsEnabledDeviceUsage
          ? UMPDOBJ::ThunkBRUSHOBJ(v10, v14, (const void **)&v29)
          : UMPDOBJ::ThunkDDIOBJ(v10, v14, (const void **)&v29, 0x18u, 0LL);
      if ( !v15
        || !(unsigned int)UMPDOBJ::ThunkMemBlock(v10, (const void **)&v30, 8u)
        || (LODWORD(Size) = 4, (unsigned int)UMPDOBJ::Thunk(v10, v25, 0x60u, &v18, Size) == -1)
        || (v12 = 1, !v18) )
      {
LABEL_13:
        v12 = 0;
      }
    }
    if ( v20 )
    {
      if ( v7 )
      {
        UMPDOBJ::bDeleteLargeBitmaps(v10, a1, 0LL, 0LL);
      }
      a1->pvBits = v21;
      a1->pvScan0 = v22;
    }
    v5 = v12;
  }
  XUMPDOBJ::~XUMPDOBJ(&v23);
  return v5;
}

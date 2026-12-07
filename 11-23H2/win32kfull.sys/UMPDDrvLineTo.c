/*
 * XREFs of ?UMPDDrvLineTo@@YAHPEAU_SURFOBJ@@PEAU_CLIPOBJ@@PEAU_BRUSHOBJ@@JJJJPEAU_RECTL@@K@Z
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

__int64 __fastcall UMPDDrvLineTo(
        struct _SURFOBJ *a1,
        struct _CLIPOBJ *a2,
        struct _BRUSHOBJ *a3,
        int a4,
        int a5,
        int a6,
        int a7,
        struct _RECTL *a8,
        unsigned int a9)
{
  unsigned int v9; // edi
  int v11; // r15d
  UMPDOBJ *v14; // rbx
  unsigned int v15; // eax
  int v16; // esi
  int IsEnabledDeviceUsage; // eax
  struct _DDIOBJMAP *v18; // rdx
  int v19; // eax
  size_t Size; // [rsp+20h] [rbp-B1h]
  unsigned int v22; // [rsp+40h] [rbp-91h] BYREF
  int v23; // [rsp+44h] [rbp-8Dh] BYREF
  int v24; // [rsp+48h] [rbp-89h] BYREF
  int v25; // [rsp+4Ch] [rbp-85h]
  void *v26; // [rsp+50h] [rbp-81h] BYREF
  void *v27; // [rsp+58h] [rbp-79h] BYREF
  UMPDOBJ *v28; // [rsp+60h] [rbp-71h] BYREF
  struct _RECTL *v29; // [rsp+68h] [rbp-69h]
  _DWORD v30[4]; // [rsp+70h] [rbp-61h] BYREF
  __int64 v31; // [rsp+80h] [rbp-51h]
  struct _SURFOBJ *v32; // [rsp+88h] [rbp-49h] BYREF
  void *v33; // [rsp+90h] [rbp-41h] BYREF
  void *v34; // [rsp+98h] [rbp-39h] BYREF
  int v35; // [rsp+A0h] [rbp-31h]
  int v36; // [rsp+A4h] [rbp-2Dh]
  int v37; // [rsp+A8h] [rbp-29h]
  int v38; // [rsp+ACh] [rbp-25h]
  void *v39; // [rsp+B0h] [rbp-21h] BYREF
  unsigned int v40; // [rsp+B8h] [rbp-19h]

  v9 = 0;
  v29 = a8;
  v24 = 0;
  v11 = 0;
  v23 = 0;
  v25 = a4;
  v22 = 1;
  XUMPDOBJ::XUMPDOBJ((XUMPDOBJ *)&v28);
  v26 = 0LL;
  v27 = 0LL;
  memset_0(v30, 0, 0x50uLL);
  v14 = v28;
  if ( v28 )
  {
    if ( !*((_DWORD *)v28 + 110)
      || (v22 = 152,
          v15 = UMPDOBJ::bThunkLargeBitmap(v28, a1, &v26, &v27, &v24, &v23, &v22),
          v11 = v23,
          v16 = v15,
          (v22 = v15) != 0) )
    {
      v30[0] = 80;
      v30[1] = 31;
      v31 = *(_QWORD *)v14;
      v35 = v25;
      v36 = a5;
      v37 = a6;
      v38 = a7;
      v39 = v29;
      v40 = a9;
      v32 = a1;
      v33 = a2;
      v34 = a3;
      if ( !(unsigned int)UMPDOBJ::pso(v14, (UMPDOBJ *)((char *)v14 + 64), &v32)
        || !(unsigned int)UMPDOBJ::ThunkDDIOBJ(v14, (UMPDOBJ *)((char *)v14 + 112), (const void **)&v33, 0x18u, 0LL) )
      {
        goto LABEL_13;
      }
      IsEnabledDeviceUsage = Feature_2143446329__private_IsEnabledDeviceUsage();
      v18 = (UMPDOBJ *)((char *)v14 + 144);
      v19 = IsEnabledDeviceUsage
          ? UMPDOBJ::ThunkBRUSHOBJ(v14, v18, (const void **)&v34)
          : UMPDOBJ::ThunkDDIOBJ(v14, v18, (const void **)&v34, 0x18u, 0LL);
      if ( !v19
        || !(unsigned int)UMPDOBJ::ThunkMemBlock(v14, (const void **)&v39, 0x10u)
        || (LODWORD(Size) = 4, (unsigned int)UMPDOBJ::Thunk(v14, v30, 0x50u, &v22, Size) == -1)
        || (v16 = 1, !v22) )
      {
LABEL_13:
        v16 = 0;
      }
    }
    if ( v24 )
    {
      if ( v11 )
      {
        UMPDOBJ::bDeleteLargeBitmaps(v14, a1, 0LL, 0LL);
      }
      a1->pvBits = v26;
      a1->pvScan0 = v27;
    }
    v9 = v16;
  }
  XUMPDOBJ::~XUMPDOBJ(&v28);
  return v9;
}

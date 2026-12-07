/*
 * XREFs of ?UMPDDrvRealizeBrush@@YAHPEAU_BRUSHOBJ@@PEAU_SURFOBJ@@11PEAU_XLATEOBJ@@K@Z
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
 *     __security_check_cookie
 *     Feature_2143446329__private_IsEnabledDeviceUsage
 *     memset_0
 */

_BOOL8 __fastcall UMPDDrvRealizeBrush(
        struct _BRUSHOBJ *a1,
        struct _SURFOBJ *a2,
        struct _SURFOBJ *a3,
        struct _SURFOBJ *a4,
        struct _XLATEOBJ *a5,
        unsigned int a6)
{
  int v6; // esi
  int v7; // r14d
  int v8; // r15d
  struct _SURFOBJ *v9; // rdi
  UMPDOBJ *v10; // rcx
  struct _SURFOBJ **v11; // r8
  UMPDOBJ *v12; // rbx
  struct _SURFOBJ *v13; // r12
  unsigned int v14; // eax
  unsigned int v15; // eax
  BOOL v16; // edi
  int IsEnabledDeviceUsage; // eax
  struct _DDIOBJMAP *v18; // rdx
  int v19; // eax
  size_t Size; // [rsp+20h] [rbp-F0h]
  unsigned int v22; // [rsp+90h] [rbp-80h] BYREF
  int v23; // [rsp+94h] [rbp-7Ch] BYREF
  int v24; // [rsp+98h] [rbp-78h] BYREF
  int v25; // [rsp+9Ch] [rbp-74h] BYREF
  int v26; // [rsp+A0h] [rbp-70h] BYREF
  int v27; // [rsp+A4h] [rbp-6Ch] BYREF
  int v28; // [rsp+A8h] [rbp-68h] BYREF
  struct _SURFOBJ *v29; // [rsp+B0h] [rbp-60h]
  struct _SURFOBJ *v30; // [rsp+B8h] [rbp-58h] BYREF
  void *v31; // [rsp+C0h] [rbp-50h] BYREF
  void *v32; // [rsp+C8h] [rbp-48h] BYREF
  void *v33; // [rsp+D0h] [rbp-40h] BYREF
  void *v34; // [rsp+D8h] [rbp-38h] BYREF
  void *v35; // [rsp+E0h] [rbp-30h] BYREF
  void *v36; // [rsp+E8h] [rbp-28h] BYREF
  struct _SURFOBJ *v37; // [rsp+F0h] [rbp-20h]
  UMPDOBJ *v38; // [rsp+F8h] [rbp-18h] BYREF
  struct _BRUSHOBJ *v39; // [rsp+100h] [rbp-10h]
  _DWORD v40[4]; // [rsp+110h] [rbp+0h] BYREF
  __int64 v41; // [rsp+120h] [rbp+10h]
  struct _SURFOBJ *v42; // [rsp+128h] [rbp+18h] BYREF
  struct _SURFOBJ *v43; // [rsp+130h] [rbp+20h] BYREF
  struct _SURFOBJ *v44; // [rsp+138h] [rbp+28h] BYREF
  void *v45; // [rsp+140h] [rbp+30h] BYREF
  struct _XLATEOBJ *v46; // [rsp+148h] [rbp+38h] BYREF
  unsigned int v47; // [rsp+150h] [rbp+40h]

  v39 = a1;
  v6 = 0;
  v28 = 0;
  v27 = 0;
  v7 = 0;
  v26 = 0;
  v8 = 0;
  v23 = 0;
  v9 = a2;
  v24 = 0;
  v25 = 0;
  v29 = a4;
  v37 = a2;
  v30 = a3;
  v22 = 1;
  XUMPDOBJ::XUMPDOBJ((XUMPDOBJ *)&v38);
  v36 = 0LL;
  v34 = 0LL;
  v32 = 0LL;
  v35 = 0LL;
  v33 = 0LL;
  v31 = 0LL;
  memset_0(v40, 0, 0x48uLL);
  v12 = v38;
  if ( !v38 || !(unsigned int)UMPDOBJ::bPrepareBitmapsForClient(v10, &v30, v11) )
  {
    v16 = 0;
    goto LABEL_24;
  }
  v13 = v30;
  if ( *((_DWORD *)v12 + 110) )
  {
    if ( a5 )
    {
      v14 = ((4 * a5->cEntries + 7) & 0xFFFFFFF8) + 128;
    }
    else
    {
      v14 = 104;
    }
    v22 = v14;
    v15 = UMPDOBJ::bThunkLargeBitmaps(
            v12,
            v9,
            v30,
            v29,
            &v36,
            &v35,
            &v34,
            &v33,
            &v32,
            &v31,
            &v28,
            &v23,
            &v27,
            &v24,
            &v26,
            &v25,
            &v22);
    v6 = v23;
    v16 = v15;
    v7 = v24;
    v8 = v25;
    v22 = v15;
    if ( !v15 )
    {
      goto LABEL_21;
    }
    v9 = v37;
  }
  v40[0] = 72;
  v40[1] = 12;
  v41 = *(_QWORD *)v12;
  v45 = v39;
  v44 = v29;
  v47 = a6;
  v42 = v9;
  v43 = v13;
  v46 = a5;
  IsEnabledDeviceUsage = Feature_2143446329__private_IsEnabledDeviceUsage();
  v18 = (UMPDOBJ *)((char *)v12 + 144);
  if ( IsEnabledDeviceUsage )
  {
    v19 = UMPDOBJ::ThunkBRUSHOBJ(v12, v18, (const void **)&v45);
  }
  else
  {
    v19 = UMPDOBJ::ThunkDDIOBJ(v12, v18, (const void **)&v45, 0x18u, 0LL);
  }
  v16 = 0;
  if ( v19 )
  {
    if ( (unsigned int)UMPDOBJ::pso(v12, (UMPDOBJ *)((char *)v12 + 64), &v42) )
    {
      if ( (unsigned int)UMPDOBJ::pso(v12, (UMPDOBJ *)((char *)v12 + 80), &v43) )
      {
        if ( (unsigned int)UMPDOBJ::pso(v12, (UMPDOBJ *)((char *)v12 + 96), &v44) )
        {
          if ( (unsigned int)UMPDOBJ::pxlo(v12, &v46) )
          {
            LODWORD(Size) = 4;
            if ( (unsigned int)UMPDOBJ::Thunk(v12, v40, 0x48u, &v22, Size) != -1 )
            {
              if ( v22 )
              {
                v16 = 1;
              }
            }
          }
        }
      }
    }
  }
LABEL_21:
  if ( *((_DWORD *)v12 + 110) )
  {
    UMPDOBJ::RestoreBitmaps(
      v12,
      (unsigned __int64)v37,
      (unsigned __int64)v13,
      (unsigned __int64)v29,
      v36,
      v35,
      v34,
      v33,
      v32,
      v31,
      v28,
      v6,
      v27,
      v7,
      v26,
      v8);
  }
LABEL_24:
  XUMPDOBJ::~XUMPDOBJ(&v38);
  return v16;
}

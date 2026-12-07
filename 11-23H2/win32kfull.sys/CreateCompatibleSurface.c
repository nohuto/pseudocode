/*
 * XREFs of ?CreateCompatibleSurface@@YA?AVSURFREF@@PEAUHDEV__@@KPEAUHPALETTE__@@HHHHHHHHHKKPEAX@Z
 * Callers:
 *     ?SpCreateSurface@@YA?AVSURFREF@@PEAUHDEV__@@PEAUtagSIZE@@@Z
 *     ?vProfileDriver@PDEVOBJ@@QEAAXXZ
 *     GreCreateBitmapFromDxSurface
 *     GreCreateCompatibleBitmapInternal
 * Callees:
 *     ??0?$UnexpectedThreadTerminationHandler@VSURFREF@@@@QEAA@XZ
 *     ??0EPALOBJ@@QEAA@PEAUHPALETTE__@@@Z
 *     ??0SURFREF@@QEAA@$$QEAV0@@Z
 *     ??0SURFREF@@QEAA@PEAUHSURF__@@@Z
 *     ??0SURFREF@@QEAA@XZ
 *     ??1?$UnexpectedThreadTerminationHandler@VDLODCOBJ@@@@QEAA@XZ
 *     ?bRemoteDriverNeedsDeviceBitmaps@@YAHAEAVPDEVOBJ@@@Z
 *     ?pfnBitBlt@SURFACE@@QEAAP6AHPEAU_SURFOBJ@@00PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@PEAU_POINTL@@4PEAU_BRUSHOBJ@@4K@ZXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     GreDwmUseDeviceBitmaps
 */

SURFREF *__fastcall CreateCompatibleSurface(
        SURFREF *a1,
        __int64 a2,
        int a3,
        HPALETTE a4,
        unsigned int a5,
        unsigned int a6,
        unsigned int a7,
        int a8,
        int a9,
        int a10,
        int a11,
        int a12,
        int a13,
        int a14,
        int a15,
        __int64 a16)
{
  __int64 v16; // rdi
  unsigned int v18; // esi
  __int64 v19; // rcx
  bool v21; // zf
  int v22; // r12d
  int v23; // eax
  unsigned int v24; // r13d
  __int64 v25; // rax
  SURFACE *v26; // rax
  unsigned int v27; // r12d
  __int64 v28; // rax
  __int64 (__fastcall *v29)(_QWORD, unsigned __int64, _QWORD); // rax
  int (*v30)(struct _SURFOBJ *, struct _SURFOBJ *, struct _SURFOBJ *, struct _CLIPOBJ *, struct _XLATEOBJ *, struct _RECTL *, struct _POINTL *, struct _POINTL *, struct _BRUSHOBJ *, struct _POINTL *, unsigned int); // rax
  __int64 v31; // rcx
  __int64 v32; // r10
  int v33; // eax
  __int64 v34; // rdi
  __int64 v36; // [rsp+20h] [rbp-E0h]
  __int64 v37; // [rsp+38h] [rbp-C8h]
  __int64 v38; // [rsp+40h] [rbp-C0h]
  __int64 v39; // [rsp+48h] [rbp-B8h]
  __int64 v40; // [rsp+50h] [rbp-B0h]
  __int64 v41; // [rsp+60h] [rbp-A0h] BYREF
  char v42; // [rsp+68h] [rbp-98h]
  int v43; // [rsp+6Ch] [rbp-94h]
  _BYTE v44[32]; // [rsp+70h] [rbp-90h] BYREF
  SURFACE *v45; // [rsp+90h] [rbp-70h]
  int v46; // [rsp+98h] [rbp-68h]
  __int64 v47; // [rsp+A0h] [rbp-60h] BYREF
  _DWORD v48[4]; // [rsp+A8h] [rbp-58h] BYREF
  HPALETTE v49; // [rsp+B8h] [rbp-48h]
  __int64 v50; // [rsp+C0h] [rbp-40h]
  __int64 v51; // [rsp+C8h] [rbp-38h] BYREF
  unsigned int v52; // [rsp+D0h] [rbp-30h]
  unsigned int v53; // [rsp+D4h] [rbp-2Ch]
  _BYTE v54[96]; // [rsp+E0h] [rbp-20h] BYREF
  _BYTE v55[96]; // [rsp+140h] [rbp+40h] BYREF

  v16 = 0LL;
  v18 = a7;
  v19 = 67108865LL;
  v46 = a15;
  v47 = a16;
  v48[2] = a6;
  v50 = 67108865LL;
  v48[3] = 0;
  v48[1] = a5;
  v49 = a4;
  v48[0] = a3;
  v21 = (*(_DWORD *)(a2 + 40) & 0x8000) == 0;
  v51 = a2;
  if ( !v21 )
  {
    v19 = 67371009LL;
  }
  LODWORD(v50) = v19;
  if ( !a7 )
  {
    if ( !a9 )
    {
      goto LABEL_60;
    }
    v18 = bRemoteDriverNeedsDeviceBitmaps((struct PDEVOBJ *)&v51);
    if ( !v18 )
    {
      goto LABEL_60;
    }
  }
  if ( !a9 )
  {
    if ( !a11 )
    {
      v29 = *(__int64 (__fastcall **)(_QWORD, unsigned __int64, _QWORD))(a2 + 2744);
      if ( !v29 )
      {
        goto LABEL_60;
      }
      v16 = v29(*(_QWORD *)(a2 + 1768), a5 | ((unsigned __int64)a6 << 32), v48[0]);
      goto LABEL_44;
    }
    if ( !*(_QWORD *)(a2 + 3416) )
    {
LABEL_38:
      SURFREF::SURFREF(a1);
      return a1;
    }
    ThreadRestrictNewHandlesRegion::ThreadRestrictNewHandlesRegion((__int64)v55);
    v27 = 6;
    if ( !a12 )
    {
      v27 = 2;
    }
    v28 = (*(__int64 (__fastcall **)(_QWORD, unsigned __int64, _QWORD, _QWORD, _QWORD, int, int, __int64 *))(a2 + 3416))(
            *(_QWORD *)(a2 + 1768),
            a5 | ((unsigned __int64)a6 << 32),
            v48[0],
            v27,
            0LL,
            a14,
            v46,
            &v47);
    v16 = v28;
    if ( v28 )
    {
      SURFREF::SURFREF((SURFREF *)v44, v28);
      if ( !v45 )
      {
        SURFREF::SURFREF(a1);
        if ( v45 )
        {
          DEC_SHARE_REF_CNT();
        }
        UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v44);
        ThreadRestrictNewHandlesRegion::~ThreadRestrictNewHandlesRegion((__int64)v55);
        return a1;
      }
      *((_DWORD *)v45 + 29) |= 8u;
      *((_QWORD *)v45 + 71) = v47;
      *((_DWORD *)v45 + 30) = v27;
      if ( v45 )
      {
        DEC_SHARE_REF_CNT();
      }
      UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v44);
    }
    ThreadRestrictNewHandlesRegion::~ThreadRestrictNewHandlesRegion((__int64)v55);
    if ( v16 )
    {
      goto LABEL_45;
    }
    goto LABEL_38;
  }
  v18 = GreDwmUseDeviceBitmaps((Gre::Base *)v19);
  if ( !v18 )
  {
    goto LABEL_60;
  }
  v22 = 87;
  if ( a14 )
  {
    v22 = a14;
  }
  if ( !*(_QWORD *)(a2 + 3416) )
  {
LABEL_23:
    if ( !a10 )
    {
LABEL_44:
      if ( v16 )
      {
LABEL_45:
        if ( (_DWORD)v16 != -1 )
        {
          SURFREF::SURFREF((SURFREF *)v44, v16);
          if ( v45 )
          {
            *((_DWORD *)v45 + 28) |= 0x800000u;
            *((_DWORD *)v45 + 28) |= 0x4000000u;
            *((_DWORD *)v45 + 28) |= 0x4000u;
            if ( v49 )
            {
              EPALOBJ::EPALOBJ((EPALOBJ *)&v51, (__int64)v49);
              if ( v51 )
              {
                *((_QWORD *)v45 + 16) = v51;
              }
            }
            if ( !a9 && (!a11 || !v47) )
            {
              v52 = a5;
              v53 = a6;
              v51 = 0LL;
              v30 = SURFACE::pfnBitBlt(v45);
              v32 = v31 + 24;
              if ( !v31 )
              {
                v32 = 0LL;
              }
              ((void (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD, _QWORD, __int64 *, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD))v30)(
                v32,
                0LL,
                0LL,
                0LL,
                0LL,
                &v51,
                0LL,
                0LL,
                0LL,
                0LL,
                0);
            }
            EtwPhysicalSurfCreateEvent(v16, 1LL, *((_QWORD *)v45 + 71), 1LL);
          }
          SURFREF::SURFREF((__int64)a1, (__int64)v44);
          if ( v45 )
          {
            DEC_SHARE_REF_CNT();
          }
          UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v44);
          return a1;
        }
      }
LABEL_60:
      LODWORD(v40) = 0;
      LODWORD(v39) = 0;
      LODWORD(v38) = 1;
      v33 = 1;
      LODWORD(v37) = 0;
      if ( !a9 )
      {
        v33 = a8;
      }
      v41 = 0LL;
      v42 = 0;
      v43 = 0;
      LODWORD(v36) = 0;
      LODWORD(v50) = (v33 != 0 ? 0x800 : 0) | v50;
      SURFMEM::bCreateDIB((__int64)&v41, (__int64)v48, 0LL, 0LL, v36, 0LL, 0LL, v37, v38, v39, v40);
      if ( v41 )
      {
        v42 |= 1u;
        *(_DWORD *)(v41 + 112) |= 0x800000u;
        SURFACE::hdev(v41, a2);
        if ( *(_QWORD *)(v41 + 248) )
        {
          *(_DWORD *)(v41 + 112) |= 0x4000u;
        }
        else
        {
          *(_DWORD *)(v41 + 112) |= 0x200u;
        }
        EtwPhysicalSurfCreateEvent(*(_QWORD *)(v41 + 32), 0LL, 0LL, v18);
        v34 = v41;
        UnexpectedThreadTerminationHandler<SURFREF>::UnexpectedThreadTerminationHandler<SURFREF>(a1);
        if ( v34 )
        {
          *((_QWORD *)a1 + 4) = v34;
          INC_SHARE_REF_CNT(v34);
        }
      }
      else
      {
        SURFREF::SURFREF(a1);
      }
      SURFMEM::~SURFMEM((__int64)&v41);
      return a1;
    }
    goto LABEL_38;
  }
  v23 = 5;
  v51 = 0LL;
  if ( !a12 )
  {
    v23 = 1;
  }
  v24 = v23 | 8;
  if ( !a13 )
  {
    v24 = v23;
  }
  ThreadRestrictNewHandlesRegion::ThreadRestrictNewHandlesRegion((__int64)v54);
  v25 = (*(__int64 (__fastcall **)(_QWORD, unsigned __int64, _QWORD, _QWORD, _QWORD, _DWORD, int, __int64 *))(a2 + 3416))(
          *(_QWORD *)(a2 + 1768),
          a5 | ((unsigned __int64)a6 << 32),
          v48[0],
          v24,
          0LL,
          0,
          v46,
          &v51);
  v16 = v25;
  if ( !v25 )
  {
LABEL_22:
    ThreadRestrictNewHandlesRegion::~ThreadRestrictNewHandlesRegion((__int64)v54);
    if ( v16 )
    {
      goto LABEL_45;
    }
    goto LABEL_23;
  }
  SURFREF::SURFREF((SURFREF *)v44, v25);
  v26 = v45;
  if ( v45 )
  {
    if ( a13 )
    {
      *((_DWORD *)v45 + 29) |= 0x400u;
      v26 = v45;
    }
    *((_DWORD *)v26 + 29) |= 1u;
    *((_QWORD *)v45 + 71) = v51;
    *((_DWORD *)v45 + 31) = v22;
    *((_DWORD *)v45 + 30) = v24;
    if ( v45 )
    {
      DEC_SHARE_REF_CNT();
    }
    UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v44);
    goto LABEL_22;
  }
  SURFREF::SURFREF(a1);
  if ( v45 )
  {
    DEC_SHARE_REF_CNT();
  }
  UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v44);
  ThreadRestrictNewHandlesRegion::~ThreadRestrictNewHandlesRegion((__int64)v54);
  return a1;
}

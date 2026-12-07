/*
 * XREFs of NtGdiEngGradientFill
 * Callers:
 *     <none>
 * Callees:
 *     ??$GetDDIOBJ@U_XLATEOBJ@@@UMPDOBJ@@QEAAPEAU_XLATEOBJ@@PEAU1@@Z
 *     ??0ECLIPOBJTMPBOUNDED@@QEAA@PEAU_SURFOBJ@@PEAU_CLIPOBJ@@PEAU_RECTL@@@Z
 *     ??0UMPDENGCALL@UMPDOBJ@@QEAA@PEAU_W32THREAD@@@Z
 *     ??0UMPDSURFOBJ@@QEAA@PEAU_SURFOBJ@@PEAVUMPDOBJ@@@Z
 *     ??1ECLIPOBJTMPBOUNDED@@QEAA@XZ
 *     ??1UMPDENGCALL@UMPDOBJ@@QEAA@XZ
 *     ??1UMPDSURFOBJ@@QEAA@XZ
 *     ?bOrder@@YAHPEAU_RECTL@@@Z
 *     ?bValid@ECLIPOBJTMPBOUNDED@@QEBA_NXZ
 *     ?bValidVertexMeshData@@YAHPEAU_TRIVERTEX@@PEAXKKK@Z
 *     ?CapturePOINTL@@YAXPEAPEAU_POINTL@@PEAU1@@Z
 *     ?CaptureRECTL@@YAXPEAPEAU_RECTL@@PEAU1@@Z
 *     ?GetDDIOBJ@UMPDOBJ@@QEAAPEAU_CLIPOBJ@@PEAU2@PEAUtagSIZE@@@Z
 *     __security_check_cookie
 *     EngGradientFill
 *     Feature_3178916155__private_IsEnabledDeviceUsage
 *     memmove
 *     W32GetThreadWin32Thread
 */

_BOOL8 __fastcall NtGdiEngGradientFill(
        struct _SURFOBJ *a1,
        struct _CLIPOBJ *a2,
        __int64 a3,
        __int64 a4,
        ULONG a5,
        void *a6,
        ULONG a7,
        RECTL *a8,
        POINTL *a9,
        ULONG ulMode)
{
  struct _W32THREAD *ThreadWin32Thread; // rax
  SURFOBJ *v12; // r13
  int v13; // edi
  unsigned int nMesh; // r15d
  bool v15; // cc
  __int64 v16; // rdi
  __int64 v17; // r12
  TRIVERTEX *v18; // r14
  void *pMesh; // rsi
  char *v20; // r10
  void *v21; // rdx
  ULONG nVertex; // r12d
  BOOL v23; // edi
  BOOL v24; // ecx
  UMPDOBJ *v25; // rdi
  struct _CLIPOBJ *DDIOBJ; // rax
  XLATEOBJ *v27; // rax
  RECTL *prclExtents; // [rsp+58h] [rbp-200h] BYREF
  POINTL *pptlDitherOrg; // [rsp+60h] [rbp-1F8h] BYREF
  ULONG v31; // [rsp+68h] [rbp-1F0h]
  ULONG v32; // [rsp+70h] [rbp-1E8h]
  struct _CLIPOBJ *v33; // [rsp+78h] [rbp-1E0h]
  UMPDOBJ *v34; // [rsp+80h] [rbp-1D8h]
  __int64 v35; // [rsp+88h] [rbp-1D0h]
  void *Src; // [rsp+90h] [rbp-1C8h]
  TRIVERTEX *v37; // [rsp+98h] [rbp-1C0h]
  void *v38; // [rsp+A0h] [rbp-1B8h]
  __int64 v39; // [rsp+A8h] [rbp-1B0h]
  struct _POINTL v40; // [rsp+B0h] [rbp-1A8h] BYREF
  SURFOBJ *v41; // [rsp+B8h] [rbp-1A0h]
  struct _CLIPOBJ *v42; // [rsp+C0h] [rbp-198h]
  __int64 v43; // [rsp+C8h] [rbp-190h]
  _BYTE v44[32]; // [rsp+D0h] [rbp-188h] BYREF
  struct UMPDOBJ *v45; // [rsp+F0h] [rbp-168h]
  SURFOBJ *psoDest[8]; // [rsp+110h] [rbp-148h] BYREF
  struct _RECTL v47; // [rsp+150h] [rbp-108h] BYREF
  _BYTE v48[160]; // [rsp+160h] [rbp-F8h] BYREF
  CLIPOBJ *pco; // [rsp+200h] [rbp-58h]

  v39 = a4;
  v35 = a3;
  v33 = a2;
  v42 = a2;
  v43 = a3;
  v31 = a5;
  v32 = a5;
  Src = a6;
  prclExtents = a8;
  pptlDitherOrg = a9;
  v47 = 0LL;
  v40 = 0LL;
  ThreadWin32Thread = (struct _W32THREAD *)W32GetThreadWin32Thread((__int64)KeGetCurrentThread());
  UMPDOBJ::UMPDENGCALL::UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v44, ThreadWin32Thread);
  v34 = v45;
  if ( !v45 )
  {
    goto LABEL_45;
  }
  UMPDSURFOBJ::UMPDSURFOBJ((UMPDSURFOBJ *)psoDest, a1, (struct _SURFOBJ **)v45);
  v12 = psoDest[0];
  v41 = psoDest[0];
  if ( ulMode < 2 )
  {
    v13 = 8;
    nMesh = a7;
    v15 = a7 <= 0x4E2000;
  }
  else
  {
    if ( ulMode != 2 )
    {
LABEL_44:
      UMPDSURFOBJ::~UMPDSURFOBJ((UMPDSURFOBJ *)psoDest);
LABEL_45:
      UMPDOBJ::UMPDENGCALL::~UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v44);
      return 0LL;
    }
    v13 = 12;
    nMesh = a7;
    v15 = a7 <= 0x341555;
  }
  if ( !v15 )
  {
    goto LABEL_44;
  }
  if ( !nMesh || !a5 )
  {
    UMPDSURFOBJ::~UMPDSURFOBJ((UMPDSURFOBJ *)psoDest);
    UMPDOBJ::UMPDENGCALL::~UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v44);
    return 1LL;
  }
  v16 = nMesh * v13;
  if ( a5 > 0x271000 )
  {
    goto LABEL_44;
  }
  v17 = 16 * a5;
  if ( (_DWORD)v17 )
  {
    v18 = (TRIVERTEX *)Win32AllocPool((unsigned int)v17, 1886221639LL);
  }
  else
  {
    v18 = 0LL;
  }
  v37 = v18;
  if ( (_DWORD)v16 )
  {
    pMesh = (void *)Win32AllocPool((unsigned int)v16, 1886221639LL);
  }
  else
  {
    pMesh = 0LL;
  }
  v38 = pMesh;
  if ( v12 && v39 && Src && v18 && pMesh && prclExtents && pptlDitherOrg )
  {
    CaptureRECTL(&prclExtents, &v47);
    CapturePOINTL(&pptlDitherOrg, &v40);
    if ( &v20[v17] < v20 || (unsigned __int64)&v20[v17] > MmUserProbeAddress )
    {
      *(_BYTE *)MmUserProbeAddress = 0;
    }
    memmove(v18, v20, (unsigned int)v17);
    v21 = Src;
    if ( (char *)Src + v16 < Src || (unsigned __int64)Src + v16 > MmUserProbeAddress )
    {
      *(_BYTE *)MmUserProbeAddress = 0;
    }
    memmove(pMesh, v21, (unsigned int)v16);
    nVertex = v31;
    v23 = bValidVertexMeshData(v18, (char *)pMesh, v31, nMesh, ulMode) != 0;
    v24 = Feature_3178916155__private_IsEnabledDeviceUsage() != 0;
    if ( v23 && (!v24 || bOrder(prclExtents)) )
    {
      v25 = v34;
      DDIOBJ = UMPDOBJ::GetDDIOBJ(v34, v33, &v12->sizlBitmap);
      ECLIPOBJTMPBOUNDED::ECLIPOBJTMPBOUNDED((ECLIPOBJTMPBOUNDED *)v48, v12, DDIOBJ, 0LL);
      v23 = 0;
      if ( ECLIPOBJTMPBOUNDED::bValid((ECLIPOBJTMPBOUNDED *)v48) )
      {
        v27 = (XLATEOBJ *)UMPDOBJ::GetDDIOBJ<_XLATEOBJ>((__int64)v25, v35);
        if ( EngGradientFill(v12, pco, v27, v18, nVertex, pMesh, nMesh, prclExtents, pptlDitherOrg, ulMode) )
        {
          v23 = 1;
        }
      }
      ECLIPOBJTMPBOUNDED::~ECLIPOBJTMPBOUNDED((ECLIPOBJTMPBOUNDED *)v48);
    }
  }
  else
  {
    v23 = 0;
  }
  if ( v18 )
  {
    Win32FreePool(v18);
  }
  if ( pMesh )
  {
    Win32FreePool(pMesh);
  }
  UMPDSURFOBJ::~UMPDSURFOBJ((UMPDSURFOBJ *)psoDest);
  UMPDOBJ::UMPDENGCALL::~UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v44);
  return v23;
}

/*
 * XREFs of ?RedirGradientFill@@YAHPEAU_SURFOBJ@@PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_TRIVERTEX@@KPEAXKPEAU_RECTL@@PEAU_POINTL@@K@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0DLODCOBJ@@QEAA@XZ
 *     ??0MARK_ACCDRV_NOTIFICATION@@QEAA@AEAVPDEVOBJ@@PEAU_SURFOBJ@@@Z
 *     ??0REDIROPEN@@QEAA@PEAU_SURFOBJ@@@Z
 *     ??1?$UnexpectedThreadTerminationHandler@VDLODCOBJ@@@@QEAA@XZ
 *     ?bMakeOpaque@@YAHPEAVSURFACE@@@Z
 *     ?vDestructor@DEVLOCKOBJ@@QEAAXXZ
 *     ?vUnlock@DLODCOBJ@@QEAAXXZ
 *     _guard_dispatch_icall_nop
 *     EngGradientFill
 */

__int64 __fastcall RedirGradientFill(
        struct _SURFOBJ *a1,
        CLIPOBJ *pco,
        XLATEOBJ *pxlo,
        TRIVERTEX *pVertex,
        ULONG nVertex,
        PVOID pMesh,
        ULONG nMesh,
        RECTL *prclExtents,
        POINTL *a9,
        ULONG a10)
{
  ULONG ulMode; // r12d
  POINTL *pptlDitherOrg; // r13
  __int64 HDEV; // rbx
  Gre::Base *v17; // rcx
  int v18; // eax
  _QWORD *i; // rbx
  __int64 v20; // r9
  __int64 v21; // r9
  unsigned int v22; // ebx
  __int64 v24; // [rsp+68h] [rbp-89h] BYREF
  struct SURFACE *v25; // [rsp+70h] [rbp-81h] BYREF
  __int128 v26; // [rsp+78h] [rbp-79h] BYREF
  __int64 v27; // [rsp+88h] [rbp-69h]
  int v28; // [rsp+90h] [rbp-61h]
  _QWORD v29[4]; // [rsp+98h] [rbp-59h] BYREF
  _BYTE v30[40]; // [rsp+B8h] [rbp-39h] BYREF
  __int64 v31; // [rsp+E0h] [rbp-11h]
  __int64 v32; // [rsp+E8h] [rbp-9h]
  __int64 v33; // [rsp+128h] [rbp+37h] BYREF

  REDIROPEN::REDIROPEN((REDIROPEN *)&v25, a1);
  ulMode = a10;
  pptlDitherOrg = a9;
  if ( a1 )
  {
    if ( ((__int64)a1[1].hsurf & 0x800) != 0 )
    {
      HDEV = UserGetHDEV();
      if ( HDEV )
      {
        DLODCOBJ::DLODCOBJ((DLODCOBJ *)v29);
        v32 = 0LL;
        v31 = 0LL;
        v29[0] = 0LL;
        v18 = *(_DWORD *)(HDEV + 40);
        v26 = 0LL;
        v28 = 1;
        if ( (v18 & 1) != 0 )
        {
          Gre::Base::Globals(v17);
          *(_QWORD *)&v26 = *(_QWORD *)(HDEV + 48);
          v27 = HDEV;
          GreAcquireSemaphore(v26);
          EtwTraceGreLockAcquireSemaphoreExclusive((__int64)L"hsemTrg", v26, 11LL);
        }
        if ( (*(_DWORD *)(HDEV + 40) & 0x20000) != 0 )
        {
          for ( i = **(_QWORD ***)(HDEV + 1768); i; i = (_QWORD *)*i )
          {
            v20 = i[6];
            v33 = v20;
            if ( v20 )
            {
              if ( (*(_DWORD *)(v20 + 1792) & 0x8000000) != 0 && (*(_DWORD *)(v20 + 2096) & 0x8000) != 0 )
              {
                if ( *(_QWORD *)(*(_QWORD *)(v20 + 1760) + 608LL) )
                {
                  MARK_ACCDRV_NOTIFICATION::MARK_ACCDRV_NOTIFICATION(
                    (MARK_ACCDRV_NOTIFICATION *)&v24,
                    (struct PDEVOBJ *)&v33,
                    a1);
                  (*(void (__fastcall **)(struct _SURFOBJ *, CLIPOBJ *, XLATEOBJ *, TRIVERTEX *, ULONG, PVOID, ULONG, RECTL *, POINTL *, ULONG))(*(_QWORD *)(v21 + 1760) + 608LL))(
                    a1,
                    pco,
                    pxlo,
                    pVertex,
                    nVertex,
                    pMesh,
                    nMesh,
                    prclExtents,
                    pptlDitherOrg,
                    ulMode);
                  if ( v24 )
                  {
                    *(_WORD *)(v24 + 78) &= ~0x8000u;
                  }
                }
              }
            }
          }
        }
        DEVLOCKOBJ::vDestructor((DEVLOCKOBJ *)&v26);
        if ( v29[0] )
        {
          DLODCOBJ::vUnlock((DLODCOBJ *)v29);
        }
        UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v30);
      }
    }
  }
  v22 = EngGradientFill(a1, pco, pxlo, pVertex, nVertex, pMesh, nMesh, prclExtents, pptlDitherOrg, ulMode);
  if ( v25 )
  {
    bMakeOpaque(v25);
  }
  return v22;
}

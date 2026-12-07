/*
 * XREFs of ?RedirFillPath@@YAHPEAU_SURFOBJ@@PEAU_PATHOBJ@@PEAU_CLIPOBJ@@PEAU_BRUSHOBJ@@PEAU_POINTL@@KK@Z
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
 *     EngFillPath
 */

__int64 __fastcall RedirFillPath(
        struct _SURFOBJ *a1,
        PATHOBJ *ppo,
        CLIPOBJ *pco,
        BRUSHOBJ *pbo,
        POINTL *pptlBrushOrg,
        MIX a6,
        FLONG a7)
{
  FLONG flOptions; // r12d
  MIX mix; // r13d
  __int64 HDEV; // rbx
  Gre::Base *v14; // rcx
  int v15; // eax
  _QWORD *i; // rbx
  __int64 v17; // r9
  __int64 v18; // r9
  unsigned int v19; // ebx
  __int64 v21; // [rsp+48h] [rbp-71h] BYREF
  struct SURFACE *v22; // [rsp+50h] [rbp-69h] BYREF
  __int128 v23; // [rsp+58h] [rbp-61h] BYREF
  __int64 v24; // [rsp+68h] [rbp-51h]
  int v25; // [rsp+70h] [rbp-49h]
  _QWORD v26[4]; // [rsp+78h] [rbp-41h] BYREF
  _BYTE v27[40]; // [rsp+98h] [rbp-21h] BYREF
  __int64 v28; // [rsp+C0h] [rbp+7h]
  __int64 v29; // [rsp+C8h] [rbp+Fh]
  __int64 v30; // [rsp+108h] [rbp+4Fh] BYREF

  REDIROPEN::REDIROPEN((REDIROPEN *)&v22, a1);
  flOptions = a7;
  mix = a6;
  if ( a1 )
  {
    if ( ((__int64)a1[1].hsurf & 0x800) != 0 )
    {
      HDEV = UserGetHDEV();
      if ( HDEV )
      {
        DLODCOBJ::DLODCOBJ((DLODCOBJ *)v26);
        v29 = 0LL;
        v28 = 0LL;
        v26[0] = 0LL;
        v15 = *(_DWORD *)(HDEV + 40);
        v23 = 0LL;
        v25 = 1;
        if ( (v15 & 1) != 0 )
        {
          Gre::Base::Globals(v14);
          *(_QWORD *)&v23 = *(_QWORD *)(HDEV + 48);
          v24 = HDEV;
          GreAcquireSemaphore(v23);
          EtwTraceGreLockAcquireSemaphoreExclusive((__int64)L"hsemTrg", v23, 11LL);
        }
        if ( (*(_DWORD *)(HDEV + 40) & 0x20000) != 0 )
        {
          for ( i = **(_QWORD ***)(HDEV + 1768); i; i = (_QWORD *)*i )
          {
            v17 = i[6];
            v30 = v17;
            if ( v17 )
            {
              if ( (*(_DWORD *)(v17 + 1792) & 0x8000000) != 0 && (*(_DWORD *)(v17 + 2096) & 0x8000) != 0 )
              {
                if ( *(_QWORD *)(*(_QWORD *)(v17 + 1760) + 184LL) )
                {
                  MARK_ACCDRV_NOTIFICATION::MARK_ACCDRV_NOTIFICATION(
                    (MARK_ACCDRV_NOTIFICATION *)&v21,
                    (struct PDEVOBJ *)&v30,
                    a1);
                  (*(void (__fastcall **)(struct _SURFOBJ *, PATHOBJ *, CLIPOBJ *, BRUSHOBJ *, POINTL *, MIX, FLONG))(*(_QWORD *)(v18 + 1760) + 184LL))(
                    a1,
                    ppo,
                    pco,
                    pbo,
                    pptlBrushOrg,
                    mix,
                    flOptions);
                  if ( v21 )
                  {
                    *(_WORD *)(v21 + 78) &= ~0x8000u;
                  }
                }
              }
            }
          }
        }
        DEVLOCKOBJ::vDestructor((DEVLOCKOBJ *)&v23);
        if ( v26[0] )
        {
          DLODCOBJ::vUnlock((DLODCOBJ *)v26);
        }
        UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v27);
      }
    }
  }
  v19 = EngFillPath(a1, ppo, pco, pbo, pptlBrushOrg, mix, flOptions);
  if ( v22 )
  {
    bMakeOpaque(v22);
  }
  return v19;
}

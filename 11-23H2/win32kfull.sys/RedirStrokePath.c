/*
 * XREFs of ?RedirStrokePath@@YAHPEAU_SURFOBJ@@PEAU_PATHOBJ@@PEAU_CLIPOBJ@@PEAU_XFORMOBJ@@PEAU_BRUSHOBJ@@PEAU_POINTL@@PEAU_LINEATTRS@@K@Z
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
 *     EngStrokePath
 */

__int64 __fastcall RedirStrokePath(
        struct _SURFOBJ *a1,
        PATHOBJ *ppo,
        CLIPOBJ *pco,
        XFORMOBJ *pxo,
        BRUSHOBJ *pbo,
        POINTL *pptlBrushOrg,
        LINEATTRS *a7,
        MIX a8)
{
  MIX mix; // r12d
  LINEATTRS *plineattrs; // r13
  __int64 HDEV; // rbx
  Gre::Base *v15; // rcx
  int v16; // eax
  _QWORD *i; // rbx
  __int64 v18; // r9
  __int64 v19; // r9
  unsigned int v20; // ebx
  __int64 v22; // [rsp+58h] [rbp-79h] BYREF
  struct SURFACE *v23; // [rsp+60h] [rbp-71h] BYREF
  __int128 v24; // [rsp+68h] [rbp-69h] BYREF
  __int64 v25; // [rsp+78h] [rbp-59h]
  int v26; // [rsp+80h] [rbp-51h]
  _QWORD v27[4]; // [rsp+88h] [rbp-49h] BYREF
  _BYTE v28[40]; // [rsp+A8h] [rbp-29h] BYREF
  __int64 v29; // [rsp+D0h] [rbp-1h]
  __int64 v30; // [rsp+D8h] [rbp+7h]
  __int64 v31; // [rsp+118h] [rbp+47h] BYREF

  REDIROPEN::REDIROPEN((REDIROPEN *)&v23, a1);
  mix = a8;
  plineattrs = a7;
  if ( a1 )
  {
    if ( ((__int64)a1[1].hsurf & 0x800) != 0 )
    {
      HDEV = UserGetHDEV();
      if ( HDEV )
      {
        DLODCOBJ::DLODCOBJ((DLODCOBJ *)v27);
        v30 = 0LL;
        v29 = 0LL;
        v27[0] = 0LL;
        v16 = *(_DWORD *)(HDEV + 40);
        v24 = 0LL;
        v26 = 1;
        if ( (v16 & 1) != 0 )
        {
          Gre::Base::Globals(v15);
          *(_QWORD *)&v24 = *(_QWORD *)(HDEV + 48);
          v25 = HDEV;
          GreAcquireSemaphore(v24);
          EtwTraceGreLockAcquireSemaphoreExclusive((__int64)L"hsemTrg", v24, 11LL);
        }
        if ( (*(_DWORD *)(HDEV + 40) & 0x20000) != 0 )
        {
          for ( i = **(_QWORD ***)(HDEV + 1768); i; i = (_QWORD *)*i )
          {
            v18 = i[6];
            v31 = v18;
            if ( v18 )
            {
              if ( (*(_DWORD *)(v18 + 1792) & 0x8000000) != 0 && (*(_DWORD *)(v18 + 2096) & 0x8000) != 0 )
              {
                if ( *(_QWORD *)(*(_QWORD *)(v18 + 1760) + 176LL) )
                {
                  MARK_ACCDRV_NOTIFICATION::MARK_ACCDRV_NOTIFICATION(
                    (MARK_ACCDRV_NOTIFICATION *)&v22,
                    (struct PDEVOBJ *)&v31,
                    a1);
                  (*(void (__fastcall **)(struct _SURFOBJ *, PATHOBJ *, CLIPOBJ *, XFORMOBJ *, BRUSHOBJ *, POINTL *, LINEATTRS *, MIX))(*(_QWORD *)(v19 + 1760) + 176LL))(
                    a1,
                    ppo,
                    pco,
                    pxo,
                    pbo,
                    pptlBrushOrg,
                    plineattrs,
                    mix);
                  if ( v22 )
                  {
                    *(_WORD *)(v22 + 78) &= ~0x8000u;
                  }
                }
              }
            }
          }
        }
        DEVLOCKOBJ::vDestructor((DEVLOCKOBJ *)&v24);
        if ( v27[0] )
        {
          DLODCOBJ::vUnlock((DLODCOBJ *)v27);
        }
        UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v28);
      }
    }
  }
  v20 = EngStrokePath(a1, ppo, pco, pxo, pbo, pptlBrushOrg, plineattrs, mix);
  if ( v23 )
  {
    bMakeOpaque(v23);
  }
  return v20;
}

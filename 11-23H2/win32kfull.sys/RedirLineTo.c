/*
 * XREFs of ?RedirLineTo@@YAHPEAU_SURFOBJ@@PEAU_CLIPOBJ@@PEAU_BRUSHOBJ@@JJJJPEAU_RECTL@@K@Z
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
 *     EngLineTo
 */

__int64 __fastcall RedirLineTo(
        struct _SURFOBJ *a1,
        CLIPOBJ *pco,
        BRUSHOBJ *pbo,
        unsigned int x1,
        LONG y1,
        LONG x2,
        LONG y2,
        RECTL *a8,
        MIX a9)
{
  MIX mix; // r12d
  RECTL *prclBounds; // r13
  __int64 HDEV; // rbx
  Gre::Base *v16; // rcx
  int v17; // eax
  _QWORD *i; // rbx
  __int64 v19; // r9
  __int64 v20; // r9
  unsigned int v21; // ebx
  __int64 v23; // [rsp+58h] [rbp-81h] BYREF
  struct SURFACE *v24; // [rsp+60h] [rbp-79h] BYREF
  __int128 v25; // [rsp+68h] [rbp-71h] BYREF
  __int64 v26; // [rsp+78h] [rbp-61h]
  int v27; // [rsp+80h] [rbp-59h]
  _QWORD v28[4]; // [rsp+88h] [rbp-51h] BYREF
  _BYTE v29[40]; // [rsp+A8h] [rbp-31h] BYREF
  __int64 v30; // [rsp+D0h] [rbp-9h]
  __int64 v31; // [rsp+D8h] [rbp-1h]
  __int64 v32; // [rsp+118h] [rbp+3Fh] BYREF

  REDIROPEN::REDIROPEN((REDIROPEN *)&v24, a1);
  mix = a9;
  prclBounds = a8;
  if ( a1 )
  {
    if ( ((__int64)a1[1].hsurf & 0x800) != 0 )
    {
      HDEV = UserGetHDEV();
      if ( HDEV )
      {
        DLODCOBJ::DLODCOBJ((DLODCOBJ *)v28);
        v31 = 0LL;
        v30 = 0LL;
        v28[0] = 0LL;
        v17 = *(_DWORD *)(HDEV + 40);
        v25 = 0LL;
        v27 = 1;
        if ( (v17 & 1) != 0 )
        {
          Gre::Base::Globals(v16);
          *(_QWORD *)&v25 = *(_QWORD *)(HDEV + 48);
          v26 = HDEV;
          GreAcquireSemaphore(v25);
          EtwTraceGreLockAcquireSemaphoreExclusive((__int64)L"hsemTrg", v25, 11LL);
        }
        if ( (*(_DWORD *)(HDEV + 40) & 0x20000) != 0 )
        {
          for ( i = **(_QWORD ***)(HDEV + 1768); i; i = (_QWORD *)*i )
          {
            v19 = i[6];
            v32 = v19;
            if ( v19 )
            {
              if ( (*(_DWORD *)(v19 + 1792) & 0x8000000) != 0 && (*(_DWORD *)(v19 + 2096) & 0x8000) != 0 )
              {
                if ( *(_QWORD *)(*(_QWORD *)(v19 + 1760) + 312LL) )
                {
                  MARK_ACCDRV_NOTIFICATION::MARK_ACCDRV_NOTIFICATION(
                    (MARK_ACCDRV_NOTIFICATION *)&v23,
                    (struct PDEVOBJ *)&v32,
                    a1);
                  (*(void (__fastcall **)(struct _SURFOBJ *, CLIPOBJ *, BRUSHOBJ *, _QWORD, LONG, LONG, LONG, RECTL *, MIX))(*(_QWORD *)(v20 + 1760) + 312LL))(
                    a1,
                    pco,
                    pbo,
                    x1,
                    y1,
                    x2,
                    y2,
                    prclBounds,
                    mix);
                  if ( v23 )
                  {
                    *(_WORD *)(v23 + 78) &= ~0x8000u;
                  }
                }
              }
            }
          }
        }
        DEVLOCKOBJ::vDestructor((DEVLOCKOBJ *)&v25);
        if ( v28[0] )
        {
          DLODCOBJ::vUnlock((DLODCOBJ *)v28);
        }
        UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v29);
      }
    }
  }
  v21 = EngLineTo(a1, pco, pbo, x1, y1, x2, y2, prclBounds, mix);
  if ( v24 )
  {
    bMakeOpaque(v24);
  }
  return v21;
}

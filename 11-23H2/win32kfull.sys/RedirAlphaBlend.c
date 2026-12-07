/*
 * XREFs of ?RedirAlphaBlend@@YAHPEAU_SURFOBJ@@0PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@3PEAU_BLENDOBJ@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0DLODCOBJ@@QEAA@XZ
 *     ??0MARK_ACCDRV_NOTIFICATION@@QEAA@AEAVPDEVOBJ@@PEAU_SURFOBJ@@@Z
 *     ??0REDIROPEN@@QEAA@PEAU_SURFOBJ@@@Z
 *     ??1?$UnexpectedThreadTerminationHandler@VDLODCOBJ@@@@QEAA@XZ
 *     ?bMakeOpaque@@YAHPEAVSURFACE@@@Z
 *     ?GetDevBitmap@@YAPEAU_SURFOBJ@@PEAU_DISPSURF@@PEAU1@@Z
 *     ?vDestructor@DEVLOCKOBJ@@QEAAXXZ
 *     ?vUnlock@DLODCOBJ@@QEAAXXZ
 *     _guard_dispatch_icall_nop
 *     EngAlphaBlend
 */

__int64 __fastcall RedirAlphaBlend(
        struct _SURFOBJ *a1,
        struct _SURFOBJ *a2,
        CLIPOBJ *pco,
        XLATEOBJ *pxlo,
        RECTL *prclDest,
        RECTL *prclSrc,
        BLENDOBJ *a7)
{
  BLENDOBJ *pBlendObj; // r13
  __int64 HDEV; // rbx
  Gre::Base *v13; // rcx
  int v14; // eax
  struct _DISPSURF *i; // rbx
  __int64 v16; // rdi
  struct _SURFOBJ *DevBitmap; // rax
  __int64 v18; // r11
  unsigned int v19; // ebx
  __int64 v21; // [rsp+48h] [rbp-81h] BYREF
  struct SURFACE *v22; // [rsp+50h] [rbp-79h] BYREF
  struct SURFACE *v23; // [rsp+58h] [rbp-71h] BYREF
  __int128 v24; // [rsp+68h] [rbp-61h] BYREF
  __int64 v25; // [rsp+78h] [rbp-51h]
  int v26; // [rsp+80h] [rbp-49h]
  _QWORD v27[4]; // [rsp+88h] [rbp-41h] BYREF
  _BYTE v28[40]; // [rsp+A8h] [rbp-21h] BYREF
  __int64 v29; // [rsp+D0h] [rbp+7h]
  __int64 v30; // [rsp+D8h] [rbp+Fh]
  __int64 v31; // [rsp+118h] [rbp+4Fh] BYREF

  REDIROPEN::REDIROPEN((REDIROPEN *)&v23, a1);
  REDIROPEN::REDIROPEN((REDIROPEN *)&v22, a2);
  pBlendObj = a7;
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
        v14 = *(_DWORD *)(HDEV + 40);
        v24 = 0LL;
        v26 = 1;
        if ( (v14 & 1) != 0 )
        {
          Gre::Base::Globals(v13);
          *(_QWORD *)&v24 = *(_QWORD *)(HDEV + 48);
          v25 = HDEV;
          GreAcquireSemaphore(v24);
          EtwTraceGreLockAcquireSemaphoreExclusive((__int64)L"hsemTrg", v24, 11LL);
        }
        if ( (*(_DWORD *)(HDEV + 40) & 0x20000) != 0 )
        {
          for ( i = **(struct _DISPSURF ***)(HDEV + 1768); i; i = *(struct _DISPSURF **)i )
          {
            v16 = *((_QWORD *)i + 6);
            v31 = v16;
            if ( v16 )
            {
              if ( (*(_DWORD *)(v16 + 1792) & 0x8000000) != 0 && (*(_DWORD *)(v16 + 2096) & 0x8000) != 0 )
              {
                if ( *(_QWORD *)(*(_QWORD *)(v16 + 1760) + 632LL) )
                {
                  MARK_ACCDRV_NOTIFICATION::MARK_ACCDRV_NOTIFICATION(
                    (MARK_ACCDRV_NOTIFICATION *)&v21,
                    (struct PDEVOBJ *)&v31,
                    a1);
                  GetDevBitmap(i, a2);
                  DevBitmap = GetDevBitmap(i, a1);
                  (*(void (__fastcall **)(struct _SURFOBJ *, __int64, CLIPOBJ *, XLATEOBJ *, RECTL *, RECTL *, BLENDOBJ *))(*(_QWORD *)(v16 + 1760) + 632LL))(
                    DevBitmap,
                    v18,
                    pco,
                    pxlo,
                    prclDest,
                    prclSrc,
                    pBlendObj);
                  if ( v21 )
                  {
                    *(_WORD *)(v21 + 78) &= ~0x8000u;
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
  v19 = EngAlphaBlend(a1, a2, pco, pxlo, prclDest, prclSrc, pBlendObj);
  if ( v22 )
  {
    bMakeOpaque(v22);
  }
  if ( v23 )
  {
    bMakeOpaque(v23);
  }
  return v19;
}

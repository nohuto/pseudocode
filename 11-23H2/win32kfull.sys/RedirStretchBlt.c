/*
 * XREFs of ?RedirStretchBlt@@YAHPEAU_SURFOBJ@@00PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAUtagCOLORADJUSTMENT@@PEAU_POINTL@@PEAU_RECTL@@54K@Z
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
 *     EngStretchBlt
 */

__int64 __fastcall RedirStretchBlt(
        struct _SURFOBJ *a1,
        struct _SURFOBJ *a2,
        struct _SURFOBJ *a3,
        CLIPOBJ *pco,
        XLATEOBJ *pxlo,
        COLORADJUSTMENT *pca,
        POINTL *pptlHTOrg,
        RECTL *prclDest,
        RECTL *prclSrc,
        POINTL *pptlMask,
        ULONG iMode)
{
  __int64 HDEV; // rbx
  Gre::Base *v16; // rcx
  int v17; // eax
  struct _DISPSURF *i; // rdi
  __int64 v19; // rsi
  struct _SURFOBJ *DevBitmap; // rbx
  struct _SURFOBJ *v21; // rax
  __int64 v22; // r11
  unsigned int v23; // ebx
  __int64 v25; // [rsp+68h] [rbp-99h] BYREF
  struct SURFACE *v26; // [rsp+70h] [rbp-91h] BYREF
  struct SURFACE *v27; // [rsp+78h] [rbp-89h] BYREF
  struct SURFACE *v28; // [rsp+80h] [rbp-81h] BYREF
  __int128 v29; // [rsp+88h] [rbp-79h] BYREF
  __int64 v30; // [rsp+98h] [rbp-69h]
  int v31; // [rsp+A0h] [rbp-61h]
  _QWORD v32[4]; // [rsp+A8h] [rbp-59h] BYREF
  _BYTE v33[40]; // [rsp+C8h] [rbp-39h] BYREF
  __int64 v34; // [rsp+F0h] [rbp-11h]
  __int64 v35; // [rsp+F8h] [rbp-9h]
  __int64 v36; // [rsp+138h] [rbp+37h] BYREF

  REDIROPEN::REDIROPEN((REDIROPEN *)&v28, a1);
  REDIROPEN::REDIROPEN((REDIROPEN *)&v27, a2);
  REDIROPEN::REDIROPEN((REDIROPEN *)&v26, a3);
  if ( a1 )
  {
    if ( ((__int64)a1[1].hsurf & 0x800) != 0 )
    {
      HDEV = UserGetHDEV();
      if ( HDEV )
      {
        DLODCOBJ::DLODCOBJ((DLODCOBJ *)v32);
        v35 = 0LL;
        v34 = 0LL;
        v32[0] = 0LL;
        v17 = *(_DWORD *)(HDEV + 40);
        v29 = 0LL;
        v31 = 1;
        if ( (v17 & 1) != 0 )
        {
          Gre::Base::Globals(v16);
          *(_QWORD *)&v29 = *(_QWORD *)(HDEV + 48);
          v30 = HDEV;
          GreAcquireSemaphore(v29);
          EtwTraceGreLockAcquireSemaphoreExclusive((__int64)L"hsemTrg", v29, 11LL);
        }
        if ( (*(_DWORD *)(HDEV + 40) & 0x20000) != 0 )
        {
          for ( i = **(struct _DISPSURF ***)(HDEV + 1768); i; i = *(struct _DISPSURF **)i )
          {
            v19 = *((_QWORD *)i + 6);
            v36 = v19;
            if ( v19 )
            {
              if ( (*(_DWORD *)(v19 + 1792) & 0x8000000) != 0 && (*(_DWORD *)(v19 + 2096) & 0x8000) != 0 )
              {
                if ( *(_QWORD *)(*(_QWORD *)(v19 + 1760) + 224LL) )
                {
                  MARK_ACCDRV_NOTIFICATION::MARK_ACCDRV_NOTIFICATION(
                    (MARK_ACCDRV_NOTIFICATION *)&v25,
                    (struct PDEVOBJ *)&v36,
                    a1);
                  DevBitmap = GetDevBitmap(i, a3);
                  GetDevBitmap(i, a2);
                  v21 = GetDevBitmap(i, a1);
                  (*(void (__fastcall **)(struct _SURFOBJ *, __int64, struct _SURFOBJ *, CLIPOBJ *, XLATEOBJ *, COLORADJUSTMENT *, POINTL *, RECTL *, RECTL *, POINTL *, ULONG))(*(_QWORD *)(v19 + 1760) + 224LL))(
                    v21,
                    v22,
                    DevBitmap,
                    pco,
                    pxlo,
                    pca,
                    pptlHTOrg,
                    prclDest,
                    prclSrc,
                    pptlMask,
                    iMode);
                  if ( v25 )
                  {
                    *(_WORD *)(v25 + 78) &= ~0x8000u;
                  }
                }
              }
            }
          }
        }
        DEVLOCKOBJ::vDestructor((DEVLOCKOBJ *)&v29);
        if ( v32[0] )
        {
          DLODCOBJ::vUnlock((DLODCOBJ *)v32);
        }
        UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v33);
      }
    }
  }
  v23 = EngStretchBlt(a1, a2, a3, pco, pxlo, pca, pptlHTOrg, prclDest, prclSrc, pptlMask, iMode);
  if ( v26 )
  {
    bMakeOpaque(v26);
  }
  if ( v27 )
  {
    bMakeOpaque(v27);
  }
  if ( v28 )
  {
    bMakeOpaque(v28);
  }
  return v23;
}

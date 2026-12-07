/*
 * XREFs of ?RedirNineGrid@@YAHPEAU_SURFOBJ@@0PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@3PEAUNINEGRID@@PEAU_BLENDOBJ@@PEAX@Z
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
 *     EngNineGrid
 */

__int64 __fastcall RedirNineGrid(
        struct _SURFOBJ *a1,
        struct _SURFOBJ *a2,
        struct _CLIPOBJ *a3,
        struct _XLATEOBJ *a4,
        struct _RECTL *a5,
        struct _RECTL *a6,
        struct NINEGRID *a7,
        struct _BLENDOBJ *a8,
        void *a9)
{
  void *v13; // r13
  __int64 HDEV; // rbx
  Gre::Base *v15; // rcx
  int v16; // eax
  struct _DISPSURF *i; // rbx
  __int64 v18; // rdi
  struct _SURFOBJ *DevBitmap; // rax
  __int64 v20; // r11
  unsigned int v21; // ebx
  __int64 v23; // [rsp+58h] [rbp-91h] BYREF
  struct SURFACE *v24; // [rsp+60h] [rbp-89h] BYREF
  struct SURFACE *v25; // [rsp+68h] [rbp-81h] BYREF
  __int128 v26; // [rsp+78h] [rbp-71h] BYREF
  __int64 v27; // [rsp+88h] [rbp-61h]
  int v28; // [rsp+90h] [rbp-59h]
  _QWORD v29[4]; // [rsp+98h] [rbp-51h] BYREF
  _BYTE v30[40]; // [rsp+B8h] [rbp-31h] BYREF
  __int64 v31; // [rsp+E0h] [rbp-9h]
  __int64 v32; // [rsp+E8h] [rbp-1h]
  __int64 v33; // [rsp+128h] [rbp+3Fh] BYREF

  REDIROPEN::REDIROPEN((REDIROPEN *)&v25, a1);
  REDIROPEN::REDIROPEN((REDIROPEN *)&v24, a2);
  v13 = a9;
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
        v16 = *(_DWORD *)(HDEV + 40);
        v26 = 0LL;
        v28 = 1;
        if ( (v16 & 1) != 0 )
        {
          Gre::Base::Globals(v15);
          *(_QWORD *)&v26 = *(_QWORD *)(HDEV + 48);
          v27 = HDEV;
          GreAcquireSemaphore(v26);
          EtwTraceGreLockAcquireSemaphoreExclusive((__int64)L"hsemTrg", v26, 11LL);
        }
        if ( (*(_DWORD *)(HDEV + 40) & 0x20000) != 0 )
        {
          for ( i = **(struct _DISPSURF ***)(HDEV + 1768); i; i = *(struct _DISPSURF **)i )
          {
            v18 = *((_QWORD *)i + 6);
            v33 = v18;
            if ( v18 )
            {
              if ( (*(_DWORD *)(v18 + 1792) & 0x8000000) != 0 && (*(_DWORD *)(v18 + 2096) & 0x8000) != 0 )
              {
                if ( *(_QWORD *)(*(_QWORD *)(v18 + 1760) + 792LL) )
                {
                  MARK_ACCDRV_NOTIFICATION::MARK_ACCDRV_NOTIFICATION(
                    (MARK_ACCDRV_NOTIFICATION *)&v23,
                    (struct PDEVOBJ *)&v33,
                    a1);
                  GetDevBitmap(i, a2);
                  DevBitmap = GetDevBitmap(i, a1);
                  (*(void (__fastcall **)(struct _SURFOBJ *, __int64, struct _CLIPOBJ *, struct _XLATEOBJ *, struct _RECTL *, struct _RECTL *, struct NINEGRID *, struct _BLENDOBJ *, void *))(*(_QWORD *)(v18 + 1760) + 792LL))(
                    DevBitmap,
                    v20,
                    a3,
                    a4,
                    a5,
                    a6,
                    a7,
                    a8,
                    v13);
                  if ( v23 )
                  {
                    *(_WORD *)(v23 + 78) &= ~0x8000u;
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
  v21 = EngNineGrid(a1, (__int64)a2, (__int64)a3, (__int64)a4, &a5->left, a6, a7, (__int64)a8, (__int64)v13);
  if ( v24 )
  {
    bMakeOpaque(v24);
  }
  if ( v25 )
  {
    bMakeOpaque(v25);
  }
  return v21;
}

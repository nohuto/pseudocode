/*
 * XREFs of ?RedirDrawEscape@@YAKPEAU_SURFOBJ@@KPEAU_CLIPOBJ@@PEAU_RECTL@@KPEAX@Z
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
 */

__int64 __fastcall RedirDrawEscape(
        struct _SURFOBJ *a1,
        unsigned int a2,
        struct _CLIPOBJ *a3,
        struct _RECTL *a4,
        unsigned int a5,
        void *a6)
{
  __int64 HDEV; // rbx
  Gre::Base *v11; // rcx
  int v12; // eax
  _QWORD *v13; // rbx
  void *v14; // rsi
  unsigned int v15; // r14d
  __int64 v16; // r9
  __int64 v17; // r9
  __int64 v19; // [rsp+48h] [rbp-69h] BYREF
  struct SURFACE *v20; // [rsp+50h] [rbp-61h] BYREF
  __int128 v21; // [rsp+58h] [rbp-59h] BYREF
  __int64 v22; // [rsp+68h] [rbp-49h]
  int v23; // [rsp+70h] [rbp-41h]
  _QWORD v24[4]; // [rsp+78h] [rbp-39h] BYREF
  _BYTE v25[40]; // [rsp+98h] [rbp-19h] BYREF
  __int64 v26; // [rsp+C0h] [rbp+Fh]
  __int64 v27; // [rsp+C8h] [rbp+17h]
  __int64 v28; // [rsp+108h] [rbp+57h] BYREF

  REDIROPEN::REDIROPEN((REDIROPEN *)&v20, a1);
  if ( a1 )
  {
    if ( ((__int64)a1[1].hsurf & 0x800) != 0 )
    {
      HDEV = UserGetHDEV();
      if ( HDEV )
      {
        DLODCOBJ::DLODCOBJ((DLODCOBJ *)v24);
        v27 = 0LL;
        v26 = 0LL;
        v24[0] = 0LL;
        v12 = *(_DWORD *)(HDEV + 40);
        v21 = 0LL;
        v23 = 1;
        if ( (v12 & 1) != 0 )
        {
          Gre::Base::Globals(v11);
          *(_QWORD *)&v21 = *(_QWORD *)(HDEV + 48);
          v22 = HDEV;
          GreAcquireSemaphore(v21);
          EtwTraceGreLockAcquireSemaphoreExclusive((__int64)L"hsemTrg", v21, 11LL);
        }
        if ( (*(_DWORD *)(HDEV + 40) & 0x20000) != 0 )
        {
          v13 = **(_QWORD ***)(HDEV + 1768);
          if ( v13 )
          {
            v14 = a6;
            v15 = a5;
            do
            {
              v16 = v13[6];
              v28 = v16;
              if ( v16 )
              {
                if ( (*(_DWORD *)(v16 + 1792) & 0x8000000) != 0 && (*(_DWORD *)(v16 + 2096) & 0x8000) != 0 )
                {
                  if ( *(_QWORD *)(*(_QWORD *)(v16 + 1760) + 264LL) )
                  {
                    MARK_ACCDRV_NOTIFICATION::MARK_ACCDRV_NOTIFICATION(
                      (MARK_ACCDRV_NOTIFICATION *)&v19,
                      (struct PDEVOBJ *)&v28,
                      a1);
                    (*(void (__fastcall **)(struct _SURFOBJ *, _QWORD, struct _CLIPOBJ *, struct _RECTL *, unsigned int, void *))(*(_QWORD *)(v17 + 1760) + 264LL))(
                      a1,
                      a2,
                      a3,
                      a4,
                      v15,
                      v14);
                    if ( v19 )
                    {
                      *(_WORD *)(v19 + 78) &= ~0x8000u;
                    }
                  }
                }
              }
              v13 = (_QWORD *)*v13;
            }
            while ( v13 );
          }
        }
        DEVLOCKOBJ::vDestructor((DEVLOCKOBJ *)&v21);
        if ( v24[0] )
        {
          DLODCOBJ::vUnlock((DLODCOBJ *)v24);
        }
        UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v25);
      }
    }
  }
  if ( v20 )
  {
    bMakeOpaque(v20);
  }
  return 0LL;
}

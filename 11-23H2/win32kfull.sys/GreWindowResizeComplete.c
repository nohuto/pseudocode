/*
 * XREFs of GreWindowResizeComplete
 * Callers:
 *     ?xxxDrawDragRectEx@@YAXPEAUMOVESIZEDATA@@PEAUtagRECT@@I1@Z
 * Callees:
 *     ??0DLODCOBJ@@QEAA@XZ
 *     ??0DWMSPRITELOCK@@QEAA@AEAVPDEVOBJ@@HH@Z
 *     ??0DWMSPRITEREF@@QEAA@PEAUHWND__@@@Z
 *     ??1?$UnexpectedThreadTerminationHandler@VDLODCOBJ@@@@QEAA@XZ
 *     ??1DWMSPRITELOCK@@QEAA@XZ
 *     ?AdapterLuid@SFMLOGICALSURFACE@@QEAA?AU_LUID@@XZ
 *     ?bDeviceBitmap@SFMLOGICALSURFACE@@QEAAHXZ
 *     ?CheckAndProcessWindowResizeComplete@@YAXPEAVDWMSPRITE@@HPEAH@Z
 *     ?vDestructor@DEVLOCKOBJ@@QEAAXXZ
 *     ?vUnlock@DLODCOBJ@@QEAAXXZ
 *     ?vUnlock@SEMOBJ@@QEAAXXZ
 *     _guard_dispatch_icall_nop
 *     IsDwmActive
 */

__int64 __fastcall GreWindowResizeComplete(__int64 a1, Gre::Base *a2)
{
  unsigned int v4; // esi
  struct Gre::Base::SESSION_GLOBALS *v5; // r14
  Gre::Base *v6; // rcx
  struct PDEVOBJ *v7; // rdx
  Gre::Base *v8; // rcx
  struct DWMSPRITE *v9; // rbx
  int v10; // eax
  int v11; // r12d
  SFMLOGICALSURFACE *v12; // r15
  Gre::Base *v13; // rcx
  int v14; // eax
  _QWORD *v15; // rax
  __int64 v16; // rcx
  _BYTE v18[32]; // [rsp+20h] [rbp-79h] BYREF
  struct DWMSPRITE *v19; // [rsp+40h] [rbp-59h]
  __int64 v20; // [rsp+48h] [rbp-51h] BYREF
  __int128 v21; // [rsp+50h] [rbp-49h] BYREF
  __int64 v22; // [rsp+60h] [rbp-39h]
  int v23; // [rsp+68h] [rbp-31h]
  _QWORD v24[4]; // [rsp+70h] [rbp-29h] BYREF
  _BYTE v25[40]; // [rsp+90h] [rbp-9h] BYREF
  __int64 v26; // [rsp+B8h] [rbp+1Fh]
  __int64 v27; // [rsp+C0h] [rbp+27h]
  char v28; // [rsp+110h] [rbp+77h] BYREF
  __int64 v29; // [rsp+118h] [rbp+7Fh] BYREF

  v4 = 0;
  v5 = Gre::Base::Globals((Gre::Base *)a1);
  v29 = *((_QWORD *)v5 + 15);
  GreAcquireSemaphore(v29);
  if ( IsDwmActive(v6) )
  {
    DWMSPRITELOCK::DWMSPRITELOCK((DWMSPRITELOCK *)&v28, v7, 0, 0);
    GreAcquireSemaphore(*((_QWORD *)v5 + 9));
    EtwTraceGreLockAcquireSemaphoreExclusive((__int64)L"GreBaseGlobals.hsemDwmState", *((_QWORD *)v5 + 9), 7LL);
    if ( IsDwmActive(v8) )
    {
      DWMSPRITEREF::DWMSPRITEREF((DWMSPRITEREF *)v18, a2);
      v9 = v19;
      if ( v19 )
      {
        v10 = *((_DWORD *)v19 + 29);
        v11 = 0;
        v12 = (SFMLOGICALSURFACE *)*((_QWORD *)v19 + 18);
        if ( v10 >= 1 )
        {
          if ( v10 == 2 )
          {
            if ( (unsigned int)SFMLOGICALSURFACE::bDeviceBitmap(*((SFMLOGICALSURFACE **)v19 + 18)) )
            {
              DLODCOBJ::DLODCOBJ((DLODCOBJ *)v24);
              v27 = 0LL;
              v26 = 0LL;
              v24[0] = 0LL;
              v14 = *(_DWORD *)(a1 + 40);
              v21 = 0LL;
              v23 = 1;
              if ( (v14 & 1) != 0 )
              {
                Gre::Base::Globals(v13);
                *(_QWORD *)&v21 = *(_QWORD *)(a1 + 48);
                v22 = a1;
                GreAcquireSemaphore(v21);
                EtwTraceGreLockAcquireSemaphoreExclusive((__int64)L"hsemTrg", v21, 11LL);
              }
              if ( *(_QWORD *)(a1 + 3488) )
              {
                if ( (*(_DWORD *)(a1 + 40) & 0x4000000) != 0 )
                {
                  v15 = (_QWORD *)SFMLOGICALSURFACE::AdapterLuid(v12, &v20);
                  v16 = *(_QWORD *)(a1 + 1768);
                  if ( v16 )
                  {
                    *(_QWORD *)(v16 + 104) = *v15;
                  }
                }
                v11 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(a1 + 3488))(*(_QWORD *)(a1 + 1768), *(_QWORD *)v12);
              }
              DEVLOCKOBJ::vDestructor((DEVLOCKOBJ *)&v21);
              if ( v24[0] )
              {
                DLODCOBJ::vUnlock((DLODCOBJ *)v24);
              }
              UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v25);
            }
            if ( v11 )
            {
              *((_DWORD *)v9 + 29) = 3;
            }
            else
            {
              *((_DWORD *)v9 + 29) = 1;
              CheckAndProcessWindowResizeComplete(v9, 0, 0LL);
            }
            v9 = v19;
          }
          v4 = 1;
        }
        if ( v9 )
        {
          _InterlockedDecrement((volatile signed __int32 *)v9 + 3);
        }
      }
      v19 = 0LL;
      UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v18);
    }
    EtwTraceGreLockReleaseSemaphore((__int64)L"GreBaseGlobals.hsemDwmState", *((_QWORD *)v5 + 9));
    GreReleaseSemaphoreInternal(*((_QWORD *)v5 + 9));
    DWMSPRITELOCK::~DWMSPRITELOCK((DWMSPRITELOCK *)&v28);
  }
  SEMOBJ::vUnlock((SEMOBJ *)&v29);
  return v4;
}

/*
 * XREFs of ?GreCreateSpriteInternal@@YAPEAXPEAUHDEV__@@PEAUHWND__@@PEAUtagRECT@@PEAUtagMINIWINDOWINFO@@KHHHHHPEBG@Z
 * Callers:
 *     ?DwmSetPointerShape@@YAKPEAU_SURFOBJ@@00PEAU_XLATEOBJ@@JJJJPEAU_RECTL@@K@Z
 *     GreCreateSprite
 * Callees:
 *     ??0DWMSPRITELOCK@@QEAA@AEAVPDEVOBJ@@HH@Z
 *     ??0DWMSPRITEREF@@QEAA@PEAUHSPRITE__@@@Z
 *     ??0DWMSPRITEREF@@QEAA@XZ
 *     ??1?$UnexpectedThreadTerminationHandler@VDLODCOBJ@@@@QEAA@XZ
 *     ??1DWMSPRITELOCK@@QEAA@XZ
 *     ?Attach@DWMSPRITEREF@@QEAAXPEAUHSPRITE__@@@Z
 *     ?bValid@DWMSPRITEREF@@QEBAHXZ
 *     ?GdiCreateSprite@@YAPEAXPEAUHDEV__@@PEAUHWND__@@PEAUtagRECT@@@Z
 *     ?hspCreateDwmSpriteObj@@YAPEAUHSPRITE__@@PEAUHWND__@@_KPEAUHDEV__@@H@Z
 *     ?hspGetNeighborSprite@@YAPEAUHSPRITE__@@PEAU1@_N1@Z
 *     ?vspDestroyDwmSpriteObjInternal@@YAXPEAUHDEV__@@_NPEAVDWMSPRITE@@@Z
 *     ?vUpdateDpiScaling@DWMSPRITE@@QEAAXPEBG@Z
 *     __security_check_cookie
 *     DwmAsyncCreateSprite
 *     DwmAsyncZorderSprite
 *     IsDwmActive
 *     memset_0
 *     vSpDwmGetMiniWinInfoForNonWindowSprite
 */

struct SPRITE *__fastcall GreCreateSpriteInternal(
        Gre::Base *a1,
        Gre::Base *a2,
        struct _POINTL *a3,
        struct tagMINIWINDOWINFO *a4,
        unsigned int a5,
        int a6,
        int a7,
        int a8,
        int a9,
        int a10,
        unsigned __int16 *a11)
{
  HWND v13; // rbx
  Gre::Base *v14; // rdi
  Gre::Base *v15; // r14
  Gre::Base *v16; // rcx
  struct Gre::Base::SESSION_GLOBALS *v17; // r15
  struct PDEVOBJ *v18; // rdx
  Gre::Base *v19; // rcx
  __int64 v20; // rbx
  __int64 v21; // rdx
  __int64 DwmSpriteObj; // rax
  DWMSPRITE *v23; // rdi
  __int64 v24; // rbx
  unsigned __int16 *v25; // rdx
  __int64 NeighborSprite; // r13
  __int64 v27; // rcx
  int v28; // ebx
  void *v29; // rax
  Gre::Base *v30; // rbx
  Gre::Base *v31; // rcx
  struct Gre::Base::SESSION_GLOBALS *v32; // rax
  void *v33; // rax
  struct DWMSPRITE *v34; // r8
  int v36; // [rsp+20h] [rbp-E0h]
  int v37; // [rsp+40h] [rbp-C0h]
  _BYTE v39[8]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 *v40; // [rsp+58h] [rbp-A8h] BYREF
  HDEV v41; // [rsp+60h] [rbp-A0h]
  Gre::Base *v42; // [rsp+68h] [rbp-98h]
  _BYTE v43[32]; // [rsp+70h] [rbp-90h] BYREF
  DWMSPRITE *v44; // [rsp+90h] [rbp-70h]
  _BYTE v45[32]; // [rsp+98h] [rbp-68h] BYREF
  __int64 v46; // [rsp+B8h] [rbp-48h]
  _BYTE v47[96]; // [rsp+C0h] [rbp-40h] BYREF
  _BYTE v48[144]; // [rsp+120h] [rbp+20h] BYREF

  v40 = a11;
  v13 = (HWND)a2;
  v14 = a1;
  v41 = (HDEV)a1;
  v15 = 0LL;
  v37 = 1;
  v17 = Gre::Base::Globals(a1);
  if ( !a6 || !IsDwmActive(v16) )
  {
    return GdiCreateSprite(v14, v13, a3);
  }
  DWMSPRITELOCK::DWMSPRITELOCK((DWMSPRITELOCK *)v39, v18, 0, 0);
  GreAcquireSemaphore(*((_QWORD *)v17 + 9));
  EtwTraceGreLockAcquireSemaphoreExclusive((__int64)L"GreBaseGlobals.hsemDwmState", *((_QWORD *)v17 + 9), 7LL);
  if ( IsDwmActive(v19) )
  {
    memset_0(v48, 0, 0x88uLL);
    v37 = 0;
    if ( a4 )
    {
      v20 = *((_QWORD *)a4 + 6);
    }
    else
    {
      v20 = gdwRitInputDesktopId;
    }
    DWMSPRITEREF::DWMSPRITEREF((DWMSPRITEREF *)v43);
    ThreadRestrictNewHandlesRegion::ThreadRestrictNewHandlesRegion((__int64)v47);
    v21 = v20;
    v13 = (HWND)a2;
    DwmSpriteObj = hspCreateDwmSpriteObj(a2, v21, v14, a8);
    DWMSPRITEREF::Attach((DWMSPRITEREF *)v43, DwmSpriteObj);
    ThreadRestrictNewHandlesRegion::~ThreadRestrictNewHandlesRegion((__int64)v47);
    if ( DWMSPRITEREF::bValid((DWMSPRITEREF *)v43) )
    {
      v23 = v44;
      *((_DWORD *)v44 + 29) = 0;
      v24 = *((_QWORD *)v23 + 18);
      if ( a3 )
      {
        *(_OWORD *)((char *)v23 + 56) = *(_OWORD *)&a3->x;
      }
      v25 = v40;
      *((_DWORD *)v23 + 35) = (2 * (a8 & 1)) | *((_DWORD *)v23 + 35) & 0xFFFFFFFC | (a7 != 0);
      *(_DWORD *)(v24 + 252) = (*(_DWORD *)(v24 + 252) ^ (4 * a9)) & 4 ^ (*(_DWORD *)(v24 + 252) & 0xFFFFFFEF | (16 * (a8 & 1)));
      *((_DWORD *)v23 + 35) ^= (*((_DWORD *)v23 + 35) ^ (8 * a10)) & 8;
      DWMSPRITE::vUpdateDpiScaling(v23, v25);
      v42 = *(Gre::Base **)v23;
      NeighborSprite = hspGetNeighborSprite(v42, 0, 1);
      if ( !a2 && !a4 )
      {
        vSpDwmGetMiniWinInfoForNonWindowSprite((__int64)v48, (__int128 *)((char *)v23 + 56));
        a4 = (struct tagMINIWINDOWINFO *)v48;
      }
      if ( (*(_DWORD *)(v24 + 252) & 4) != 0 )
      {
        RGNMEMOBJ::RGNMEMOBJ((__int64)&v40);
        v27 = *(_QWORD *)v24;
        *(_QWORD *)(v24 + 80) = v40;
        EtwTraceLifetimeAccum(v27, 1LL);
      }
      v28 = *((_DWORD *)v23 + 35) & 1 | *(_DWORD *)(v24 + 252) & 0xC | (2
                                                                      * (*(_DWORD *)(v24 + 252) & 1 | *((_DWORD *)v23 + 35) & 0x40 | (4 * (*((_DWORD *)v23 + 35) & 0xE))));
      v29 = (void *)UserReferenceDwmApiPort();
      v36 = v28;
      v30 = v42;
      if ( (int)DwmAsyncCreateSprite(v29, (__int64)v42, (__int64)a2, (__int128 *)a3, v36, (__int128 *)a4, a5) < 0 )
      {
        v34 = v44;
        if ( v44 )
        {
          _InterlockedDecrement((volatile signed __int32 *)v44 + 3);
        }
        v14 = (Gre::Base *)v41;
        v44 = 0LL;
        vspDestroyDwmSpriteObjInternal(v41, 0LL, v34);
      }
      else
      {
        v32 = Gre::Base::Globals(v31);
        if ( NeighborSprite && *(_QWORD *)(*((_QWORD *)v32 + 38) + 144LL) )
        {
          DWMSPRITEREF::DWMSPRITEREF((DWMSPRITEREF *)v45, NeighborSprite);
          v33 = (void *)UserReferenceDwmApiPort();
          DwmAsyncZorderSprite(v33, (__int64)v30, NeighborSprite);
          if ( v46 )
          {
            _InterlockedDecrement((volatile signed __int32 *)(v46 + 12));
          }
          v46 = 0LL;
          UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v45);
        }
        v15 = v30;
        *((_DWORD *)v23 + 28) = (unsigned int)PsGetCurrentProcessId() & 0xFFFFFFFC;
        v14 = (Gre::Base *)v41;
      }
      v13 = (HWND)a2;
    }
    if ( v44 )
    {
      _InterlockedDecrement((volatile signed __int32 *)v44 + 3);
    }
    v44 = 0LL;
    UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v43);
  }
  EtwTraceGreLockReleaseSemaphore((__int64)L"GreBaseGlobals.hsemDwmState", *((_QWORD *)v17 + 9));
  GreReleaseSemaphoreInternal(*((_QWORD *)v17 + 9));
  DWMSPRITELOCK::~DWMSPRITELOCK((DWMSPRITELOCK *)v39);
  if ( v37 )
  {
    return GdiCreateSprite(v14, v13, a3);
  }
  return v15;
}

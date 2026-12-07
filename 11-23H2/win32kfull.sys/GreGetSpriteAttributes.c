/*
 * XREFs of GreGetSpriteAttributes
 * Callers:
 *     _GetLayeredWindowAttributes
 *     CreateOrGetRedirectionBitmap
 * Callees:
 *     ??0DWMSPRITELOCK@@QEAA@AEAVPDEVOBJ@@HH@Z
 *     ??0DWMSPRITEREF@@QEAA@PEAUHWND__@@PEAX@Z
 *     ??1?$UnexpectedThreadTerminationHandler@VDLODCOBJ@@@@QEAA@XZ
 *     ??1DWMSPRITELOCK@@QEAA@XZ
 *     ?GdiGetSpriteAttributes@@YAHPEAUHDEV__@@PEAUHWND__@@PEAXPEAKPEAU_BLENDFUNCTION@@3@Z
 *     IsDwmActive
 */

__int64 __fastcall GreGetSpriteAttributes(
        Gre::Base *a1,
        Gre::Base *a2,
        __int64 a3,
        unsigned int *a4,
        struct _BLENDFUNCTION *a5,
        unsigned int *a6,
        int a7)
{
  unsigned int v7; // ebx
  int v11; // r12d
  Gre::Base *v12; // rcx
  struct Gre::Base::SESSION_GLOBALS *v13; // rdi
  void *v14; // r8
  struct PDEVOBJ *v15; // rdx
  Gre::Base *v16; // rcx
  __int64 v17; // rdx
  _BYTE v19[32]; // [rsp+30h] [rbp-58h] BYREF
  __int64 v20; // [rsp+50h] [rbp-38h]

  v7 = 0;
  v11 = 1;
  v13 = Gre::Base::Globals(a1);
  if ( !a7 || !IsDwmActive(v12) )
  {
    return (unsigned int)GdiGetSpriteAttributes((HDEV)a1, (HWND)a2, v14, a4, a5, a6);
  }
  DWMSPRITELOCK::DWMSPRITELOCK((DWMSPRITELOCK *)&a7, v15, 0, 0);
  GreAcquireSemaphore(*((_QWORD *)v13 + 9));
  EtwTraceGreLockAcquireSemaphoreExclusive((__int64)L"GreBaseGlobals.hsemDwmState", *((_QWORD *)v13 + 9), 7LL);
  if ( IsDwmActive(v16) )
  {
    v11 = 0;
    DWMSPRITEREF::DWMSPRITEREF((DWMSPRITEREF *)v19, a2, 0LL);
    v17 = v20;
    if ( v20 )
    {
      v7 = 1;
      *a4 = *(_DWORD *)(v20 + 80);
      *a5 = *(struct _BLENDFUNCTION *)(v17 + 76);
      *a6 = *(_DWORD *)(v17 + 72);
      _InterlockedDecrement((volatile signed __int32 *)(v17 + 12));
    }
    v20 = 0LL;
    UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v19);
  }
  EtwTraceGreLockReleaseSemaphore((__int64)L"GreBaseGlobals.hsemDwmState", *((_QWORD *)v13 + 9));
  GreReleaseSemaphoreInternal(*((_QWORD *)v13 + 9));
  DWMSPRITELOCK::~DWMSPRITELOCK((DWMSPRITELOCK *)&a7);
  if ( v11 )
  {
    return (unsigned int)GdiGetSpriteAttributes((HDEV)a1, (HWND)a2, v14, a4, a5, a6);
  }
  return v7;
}

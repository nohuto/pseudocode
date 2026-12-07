/*
 * XREFs of ?GreDeleteSpriteInternal@@YAJPEAUHDEV__@@PEAUHWND__@@PEAXH@Z
 * Callers:
 *     ?DwmSetPointerShape@@YAKPEAU_SURFOBJ@@00PEAU_XLATEOBJ@@JJJJPEAU_RECTL@@K@Z
 *     ?vSpDwmDestroyCursorSprites@@YAXPEAUHDEV__@@@Z
 *     GreDeleteSprite
 * Callees:
 *     ??0DWMSPRITELOCK@@QEAA@AEAVPDEVOBJ@@HH@Z
 *     ??0DWMSPRITEREF@@QEAA@PEAUHWND__@@PEAX@Z
 *     ??1?$UnexpectedThreadTerminationHandler@VDLODCOBJ@@@@QEAA@XZ
 *     ??1DWMSPRITELOCK@@QEAA@XZ
 *     ?bRedirectionBitmap@SURFACE@@QEAAHXZ
 *     ?GdiDeleteSprite@@YAJPEAUHDEV__@@PEAUHWND__@@PEAX@Z
 *     ?vspDestroyDwmSpriteObjInternal@@YAXPEAUHDEV__@@_NPEAVDWMSPRITE@@@Z
 *     ?vspRemoveStateReferencesForSprite@@YAXPEAVDWMSPRITE@@@Z
 *     DwmAsyncDestroySprite
 *     IsDwmActive
 */

__int64 __fastcall GreDeleteSpriteInternal(Gre::Base *a1, HWND a2, _QWORD *a3, int a4)
{
  int v4; // r14d
  int v6; // esi
  HWND v8; // rdi
  Gre::Base *v10; // rcx
  struct Gre::Base::SESSION_GLOBALS *v11; // r15
  struct PDEVOBJ *v12; // rdx
  Gre::Base *v13; // rcx
  struct DWMSPRITE *v14; // rsi
  __int64 v15; // rdi
  __int64 v16; // rbx
  void *v17; // rax
  unsigned int v18; // eax
  __int64 v19; // rbx
  unsigned int v20; // ebp
  __int64 v21; // rax
  struct DWMSPRITE *v22; // r8
  _BYTE v24[8]; // [rsp+20h] [rbp-68h] BYREF
  _BYTE v25[32]; // [rsp+28h] [rbp-60h] BYREF
  struct DWMSPRITE *v26; // [rsp+48h] [rbp-40h]

  v4 = 1;
  v6 = 1;
  v8 = a2;
  v11 = Gre::Base::Globals(a1);
  if ( !a4 || !IsDwmActive(v10) )
  {
    return (unsigned int)GdiDeleteSprite(a1, v8, a3);
  }
  DWMSPRITELOCK::DWMSPRITELOCK((DWMSPRITELOCK *)v24, v12, 0, 0);
  GreAcquireSemaphore(*((_QWORD *)v11 + 9));
  EtwTraceGreLockAcquireSemaphoreExclusive((__int64)L"GreBaseGlobals.hsemDwmState", *((_QWORD *)v11 + 9), 7LL);
  if ( IsDwmActive(v13) )
  {
    DWMSPRITEREF::DWMSPRITEREF((DWMSPRITEREF *)v25, (Gre::Base *)v8, (__int64)a3);
    v14 = v26;
    if ( v26 )
    {
      v15 = *((_QWORD *)v26 + 18);
      v16 = *(_QWORD *)v26;
      v17 = (void *)UserReferenceDwmApiPort();
      v18 = DwmAsyncDestroySprite(v17, v16);
      v19 = *(_QWORD *)(v15 + 184);
      v20 = v18;
      if ( !v19 || !(unsigned int)SURFACE::bRedirectionBitmap((SURFACE *)(v19 - 24)) )
      {
        goto LABEL_11;
      }
      W32PIDLOCK::vLockSingleThread(v19 + 248);
      if ( *(_DWORD *)(v19 + 300) && (*(_DWORD *)(v19 + 92) & 2) == 0 )
      {
        *((_DWORD *)v14 + 35) |= 0x10u;
        vspRemoveStateReferencesForSprite(v14);
        *(_QWORD *)(v19 + 480) = 0LL;
        *(_QWORD *)(v19 + 472) = a1;
        v21 = *(_QWORD *)v14;
        *(_DWORD *)(v19 + 92) |= 2u;
        *(_DWORD *)(v19 + 496) = 1;
        v4 = 0;
        *(_QWORD *)(v19 + 488) = v21;
      }
      W32PIDLOCK::vUnlockSingleThread(v19 + 248);
      if ( v4 )
      {
LABEL_11:
        *((_DWORD *)v14 + 16) = *((_DWORD *)v14 + 14);
        *((_DWORD *)v14 + 17) = *((_DWORD *)v14 + 15);
        v22 = v26;
        if ( v26 )
        {
          _InterlockedDecrement((volatile signed __int32 *)v26 + 3);
        }
        v26 = 0LL;
        vspDestroyDwmSpriteObjInternal(a1, 0LL, v22);
      }
      v14 = v26;
      v8 = a2;
    }
    else
    {
      v20 = -2143354870;
    }
    if ( v14 )
    {
      _InterlockedDecrement((volatile signed __int32 *)v14 + 3);
    }
    v26 = 0LL;
    UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v25);
    v6 = 0;
  }
  else
  {
    v20 = -1071775733;
  }
  EtwTraceGreLockReleaseSemaphore((__int64)L"GreBaseGlobals.hsemDwmState", *((_QWORD *)v11 + 9));
  GreReleaseSemaphoreInternal(*((_QWORD *)v11 + 9));
  DWMSPRITELOCK::~DWMSPRITELOCK((DWMSPRITELOCK *)v24);
  if ( v6 )
  {
    return (unsigned int)GdiDeleteSprite(a1, v8, a3);
  }
  return v20;
}

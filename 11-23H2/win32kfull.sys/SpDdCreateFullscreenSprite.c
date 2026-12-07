/*
 * XREFs of ?SpDdCreateFullscreenSprite@@YAJPEAUHDC__@@KPEAPEAXPEAPEAU1@@Z
 * Callers:
 *     NtGdiDdCreateFullscreenSprite
 * Callees:
 *     ??0DCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??0DEVLOCKOBJ@@QEAA@AEAVPDEVOBJ@@@Z
 *     ??0DWMSPRITELOCK@@QEAA@AEAVPDEVOBJ@@HH@Z
 *     ??0DWMSPRITEREF@@QEAA@PEAUHWND__@@PEAX@Z
 *     ??0DYNAMICMODECHANGESHARELOCK@@QEAA@XZ
 *     ??1DCOBJ@@QEAA@XZ
 *     ??1DEVLOCKOBJ@@QEAA@XZ
 *     ??1DWMSPRITELOCK@@QEAA@XZ
 *     ??1DWMSPRITEREF@@QEAA@XZ
 *     ??1DYNAMICMODECHANGESHARELOCK@@QEAA@XZ
 *     ?bLddmDriver@PDEVOBJ@@QEBAHXZ
 *     ?bNeedRenderHint@@YAHAEAVPDEVOBJ@@@Z
 *     ?bSpDwmCreateLogicalSurface@@YAHPEAUHDEV__@@PEAVDWMSPRITE@@PEAVSFMLOGICALSURFACE@@PEAUtagSIZE@@PEAPEAV3@@Z
 *     ?vSpDwmUpdateSpriteVisibility@@YAXPEAVDWMSPRITE@@_N@Z
 *     ?vUnlock@SEMOBJ@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     GreCreateSprite
 *     GreDeleteSprite
 *     GreUpdateSprite
 *     IsDwmActive
 */

__int64 __fastcall SpDdCreateFullscreenSprite(__int64 a1, unsigned int a2, void **a3, HDC *a4)
{
  HDC *v4; // r12
  void **v5; // r15
  int v6; // ebx
  struct SPRITE *v7; // r14
  __int64 DisplayDC; // rsi
  __int64 v10; // rdi
  Gre::Base *v11; // rcx
  HDEV HDEV; // r13
  struct PDEVOBJ *v13; // rdx
  Gre::Base *v14; // rcx
  int v15; // eax
  struct SPRITE *Sprite; // rax
  struct DWMSPRITE *v17; // r12
  struct SFMLOGICALSURFACE *v18; // r15
  __int64 v19; // rdx
  BOOL (__stdcall *v20)(SURFOBJ *, SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *, POINTL *, BRUSHOBJ *, POINTL *, ROP4); // r10
  unsigned int v21; // edi
  struct Gre::Base::SESSION_GLOBALS *v22; // rdi
  _BYTE v23[4]; // [rsp+80h] [rbp-1C8h] BYREF
  _BYTE v24[4]; // [rsp+84h] [rbp-1C4h] BYREF
  struct tagSIZE v25; // [rsp+88h] [rbp-1C0h] BYREF
  HDC *v26; // [rsp+90h] [rbp-1B8h]
  __int64 v27; // [rsp+98h] [rbp-1B0h] BYREF
  unsigned int v28; // [rsp+A0h] [rbp-1A8h]
  void **v29; // [rsp+A8h] [rbp-1A0h]
  struct Gre::Base::SESSION_GLOBALS *v30; // [rsp+B0h] [rbp-198h]
  HDEV v31; // [rsp+B8h] [rbp-190h] BYREF
  __int64 v32; // [rsp+C0h] [rbp-188h] BYREF
  struct SFMLOGICALSURFACE *v33; // [rsp+C8h] [rbp-180h] BYREF
  _QWORD v34[2]; // [rsp+D0h] [rbp-178h] BYREF
  __int128 v35; // [rsp+E0h] [rbp-168h] BYREF
  __int64 v36; // [rsp+F0h] [rbp-158h]
  _BYTE v37[32]; // [rsp+F8h] [rbp-150h] BYREF
  struct DWMSPRITE *v38; // [rsp+118h] [rbp-130h]
  _QWORD v39[8]; // [rsp+120h] [rbp-128h] BYREF
  _BYTE v40[128]; // [rsp+160h] [rbp-E8h] BYREF
  struct tagRECT v41; // [rsp+1E0h] [rbp-68h] BYREF
  _QWORD v42[2]; // [rsp+1F0h] [rbp-58h] BYREF

  v4 = a4;
  v26 = a4;
  v5 = a3;
  v29 = a3;
  v28 = a2;
  v6 = -1073741811;
  DCOBJ::DCOBJ((DCOBJ *)v39, a1);
  v7 = 0LL;
  DisplayDC = 0LL;
  if ( !v39[0] )
  {
    goto LABEL_2;
  }
  v10 = *(_QWORD *)(v39[0] + 48LL);
  DYNAMICMODECHANGESHARELOCK::DYNAMICMODECHANGESHARELOCK((DYNAMICMODECHANGESHARELOCK *)v23);
  v30 = Gre::Base::Globals(v11);
  v32 = *((_QWORD *)v30 + 15);
  GreAcquireSemaphore(v32);
  HDEV = (HDEV)UserGetHDEV();
  v31 = HDEV;
  DWMSPRITELOCK::DWMSPRITELOCK((DWMSPRITELOCK *)v24, v13, 0, 0);
  GreAcquireSemaphore(*((_QWORD *)v30 + 9));
  EtwTraceGreLockAcquireSemaphoreExclusive((__int64)L"GreBaseGlobals.hsemDwmState", *((_QWORD *)v30 + 9), 7LL);
  DEVLOCKOBJ::DEVLOCKOBJ((DEVLOCKOBJ *)v40, (struct PDEVOBJ *)&v31);
  if ( HDEV && ((_DWORD)HDEV[10] & 0x400) == 0 )
  {
    v6 = -1073741801;
    if ( !IsDwmActive(v14) )
    {
      v6 = -1073741637;
LABEL_26:
      if ( v7 )
      {
        GreDeleteSprite((Gre::Base *)HDEV, 0LL, v7, 1);
        v7 = 0LL;
      }
      if ( DisplayDC )
      {
        GreDeleteDC(DisplayDC);
        DisplayDC = 0LL;
      }
      goto LABEL_30;
    }
    v27 = v10;
    if ( v10 )
    {
      v15 = *(_DWORD *)(v10 + 40);
      if ( (v15 & 0x400) == 0 && (v15 & 0x20000) == 0 )
      {
        if ( (unsigned int)PDEVOBJ::bLddmDriver((PDEVOBJ *)&v27) )
        {
          v41.left = *(_DWORD *)(v10 + 2560);
          v41.top = *(_DWORD *)(v10 + 2564);
          v41.right = v41.left + *(_DWORD *)(*(_QWORD *)(v10 + 2568) + 172LL);
          v41.bottom = v41.top + *(_DWORD *)(*(_QWORD *)(v10 + 2568) + 176LL);
          Sprite = GreCreateSprite((Gre::Base *)HDEV, 0LL, (struct _POINTL *)&v41, 0LL, 0x9900u, 1, 0, 0, 0, 0, 0LL);
          v7 = Sprite;
          if ( Sprite )
          {
            DWMSPRITEREF::DWMSPRITEREF((DWMSPRITEREF *)v37, 0LL, (__int64)Sprite);
            v17 = v38;
            if ( v38 )
            {
              v33 = (struct SFMLOGICALSURFACE *)*((_QWORD *)v38 + 18);
              v18 = v33;
              vSpDwmUpdateSpriteVisibility(v38, 0);
              v25 = *(struct tagSIZE *)(*(_QWORD *)(v10 + 2568) + 172LL);
              if ( (unsigned int)bSpDwmCreateLogicalSurface(HDEV, v17, v18, &v25, &v33) )
              {
                v19 = *((_QWORD *)v18 + 23);
                v34[0] = 0LL;
                SURFREFVIEW::bMap((__int64)v34, v19);
                v42[0] = 0LL;
                v42[1] = v25;
                v27 = 0LL;
                v35 = 0LL;
                v36 = 0LL;
                if ( (unsigned int)bNeedRenderHint((struct PDEVOBJ *)&v31) )
                {
                  v20 = (BOOL (__stdcall *)(SURFOBJ *, SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *, POINTL *, BRUSHOBJ *, POINTL *, ROP4))RedirBitBlt;
                }
                else if ( (*(_DWORD *)(*((_QWORD *)v18 + 23) + 88LL) & 1) != 0 )
                {
                  v20 = (BOOL (__stdcall *)(SURFOBJ *, SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *, POINTL *, BRUSHOBJ *, POINTL *, ROP4))*((_QWORD *)HDEV + 351);
                }
                else
                {
                  v20 = EngBitBlt;
                }
                v21 = v28;
                LODWORD(v35) = v28 & 0xFFFFFF;
                LODWORD(v36) = 0;
                ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD *, __int64 *, _QWORD, __int128 *, _QWORD, int))v20)(
                  *((_QWORD *)v18 + 23),
                  0LL,
                  0LL,
                  0LL,
                  0LL,
                  v42,
                  &v27,
                  0LL,
                  &v35,
                  0LL,
                  61680);
                GreUpdateSprite(HDEV, 0LL, v7, 0LL, 0LL, 0LL, 0LL, 0LL, v21, 0LL, 0x20400001u, &v41, 0LL, 1, 0, 0);
                DisplayDC = GreCreateDisplayDC((__int64)HDEV, 1LL, 0LL);
                if ( DisplayDC )
                {
                  *(_DWORD *)(*((_QWORD *)v18 + 23) + 88LL) |= 0x4000000u;
                  GreSelectBitmap(DisplayDC, *(_QWORD *)(*((_QWORD *)v18 + 23) + 8LL));
                  v6 = 0;
                }
                SURFREFVIEW::bUnMap((__int64)v34);
              }
              DWMSPRITEREF::~DWMSPRITEREF((DWMSPRITEREF *)v37);
              v5 = v29;
            }
            else
            {
              DWMSPRITEREF::~DWMSPRITEREF((DWMSPRITEREF *)v37);
            }
            v4 = v26;
          }
        }
      }
    }
  }
  if ( v6 < 0 )
  {
    goto LABEL_26;
  }
LABEL_30:
  DEVLOCKOBJ::~DEVLOCKOBJ((DEVLOCKOBJ *)v40);
  v22 = v30;
  EtwTraceGreLockReleaseSemaphore((__int64)L"GreBaseGlobals.hsemDwmState", *((_QWORD *)v30 + 9));
  GreReleaseSemaphoreInternal(*((_QWORD *)v22 + 9));
  if ( (unsigned __int64)v5 >= MmUserProbeAddress )
  {
    v5 = (void **)MmUserProbeAddress;
  }
  *v5 = v7;
  if ( (unsigned __int64)v4 >= MmUserProbeAddress )
  {
    v4 = (HDC *)MmUserProbeAddress;
  }
  *v4 = (HDC)DisplayDC;
  DWMSPRITELOCK::~DWMSPRITELOCK((DWMSPRITELOCK *)v24);
  SEMOBJ::vUnlock((SEMOBJ *)&v32);
  DYNAMICMODECHANGESHARELOCK::~DYNAMICMODECHANGESHARELOCK((DYNAMICMODECHANGESHARELOCK *)v23);
LABEL_2:
  DCOBJ::~DCOBJ((DCOBJ *)v39);
  return (unsigned int)v6;
}

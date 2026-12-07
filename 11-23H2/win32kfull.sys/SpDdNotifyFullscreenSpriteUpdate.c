/*
 * XREFs of ?SpDdNotifyFullscreenSpriteUpdate@@YAJPEAUHDC__@@PEAX@Z
 * Callers:
 *     NtGdiDdNotifyFullscreenSpriteUpdate
 * Callees:
 *     ??0DCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??0DWMSPRITEREF@@QEAA@PEAUHWND__@@PEAX@Z
 *     ??0DYNAMICMODECHANGESHARELOCK@@QEAA@XZ
 *     ??1?$UnexpectedThreadTerminationHandler@VDLODCOBJ@@@@QEAA@XZ
 *     ??1DCOBJ@@QEAA@XZ
 *     ??1DYNAMICMODECHANGESHARELOCK@@QEAA@XZ
 *     ?bShouldUseSfmTokenArray@@YAEU_LOGSURF_FLAGS@@@Z
 *     ?vSpDwmUpdateSpriteVisibility@@YAXPEAVDWMSPRITE@@_N@Z
 *     ?vSpUpdateDirtyRgn@@YAXPEAVDWMSPRITE@@PEAVSFMLOGICALSURFACE@@PEAUHDC__@@PEAUtagRECT@@PEAKH@Z
 *     ?vUnlock@SEMOBJ@@QEAAXXZ
 *     ?vUnlockFast@XDCOBJ@@IEAAXXZ
 *     DwmAsyncDirtySprite
 *     GreAddLogicalSurfaceToDirtyQueue
 *     IsDwmActive
 */

__int64 __fastcall SpDdNotifyFullscreenSpriteUpdate(__int64 a1, __int64 a2)
{
  Gre::Base *v4; // rcx
  struct Gre::Base::SESSION_GLOBALS *v5; // r14
  Gre::Base *v6; // rcx
  BOOL v7; // eax
  struct DWMSPRITE *v8; // rbx
  __int64 v9; // rdi
  char ShouldUseSfmTokenArray; // al
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 v14; // rcx
  __int64 v15; // r8
  unsigned int v16; // eax
  __int64 v17; // rdi
  __int64 v18; // rbx
  void *v19; // rax
  __int64 v20; // r8
  unsigned int v21; // edi
  _BYTE v22[32]; // [rsp+30h] [rbp-29h] BYREF
  struct DWMSPRITE *v23; // [rsp+50h] [rbp-9h]
  _QWORD v24[4]; // [rsp+60h] [rbp+7h] BYREF
  _BYTE v25[48]; // [rsp+80h] [rbp+27h] BYREF
  unsigned int v26; // [rsp+D0h] [rbp+77h] BYREF
  __int64 v27; // [rsp+D8h] [rbp+7Fh] BYREF

  DCOBJ::DCOBJ((DCOBJ *)v24, a1);
  if ( !v24[0] )
  {
    DCOBJ::~DCOBJ((DCOBJ *)v24);
    return 3221225485LL;
  }
  DYNAMICMODECHANGESHARELOCK::DYNAMICMODECHANGESHARELOCK((DYNAMICMODECHANGESHARELOCK *)&v26);
  v5 = Gre::Base::Globals(v4);
  v27 = *((_QWORD *)v5 + 15);
  GreAcquireSemaphore(v27);
  GreAcquireSemaphore(*((_QWORD *)v5 + 9));
  EtwTraceGreLockAcquireSemaphoreExclusive((__int64)L"GreBaseGlobals.hsemDwmState", *((_QWORD *)v5 + 9), 7LL);
  DWMSPRITEREF::DWMSPRITEREF((DWMSPRITEREF *)v22, 0LL, a2);
  v7 = IsDwmActive(v6);
  v8 = v23;
  if ( v7 && v23 )
  {
    v9 = *((_QWORD *)v23 + 18);
    vSpDwmUpdateSpriteVisibility(v23, 1u);
    v26 = 0;
    vSpUpdateDirtyRgn(v8, (struct SFMLOGICALSURFACE *)v9, 0LL, (struct tagRECT *)((char *)v8 + 56), &v26, 0);
    if ( v26 )
    {
      ShouldUseSfmTokenArray = bShouldUseSfmTokenArray(*(_DWORD *)(v9 + 252));
      v14 = *(_QWORD *)(v9 + 184);
      if ( ShouldUseSfmTokenArray )
      {
        if ( v14 )
        {
          v15 = *(_QWORD *)(v14 + 8);
        }
        else
        {
          v15 = 0LL;
        }
        v16 = GreAddLogicalSurfaceToDirtyQueue(*(Gre::Base **)v9, v26, v15);
      }
      else
      {
        if ( v14 )
        {
          v17 = *(_QWORD *)(v14 + 8);
        }
        else
        {
          v17 = 0LL;
        }
        v18 = *(_QWORD *)v8;
        v19 = (void *)UserReferenceDwmApiPort(v14, v11, v12, v13);
        v16 = DwmAsyncDirtySprite(v19, v18, v20, v26, v17);
      }
      v21 = v16;
    }
    else
    {
      v21 = 0;
    }
    if ( !v23 )
    {
      goto LABEL_21;
    }
    goto LABEL_20;
  }
  v21 = -1073741816;
  if ( v23 )
  {
LABEL_20:
    _InterlockedDecrement((volatile signed __int32 *)v23 + 3);
  }
LABEL_21:
  v23 = 0LL;
  UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v22);
  EtwTraceGreLockReleaseSemaphore((__int64)L"GreBaseGlobals.hsemDwmState", *((_QWORD *)v5 + 9));
  GreReleaseSemaphoreInternal(*((_QWORD *)v5 + 9));
  SEMOBJ::vUnlock((SEMOBJ *)&v27);
  DYNAMICMODECHANGESHARELOCK::~DYNAMICMODECHANGESHARELOCK((DYNAMICMODECHANGESHARELOCK *)&v26);
  if ( v24[0] )
  {
    XDCOBJ::vUnlockFast((XDCOBJ *)v24);
  }
  UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v25);
  return v21;
}

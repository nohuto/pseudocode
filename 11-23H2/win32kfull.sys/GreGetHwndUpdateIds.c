/*
 * XREFs of GreGetHwndUpdateIds
 * Callers:
 *     NtUserHwndQueryRedirectionInfo
 * Callees:
 *     ??0DWMALTSPRITEREF@@QEAA@PEAUHWND__@@PEAX@Z
 *     ?bDeviceBitmap@SFMLOGICALSURFACE@@QEAAHXZ
 *     ?uiDxPresentFlags@SFMLOGICALSURFACE@@QEAAIXZ
 *     IsDwmActive
 */

__int64 __fastcall GreGetHwndUpdateIds(Gre::Base *a1, _QWORD *a2, _QWORD *a3)
{
  unsigned int v6; // ebp
  Gre::Base *v7; // rcx
  struct Gre::Base::SESSION_GLOBALS *v8; // r14
  Gre::Base *v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rbx
  SFMLOGICALSURFACE *v12; // rsi
  __int64 v13; // rdx
  __int64 v14; // r8
  char v15; // al
  __int64 v16; // rcx
  __int64 v18; // [rsp+68h] [rbp+20h] BYREF

  v6 = -1071775733;
  if ( IsDwmActive(a1) )
  {
    v8 = Gre::Base::Globals(v7);
    GreAcquireSemaphoreSharedInternal(*((_QWORD *)v8 + 9));
    EtwTraceGreLockAcquireSemaphoreShared((__int64)L"GreBaseGlobals.hsemDwmState", *((_QWORD *)v8 + 9));
    if ( IsDwmActive(v9) )
    {
      DWMALTSPRITEREF::DWMALTSPRITEREF((DWMALTSPRITEREF *)&v18, (HWND)a1, 0LL);
      v11 = v18;
      if ( v18 )
      {
        v12 = *(SFMLOGICALSURFACE **)(v18 + 144);
        if ( v18 != -88 )
        {
          KeEnterCriticalRegion();
          GreAcquirePushLockShared(v11 + 88);
        }
        if ( *(_DWORD *)(*(_QWORD *)(SGDGetSessionState(v10) + 32) + 8692LL)
          && *((_QWORD *)v12 + 23)
          && (unsigned int)SFMLOGICALSURFACE::bDeviceBitmap(v12) )
        {
          v15 = SFMLOGICALSURFACE::uiDxPresentFlags(v12, v13, v14);
          v16 = *(unsigned int *)(*((_QWORD *)v12 + 23) + 68LL);
          if ( (v15 & 2) != 0 )
          {
            v16 |= 0x8000000000000000uLL;
          }
          *a2 = v16;
          v6 = 0;
          *a3 = *((_QWORD *)v12 + 35);
        }
        if ( v11 != -88 )
        {
          GreReleasePushLockShared(v11 + 88);
          KeLeaveCriticalRegion();
        }
      }
      else
      {
        v6 = -1073741811;
      }
      if ( v11 )
      {
        DEC_SHARE_REF_CNT(v11);
      }
    }
    EtwTraceGreLockReleaseSemaphore((__int64)L"GreBaseGlobals.hsemDwmState", *((_QWORD *)v8 + 9));
    GreReleaseSemaphoreInternal(*((_QWORD *)v8 + 9));
  }
  return v6;
}

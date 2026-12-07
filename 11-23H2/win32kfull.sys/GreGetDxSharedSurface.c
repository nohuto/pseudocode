/*
 * XREFs of GreGetDxSharedSurface
 * Callers:
 *     CreateOrGetRedirectionBitmap
 *     DxgkEngGetRedirBitmapSharedHandle
 *     NtUserHwndQueryRedirectionInfo
 *     WindowRedirectionBitmapMatchesMonitorAdapter
 * Callees:
 *     ??0DWMALTSPRITEREF@@QEAA@PEAUHWND__@@PEAX@Z
 *     ?AdapterLuid@SFMLOGICALSURFACE@@QEAA?AU_LUID@@XZ
 *     ?bDeviceBitmap@SFMLOGICALSURFACE@@QEAAHXZ
 *     ?uiDxPresentFlags@SFMLOGICALSURFACE@@QEAAIXZ
 *     IsDwmActive
 *     UserIsWindowWithNoRedirectionBitmap
 */

__int64 __fastcall GreGetDxSharedSurface(Gre::Base *a1, _QWORD *a2, _DWORD *a3, _DWORD *a4, _DWORD *a5, _QWORD *a6)
{
  unsigned int v10; // esi
  Gre::Base *v11; // rcx
  struct Gre::Base::SESSION_GLOBALS *v12; // r15
  Gre::Base *v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // rbx
  __int64 v16; // rsi
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // r8
  __int64 v21; // rbp
  __int64 v22; // rdx
  __int64 v23; // r8
  __int64 v24; // rcx
  char v25; // al
  __int64 v26; // rcx
  __int64 v28; // rdx
  SFMLOGICALSURFACE *v29; // rcx
  __int64 v30; // r8
  __int64 v31; // r9
  _QWORD v32[7]; // [rsp+20h] [rbp-38h] BYREF

  v10 = -1071775733;
  if ( IsDwmActive(a1) )
  {
    v12 = Gre::Base::Globals(v11);
    GreAcquireSemaphoreSharedInternal(*((_QWORD *)v12 + 9));
    EtwTraceGreLockAcquireSemaphoreShared((__int64)L"GreBaseGlobals.hsemDwmState", *((_QWORD *)v12 + 9));
    if ( !IsDwmActive(v13) || (unsigned int)UserIsWindowWithNoRedirectionBitmap((int)a1) )
    {
LABEL_21:
      EtwTraceGreLockReleaseSemaphore((__int64)L"GreBaseGlobals.hsemDwmState", *((_QWORD *)v12 + 9));
      GreReleaseSemaphoreInternal(*((_QWORD *)v12 + 9));
      return v10;
    }
    DWMALTSPRITEREF::DWMALTSPRITEREF((DWMALTSPRITEREF *)v32, (HWND)a1, 0LL);
    v15 = v32[0];
    if ( !v32[0] )
    {
      v10 = -1073741811;
LABEL_19:
      if ( v15 )
      {
        DEC_SHARE_REF_CNT(v15);
      }
      goto LABEL_21;
    }
    v16 = *(_QWORD *)(v32[0] + 144LL);
    if ( v32[0] != -88LL )
    {
      KeEnterCriticalRegion();
      GreAcquirePushLockShared(v15 + 88);
    }
    if ( !*(_DWORD *)(*(_QWORD *)(SGDGetSessionState(v14) + 32) + 8692LL)
      || !*(_QWORD *)(v16 + 184)
      || !(unsigned int)SFMLOGICALSURFACE::bDeviceBitmap((SFMLOGICALSURFACE *)v16)
      || (unsigned int)UserIsRemoteConnection(v18, v17) && !(unsigned int)UserIsRemoteAndNotDisconnectConnection() )
    {
      *a2 = 0LL;
      v10 = -1073741822;
      *a4 = 87;
      *a5 = 1;
      *a6 = 0LL;
      *a3 = 0;
      a3[1] = 0;
      goto LABEL_17;
    }
    if ( *(_QWORD *)(v16 + 192) )
    {
      SFMLOGICALSURFACE::AdapterLuid((SFMLOGICALSURFACE *)v16, v32);
      if ( (*a5 & 4) == 0 || (*(_DWORD *)(v16 + 244) & 0x100) != 0 || v32[0] == *(_QWORD *)a3 )
      {
        *a2 = v31;
        *a4 = *(_DWORD *)(v16 + 208);
        *a5 = SFMLOGICALSURFACE::uiDxPresentFlags(v29, v28, v30);
        v24 = **(_QWORD **)&SFMLOGICALSURFACE::AdapterLuid((SFMLOGICALSURFACE *)v16, v32);
        goto LABEL_14;
      }
    }
    else
    {
      v21 = *(_QWORD *)(v16 + 184);
      if ( (*a5 & 4) == 0 || (*(_DWORD *)(v21 + 92) & 0x400) != 0 || *(_QWORD *)(v21 + 552) == *(_QWORD *)a3 )
      {
        *a2 = *(_QWORD *)(v21 + 544);
        *a4 = 87;
        *a5 = SFMLOGICALSURFACE::uiDxPresentFlags((SFMLOGICALSURFACE *)v16, v19, v20);
        v24 = *(_QWORD *)(v21 + 552);
LABEL_14:
        *(_QWORD *)a3 = v24;
        v25 = SFMLOGICALSURFACE::uiDxPresentFlags((SFMLOGICALSURFACE *)v16, v22, v23);
        v26 = *(unsigned int *)(*(_QWORD *)(v16 + 184) + 68LL);
        if ( (v25 & 2) != 0 )
        {
          v26 |= 0x8000000000000000uLL;
        }
        v10 = 0;
        *a6 = v26;
        goto LABEL_17;
      }
    }
    v10 = -1071775484;
LABEL_17:
    if ( v15 != -88 )
    {
      GreReleasePushLockShared(v15 + 88);
      KeLeaveCriticalRegion();
    }
    goto LABEL_19;
  }
  return v10;
}

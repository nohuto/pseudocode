/*
 * XREFs of xxxMNMouseMove
 * Callers:
 *     xxxHandleMenuMessages
 *     xxxMenuWindowProc
 * Callees:
 *     ??1?$SmartObjStackRefBase@UtagPOPUPMENU@@@@IEAA@XZ
 *     ??4?$SmartObjStackRefBase@UtagPOPUPMENU@@@@IEAAAEAV0@QEAUtagPOPUPMENU@@@Z
 *     ?Init@?$SmartObjStackRefBase@UtagPOPUPMENU@@@@AEAAXPEAUtagPOPUPMENU@@@Z
 *     ?MNSetTimerToAutoDismiss@@YAXPEAUtagMENUSTATE@@PEAUtagWND@@@Z
 *     ?xxxMNHideNextHierarchy@@YAHAEBV?$SmartObjStackRef@UtagPOPUPMENU@@@@@Z
 *     IsMFMWFPWindow
 *     IsWindowBeingDestroyed
 *     safe_cast_fnid_to_PMENUWND
 *     TrackMouseEvent
 *     xxxMNButtonDown
 *     xxxMNFindWindowFromPoint
 *     xxxMNSelectItem
 *     xxxMNSwitchToAlternateMenu
 *     xxxMNUpdateDraggingInfo
 *     xxxSendMessage
 */

_QWORD *__fastcall xxxMNMouseMove(__int64 **a1, __int64 a2, int a3)
{
  __int64 *v4; // rdx
  int v6; // eax
  HWND *v7; // rbx
  int v8; // eax
  __int64 v9; // rcx
  __int64 v10; // rsi
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  int v14; // eax
  HWND v15; // rax
  char v16; // al
  struct tagWND *v17; // rbx
  __int64 *v19[2]; // [rsp+20h] [rbp-40h] BYREF
  tagTRACKMOUSEEVENT EventTrack; // [rsp+30h] [rbp-30h] BYREF
  __int128 v21; // [rsp+48h] [rbp-18h] BYREF
  __int64 v22; // [rsp+58h] [rbp-8h]
  unsigned int v23; // [rsp+80h] [rbp+20h] BYREF
  int v24; // [rsp+90h] [rbp+30h]

  v24 = a3;
  v23 = 0;
  v4 = *a1;
  v21 = 0LL;
  v22 = 0LL;
  SmartObjStackRefBase<tagPOPUPMENU>::Init(v19, *v4);
  if ( *v19[0] == *(_QWORD *)(*v19[0] + 64) && __PAIR64__(SHIWORD(v24), (__int16)a3) != *(_QWORD *)(a2 + 12) )
  {
    v6 = SHIWORD(v24);
    *(_DWORD *)(a2 + 12) = (__int16)a3;
    *(_DWORD *)(a2 + 16) = v6;
    v7 = (HWND *)xxxMNFindWindowFromPoint(v19, &v23, a3);
    LOBYTE(v8) = IsMFMWFPWindow((__int64)v7);
    if ( v8 )
    {
      ThreadLock(v9, (__int64)&v21);
    }
    if ( (*(_DWORD *)(a2 + 8) & 0x8000) != 0 )
    {
      xxxMNUpdateDraggingInfo(a2, (__int64)v7, v23);
    }
    if ( *(_DWORD *)(a2 + 20) != 1 )
    {
LABEL_13:
      if ( v7 == (HWND *)4294967291LL )
      {
        if ( (*(_DWORD *)(a2 + 8) & 8) != 0 )
        {
          xxxMNSwitchToAlternateMenu(v19, a2);
LABEL_17:
          xxxMNButtonDown((__int64 *)v19, a2, v23, 0);
          return SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>((__int64 *)v19);
        }
      }
      else
      {
        if ( v7 == (HWND *)0xFFFFFFFFLL )
        {
          goto LABEL_17;
        }
        if ( v7 )
        {
          v10 = safe_cast_fnid_to_PMENUWND((__int64)v7);
          if ( !(unsigned int)IsWindowBeingDestroyed((__int64)v7) && v10 )
          {
            SmartObjStackRefBase<tagPOPUPMENU>::operator=((__int64 *)v19, *(_QWORD *)(v10 + 8));
            v14 = *(_DWORD *)(a2 + 8);
            if ( (v14 & 0x100) != 0 && (v14 & 0x8000) == 0 && (**(_DWORD **)v19[0] & 0x100000) == 0 )
            {
              v15 = *v7;
              EventTrack.cbSize = 0;
              *(_QWORD *)&EventTrack.dwHoverTime = 0LL;
              EventTrack.dwFlags = 2;
              EventTrack.hwndTrack = v15;
              TrackMouseEvent(&EventTrack);
              **(_DWORD **)v19[0] |= 0x100000u;
              xxxSendMessage(v7, 32LL, *v7);
            }
            v16 = xxxSendMessage(v7, 485LL, v23);
            if ( (v16 & 0x10) != 0 && (v16 & 3) == 0 && !xxxSendMessage(v7, 496LL, 0LL) )
            {
              v12 = *v19[0];
              if ( *(_QWORD *)(v10 + 8) == *v19[0] )
              {
                xxxMNHideNextHierarchy((__int64 *)v19);
              }
            }
          }
LABEL_32:
          ThreadUnlock1(v12, v11, v13);
          return SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>((__int64 *)v19);
        }
      }
      if ( !*(_QWORD *)(*v19[0] + 56) )
      {
        xxxMNSelectItem(v19, a2, -1);
        return SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>((__int64 *)v19);
      }
      v17 = *(struct tagWND **)(*v19[0] + 56);
      ThreadLock((__int64)v17, (__int64)&v21);
      xxxSendMessage(v17, 485LL, 0xFFFFFFFFLL);
      MNSetTimerToAutoDismiss((struct tagMENUSTATE *)a2, v17);
      goto LABEL_32;
    }
    if ( v7
      && (v7 != (HWND *)0xFFFFFFFFLL
       || !*(_QWORD *)(*v19[0] + 8)
       || (*(_BYTE *)(*(_QWORD *)(*(_QWORD *)(*v19[0] + 8) + 40LL) + 31LL) & 0x20) == 0) )
    {
      *(_DWORD *)(a2 + 20) = -1;
      goto LABEL_13;
    }
  }
  return SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>((__int64 *)v19);
}

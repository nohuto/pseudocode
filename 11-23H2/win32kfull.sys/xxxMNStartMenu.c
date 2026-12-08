/*
 * XREFs of xxxMNStartMenu
 * Callers:
 *     xxxMNKeyFilter
 *     xxxMNLoop
 *     xxxTrackPopupMenuEx
 * Callees:
 *     ??1?$SmartObjStackRefBase@UtagMENU@@@@IEAA@XZ
 *     ??4?$SmartObjStackRefBase@UtagMENU@@@@IEAAAEAV0@QEAUtagMENU@@@Z
 *     ??8?$SmartObjStackRef@UtagMENU@@@@QEBA_NH@Z
 *     ?Init@?$SmartObjStackRefBase@UtagMENU@@@@AEAAXPEAUtagMENU@@@Z
 *     ?xxxGetInitMenuParam@@YAPEAUtagMENU@@PEAUtagWND@@PEAH@Z
 *     LockPopupMenu
 *     MNPositionSysMenu
 *     ThreadUnlockMenuNoModify
 *     xxxClientLoadOLE
 *     xxxGetSysMenu
 *     xxxMNRecomputeBarIfNeeded
 *     xxxMNReleaseCapture
 *     xxxMNSetCapture
 *     xxxSendMessage
 *     xxxWindowEvent
 */

_BOOL8 __fastcall xxxMNStartMenu(__int64 a1, __int64 a2, int a3)
{
  _DWORD **v6; // rax
  unsigned __int64 *v7; // rsi
  unsigned int v8; // ecx
  struct tagMENU *InitMenuParam; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 SysMenu; // rax
  struct tagMENU *v15; // rax
  __int64 v16; // r8
  __int64 *v17; // rax
  __int64 v18; // rax
  _QWORD *v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 v22; // r9
  __int64 v23; // rdx
  __int64 v24; // r8
  __int64 v25; // rcx
  int v26; // r8d
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // r8
  BOOL v30; // ebx
  __int64 v31[2]; // [rsp+30h] [rbp-29h] BYREF
  __int64 *v32; // [rsp+40h] [rbp-19h]
  __int64 *v33[3]; // [rsp+48h] [rbp-11h] BYREF
  __int128 v34; // [rsp+60h] [rbp+7h] BYREF
  __int64 v35; // [rsp+70h] [rbp+17h]
  __int128 v36; // [rsp+78h] [rbp+1Fh] BYREF
  __int64 v37; // [rsp+88h] [rbp+2Fh]
  int v38; // [rsp+C0h] [rbp+67h] BYREF

  SmartObjStackRefBase<tagMENU>::Init(v31, 0LL);
  v37 = 0LL;
  v35 = 0LL;
  v6 = *(_DWORD ***)a1;
  v32 = 0LL;
  v36 = 0LL;
  v34 = 0LL;
  if ( (**v6 & 0x8000) != 0 || !*(_QWORD *)(**(_QWORD **)a1 + 8LL) )
  {
    goto LABEL_6;
  }
  v7 = *(unsigned __int64 **)(**(_QWORD **)a1 + 8LL);
  ThreadLock((__int64)v7, (__int64)&v36);
  *(_DWORD *)(a2 + 8) |= 1u;
  *(_DWORD *)(a2 + 20) = a3;
  v8 = *(_DWORD *)(a2 + 8) & 0xFFFFFFBF | (_GetKeyState(1) < 0 ? 0x40 : 0);
  *(_DWORD *)(a2 + 8) = v8 ^ ((unsigned __int8)v8 ^ (unsigned __int8)(v8 >> 3)) & 8;
  xxxMNSetCapture(a1, a2);
  xxxSendMessage(v7, 0x20u, *v7, (__int128 *)2);
  if ( (***(_DWORD ***)a1 & 1) != 0 )
  {
    v38 = 0;
    InitMenuParam = xxxGetInitMenuParam((struct tagWND *)v7, &v38);
    v32 = 0LL;
    SmartObjStackRefBase<tagMENU>::operator=(v31, (__int64)InitMenuParam);
    if ( SmartObjStackRef<tagMENU>::operator==((__int64)v31) )
    {
      *(_DWORD *)(a2 + 8) &= ~1u;
      xxxMNReleaseCapture(a2);
      ThreadUnlock1(v11, v10, v12);
LABEL_6:
      SmartObjStackRefBase<tagMENU>::~SmartObjStackRefBase<tagMENU>(v31);
      return 0LL;
    }
    LockPopupMenu(a1, (__int64 *)(**(_QWORD **)a1 + 40LL), (__int64)v31);
    ***(_DWORD ***)a1 = (v38 != 0 ? 4 : 0) | ***(_DWORD ***)a1 & 0xFFFFFFFB;
    if ( !v38 )
    {
      SysMenu = xxxGetSysMenu((struct tagWND *)v7, 0);
      v32 = 0LL;
      SmartObjStackRefBase<tagMENU>::operator=(v31, SysMenu);
      LockPopupMenu(a1, (__int64 *)(**(_QWORD **)a1 + 48LL), (__int64)v31);
    }
  }
  *(_DWORD *)(a2 + 8) ^= (*(_DWORD *)(a2 + 8) ^ (***(_DWORD ***)a1 >> 1)) & 2;
  if ( (***(_DWORD ***)a1 & 0x800) == 0 )
  {
    if ( (***(_DWORD ***)a1 & 8) != 0 && (***(_DWORD ***)a1 & 4) != 0 )
    {
      v15 = xxxGetInitMenuParam((struct tagWND *)v7, 0LL);
    }
    else
    {
      v15 = *(struct tagMENU **)(**(_QWORD **)a1 + 40LL);
    }
    v32 = 0LL;
    SmartObjStackRefBase<tagMENU>::operator=(v31, (__int64)v15);
    if ( SmartObjStackRef<tagMENU>::operator==((__int64)v31) )
    {
      v16 = 0LL;
    }
    else
    {
      v17 = v32;
      if ( !v32 )
      {
        v17 = *(__int64 **)v31[0];
      }
      v16 = *v17;
    }
    xxxSendMessage(v7, 0x116u, v16, 0LL);
  }
  if ( (***(_DWORD ***)a1 & 8) == 0 )
  {
    v18 = *(_QWORD *)a1;
    if ( (***(_DWORD ***)a1 & 4) != 0 )
    {
      v19 = *(_QWORD **)(*(_QWORD *)v18 + 40LL);
    }
    else
    {
      if ( (**(_DWORD **)v18 & 1) == 0 || !*(_QWORD *)(**(_QWORD **)a1 + 40LL) )
      {
        goto LABEL_27;
      }
      v20 = *(_QWORD *)(**(_QWORD **)a1 + 40LL);
      *(_DWORD *)(*(_QWORD *)(v20 + 40) + 40LL) |= 0x200u;
      ThreadLock(v20, (__int64)&v34);
      SmartObjStackRefBase<tagMENU>::Init(v33, *(_QWORD *)(**(_QWORD **)a1 + 40LL));
      v33[2] = 0LL;
      xxxMNRecomputeBarIfNeeded((__int64)v7, v33, v21, v22);
      SmartObjStackRefBase<tagMENU>::~SmartObjStackRefBase<tagMENU>((__int64 *)v33);
      ThreadUnlockMenuNoModify((__int64)&v34, v23, v24);
      v19 = *(_QWORD **)(**(_QWORD **)a1 + 48LL);
    }
    MNPositionSysMenu((__int64)v7, v19);
  }
LABEL_27:
  if ( (***(_DWORD ***)a1 & 0x8000) == 0 && *(_QWORD *)(**(_QWORD **)a1 + 40LL) )
  {
    if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(**(_QWORD **)a1 + 40LL) + 40LL) + 40LL) & 0x40000000) != 0 )
    {
      *(_DWORD *)(a2 + 8) |= 0x100u;
    }
    v25 = *(_QWORD *)(*(_QWORD *)(**(_QWORD **)a1 + 40LL) + 40LL);
    if ( (*(_DWORD *)(v25 + 40) & 0x20000000) != 0 && (int)xxxClientLoadOLE(v25) >= 0 )
    {
      *(_DWORD *)(a2 + 8) |= 0x400u;
    }
    if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(**(_QWORD **)a1 + 40LL) + 40LL) + 40LL) & 0x10000000) != 0 )
    {
      *(_DWORD *)(a2 + 8) |= 0x800u;
    }
    if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(**(_QWORD **)a1 + 40LL) + 40LL) + 40LL) & 0x8000000) != 0 )
    {
      *(_DWORD *)(a2 + 8) |= 0x20000u;
    }
  }
  if ( (***(_DWORD ***)a1 & 4) != 0 )
  {
    v26 = -1;
  }
  else
  {
    v26 = (***(_DWORD ***)a1 & 1) != 0 ? 0xFFFFFFFD : 0;
  }
  xxxWindowEvent(4u, (struct tagWND *)v7, v26, 0, 0);
  ThreadUnlock1(v28, v27, v29);
  v30 = (***(_DWORD ***)a1 & 0x8000) == 0;
  SmartObjStackRefBase<tagMENU>::~SmartObjStackRefBase<tagMENU>(v31);
  return v30;
}

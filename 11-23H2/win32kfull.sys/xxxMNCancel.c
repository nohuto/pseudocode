/*
 * XREFs of xxxMNCancel
 * Callers:
 *     ?xxxMNDismissWithNotify@@YAXPEAUtagMENUSTATE@@AEBV?$SmartObjStackRef@UtagPOPUPMENU@@@@PEAUtagITEM@@I_J@Z
 *     xxxEndMenu
 *     xxxEndMenuLoop
 *     xxxHandleMenuMessages
 *     xxxMenuWindowProc
 *     xxxMNButtonUp
 *     xxxMNChar
 *     xxxMNKeyDown
 *     xxxMNKeyFilter
 * Callees:
 *     ??1?$SmartObjStackRefBase@UtagMENU@@@@IEAA@XZ
 *     ??1?$SmartObjStackRefBase@UtagPOPUPMENU@@@@IEAA@XZ
 *     ?Init@?$SmartObjStackRefBase@UtagMENU@@@@AEAAXPEAUtagMENU@@@Z
 *     ?Init@?$SmartObjStackRefBase@UtagPOPUPMENU@@@@AEAAXPEAUtagPOPUPMENU@@@Z
 *     _PostTransformableMessage
 *     xxxDestroyWindow
 *     xxxMNCloseHierarchy
 *     xxxMNReleaseCapture
 *     xxxMNSelectItem
 *     xxxPlayEventSound
 *     xxxSendMenuSelect
 *     xxxSendMessage
 *     xxxSendTransformableMessageTimeout
 *     xxxWindowEvent
 */

_QWORD *__fastcall xxxMNCancel(__int64 a1, unsigned int a2, unsigned int a3, __int64 a4)
{
  unsigned __int64 v5; // r13
  int v7; // r12d
  int v8; // r15d
  int v9; // eax
  __int64 *v10; // rax
  __int64 *v11; // rbx
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  int v15; // esi
  __int64 v16; // r8
  bool v17; // zf
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 *v22[2]; // [rsp+50h] [rbp-39h] BYREF
  int v23; // [rsp+60h] [rbp-29h]
  int v24; // [rsp+64h] [rbp-25h]
  __int64 v25[3]; // [rsp+68h] [rbp-21h] BYREF
  __int128 v26; // [rsp+80h] [rbp-9h] BYREF
  __int64 v27; // [rsp+90h] [rbp+7h]
  __int128 v28; // [rsp+98h] [rbp+Fh] BYREF
  __int64 v29; // [rsp+A8h] [rbp+1Fh]
  int v30; // [rsp+F0h] [rbp+67h]

  v5 = a3;
  SmartObjStackRefBase<tagPOPUPMENU>::Init(v22, *(_QWORD *)a1);
  v24 = **(_DWORD **)v22[0];
  v7 = (**(_DWORD **)v22[0] >> 3) & 1;
  v8 = (**(_DWORD **)v22[0] >> 2) & 1;
  v30 = **(_DWORD **)v22[0] & 1;
  v9 = **(_DWORD **)v22[0];
  *(_DWORD *)(a1 + 8) &= 0xFFFFFFF3;
  v23 = v9 & 0x800;
  v29 = 0LL;
  v27 = 0LL;
  v28 = 0LL;
  v26 = 0LL;
  **(_DWORD **)v22[0] |= 0x8000u;
  if ( gptiCurrent == *(_QWORD *)(a1 + 32) && (**(_DWORD **)v22[0] & 0x80000) == 0 )
  {
    **(_DWORD **)v22[0] |= 0x80000u;
    ThreadLock(*(_QWORD *)(*v22[0] + 16), (__int64)&v26);
    xxxMNCloseHierarchy(*v22[0], a1);
    xxxMNSelectItem(v22, a1, -1);
    v10 = v22[0];
    *(_DWORD *)(a1 + 8) &= ~1u;
    v11 = *(__int64 **)(*v10 + 8);
    ThreadLock((__int64)v11, (__int64)&v28);
    xxxMNReleaseCapture(a1);
    if ( v7 )
    {
      xxxWindowEvent(7u, *(struct tagWND **)(*v22[0] + 16), -4, 0, 0);
      v13 = *v22[0];
      if ( *(_QWORD *)(*v22[0] + 16) )
      {
        xxxDestroyWindow(*(__int64 **)(*v22[0] + 16));
      }
    }
    if ( v11 )
    {
      SmartObjStackRefBase<tagMENU>::Init(v25, 0LL);
      v15 = -1;
      v25[2] = -1LL;
      xxxSendMenuSelect(v11, 0LL, (__int64)v25, -1, a1);
      SmartObjStackRefBase<tagMENU>::~SmartObjStackRefBase<tagMENU>(v25);
      if ( !v8 )
      {
        v15 = v30 != 0 ? 0xFFFFFFFD : 0;
      }
      xxxWindowEvent(5u, (struct tagWND *)v11, v15, 0, 0);
      if ( !v23 )
      {
        if ( !v7 || (v16 = 1LL, v8) )
        {
          v16 = 0LL;
        }
        xxxSendMessage((unsigned __int64 *)v11, 0x212u, v16, 0LL);
      }
      if ( a2 )
      {
        xxxPlayEventSound(6);
        v17 = (v24 & 0x100) == 0;
        *(_DWORD *)(a1 + 24) = v5;
        if ( v17 )
        {
          if ( v8 || !v7 || (*(_BYTE *)(v11[5] + 21) & 1) != 0 )
          {
            PostTransformableMessage((struct tagWND *)v11, a2, v5, a4, 1);
          }
          else if ( a2 == 273 || a2 == 274 || a2 == 294 )
          {
            _InterlockedIncrement(&glSendMessage);
            xxxSendTransformableMessageTimeout((unsigned __int64 *)v11, a2, v5, (__int128 *)a4, 0, 0, 0LL, 1, 1);
          }
        }
      }
      else
      {
        *(_DWORD *)(a1 + 24) = 0;
      }
    }
    ThreadUnlock1(v13, v12, v14);
    ThreadUnlock1(v19, v18, v20);
  }
  return SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>((__int64 *)v22);
}

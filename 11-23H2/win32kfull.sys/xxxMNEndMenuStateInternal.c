/*
 * XREFs of xxxMNEndMenuStateInternal
 * Callers:
 *     xxxMNEndMenuState
 * Callees:
 *     ??0MenuStateOwnerLockxxxUnlock@@QEAA@PEAUtagMENUSTATE@@@Z
 *     ??1?$SmartObjStackRefBase@UtagPOPUPMENU@@@@IEAA@XZ
 *     ??1MenuStateOwnerLockxxxUnlock@@QEAA@XZ
 *     ?Init@?$SmartObjStackRefBase@UtagPOPUPMENU@@@@AEAAXPEAUtagPOPUPMENU@@@Z
 *     ?xxxActivateWindow@@YA_NPEAUtagWND@@@Z
 *     IsMiPEnabledForThread
 *     MNDestroyAnimationBitmap
 *     UnlockMFMWFPWindow
 *     xxxMNSetCapture
 */

// write access to const memory has been detected, the output may be wrong!
void __fastcall xxxMNEndMenuStateInternal(__int64 a1, __int64 a2)
{
  __int64 v4; // rax
  _QWORD *v5; // rcx
  int v6; // ecx
  __int64 v7; // rcx
  __int64 v8; // rbx
  __int64 v9; // rdx
  __int64 v10[3]; // [rsp+20h] [rbp-18h] BYREF
  char v11; // [rsp+40h] [rbp+8h] BYREF

  UnlockMFMWFPWindow((__int64 *)(a2 + 64));
  UnlockMFMWFPWindow((__int64 *)(a2 + 80));
  v4 = *(_QWORD *)(a1 + 616);
  if ( v4 == a2 )
  {
    *(_QWORD *)(a1 + 616) = *(_QWORD *)(a2 + 48);
  }
  else
  {
    while ( v4 )
    {
      v5 = (_QWORD *)(v4 + 48);
      v4 = *(_QWORD *)(v4 + 48);
      if ( v4 == a2 )
      {
        *v5 = *(_QWORD *)(a2 + 48);
        break;
      }
    }
  }
  if ( IsMiPEnabledForThread(a1) && *(_QWORD *)(a1 + 1360) )
  {
    *(_QWORD *)(*(_QWORD *)(a1 + 440) + 440LL) = 0LL;
  }
  v6 = *(_DWORD *)(a2 + 8);
  if ( (v6 & 0x2000100) == 0x2000000 )
  {
    --guSFWLockCount;
    *(_DWORD *)(a2 + 8) = v6 & 0xFDFFFFFF;
  }
  if ( *(_QWORD *)(a2 + 128) )
  {
    MNDestroyAnimationBitmap(a2);
  }
  if ( a2 == gMenuState[0] )
  {
    gdwPUDFlags &= ~0x2000000u;
    GreCleanDCAndSetOwnerEx(gMenuState[17], 2147483666LL, 0LL, 1LL);
  }
  else
  {
    v7 = *(_QWORD *)(a2 + 136);
    if ( v7 )
    {
      GreDeleteDC(v7);
    }
    Win32FreePool((void *)a2);
  }
  v8 = *(_QWORD *)(a1 + 616);
  if ( v8 )
  {
    MenuStateOwnerLockxxxUnlock::MenuStateOwnerLockxxxUnlock(
      (MenuStateOwnerLockxxxUnlock *)&v11,
      *(struct tagMENUSTATE **)(a1 + 616));
    v9 = *(_QWORD *)v8;
    if ( (*(_DWORD *)(v8 + 8) & 0x100) != 0 )
    {
      xxxActivateWindow(*(struct tagWND **)(v9 + 56));
    }
    else
    {
      SmartObjStackRefBase<tagPOPUPMENU>::Init(v10, v9);
      xxxMNSetCapture((__int64)v10, v8);
      SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>(v10);
    }
    MenuStateOwnerLockxxxUnlock::~MenuStateOwnerLockxxxUnlock((MenuStateOwnerLockxxxUnlock *)&v11);
  }
}

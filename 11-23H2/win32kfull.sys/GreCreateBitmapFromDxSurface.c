/*
 * XREFs of GreCreateBitmapFromDxSurface
 * Callers:
 *     NtGdiCreateBitmapFromDxSurface
 *     NtGdiCreateBitmapFromDxSurface2
 * Callees:
 *     ??0DCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??0DLODCOBJ@@QEAA@XZ
 *     ??0DYNAMICMODECHANGESHARELOCK@@QEAA@XZ
 *     ??1?$UnexpectedThreadTerminationHandler@VDLODCOBJ@@@@QEAA@XZ
 *     ??1DCOBJ@@QEAA@XZ
 *     ??1DYNAMICMODECHANGESHARELOCK@@QEAA@XZ
 *     ?CreateCompatibleSurface@@YA?AVSURFREF@@PEAUHDEV__@@KPEAUHPALETTE__@@HHHHHHHHHKKPEAX@Z
 *     ?GreBaseGlobalsCached@XDCOBJ@@QEAA@XZ
 *     ?vDestructor@DEVLOCKOBJ@@QEAAXXZ
 *     ?vUnlock@DLODCOBJ@@QEAAXXZ
 *     DEVLOCKOBJ_bPrepareTrgDcoWrap
 *     GreDwmUseDeviceBitmaps
 */

__int64 __fastcall GreCreateBitmapFromDxSurface(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        int a4,
        int a5,
        int a6,
        __int64 a7)
{
  __int64 v7; // r14
  __int64 v11; // rbx
  struct Gre::Base::SESSION_GLOBALS *v12; // r15
  Gre::Base *v13; // rcx
  int v14; // eax
  HPALETTE v15; // r9
  __int64 v16; // r8
  _BYTE v18[16]; // [rsp+80h] [rbp-80h] BYREF
  _QWORD v19[8]; // [rsp+90h] [rbp-70h] BYREF
  __int128 v20; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v21; // [rsp+E0h] [rbp-20h]
  int v22; // [rsp+E8h] [rbp-18h]
  _QWORD v23[4]; // [rsp+F0h] [rbp-10h] BYREF
  _BYTE v24[40]; // [rsp+110h] [rbp+10h] BYREF
  __int64 v25; // [rsp+138h] [rbp+38h]
  __int64 v26; // [rsp+140h] [rbp+40h]
  _BYTE v27[32]; // [rsp+150h] [rbp+50h] BYREF
  __int64 v28; // [rsp+170h] [rbp+70h]
  char v29; // [rsp+1B8h] [rbp+B8h] BYREF

  v7 = 0LL;
  if ( !a2 || !a3 || a3 * (unsigned __int64)a2 > 0xFFFFFFFF || !a1 )
  {
    EngSetLastError(0x57u);
    return 0LL;
  }
  DCOBJ::DCOBJ((DCOBJ *)v19, a1);
  if ( !v19[0]
    || *(_DWORD *)(v19[0] + 32LL) == 1
    || (v11 = *(_QWORD *)(v19[0] + 48LL), (*(_DWORD *)(v11 + 40) & 0x8000) != 0) )
  {
    DCOBJ::~DCOBJ((DCOBJ *)v19);
    return 0LL;
  }
  DYNAMICMODECHANGESHARELOCK::DYNAMICMODECHANGESHARELOCK((DYNAMICMODECHANGESHARELOCK *)&v29);
  NEEDGRELOCK::vLock((__int64)v18, (__int64)v19);
  v12 = XDCOBJ::GreBaseGlobalsCached((XDCOBJ *)v19);
  GreAcquireSemaphoreSharedInternal(*((_QWORD *)v12 + 9));
  EtwTraceGreLockAcquireSemaphoreShared((__int64)L"GreBaseGlobals.hsemDwmState", *((_QWORD *)v12 + 9));
  DLODCOBJ::DLODCOBJ((DLODCOBJ *)v23);
  v26 = 0LL;
  v25 = 0LL;
  v20 = 0LL;
  DEVLOCKOBJ_bPrepareTrgDcoWrap((DEVLOCKOBJ *)&v20, 0LL);
  v14 = *(_DWORD *)(v11 + 40);
  v22 = 1;
  if ( (v14 & 1) != 0 )
  {
    Gre::Base::Globals(v13);
    *(_QWORD *)&v20 = *(_QWORD *)(v11 + 48);
    v21 = v11;
    GreAcquireSemaphore(v20);
    EtwTraceGreLockAcquireSemaphoreExclusive((__int64)L"hsemTrg", v20, 11LL);
  }
  if ( (unsigned int)GreDwmUseDeviceBitmaps(v13) )
  {
    v15 = 0LL;
    if ( (*(_DWORD *)(v11 + 2140) & 0x100) == 0 )
    {
      v15 = **(HPALETTE **)(v11 + 1776);
    }
    CreateCompatibleSurface(
      (SURFREF *)v27,
      *(_QWORD *)(v19[0] + 48LL),
      *(_DWORD *)(v11 + 2076),
      v15,
      a2,
      a3,
      1u,
      0,
      0,
      0,
      1,
      a6,
      0,
      a4,
      a5,
      a7);
    if ( v28 )
    {
      LOBYTE(v16) = 5;
      HmgSetOwner(*(_QWORD *)(v28 + 32), 2147483650LL, v16);
      v7 = *(_QWORD *)(v28 + 32);
      if ( v28 )
      {
        DEC_SHARE_REF_CNT();
      }
    }
    UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v27);
  }
  DEVLOCKOBJ::vDestructor((DEVLOCKOBJ *)&v20);
  if ( v23[0] )
  {
    DLODCOBJ::vUnlock((DLODCOBJ *)v23);
  }
  UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v24);
  EtwTraceGreLockReleaseSemaphore((__int64)L"GreBaseGlobals.hsemDwmState", *((_QWORD *)v12 + 9));
  GreReleaseSemaphoreInternal(*((_QWORD *)v12 + 9));
  NEEDGRELOCK::vUnlock((__int64)v18);
  DYNAMICMODECHANGESHARELOCK::~DYNAMICMODECHANGESHARELOCK((DYNAMICMODECHANGESHARELOCK *)&v29);
  DCOBJ::~DCOBJ((DCOBJ *)v19);
  return v7;
}

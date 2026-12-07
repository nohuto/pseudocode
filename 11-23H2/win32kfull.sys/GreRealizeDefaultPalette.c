/*
 * XREFs of GreRealizeDefaultPalette
 * Callers:
 *     ?xxxDesktopWndProcWorker@@YA_JPEAUtagWND@@I_K_J@Z
 *     xxxFlushPalette
 * Callees:
 *     ??0DCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??0DLODCOBJ@@QEAA@XZ
 *     ??0DYNAMICMODECHANGESHARELOCK@@QEAA@XZ
 *     ??1?$UnexpectedThreadTerminationHandler@VDLODCOBJ@@@@QEAA@XZ
 *     ??1DYNAMICMODECHANGESHARELOCK@@QEAA@XZ
 *     ?GreBaseGlobalsCached@XDCOBJ@@QEAA@XZ
 *     ?vDestructor@DEVLOCKOBJ@@QEAAXXZ
 *     ?vUnlock@DLODCOBJ@@QEAAXXZ
 *     ?vUnlock@SEMOBJ@@QEAAXXZ
 *     ?vUnlockFast@XDCOBJ@@IEAAXXZ
 *     ?vUpdateTime@XEPALOBJ@@QEAAXXZ
 *     DEVLOCKOBJ_bPrepareTrgDcoWrap
 *     GreSetSystemPaletteUse
 */

__int64 __fastcall GreRealizeDefaultPalette(__int64 a1)
{
  struct Gre::Base::SESSION_GLOBALS *v2; // rsi
  __int64 v3; // rax
  Gre::Base *v4; // rcx
  __int64 v5; // rbx
  __int64 v6; // rcx
  __int64 v7; // rcx
  unsigned int v8; // edx
  __int64 v9; // r8
  __int64 v10; // rcx
  __int64 v12; // [rsp+20h] [rbp-99h] BYREF
  __int64 v13; // [rsp+28h] [rbp-91h] BYREF
  _BYTE v14[16]; // [rsp+30h] [rbp-89h] BYREF
  _QWORD v15[4]; // [rsp+40h] [rbp-79h] BYREF
  _BYTE v16[32]; // [rsp+60h] [rbp-59h] BYREF
  __int128 v17; // [rsp+80h] [rbp-39h] BYREF
  __int64 v18; // [rsp+90h] [rbp-29h]
  int v19; // [rsp+98h] [rbp-21h]
  _QWORD v20[4]; // [rsp+A0h] [rbp-19h] BYREF
  _BYTE v21[40]; // [rsp+C0h] [rbp+7h] BYREF
  __int64 v22; // [rsp+E8h] [rbp+2Fh]
  __int64 v23; // [rsp+F0h] [rbp+37h]
  char v24; // [rsp+128h] [rbp+6Fh] BYREF
  __int64 v25; // [rsp+130h] [rbp+77h] BYREF
  __int64 v26; // [rsp+138h] [rbp+7Fh] BYREF

  DCOBJ::DCOBJ((DCOBJ *)v15, a1);
  if ( v15[0] )
  {
    v2 = XDCOBJ::GreBaseGlobalsCached((XDCOBJ *)v15);
    v25 = *(_QWORD *)(v15[0] + 48LL);
    DYNAMICMODECHANGESHARELOCK::DYNAMICMODECHANGESHARELOCK((DYNAMICMODECHANGESHARELOCK *)&v24);
    NEEDGRELOCK::vLock((__int64)v14, (__int64)&v25);
    v13 = *(_QWORD *)(v25 + 56);
    GreAcquireSemaphore(v13);
    DLODCOBJ::DLODCOBJ((DLODCOBJ *)v20);
    v23 = 0LL;
    v22 = 0LL;
    v17 = 0LL;
    DEVLOCKOBJ_bPrepareTrgDcoWrap((DEVLOCKOBJ *)&v17, 0LL);
    v3 = v25;
    v19 = 1;
    v4 = (Gre::Base *)*(unsigned int *)(v25 + 40);
    if ( ((unsigned __int8)v4 & 1) != 0 )
    {
      Gre::Base::Globals(v4);
      *(_QWORD *)&v17 = *(_QWORD *)(v25 + 48);
      v18 = v25;
      GreAcquireSemaphore(v17);
      EtwTraceGreLockAcquireSemaphoreExclusive((__int64)L"hsemTrg", v17, 11LL);
      v3 = v25;
    }
    if ( (*(_DWORD *)(v3 + 2140) & 0x100) != 0 )
    {
      v6 = *((_QWORD *)v2 + 5);
      v26 = *(_QWORD *)(v3 + 1776);
      v5 = v26;
      v12 = v6;
      GreAcquireSemaphore(v6);
      if ( (*(_DWORD *)(v5 + 24) & 0x11000) != 0 )
      {
        GreSetSystemPaletteUse(a1, 1);
      }
      v7 = *(_DWORD *)(v5 + 60) >> 1;
      v8 = *(_DWORD *)(v5 + 28) - v7;
      if ( (unsigned int)v7 < v8 )
      {
        v9 = 4 * v7;
        v10 = v8 - (unsigned int)v7;
        do
        {
          v9 += 4LL;
          *(_BYTE *)(v9 + *(_QWORD *)(v5 + 112) - 1) &= ~0x20u;
          --v10;
        }
        while ( v10 );
      }
      *((_QWORD *)v2 + 479) = 0LL;
      XEPALOBJ::vUpdateTime((XEPALOBJ *)&v26);
      *(_DWORD *)(*(_QWORD *)(v15[0] + 976LL) + 152LL) |= 0xFu;
      SEMOBJ::vUnlock((SEMOBJ *)&v12);
    }
    DEVLOCKOBJ::vDestructor((DEVLOCKOBJ *)&v17);
    if ( v20[0] )
    {
      DLODCOBJ::vUnlock((DLODCOBJ *)v20);
    }
    UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v21);
    SEMOBJ::vUnlock((SEMOBJ *)&v13);
    NEEDGRELOCK::vUnlock((__int64)v14);
    DYNAMICMODECHANGESHARELOCK::~DYNAMICMODECHANGESHARELOCK((DYNAMICMODECHANGESHARELOCK *)&v24);
    if ( v15[0] )
    {
      XDCOBJ::vUnlockFast((XDCOBJ *)v15);
    }
  }
  UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v16);
  return 0LL;
}

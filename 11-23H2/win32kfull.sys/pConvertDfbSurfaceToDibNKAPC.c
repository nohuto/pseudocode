/*
 * XREFs of ?pConvertDfbSurfaceToDibNKAPC@@YAXPEAX00@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0DCVISRGNLOCK@@QEAA@XZ
 *     ??0DYNAMICMODECHANGELOCK@@QEAA@XZ
 *     ??0SURFREF@@QEAA@PEAUHSURF__@@@Z
 *     ??1?$UnexpectedThreadTerminationHandler@VDLODCOBJ@@@@QEAA@XZ
 *     ??1DCVISRGNSHARELOCK@@QEAA@XZ
 *     ??1DYNAMICMODECHANGESHARELOCK@@QEAA@XZ
 *     ?vUnlock@SEMOBJ@@QEAAXXZ
 */

void __fastcall pConvertDfbSurfaceToDibNKAPC(__int64 a1, void *a2, void *a3)
{
  Gre::Base *v4; // rcx
  __int64 v5; // rax
  struct Gre::Base::SESSION_GLOBALS *v6; // rbx
  Gre::Base *v7; // rbx
  _BYTE v8[32]; // [rsp+30h] [rbp-30h] BYREF
  Gre::Base *v9; // [rsp+50h] [rbp-10h]
  __int64 v10; // [rsp+70h] [rbp+10h] BYREF
  __int64 v11; // [rsp+88h] [rbp+28h] BYREF

  UserEnterUserCritSec(a1, a2, a3);
  DYNAMICMODECHANGELOCK::DYNAMICMODECHANGELOCK((DYNAMICMODECHANGELOCK *)&v10);
  SURFREF::SURFREF((SURFREF *)v8, a1);
  v4 = v9;
  if ( v9 )
  {
    if ( (*((_DWORD *)v9 + 29) & 0x20) != 0 )
    {
      v5 = SGDGetSessionState(v9);
      ++*(_DWORD *)(*(_QWORD *)(v5 + 32) + 23424LL);
      *((_DWORD *)v9 + 29) &= ~0x20u;
      v4 = v9;
      if ( *((_WORD *)v9 + 50) == 3 )
      {
        v6 = Gre::Base::Globals(v9);
        v11 = *((_QWORD *)v6 + 15);
        GreAcquireSemaphore(v11);
        DCVISRGNLOCK::DCVISRGNLOCK((DCVISRGNLOCK *)&v10);
        v10 = *((_QWORD *)v6 + 14);
        GreAcquireSemaphore(v10);
        v7 = v9;
        DEC_SHARE_REF_CNT(v9);
        v9 = 0LL;
        pProcessDfbSurfaces2((__int64)v7, 1LL, 1LL, 0LL, 0LL);
        SEMOBJ::vUnlock((SEMOBJ *)&v10);
        DCVISRGNSHARELOCK::~DCVISRGNSHARELOCK((DCVISRGNSHARELOCK *)&v10);
        SEMOBJ::vUnlock((SEMOBJ *)&v11);
        v4 = v9;
      }
    }
    if ( v4 )
    {
      DEC_SHARE_REF_CNT();
    }
  }
  UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v8);
  DYNAMICMODECHANGESHARELOCK::~DYNAMICMODECHANGESHARELOCK((DYNAMICMODECHANGESHARELOCK *)&v10);
  UserLeaveUserCritSec();
}

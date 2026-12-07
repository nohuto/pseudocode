/*
 * XREFs of ?TmpSrcCleanup@DEVLOCKBLTOBJ@@QEAAXXZ
 * Callers:
 *     ??1DEVLOCKBLTOBJ@@QEAA@XZ
 *     ?TmpSrcThreadCleanup@DEVLOCKBLTOBJ@@SAXPEAX@Z
 *     GreStretchBltInternal
 *     NtGdiBitBltInternal
 * Callees:
 *     ??0DYNAMICMODECHANGESHARELOCK@@QEAA@XZ
 *     ??0SURFREF@@QEAA@PEAUHSURF__@@@Z
 *     ??1?$UnexpectedThreadTerminationHandler@VDLODCOBJ@@@@QEAA@XZ
 *     ??1DYNAMICMODECHANGESHARELOCK@@QEAA@XZ
 *     W32GetThreadWin32Thread
 */

void __fastcall DEVLOCKBLTOBJ::TmpSrcCleanup(DEVLOCKBLTOBJ *this)
{
  __int64 ThreadWin32Thread; // rax
  _BYTE v3[32]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v4; // [rsp+40h] [rbp-18h]
  char v5; // [rsp+60h] [rbp+8h] BYREF

  ThreadWin32Thread = W32GetThreadWin32Thread((__int64)KeGetCurrentThread());
  if ( ThreadWin32Thread )
  {
    *(_QWORD *)(ThreadWin32Thread + 384) = 0LL;
  }
  if ( *((_QWORD *)this + 13) && *((_QWORD *)this + 12) )
  {
    DYNAMICMODECHANGESHARELOCK::DYNAMICMODECHANGESHARELOCK((DYNAMICMODECHANGESHARELOCK *)&v5);
    SURFREF::SURFREF((SURFREF *)v3, *((_QWORD *)this + 12));
    hbmSelectBitmap(***((_QWORD ***)this + 13), *((_QWORD *)this + 12), 1LL, 0LL);
    if ( v4 )
    {
      DEC_SHARE_REF_CNT();
      if ( v4 )
      {
        DEC_SHARE_REF_CNT();
      }
    }
    UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v3);
    DYNAMICMODECHANGESHARELOCK::~DYNAMICMODECHANGESHARELOCK((DYNAMICMODECHANGESHARELOCK *)&v5);
  }
  if ( *((_QWORD *)this + 5) )
  {
    DEC_SHARE_REF_CNT();
  }
  bDeleteSurface(*(_QWORD *)(*((_QWORD *)this + 5) + 32LL));
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 13) = 0LL;
  *((_QWORD *)this + 12) = 0LL;
}

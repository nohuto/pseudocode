/*
 * XREFs of ??1DEVLOCKBLTOBJ@@QEAA@XZ
 * Callers:
 *     ?GreRectBlt@@YAHAEAVDCOBJ@@PEAVERECTL@@@Z
 *     GreGradientFill
 *     GreMaskBlt
 *     GrePlgBlt
 *     GreStretchBltInternal
 *     NtGdiAlphaBlend
 *     NtGdiTransparentBlt
 * Callees:
 *     ??1?$UnexpectedThreadTerminationHandler@VDLODCOBJ@@@@QEAA@XZ
 *     ?bDisposeSrcDco@DEVLOCKBLTOBJ@@QEAAHXZ
 *     ?bDisposeTrgDco@DEVLOCKBLTOBJ@@QEAAHXZ
 *     ?TmpSrcCleanup@DEVLOCKBLTOBJ@@QEAAXXZ
 *     ?UntrapAppContainerRenderingWorker@@YAXAEAPEAUHDC__@@AEAPEAUHSURF__@@1PEBK@Z
 *     ?vFlushSpriteUpdates@DEVLOCKBLTOBJ@@QEAAXXZ
 *     ?vUnlock@DLODCOBJ@@QEAAXXZ
 *     ?vUnMap@DEVLOCKBLTOBJ@@QEAAXXZ
 *     W32GetThreadWin32Thread
 */

void __fastcall DEVLOCKBLTOBJ::~DEVLOCKBLTOBJ(DEVLOCKBLTOBJ *this)
{
  int v2; // eax
  __int64 ThreadWin32Thread; // rax
  __int64 v4; // rdx
  int v5; // eax
  __int64 v6; // rdx
  signed __int32 v7[10]; // [rsp+0h] [rbp-28h] BYREF

  if ( (*((_DWORD *)this + 28) & 0x1000) != 0 )
  {
    DEVLOCKBLTOBJ::vUnMap(this);
    DEVLOCKBLTOBJ::vFlushSpriteUpdates(this);
  }
  if ( *((_QWORD *)this + 5) )
  {
    if ( *((_DWORD *)this + 22) )
    {
      PopThreadGuardedObject((__int64)this + 56);
      *((_DWORD *)this + 22) = 0;
    }
    DEVLOCKBLTOBJ::TmpSrcCleanup(this);
  }
  v2 = *((_DWORD *)this + 28);
  if ( (v2 & 0x1000) != 0 )
  {
    if ( (v2 & 0x8000) != 0 )
    {
      DEVLOCKBLTOBJ::bDisposeTrgDco(this);
      _InterlockedOr(v7, 0);
      DEVLOCKBLTOBJ::bDisposeSrcDco(this);
      *((_DWORD *)this + 28) &= ~0x8000u;
    }
    else
    {
      DEVLOCKBLTOBJ::bDisposeSrcDco(this);
      _InterlockedOr(v7, 0);
      DEVLOCKBLTOBJ::bDisposeTrgDco(this);
    }
    GreDecLockCount();
    *((_DWORD *)this + 28) &= ~0x1000u;
    ThreadWin32Thread = W32GetThreadWin32Thread((__int64)KeGetCurrentThread());
    if ( ThreadWin32Thread )
    {
      *(_QWORD *)(ThreadWin32Thread + 320) = 0LL;
      *(_QWORD *)(ThreadWin32Thread + 312) = 0LL;
    }
  }
  else if ( (v2 & 0x800000) != 0 )
  {
    GreDecLockCount();
    *((_DWORD *)this + 28) &= ~0x800000u;
  }
  if ( *(_QWORD *)this )
  {
    EtwTraceGreLockReleaseSemaphore((__int64)L"hsemTrg", *(_QWORD *)this);
    GreReleaseSemaphoreInternal(*(_QWORD *)this);
  }
  v4 = *((_QWORD *)this + 1);
  if ( v4 )
  {
    EtwTraceGreLockReleaseSemaphore((__int64)L"hsemSrc", v4);
    GreReleaseSemaphoreInternal(*((_QWORD *)this + 1));
  }
  v5 = *((_DWORD *)this + 28);
  if ( (v5 & 8) != 0 )
  {
    *((_DWORD *)this + 28) = v5 & 0xFFFFFFF7;
  }
  v6 = *((_QWORD *)this + 2);
  if ( v6 )
  {
    EtwTraceGreLockReleaseSemaphore((__int64)L"hsemDMC", v6);
    GreReleaseSemaphoreInternal(*((_QWORD *)this + 2));
  }
  UntrapAppContainerRenderingWorker(
    (HDC *)this + 36,
    (HSURF *)this + 35,
    (HSURF *)this + 34,
    (const unsigned int *)this + 29);
  UntrapAppContainerRenderingWorker((HDC *)this + 39, (HSURF *)this + 38, (HSURF *)this + 37, 0LL);
  if ( *((_QWORD *)this + 24) )
  {
    DLODCOBJ::vUnlock((DEVLOCKBLTOBJ *)((char *)this + 192));
  }
  UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)this + 224);
  if ( *((_QWORD *)this + 15) )
  {
    DLODCOBJ::vUnlock((DEVLOCKBLTOBJ *)((char *)this + 120));
  }
  UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)this + 152);
  if ( *((_DWORD *)this + 22) )
  {
    PopThreadGuardedObject((__int64)this + 56);
    *((_DWORD *)this + 22) = 0;
  }
  SURFMEM::~SURFMEM((__int64)this + 40);
}

/*
 * XREFs of ?vDestructorNULL@DEVLOCKOBJ@@QEAAXXZ
 * Callers:
 *     ??1DEVLOCKOBJ_WNDOBJ@@QEAA@XZ
 * Callees:
 *     ?bDisposeTrgDco@DEVLOCKOBJ@@QEAAHXZ
 *     ?UntrapAppContainerRenderingWorker@@YAXAEAPEAUHDC__@@AEAPEAUHSURF__@@1PEBK@Z
 *     W32GetThreadWin32Thread
 */

void __fastcall DEVLOCKOBJ::vDestructorNULL(DEVLOCKOBJ *this)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // r8
  __int64 v5; // r9
  int v6; // eax
  __int64 ThreadWin32Thread; // rax
  int v8; // eax
  __int64 v9; // rdx

  DEVLOCKOBJ::bDisposeTrgDco(this);
  v6 = *((_DWORD *)this + 6);
  if ( (v6 & 0x1000) != 0 )
  {
    GreDecLockCount(v3, v2, v4, v5);
    *((_DWORD *)this + 6) &= ~0x1000u;
    ThreadWin32Thread = W32GetThreadWin32Thread((__int64)KeGetCurrentThread());
    if ( ThreadWin32Thread )
    {
      *(_QWORD *)(ThreadWin32Thread + 320) = 0LL;
      *(_QWORD *)(ThreadWin32Thread + 312) = 0LL;
    }
  }
  else if ( (v6 & 0x800000) != 0 )
  {
    GreDecLockCount(v3, v2, v4, v5);
    *((_DWORD *)this + 6) &= ~0x800000u;
  }
  if ( *(_QWORD *)this )
  {
    EtwTraceGreLockReleaseSemaphore((__int64)L"hsemTrg", *(_QWORD *)this);
    GreReleaseSemaphoreInternal(*(_QWORD *)this);
    *(_QWORD *)this = 0LL;
    *((_QWORD *)this + 2) = 0LL;
  }
  v8 = *((_DWORD *)this + 6);
  if ( (v8 & 8) != 0 )
  {
    *((_DWORD *)this + 6) = v8 & 0xFFFFFFF7;
  }
  v9 = *((_QWORD *)this + 1);
  if ( v9 )
  {
    EtwTraceGreLockReleaseSemaphore((__int64)L"hsemDMC", v9);
    GreReleaseSemaphoreInternal(*((_QWORD *)this + 1));
    *((_QWORD *)this + 1) = 0LL;
  }
  UntrapAppContainerRenderingWorker(
    (HDC *)this + 15,
    (HSURF *)this + 14,
    (HSURF *)this + 13,
    (const unsigned int *)this + 7);
}

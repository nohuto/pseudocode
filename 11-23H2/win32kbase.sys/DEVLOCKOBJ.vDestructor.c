/*
 * XREFs of ?vDestructor@DEVLOCKOBJ@@QEAAXXZ
 * Callers:
 *     ??0PDEVOBJ@@QEAA@PEAUHDEV__@@K@Z
 *     ??1DEVLOCKOBJ@@QEAA@XZ
 *     ?vClearSurface@PDEVOBJ@@QEAAXXZ
 *     GreGetClipBox
 *     GreGetNearestColor
 *     GreSetMagicColors
 *     pProcessDfbSurfacesInternal
 * Callees:
 *     _guard_dispatch_icall_nop
 *     EtwTraceGreLockReleaseSemaphore
 *     W32GetThreadWin32Thread
 */

void __fastcall DEVLOCKOBJ::vDestructor(DEVLOCKOBJ *this)
{
  int v2; // eax
  int v3; // eax
  __int64 v4; // rdx
  _ERESOURCE *v5; // rcx
  __int64 *ThreadWin32Thread; // rax
  __int64 v7; // rax
  __int64 *v8; // rax
  __int64 v9; // rax
  __int64 v10; // rax

  if ( qword_1C028C730 && (int)qword_1C028C730() >= 0 && qword_1C028C738 )
  {
    qword_1C028C738(this);
  }
  v2 = *((_DWORD *)this + 6);
  if ( (v2 & 0x1000) != 0 )
  {
    ThreadWin32Thread = (__int64 *)PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
    if ( ThreadWin32Thread )
    {
      v7 = *ThreadWin32Thread;
      if ( v7 )
      {
        --*(_DWORD *)(v7 + 104);
      }
    }
    *((_DWORD *)this + 6) &= ~0x1000u;
    v8 = (__int64 *)PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
    if ( v8 )
    {
      v9 = *v8;
      if ( v9 )
      {
        *(_QWORD *)(v9 + 320) = 0LL;
        *(_QWORD *)(v9 + 312) = 0LL;
      }
    }
  }
  else if ( (v2 & 0x800000) != 0 )
  {
    v10 = W32GetThreadWin32Thread((__int64)KeGetCurrentThread());
    if ( v10 )
    {
      --*(_DWORD *)(v10 + 104);
    }
    *((_DWORD *)this + 6) &= ~0x800000u;
  }
  if ( *(_QWORD *)this )
  {
    EtwTraceGreLockReleaseSemaphore((__int64)L"hsemTrg", *(_QWORD *)this);
    if ( *(_QWORD *)this )
    {
      ExReleaseResourceAndLeaveCriticalRegion(*(PERESOURCE *)this);
      PsLeavePriorityRegion();
    }
  }
  v3 = *((_DWORD *)this + 6);
  if ( (v3 & 8) != 0 )
  {
    *((_DWORD *)this + 6) = v3 & 0xFFFFFFF7;
  }
  v4 = *((_QWORD *)this + 1);
  if ( v4 )
  {
    EtwTraceGreLockReleaseSemaphore((__int64)L"hsemDMC", v4);
    v5 = (_ERESOURCE *)*((_QWORD *)this + 1);
    if ( v5 )
    {
      ExReleaseResourceAndLeaveCriticalRegion(v5);
      PsLeavePriorityRegion();
    }
  }
  if ( qword_1C028C740 && (int)qword_1C028C740() >= 0 )
  {
    if ( qword_1C028C748 )
    {
      qword_1C028C748((char *)this + 120, (char *)this + 112, (char *)this + 104, (char *)this + 28);
    }
  }
}

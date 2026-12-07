/*
 * XREFs of ?vLock@NEEDGRELOCK@@QEAAXAEAVXDCOBJ@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GreBaseGlobalsCached@XDCOBJ@@QEAA@XZ
 *     EtwTraceGreLockAcquireSemaphoreExclusive
 */

void __fastcall NEEDGRELOCK::vLock(NEEDGRELOCK *this, struct XDCOBJ *a2)
{
  __int64 *v3; // r14
  __int64 v4; // rbx
  _ERESOURCE *v5; // rbx
  int v6; // eax
  __int64 v7; // rdi
  __int64 v8; // rdx

  *(_QWORD *)this = 0LL;
  v3 = (__int64 *)this;
  v4 = *(_QWORD *)(*(_QWORD *)a2 + 48LL);
  if ( *(_QWORD *)a2 )
  {
    if ( (*(_DWORD *)(*(_QWORD *)a2 + 36LL) & 0x8200) == 0x200
      || (v6 = *(_DWORD *)(v4 + 40), (v6 & 1) == 0)
      || (v6 & 0x1000000) != 0
      || *(_DWORD *)(v4 + 2588) != 5
      && (v6 & 0x20000) == 0
      && ((this = *(NEEDGRELOCK **)(v4 + 2552), (((unsigned __int64)this + 4) & 0xFFFFFFFFFFFFFFFBuLL) == 0)
       || (*((_DWORD *)this + 40) & 0x800000) == 0)
      || (v7 = *(_QWORD *)(v4 + 24),
          v8 = *(_QWORD *)(SGDGetSessionState(this) + 24),
          (*(_DWORD *)(v4 + 2096) & 0x400) != 0)
      || (*(_DWORD *)(v4 + 40) & 0x48000000) != 0
      || (*(_DWORD *)(v4 + 1792) & 0x8000000) != 0
      || (*(_DWORD *)(v7 + 40) & 0x1000000) != 0
      || !*(_DWORD *)(v8 + 6360) )
    {
      if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)a2 + 48LL) + 40LL) & 0x8000) == 0 )
      {
        v5 = *(_ERESOURCE **)(XDCOBJ::GreBaseGlobalsCached(a2) + 120);
        *v3 = (__int64)v5;
        if ( v5 )
        {
          PsEnterPriorityRegion();
          ExEnterCriticalRegionAndAcquireResourceExclusive(v5);
        }
        EtwTraceGreLockAcquireSemaphoreExclusive((__int64)L"hsem", *v3, 2);
      }
    }
  }
}

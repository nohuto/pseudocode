/*
 * XREFs of ?bAllowShareAccess@PDEVOBJ@@QEAAHXZ
 * Callers:
 *     ?MulEnablePDEV@@YAPEAUDHPDEV__@@PEAU_devicemodeW@@PEBGKPEAPEAUHSURF__@@KPEAU_GDIINFO@@KPEAUtagDEVINFO@@PEAUHDEV__@@1PEAX@Z
 *     ?vLock@NEEDGRELOCK@@QEAAXAEAVPDEVOBJ@@@Z
 *     GreLockVisRgnSharedOrExclusive
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall PDEVOBJ::bAllowShareAccess(PDEVOBJ *this)
{
  __int64 v1; // rbx
  int v3; // eax
  __int64 v4; // rcx
  __int64 v5; // rbx
  __int64 v6; // rdx
  __int64 v7; // rax

  v1 = *(_QWORD *)this;
  v3 = *(_DWORD *)(*(_QWORD *)this + 40LL);
  if ( (v3 & 1) == 0 )
  {
    return 0LL;
  }
  if ( (v3 & 0x1000000) != 0 )
  {
    return 0LL;
  }
  if ( *(_DWORD *)(v1 + 2588) != 5 && (v3 & 0x20000) == 0 )
  {
    v4 = *(_QWORD *)(v1 + 2552);
    if ( ((v4 + 4) & 0xFFFFFFFFFFFFFFFBuLL) == 0 || (*(_DWORD *)(v4 + 160) & 0x800000) == 0 )
    {
      return 0LL;
    }
  }
  v5 = *(_QWORD *)(v1 + 24);
  v6 = *(_QWORD *)(SGDGetSessionState() + 24);
  v7 = *(_QWORD *)this;
  return (*(_DWORD *)(*(_QWORD *)this + 2096LL) & 0x400) == 0
      && (*(_DWORD *)(v7 + 1792) & 0x8000000) == 0
      && (*(_DWORD *)(v7 + 40) & 0x48000000) == 0
      && (*(_DWORD *)(v5 + 40) & 0x1000000) == 0
      && *(_DWORD *)(v6 + 6360) != 0;
}

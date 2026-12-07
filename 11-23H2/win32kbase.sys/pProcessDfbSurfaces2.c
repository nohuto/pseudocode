/*
 * XREFs of pProcessDfbSurfaces2
 * Callers:
 *     bDynamicProcessAllDriverRealizations
 *     pProcessDfbSurfaces
 * Callees:
 *     ?vUnlock@SEMOBJ@@QEAAXXZ
 *     _guard_dispatch_icall_nop
 *     bDfbSurfacesMigrated
 *     EngAcquireSemaphore
 *     pProcessDfbSurfacesInternal
 */

__int64 __fastcall pProcessDfbSurfaces2(SURFACE *this, int a2, int a3, int a4, __int64 a5)
{
  __int64 v9; // rdi
  __int64 v10; // rax
  int v11; // eax
  HSEMAPHORE v13[3]; // [rsp+20h] [rbp-18h] BYREF

  v13[0] = *(HSEMAPHORE *)(*(_QWORD *)(SGDGetSessionState(this) + 24) + 72LL);
  EngAcquireSemaphore(v13[0]);
  v9 = 0LL;
  if ( a3 && (!qword_1C028C468 || !(unsigned int)qword_1C028C468()) )
  {
    goto LABEL_16;
  }
  if ( (*((_DWORD *)this + 29) & 1) == 0 )
  {
    goto LABEL_15;
  }
  v10 = *((_QWORD *)this + 6);
  if ( _bittest((const signed __int32 *)(v10 + 2096), 0x10u)
    && a5
    && _bittest((const signed __int32 *)(a5 + 2096), 0x10u) )
  {
    if ( _bittest((const signed __int32 *)(v10 + 40), 0x11u) && _bittest((const signed __int32 *)(a5 + 40), 0x11u) )
    {
      if ( qword_1C028C6F0 && (int)qword_1C028C6F0() >= 0 )
      {
        if ( qword_1C028C6F8 )
        {
          v11 = qword_1C028C6F8(((unsigned __int64)this + 24) & -(__int64)(this != 0LL), a5);
LABEL_25:
          LODWORD(v9) = v11;
          goto LABEL_26;
        }
        goto LABEL_26;
      }
      goto LABEL_16;
    }
    bDfbSurfacesMigrated(a5, (__int64)this);
LABEL_15:
    v9 = (__int64)pProcessDfbSurfacesInternal(this, a2);
    goto LABEL_16;
  }
  if ( _bittest((const signed __int32 *)(v10 + 40), 0x11u)
    || !_bittest((const signed __int32 *)(*(_QWORD *)(v10 + 24) + 40LL), 0x11u) )
  {
    goto LABEL_15;
  }
  if ( a4 )
  {
    v9 = 1LL;
  }
  else if ( qword_1C028C6E0 && (int)qword_1C028C6E0() >= 0 )
  {
    if ( qword_1C028C6E8 )
    {
      v11 = qword_1C028C6E8(*((_QWORD *)this + 18));
      goto LABEL_25;
    }
LABEL_26:
    v9 = (int)v9;
  }
LABEL_16:
  SEMOBJ::vUnlock((SEMOBJ *)v13);
  return v9;
}

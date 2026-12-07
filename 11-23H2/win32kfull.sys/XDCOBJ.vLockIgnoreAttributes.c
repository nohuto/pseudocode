/*
 * XREFs of ?vLockIgnoreAttributes@XDCOBJ@@QEAAXPEAUHDC__@@@Z
 * Callers:
 *     ??0DCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ?bSpUpdateSprite@@YAHPEAVSPRITE@@PEAUHDC__@@PEAU_POINTL@@PEAUtagSIZE@@12KPEAU_BLENDFUNCTION@@KPEAU_RECTL@@@Z
 *     ?GreExtTextOutWInternal@@YAHPEAUHDC__@@HHIPEAUtagRECT@@PEAGHPEAHPEAXKW4EntryPoint@RFONTOBJ@@@Z
 *     DEVLOCKOBJ_bPrepareTrgDcoWrap
 *     DrawEdge
 *     DrawFrameControl
 *     GreDrawStream
 *     GreGetAppClipBox
 *     GreGetDIBColorTable
 *     GrePolyPatBlt
 *     GreSetBkMode
 * Callees:
 *     <none>
 */

void __fastcall XDCOBJ::vLockIgnoreAttributes(XDCOBJ *this, __int64 a2)
{
  bool v4; // al
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // r9
  __int64 v8; // rax
  __int64 *ThreadWin32Thread; // rax
  __int64 v10; // rax
  __int64 v11; // rdx
  __int64 v12; // rdx
  __int64 v13; // rax
  __int64 v14; // rdx
  int v15; // ebx

  v4 = IsGlobalsOptimizationFeatureEnabled();
  v6 = *((unsigned int *)this + 6);
  if ( v4 )
  {
    v7 = (unsigned int)v6;
    LOBYTE(v6) = 1;
    v8 = HmgLockExFastOpt(*((_QWORD *)this + 2), a2, v6, v7);
  }
  else
  {
    LOBYTE(v5) = 1;
    v8 = HmgLockEx(a2, v5, v6);
  }
  *(_QWORD *)this = v8;
  if ( v8 )
  {
    ThreadWin32Thread = (__int64 *)PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
    if ( ThreadWin32Thread && (v10 = *ThreadWin32Thread) != 0 && (v11 = *(_QWORD *)(v10 + 40), v11 != v10 + 40) )
    {
      v12 = v11 - 40;
    }
    else
    {
      v12 = 0LL;
    }
    v13 = *(_QWORD *)this;
    if ( *(_WORD *)(*(_QWORD *)this + 12LL) == 1 )
    {
      *(_QWORD *)(v13 + 2168) = v12;
      *(_DWORD *)(*(_QWORD *)this + 2176LL) = 0xFFFF;
    }
    else if ( *(_QWORD *)(v13 + 2168) != v12 )
    {
      XDCOBJ::LogUmpdCallbackStatus((__int64)this, v12);
      _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)this + 12LL));
      *(_QWORD *)this = 0LL;
      return;
    }
    v14 = *(_QWORD *)this;
    if ( *((_DWORD *)this + 6) )
    {
      if ( (*(_DWORD *)(*(_QWORD *)(v14 + 48) + 40LL) & 0x8000) == 0
        || (v15 = *(_DWORD *)(v14 + 2112), v15 != ((unsigned int)PsGetCurrentProcessId() & 0xFFFFFFFC)) )
      {
        _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)this + 12LL));
        *(_QWORD *)this = 0LL;
      }
    }
    else if ( *(_DWORD *)(v14 + 2112) )
    {
      *(_DWORD *)(v14 + 2112) = 0;
    }
  }
  else if ( (unsigned __int8)PsIsWin32KFilterAuditEnabled() || (unsigned __int8)PsIsWin32KFilterEnabled() )
  {
    PsGetWin32KFilterSet();
  }
}

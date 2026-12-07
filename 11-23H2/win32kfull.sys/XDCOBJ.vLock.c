/*
 * XREFs of ?vLock@XDCOBJ@@IEAAXPEAUHDC__@@@Z
 * Callers:
 *     ??0DCOBJ@@QEAA@PEAUHDC__@@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??0MDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??0XFERDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ?bLock@DEVLOCKBLTOBJ@@QEAAHAEAVXDCOBJ@@H@Z
 *     ?bPrepareSrcDco@DEVLOCKBLTOBJ@@QEAAHPEAVXDCOBJ@@HH@Z
 *     ?bPrepareTrgDco@DEVLOCKBLTOBJ@@QEAAHPEAVXDCOBJ@@H@Z
 *     ?GreStretchDIBitsInternalImpl@@YAHPEAUHDC__@@HHHHHHHHAEAV?$umptr_r@E@@PEAUtagBITMAPINFO@@KKIPEAX@Z
 *     ?LookUpWndobjs@@YAHPEAVDCOBJ@@0PEAPEAUHDC__@@H@Z
 *     GreExcludeClipRect
 *     GreMaskBlt
 *     GreRectVisible
 *     GreSelectFont
 *     GreSetBkColor
 *     GreSetStretchBltMode
 *     NtGdiPatBlt
 * Callees:
 *     ?vMarkTransformDirty@DC@@QEAAXXZ
 */

void __fastcall XDCOBJ::vLock(XDCOBJ *this, __int64 a2)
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
  __int64 UserAttr; // rax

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
      goto LABEL_23;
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
LABEL_23:
  if ( !*(_QWORD *)this )
  {
    return;
  }
  if ( (*(_DWORD *)(*(_QWORD *)this + 44LL) & 2) == 0 )
  {
    if ( !*((_DWORD *)this + 6) )
    {
      UserAttr = XDCOBJ::GetUserAttr((__int64)this);
      if ( UserAttr )
      {
        if ( !(unsigned int)DC::SaveAttributes(*(_QWORD *)this, UserAttr) )
        {
          _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)this + 12LL));
          *(_QWORD *)this = 0LL;
          return;
        }
      }
    }
    *(_DWORD *)(*(_QWORD *)this + 44LL) |= 2u;
    *((_DWORD *)this + 2) = 1;
  }
  if ( (*(_DWORD *)(*(_QWORD *)this + 520LL) & 4) != 0 )
  {
    DC::vMarkTransformDirty(*(DC **)this);
  }
}

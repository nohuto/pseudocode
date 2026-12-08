/*
 * XREFs of ?bLock@DEVLOCKOBJ@@QEAAHAEAVXDCOBJ@@H@Z
 * Callers:
 *     GreGetClipBox
 * Callees:
 *     ?bCompute@DC@@QEAAHXZ
 *     ?GetUserAttr@XDCOBJ@@AEAAPEAU_DC_ATTR@@XZ
 *     ?GreBaseGlobalsCached@XDCOBJ@@QEAA@XZ
 *     ?SaveAttributes@DC@@QEAAHPEAU_DC_ATTR@@@Z
 *     ?vLockIgnoreAttributes@XDCOBJ@@QEAAXPEAUHDC__@@@Z
 *     ?vMarkTransformDirty@DC@@QEAAXXZ
 *     _guard_dispatch_icall_nop
 *     EtwTraceGreLockAcquireSemaphoreExclusive
 *     EtwTraceGreLockAcquireSemaphoreShared
 *     EtwTraceGreLockReleaseSemaphore
 */

__int64 __fastcall DEVLOCKOBJ::bLock(DEVLOCKOBJ *this, struct XDCOBJ *a2, int a3)
{
  int v6; // eax
  int v7; // r13d
  __int64 v8; // rbp
  __int64 v9; // rcx
  __int64 *v10; // rax
  __int64 v11; // rax
  _ERESOURCE *v12; // rbx
  __int64 v13; // rcx
  _QWORD *v14; // rdx
  __int64 v15; // rbx
  int v16; // eax
  __int64 v17; // rcx
  __int64 v18; // rdi
  __int64 v19; // rdx
  __int64 *v20; // rax
  __int64 v21; // rax
  __int64 *v22; // rax
  __int64 v23; // rax
  __int64 *v24; // rax
  __int64 v25; // rax
  __int64 v26; // rcx
  int v27; // edx
  int v28; // ecx
  DC *v29; // rbx
  DC *v30; // rcx
  int v31; // eax
  bool v32; // zf
  __int64 *v33; // rax
  __int64 v34; // rbx
  __int64 v35; // rcx
  _ERESOURCE *v36; // rcx
  __int64 v37; // rcx
  _ERESOURCE *v38; // rcx
  __int64 v39; // rcx
  _ERESOURCE *v40; // rcx
  __int64 v41; // rcx
  int v42; // ecx
  int v43; // eax
  __int64 v44; // rax
  __int64 *ThreadWin32Thread; // rax
  __int64 v47; // rax
  __int64 *v48; // rax
  __int64 v49; // rax
  __int64 v50; // rcx
  __int64 v51; // rax
  DC *v52; // rcx
  __int64 v53; // r8
  __int64 v54; // rdx
  _ERESOURCE *v55; // rcx
  __int64 v56; // rcx
  _ERESOURCE *v57; // rbx
  int v58; // r8d
  int v59; // edx
  _ERESOURCE *v60; // rcx
  __int64 v61; // rcx
  _ERESOURCE *v62; // rcx
  _ERESOURCE *v63; // rcx
  __int64 v64; // rcx
  __int64 v65; // rcx
  struct _DC_ATTR *UserAttr; // rax

  *((_DWORD *)this + 6) = 1;
  *(_QWORD *)this = 0LL;
  *((_QWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 14) = 0LL;
  *((_QWORD *)this + 13) = 0LL;
  *((_QWORD *)this + 15) = **(_QWORD **)a2;
  if ( !a3 )
  {
    if ( !qword_1C028CC88
      || (int)qword_1C028CC88() < 0
      || !qword_1C028CC90
      || (v6 = qword_1C028CC90(a2, (char *)this + 112, (char *)this + 104, (char *)this + 28), v6 != 1) )
    {
      LOBYTE(v6) = 0;
    }
    if ( !(_BYTE)v6 )
    {
      return 0LL;
    }
  }
  if ( qword_1C028C720 && (int)qword_1C028C720() >= 0 && qword_1C028C728 )
  {
    qword_1C028C728(this, 0LL);
  }
  if ( a3 == 1 )
  {
    *((_DWORD *)this + 6) |= 0x20000u;
  }
  v7 = 0;
  v8 = XDCOBJ::GreBaseGlobalsCached(a2);
  if ( (*(_DWORD *)(*(_QWORD *)a2 + 36LL) & 0x200) == 0 )
  {
    ThreadWin32Thread = (__int64 *)PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
    if ( !ThreadWin32Thread || (v47 = *ThreadWin32Thread) == 0 || !*(_DWORD *)(v47 + 104) )
    {
      *((_DWORD *)this + 6) |= 0x800000u;
      v48 = (__int64 *)PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
      if ( v48 )
      {
        v49 = *v48;
        if ( v49 )
        {
          ++*(_DWORD *)(v49 + 104);
        }
      }
    }
    goto LABEL_49;
  }
  *((_QWORD *)this + 1) = *(_QWORD *)(v8 + 80);
  v9 = *(_QWORD *)(v8 + 80);
  if ( v9 )
  {
    ExEnterPriorityRegionAndAcquireResourceShared(v9);
  }
  EtwTraceGreLockAcquireSemaphoreShared((__int64)L"GreBaseGlobals.hsemDynamicModeChange", *(_QWORD *)(v8 + 80));
  *((_DWORD *)this + 6) |= 8u;
  v10 = (__int64 *)PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
  if ( !v10 || (v11 = *v10) == 0 || !*(_DWORD *)(v11 + 104) )
  {
    v12 = *(_ERESOURCE **)(v8 + 120);
    if ( !ExIsResourceAcquiredExclusiveLite(v12) && !ExIsResourceAcquiredSharedLite(v12) )
    {
      v13 = *(_QWORD *)(v8 + 120);
      if ( v13 )
      {
        ExEnterPriorityRegionAndAcquireResourceShared(v13);
      }
      EtwTraceGreLockAcquireSemaphoreShared((__int64)L"GreBaseGlobals.hsemGreLock", *(_QWORD *)(v8 + 120));
      v7 = 1;
    }
  }
  v14 = *(_QWORD **)a2;
  v15 = *(_QWORD *)(*(_QWORD *)a2 + 48LL);
  if ( (**(_DWORD **)(*(_QWORD *)a2 + 976LL) & 1) != 0 || (*((_DWORD *)v14 + 9) & 0x8000) != 0 )
  {
    v16 = *(_DWORD *)(v15 + 40);
    if ( (v16 & 1) != 0 && (v16 & 0x1000000) == 0 )
    {
      if ( *(_DWORD *)(v15 + 2588) == 5
        || (v16 & 0x20000) != 0
        || (v17 = *(_QWORD *)(v15 + 2552), ((v17 + 4) & 0xFFFFFFFFFFFFFFFBuLL) != 0)
        && (*(_DWORD *)(v17 + 160) & 0x800000) != 0 )
      {
        v18 = *(_QWORD *)(v15 + 24);
        v19 = *(_QWORD *)(SGDGetSessionState() + 24);
        if ( (*(_DWORD *)(v15 + 2096) & 0x400) == 0
          && (*(_DWORD *)(v15 + 40) & 0x48000000) == 0
          && (*(_DWORD *)(v15 + 1792) & 0x8000000) == 0
          && (*(_DWORD *)(v18 + 40) & 0x1000000) == 0
          && *(_DWORD *)(v19 + 6360) )
        {
          goto LABEL_36;
        }
      }
    }
    v14 = *(_QWORD **)a2;
  }
  v53 = v14[8];
  *(_QWORD *)this = v53;
  *((_QWORD *)this + 2) = *(_QWORD *)(*(_QWORD *)a2 + 48LL);
  if ( v7 == 1 )
  {
    v54 = *(_QWORD *)(v8 + 120);
    if ( v53 == v54 )
    {
      EtwTraceGreLockReleaseSemaphore((__int64)L"GreBaseGlobals.hsemGreLock", v54);
      v55 = *(_ERESOURCE **)(v8 + 120);
      if ( v55 )
      {
        ExReleaseResourceAndLeaveCriticalRegion(v55);
        PsLeavePriorityRegion(v56);
      }
      v7 = 0;
    }
  }
  v57 = *(_ERESOURCE **)this;
  if ( *(_QWORD *)this )
  {
    PsEnterPriorityRegion();
    ExEnterCriticalRegionAndAcquireResourceExclusive(v57);
  }
  v58 = 11;
  if ( *(_QWORD *)this == *(_QWORD *)(v8 + 120) )
  {
    v58 = 2;
  }
  EtwTraceGreLockAcquireSemaphoreExclusive((__int64)L"hsemTrg", *(_QWORD *)this, v58);
  v59 = *((_DWORD *)this + 6);
  if ( (v59 & 0x200) == 0 && (*(_DWORD *)(*(_QWORD *)a2 + 36LL) & 0x4000) != 0 )
  {
    *((_DWORD *)this + 6) = v59 | 0x200;
  }
LABEL_36:
  v20 = (__int64 *)PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
  if ( !v20 || (v21 = *v20) == 0 || !*(_DWORD *)(v21 + 104) )
  {
    *((_DWORD *)this + 6) |= 0x1000u;
    v22 = (__int64 *)PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
    if ( v22 )
    {
      v23 = *v22;
      if ( v23 )
      {
        *(_QWORD *)(v23 + 320) = 0LL;
        *(_QWORD *)(v23 + 312) = 0LL;
      }
    }
    v24 = (__int64 *)PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
    if ( v24 )
    {
      v25 = *v24;
      if ( v25 )
      {
        ++*(_DWORD *)(v25 + 104);
      }
    }
    v26 = *(_QWORD *)(v8 + 88);
    if ( v26 )
    {
      ExEnterPriorityRegionAndAcquireResourceShared(v26);
    }
    EtwTraceGreLockAcquireSemaphoreShared((__int64)L"GreBaseGlobals.hsemDCVisRgn", *(_QWORD *)(v8 + 88));
  }
  v27 = *(_DWORD *)(*(_QWORD *)a2 + 36LL);
  if ( (v27 & 0x1000) != 0 && (v27 & 0x4000) == 0 )
  {
    if ( (*((_DWORD *)this + 6) & 0x1000) != 0 )
    {
      EtwTraceGreLockReleaseSemaphore((__int64)L"GreBaseGlobals.hsemDCVisRgn", *(_QWORD *)(v8 + 88));
      v60 = *(_ERESOURCE **)(v8 + 88);
      if ( v60 )
      {
        goto LABEL_124;
      }
    }
    goto LABEL_125;
  }
LABEL_49:
  if ( (*((_DWORD *)this + 6) & 0x1000) != 0 )
  {
    if ( (*(_DWORD *)(*(_QWORD *)a2 + 36LL) & 0x80000) != 0 )
    {
      if ( *((_QWORD *)this + 1) )
      {
        EtwTraceGreLockReleaseSemaphore((__int64)L"GreBaseGlobals.hsemDCVisRgn", *(_QWORD *)(v8 + 88));
        v60 = *(_ERESOURCE **)(v8 + 88);
        if ( v60 )
        {
LABEL_124:
          ExReleaseResourceAndLeaveCriticalRegion(v60);
          PsLeavePriorityRegion(v61);
        }
      }
LABEL_125:
      *((_DWORD *)this + 6) &= ~1u;
      if ( !v7 )
      {
        return 0LL;
      }
      EtwTraceGreLockReleaseSemaphore((__int64)L"GreBaseGlobals.hsemGreLock", *(_QWORD *)(v8 + 120));
      v62 = *(_ERESOURCE **)(v8 + 120);
      if ( !v62 )
      {
        return 0LL;
      }
      goto LABEL_136;
    }
  }
  else if ( *((_QWORD *)this + 1) )
  {
    goto LABEL_52;
  }
  if ( (*(_DWORD *)(*(_QWORD *)a2 + 36LL) & 0x10) != 0 && !(unsigned int)DC::bCompute(*(DC **)a2) )
  {
    if ( *((_QWORD *)this + 1) )
    {
      EtwTraceGreLockReleaseSemaphore((__int64)L"GreBaseGlobals.hsemDCVisRgn", *(_QWORD *)(v8 + 88));
      v63 = *(_ERESOURCE **)(v8 + 88);
      if ( v63 )
      {
        ExReleaseResourceAndLeaveCriticalRegion(v63);
        PsLeavePriorityRegion(v64);
      }
    }
    *((_DWORD *)this + 6) &= ~1u;
    if ( !v7 )
    {
      return 0LL;
    }
    EtwTraceGreLockReleaseSemaphore((__int64)L"GreBaseGlobals.hsemGreLock", *(_QWORD *)(v8 + 120));
    v62 = *(_ERESOURCE **)(v8 + 120);
    if ( !v62 )
    {
      return 0LL;
    }
LABEL_136:
    ExReleaseResourceAndLeaveCriticalRegion(v62);
    PsLeavePriorityRegion(v65);
    return 0LL;
  }
LABEL_52:
  v28 = *((_DWORD *)this + 6);
  if ( (v28 & 0x20000) == 0 )
  {
    v29 = *(DC **)a2;
    if ( (*(_DWORD *)(*(_QWORD *)a2 + 36LL) & 0x200) != 0 && (v28 & 0x1000) != 0 )
    {
      if ( !*((_QWORD *)this + 13) )
      {
        v30 = (*((_DWORD *)v29 + 10) & 1) != 0 ? (DC *)((char *)v29 + 1024) : (DC *)((char *)v29 + 1016);
        *((_DWORD *)v29 + 256) = *(_DWORD *)v30;
        *((_DWORD *)v29 + 257) = *((_DWORD *)v30 + 1);
        *((_DWORD *)v29 + 262) = *((_DWORD *)v29 + 258);
        *((_DWORD *)v29 + 263) = *((_DWORD *)v29 + 259);
        *((_DWORD *)v29 + 264) = *((_DWORD *)v29 + 260);
        v31 = *((_DWORD *)v29 + 261);
        *((_DWORD *)v29 + 10) |= 1u;
        v32 = (*((_DWORD *)v29 + 9) & 0x4000) == 0;
        *((_DWORD *)v29 + 265) = v31;
        if ( !v32 )
        {
          v50 = *((_QWORD *)v29 + 62);
          if ( *(_QWORD *)(v50 + 248) || (*(_DWORD *)(v50 + 116) & 1) != 0 )
          {
            KeWaitForSingleObject((PVOID)(*(_QWORD *)(v50 + 312) + 64LL), UserRequest, 0, 0, 0LL);
            ++*(_DWORD *)(*((_QWORD *)v29 + 62) + 324LL);
            KeReleaseMutex((PRKMUTEX)(*(_QWORD *)(*((_QWORD *)v29 + 62) + 312LL) + 64LL), 0);
          }
        }
      }
      v33 = (__int64 *)PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
      if ( v33 )
      {
        v34 = *v33;
        if ( *v33 )
        {
          *(_QWORD *)(v34 + 312) = (char *)this + 32;
          if ( (*(_DWORD *)(*(_QWORD *)a2 + 36LL) & 0x4000) == 0 )
          {
            *(_DWORD *)(v34 + 328) |= 1u;
            *(_QWORD *)(*(_QWORD *)a2 + 1976LL) = 0LL;
            v35 = *(_QWORD *)(v8 + 96);
            if ( v35 )
            {
              ExEnterPriorityRegionAndAcquireResourceShared(v35);
            }
            EtwTraceGreLockAcquireSemaphoreShared((__int64)L"GreBaseGlobals.hsemVisRgnUniqueness", *(_QWORD *)(v8 + 96));
            *(_DWORD *)(v34 + 336) = *(_DWORD *)(v8 + 6516);
            EtwTraceGreLockReleaseSemaphore((__int64)L"GreBaseGlobals.hsemVisRgnUniqueness", *(_QWORD *)(v8 + 96));
            v36 = *(_ERESOURCE **)(v8 + 96);
            if ( v36 )
            {
              ExReleaseResourceAndLeaveCriticalRegion(v36);
              PsLeavePriorityRegion(v37);
            }
          }
        }
      }
    }
  }
  if ( *((_QWORD *)this + 1) )
  {
    if ( (*((_DWORD *)this + 6) & 0x1000) != 0 )
    {
      EtwTraceGreLockReleaseSemaphore((__int64)L"GreBaseGlobals.hsemDCVisRgn", *(_QWORD *)(v8 + 88));
      v38 = *(_ERESOURCE **)(v8 + 88);
      if ( v38 )
      {
        ExReleaseResourceAndLeaveCriticalRegion(v38);
        PsLeavePriorityRegion(v39);
      }
    }
  }
  if ( v7 )
  {
    EtwTraceGreLockReleaseSemaphore((__int64)L"GreBaseGlobals.hsemGreLock", *(_QWORD *)(v8 + 120));
    v40 = *(_ERESOURCE **)(v8 + 120);
    if ( v40 )
    {
      ExReleaseResourceAndLeaveCriticalRegion(v40);
      PsLeavePriorityRegion(v41);
    }
  }
  if ( (*((_DWORD *)this + 6) & 0x20000) != 0 )
  {
    return 1LL;
  }
  if ( qword_1C028C720 && (int)qword_1C028C720() >= 0 )
  {
    if ( qword_1C028C728 )
    {
      v42 = qword_1C028C728(this, a2);
    }
    else
    {
      v42 = 0;
    }
    v43 = *((_DWORD *)this + 6);
    if ( v42 )
    {
      if ( (v43 & 0x1000) == 0 && (v43 & 0x800000) == 0 )
      {
        return 1LL;
      }
      v44 = *((_QWORD *)this + 4);
      if ( v44 )
      {
        goto LABEL_81;
      }
      XDCOBJ::vLockIgnoreAttributes((DEVLOCKOBJ *)((char *)this + 32), **(struct HOBJ__ ***)a2);
      v51 = *((_QWORD *)this + 4);
      if ( v51 )
      {
        if ( (*(_DWORD *)(v51 + 44) & 2) != 0 )
        {
          goto LABEL_100;
        }
        if ( *((_DWORD *)this + 14)
          || (UserAttr = XDCOBJ::GetUserAttr((DEVLOCKOBJ *)((char *)this + 32))) == 0LL
          || (unsigned int)DC::SaveAttributes(*((DC **)this + 4), UserAttr) )
        {
          *(_DWORD *)(*((_QWORD *)this + 4) + 44LL) |= 2u;
          *((_DWORD *)this + 10) = 1;
LABEL_100:
          v52 = (DC *)*((_QWORD *)this + 4);
          if ( (*((_DWORD *)v52 + 130) & 4) != 0 )
          {
            DC::vMarkTransformDirty(v52);
          }
          goto LABEL_102;
        }
        _InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)this + 4) + 12LL));
        *((_QWORD *)this + 4) = 0LL;
      }
LABEL_102:
      v44 = *((_QWORD *)this + 4);
      if ( !v44 )
      {
        return 1LL;
      }
      *((_BYTE *)this + 97) = 0;
LABEL_81:
      *(_DWORD *)(v44 + 40) |= 2u;
      *((_BYTE *)this + 96) = 1;
      return 1LL;
    }
  }
  else
  {
    v43 = *((_DWORD *)this + 6);
  }
  *((_DWORD *)this + 6) = v43 & 0xFFFFFFFE;
  return 0LL;
}

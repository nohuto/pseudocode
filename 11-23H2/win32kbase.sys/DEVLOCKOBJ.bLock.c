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
  __int64 *v9; // rax
  __int64 v10; // rax
  _ERESOURCE *v11; // rbx
  __int64 v12; // rdx
  __int64 v13; // rbx
  __int64 v14; // rcx
  int v15; // eax
  __int64 v16; // rdi
  __int64 v17; // rdx
  __int64 *v18; // rax
  __int64 v19; // rax
  __int64 *v20; // rax
  __int64 v21; // rax
  __int64 *v22; // rax
  __int64 v23; // rax
  int v24; // edx
  int v25; // ecx
  __int64 v26; // rbx
  _DWORD *v27; // rcx
  int v28; // eax
  bool v29; // zf
  __int64 *v30; // rax
  __int64 v31; // rbx
  _ERESOURCE *v32; // rcx
  __int64 v33; // rcx
  _ERESOURCE *v34; // rcx
  __int64 v35; // rcx
  _ERESOURCE *v36; // rcx
  __int64 v37; // rcx
  int v38; // ecx
  int v39; // eax
  __int64 v40; // rax
  __int64 *ThreadWin32Thread; // rax
  __int64 v43; // rax
  __int64 *v44; // rax
  __int64 v45; // rax
  __int64 v46; // rcx
  __int64 v47; // rax
  DC *v48; // rcx
  __int64 v49; // r8
  __int64 v50; // rdx
  _ERESOURCE *v51; // rcx
  __int64 v52; // rcx
  _ERESOURCE *v53; // rbx
  int v54; // r8d
  int v55; // edx
  _ERESOURCE *v56; // rcx
  __int64 v57; // rcx
  _ERESOURCE *v58; // rcx
  _ERESOURCE *v59; // rcx
  __int64 v60; // rcx
  __int64 v61; // rcx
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
    if ( !ThreadWin32Thread || (v43 = *ThreadWin32Thread) == 0 || !*(_DWORD *)(v43 + 104) )
    {
      *((_DWORD *)this + 6) |= 0x800000u;
      v44 = (__int64 *)PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
      if ( v44 )
      {
        v45 = *v44;
        if ( v45 )
        {
          ++*(_DWORD *)(v45 + 104);
        }
      }
    }
    goto LABEL_49;
  }
  *((_QWORD *)this + 1) = *(_QWORD *)(v8 + 80);
  if ( *(_QWORD *)(v8 + 80) )
  {
    ExEnterPriorityRegionAndAcquireResourceShared();
  }
  EtwTraceGreLockAcquireSemaphoreShared((__int64)L"GreBaseGlobals.hsemDynamicModeChange", *(_QWORD *)(v8 + 80));
  *((_DWORD *)this + 6) |= 8u;
  v9 = (__int64 *)PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
  if ( !v9 || (v10 = *v9) == 0 || !*(_DWORD *)(v10 + 104) )
  {
    v11 = *(_ERESOURCE **)(v8 + 120);
    if ( !ExIsResourceAcquiredExclusiveLite(v11) && !ExIsResourceAcquiredSharedLite(v11) )
    {
      if ( *(_QWORD *)(v8 + 120) )
      {
        ExEnterPriorityRegionAndAcquireResourceShared();
      }
      EtwTraceGreLockAcquireSemaphoreShared((__int64)L"GreBaseGlobals.hsemGreLock", *(_QWORD *)(v8 + 120));
      v7 = 1;
    }
  }
  v12 = *(_QWORD *)a2;
  v13 = *(_QWORD *)(*(_QWORD *)a2 + 48LL);
  v14 = **(unsigned int **)(*(_QWORD *)a2 + 976LL);
  if ( (v14 & 1) != 0 || (*(_DWORD *)(v12 + 36) & 0x8000) != 0 )
  {
    v15 = *(_DWORD *)(v13 + 40);
    if ( (v15 & 1) != 0 && (v15 & 0x1000000) == 0 )
    {
      if ( *(_DWORD *)(v13 + 2588) == 5
        || (v15 & 0x20000) != 0
        || (v14 = *(_QWORD *)(v13 + 2552), ((v14 + 4) & 0xFFFFFFFFFFFFFFFBuLL) != 0)
        && (*(_DWORD *)(v14 + 160) & 0x800000) != 0 )
      {
        v16 = *(_QWORD *)(v13 + 24);
        v17 = *(_QWORD *)(SGDGetSessionState(v14) + 24);
        if ( (*(_DWORD *)(v13 + 2096) & 0x400) == 0
          && (*(_DWORD *)(v13 + 40) & 0x48000000) == 0
          && (*(_DWORD *)(v13 + 1792) & 0x8000000) == 0
          && (*(_DWORD *)(v16 + 40) & 0x1000000) == 0
          && *(_DWORD *)(v17 + 6360) )
        {
          goto LABEL_36;
        }
      }
    }
    v12 = *(_QWORD *)a2;
  }
  v49 = *(_QWORD *)(v12 + 64);
  *(_QWORD *)this = v49;
  *((_QWORD *)this + 2) = *(_QWORD *)(*(_QWORD *)a2 + 48LL);
  if ( v7 == 1 )
  {
    v50 = *(_QWORD *)(v8 + 120);
    if ( v49 == v50 )
    {
      EtwTraceGreLockReleaseSemaphore((__int64)L"GreBaseGlobals.hsemGreLock", v50);
      v51 = *(_ERESOURCE **)(v8 + 120);
      if ( v51 )
      {
        ExReleaseResourceAndLeaveCriticalRegion(v51);
        PsLeavePriorityRegion(v52);
      }
      v7 = 0;
    }
  }
  v53 = *(_ERESOURCE **)this;
  if ( *(_QWORD *)this )
  {
    PsEnterPriorityRegion();
    ExEnterCriticalRegionAndAcquireResourceExclusive(v53);
  }
  v54 = 11;
  if ( *(_QWORD *)this == *(_QWORD *)(v8 + 120) )
  {
    v54 = 2;
  }
  EtwTraceGreLockAcquireSemaphoreExclusive((__int64)L"hsemTrg", *(_QWORD *)this, v54);
  v55 = *((_DWORD *)this + 6);
  if ( (v55 & 0x200) == 0 && (*(_DWORD *)(*(_QWORD *)a2 + 36LL) & 0x4000) != 0 )
  {
    *((_DWORD *)this + 6) = v55 | 0x200;
  }
LABEL_36:
  v18 = (__int64 *)PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
  if ( !v18 || (v19 = *v18) == 0 || !*(_DWORD *)(v19 + 104) )
  {
    *((_DWORD *)this + 6) |= 0x1000u;
    v20 = (__int64 *)PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
    if ( v20 )
    {
      v21 = *v20;
      if ( v21 )
      {
        *(_QWORD *)(v21 + 320) = 0LL;
        *(_QWORD *)(v21 + 312) = 0LL;
      }
    }
    v22 = (__int64 *)PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
    if ( v22 )
    {
      v23 = *v22;
      if ( v23 )
      {
        ++*(_DWORD *)(v23 + 104);
      }
    }
    if ( *(_QWORD *)(v8 + 88) )
    {
      ExEnterPriorityRegionAndAcquireResourceShared();
    }
    EtwTraceGreLockAcquireSemaphoreShared((__int64)L"GreBaseGlobals.hsemDCVisRgn", *(_QWORD *)(v8 + 88));
  }
  v24 = *(_DWORD *)(*(_QWORD *)a2 + 36LL);
  if ( (v24 & 0x1000) != 0 && (v24 & 0x4000) == 0 )
  {
    if ( (*((_DWORD *)this + 6) & 0x1000) != 0 )
    {
      EtwTraceGreLockReleaseSemaphore((__int64)L"GreBaseGlobals.hsemDCVisRgn", *(_QWORD *)(v8 + 88));
      v56 = *(_ERESOURCE **)(v8 + 88);
      if ( v56 )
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
        v56 = *(_ERESOURCE **)(v8 + 88);
        if ( v56 )
        {
LABEL_124:
          ExReleaseResourceAndLeaveCriticalRegion(v56);
          PsLeavePriorityRegion(v57);
        }
      }
LABEL_125:
      *((_DWORD *)this + 6) &= ~1u;
      if ( !v7 )
      {
        return 0LL;
      }
      EtwTraceGreLockReleaseSemaphore((__int64)L"GreBaseGlobals.hsemGreLock", *(_QWORD *)(v8 + 120));
      v58 = *(_ERESOURCE **)(v8 + 120);
      if ( !v58 )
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
      v59 = *(_ERESOURCE **)(v8 + 88);
      if ( v59 )
      {
        ExReleaseResourceAndLeaveCriticalRegion(v59);
        PsLeavePriorityRegion(v60);
      }
    }
    *((_DWORD *)this + 6) &= ~1u;
    if ( !v7 )
    {
      return 0LL;
    }
    EtwTraceGreLockReleaseSemaphore((__int64)L"GreBaseGlobals.hsemGreLock", *(_QWORD *)(v8 + 120));
    v58 = *(_ERESOURCE **)(v8 + 120);
    if ( !v58 )
    {
      return 0LL;
    }
LABEL_136:
    ExReleaseResourceAndLeaveCriticalRegion(v58);
    PsLeavePriorityRegion(v61);
    return 0LL;
  }
LABEL_52:
  v25 = *((_DWORD *)this + 6);
  if ( (v25 & 0x20000) == 0 )
  {
    v26 = *(_QWORD *)a2;
    if ( (*(_DWORD *)(*(_QWORD *)a2 + 36LL) & 0x200) != 0 && (v25 & 0x1000) != 0 )
    {
      if ( !*((_QWORD *)this + 13) )
      {
        v27 = (_DWORD *)((*(_DWORD *)(v26 + 40) & 1) != 0 ? v26 + 1024 : v26 + 1016);
        *(_DWORD *)(v26 + 1024) = *v27;
        *(_DWORD *)(v26 + 1028) = v27[1];
        *(_DWORD *)(v26 + 1048) = *(_DWORD *)(v26 + 1032);
        *(_DWORD *)(v26 + 1052) = *(_DWORD *)(v26 + 1036);
        *(_DWORD *)(v26 + 1056) = *(_DWORD *)(v26 + 1040);
        v28 = *(_DWORD *)(v26 + 1044);
        *(_DWORD *)(v26 + 40) |= 1u;
        v29 = (*(_DWORD *)(v26 + 36) & 0x4000) == 0;
        *(_DWORD *)(v26 + 1060) = v28;
        if ( !v29 )
        {
          v46 = *(_QWORD *)(v26 + 496);
          if ( *(_QWORD *)(v46 + 248) || (*(_DWORD *)(v46 + 116) & 1) != 0 )
          {
            KeWaitForSingleObject((PVOID)(*(_QWORD *)(v46 + 312) + 64LL), UserRequest, 0, 0, 0LL);
            ++*(_DWORD *)(*(_QWORD *)(v26 + 496) + 324LL);
            KeReleaseMutex((PRKMUTEX)(*(_QWORD *)(*(_QWORD *)(v26 + 496) + 312LL) + 64LL), 0);
          }
        }
      }
      v30 = (__int64 *)PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
      if ( v30 )
      {
        v31 = *v30;
        if ( *v30 )
        {
          *(_QWORD *)(v31 + 312) = (char *)this + 32;
          if ( (*(_DWORD *)(*(_QWORD *)a2 + 36LL) & 0x4000) == 0 )
          {
            *(_DWORD *)(v31 + 328) |= 1u;
            *(_QWORD *)(*(_QWORD *)a2 + 1976LL) = 0LL;
            if ( *(_QWORD *)(v8 + 96) )
            {
              ExEnterPriorityRegionAndAcquireResourceShared();
            }
            EtwTraceGreLockAcquireSemaphoreShared((__int64)L"GreBaseGlobals.hsemVisRgnUniqueness", *(_QWORD *)(v8 + 96));
            *(_DWORD *)(v31 + 336) = *(_DWORD *)(v8 + 6516);
            EtwTraceGreLockReleaseSemaphore((__int64)L"GreBaseGlobals.hsemVisRgnUniqueness", *(_QWORD *)(v8 + 96));
            v32 = *(_ERESOURCE **)(v8 + 96);
            if ( v32 )
            {
              ExReleaseResourceAndLeaveCriticalRegion(v32);
              PsLeavePriorityRegion(v33);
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
      v34 = *(_ERESOURCE **)(v8 + 88);
      if ( v34 )
      {
        ExReleaseResourceAndLeaveCriticalRegion(v34);
        PsLeavePriorityRegion(v35);
      }
    }
  }
  if ( v7 )
  {
    EtwTraceGreLockReleaseSemaphore((__int64)L"GreBaseGlobals.hsemGreLock", *(_QWORD *)(v8 + 120));
    v36 = *(_ERESOURCE **)(v8 + 120);
    if ( v36 )
    {
      ExReleaseResourceAndLeaveCriticalRegion(v36);
      PsLeavePriorityRegion(v37);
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
      v38 = qword_1C028C728(this, a2);
    }
    else
    {
      v38 = 0;
    }
    v39 = *((_DWORD *)this + 6);
    if ( v38 )
    {
      if ( (v39 & 0x1000) == 0 && (v39 & 0x800000) == 0 )
      {
        return 1LL;
      }
      v40 = *((_QWORD *)this + 4);
      if ( v40 )
      {
        goto LABEL_81;
      }
      XDCOBJ::vLockIgnoreAttributes((DEVLOCKOBJ *)((char *)this + 32), **(struct HOBJ__ ***)a2);
      v47 = *((_QWORD *)this + 4);
      if ( v47 )
      {
        if ( (*(_DWORD *)(v47 + 44) & 2) != 0 )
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
          v48 = (DC *)*((_QWORD *)this + 4);
          if ( (*((_DWORD *)v48 + 130) & 4) != 0 )
          {
            DC::vMarkTransformDirty(v48);
          }
          goto LABEL_102;
        }
        _InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)this + 4) + 12LL));
        *((_QWORD *)this + 4) = 0LL;
      }
LABEL_102:
      v40 = *((_QWORD *)this + 4);
      if ( !v40 )
      {
        return 1LL;
      }
      *((_BYTE *)this + 97) = 0;
LABEL_81:
      *(_DWORD *)(v40 + 40) |= 2u;
      *((_BYTE *)this + 96) = 1;
      return 1LL;
    }
  }
  else
  {
    v39 = *((_DWORD *)this + 6);
  }
  *((_DWORD *)this + 6) = v39 & 0xFFFFFFFE;
  return 0LL;
}

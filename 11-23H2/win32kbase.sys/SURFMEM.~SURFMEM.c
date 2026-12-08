/*
 * XREFs of ??1SURFMEM@@QEAA@XZ
 * Callers:
 *     ?CreateDriverSurfMem@@YA?AVSURFMEM@@KPEAUDHSURF__@@UtagSIZE@@JKKPEAX@Z
 *     ?GreCreateBitmapInternal@@YAPEAUHBITMAP__@@HHIIAEAV?$umptr_r@E@@@Z
 *     ?hbmCreateClone@@YAPEAUHBITMAP__@@PEAVSURFACE@@KK@Z
 *     ?hbmCreateDriverSurface@@YAPEAUHBITMAP__@@KPEAUDHSURF__@@UtagSIZE@@JKKPEAX@Z
 *     EngCreateLockedBitmap
 *     EngCreateLockedDeviceBitmap
 *     EngCreateLockedRedirectionDeviceBitmap
 *     pProcessDfbSurfacesInternal
 * Callees:
 *     ??0HANDLELOCK@@QEAA@PEAUHOBJ__@@HHH@Z
 *     ??0MLOCKFAST@@QEAA@XZ
 *     ??1MLOCKFAST@@QEAA@XZ
 *     ?Free@CLeakTrackingAllocator@NSInstrumentation@@QEAAXPEAX@Z
 *     ?GetEntry@GdiHandleEntryDirectory@@QEAAPEAU_ENTRY@@I_N@Z
 *     ?pObj@HANDLELOCK@@QEAAPEAVOBJECT@@XZ
 *     ?ReleaseReferenceCountedObjectHandle@@YAXW4ReferenceTrackerCountedType@@PEAX@Z
 *     ?TrackObjectReferenceDecrement@@YAXW4ReferenceTrackerCountedType@@PEAX@Z
 *     ?vCleanUp@W32PIDLOCK@@QEAAXXZ
 *     ?vFreeKernelSection@@YAXPEAX@Z
 *     ?vUnlock@HANDLELOCK@@QEAAXXZ
 *     ?vUnlock@SEMOBJ@@QEAAXXZ
 *     ?vUnlockAndRelease@HANDLELOCK@@QEAAXXZ
 *     ?vUnrefPalette@XEPALOBJ@@QEAAXXZ
 *     EngFreeUserMem
 *     HmgDecrementShareReferenceCountEx
 *     memset
 *     W32GetThreadWin32Thread
 */

void __fastcall SURFMEM::~SURFMEM(struct HOBJ__ ***this)
{
  struct HOBJ__ **v2; // rcx
  struct HOBJ__ *v3; // rdi
  struct OBJECT *v4; // rsi
  __int64 v5; // r14
  unsigned int v6; // edi
  __int64 v7; // r14
  unsigned int v8; // r12d
  unsigned int v9; // r13d
  __int64 v10; // r8
  unsigned int v11; // eax
  __int64 v12; // r15
  __int64 v13; // rax
  struct OBJECT *v14; // rdx
  char v15; // al
  struct NSInstrumentation::CReferenceTracker::CReferenceCountedType::SCircularBuffer *v16; // rdx
  unsigned int v17; // ecx
  struct HOBJ__ **v18; // rax
  __int16 v19; // cx
  struct HOBJ__ *v20; // rsi
  struct HOBJ__ *v21; // rdi
  __int128 v22; // xmm1
  __int128 v23; // xmm0
  __int128 v24; // xmm1
  __int128 v25; // xmm0
  struct HOBJ__ **v26; // rbx
  struct NSInstrumentation::CReferenceTracker::CReferenceCountedType::SCircularBuffer *v27; // rdx
  __int64 v28; // rdi
  char *v29; // rdx
  __int16 v30; // r14
  __int64 v31; // rdx
  __int64 v32; // rcx
  __int64 v33; // r8
  __int64 ThreadWin32Thread; // r14
  struct HOBJ__ *v35; // r15
  int v36; // r12d
  struct HOBJ__ *v37; // rdi
  __int64 CurrentProcess; // rax
  __int64 v39; // rax
  __int64 v40; // rdx
  __int64 v41; // rcx
  __int64 v42; // r8
  _KPROCESS *v43; // r14
  __int64 *v44; // r14
  struct HOBJ__ **v45; // rax
  struct HOBJ__ *v46; // rcx
  struct HOBJ__ *v47; // rdx
  PVOID Object[2]; // [rsp+30h] [rbp-39h] BYREF
  __int128 v49; // [rsp+40h] [rbp-29h]
  _OWORD v50[3]; // [rsp+58h] [rbp-11h] BYREF
  PEPROCESS Process; // [rsp+D0h] [rbp+67h] BYREF
  struct Gre::Base::SESSION_GLOBALS *v52; // [rsp+D8h] [rbp+6Fh] BYREF
  _DWORD *v53; // [rsp+E0h] [rbp+77h]

  v2 = *this;
  if ( !v2 )
  {
    return;
  }
  if ( ((_BYTE)this[1] & 1) != 0 )
  {
    HmgDecrementShareReferenceCountEx((__int64)v2, 0LL);
    return;
  }
  v30 = *((_DWORD *)this + 3) != 0;
  v3 = *v2;
  SGDGetSessionState();
  MLOCKFAST::MLOCKFAST((MLOCKFAST *)&v52);
  HANDLELOCK::HANDLELOCK((HANDLELOCK *)Object, v3, 1, 0, 0);
  if ( !LODWORD(Object[1]) )
  {
    goto LABEL_51;
  }
  v4 = HANDLELOCK::pObj((HANDLELOCK *)Object);
  if ( *((_BYTE *)Object[0] + 14) != 5 || *((_WORD *)Object[0] + 6) != WORD1(v3) )
  {
LABEL_49:
    HANDLELOCK::vUnlock((HANDLELOCK *)Object);
    if ( LODWORD(Object[1]) )
    {
      HANDLELOCK::vUnlock((HANDLELOCK *)Object);
    }
LABEL_51:
    MLOCKFAST::~MLOCKFAST(&v52);
    goto LABEL_95;
  }
  if ( *((_WORD *)v4 + 6) != v30 || *((_DWORD *)v4 + 2) != 1 )
  {
    *((_BYTE *)Object[0] + 15) |= 8u;
    goto LABEL_49;
  }
  v5 = *(_QWORD *)(*(_QWORD *)(SGDGetSessionState() + 24) + 8008LL);
  v6 = (unsigned __int16)*(_DWORD *)v4 | (*(_DWORD *)v4 >> 8) & 0xFF0000;
  v53 = (_DWORD *)v5;
  if ( v6 >= 0x10000 )
  {
    if ( *(_DWORD *)v5 > 0x10000u )
    {
      if ( *((unsigned __int8 *)GdiHandleEntryDirectory::GetEntry(
                                  *(GdiHandleEntryDirectory **)(v5 + 16),
                                  (unsigned __int16)v6,
                                  1)
           + 13) == HIWORD(v6) )
      {
        v6 = (unsigned __int16)v6;
      }
    }
    else
    {
      v6 = (unsigned __int16)v6;
    }
  }
  v7 = *(_QWORD *)(v5 + 16);
  v8 = *(_DWORD *)(v7 + 2056);
  v9 = v8 + ((*(unsigned __int16 *)(v7 + 2) + 0xFFFF) << 16);
  if ( v6 >= v9 )
  {
    v12 = 0LL;
  }
  else
  {
    if ( v6 >= v8 )
    {
      v10 = *(_QWORD *)(v7 + 8LL * (((v6 - v8) >> 16) + 1) + 8);
      v11 = v6 + -65536 * ((v6 - v8) >> 16) - v8;
    }
    else
    {
      v10 = *(_QWORD *)(v7 + 8);
      v11 = v6;
    }
    v12 = 0LL;
    if ( v11 < *(_DWORD *)(v10 + 20)
      && *(_QWORD *)(*(_QWORD *)(**(_QWORD **)(v10 + 24) + 8 * ((unsigned __int64)v11 >> 8))
                   + 16LL * (unsigned __int8)v11
                   + 8) )
    {
      v12 = *(_QWORD *)v10 + 24LL * v11;
    }
  }
  if ( v6 >= 0x10000 )
  {
    LODWORD(Process) = (unsigned __int16)v6;
    if ( *v53 > 0x10000u )
    {
      if ( *((unsigned __int8 *)GdiHandleEntryDirectory::GetEntry(
                                  (GdiHandleEntryDirectory *)v7,
                                  (unsigned __int16)v6,
                                  1)
           + 13) == HIWORD(v6) )
      {
        v6 = (unsigned int)Process;
      }
    }
    else
    {
      v6 = (unsigned __int16)v6;
    }
  }
  if ( v6 >= v9
    || (v6 >= v8
      ? (v13 = *(_QWORD *)(v7 + 8LL * (((v6 - v8) >> 16) + 1) + 8), v6 += -65536 * ((v6 - v8) >> 16) - v8)
      : (v13 = *(_QWORD *)(v7 + 8)),
        v6 >= *(_DWORD *)(v13 + 20)) )
  {
    v14 = 0LL;
  }
  else
  {
    v14 = *(struct OBJECT **)(*(_QWORD *)(**(_QWORD **)(v13 + 24) + 8 * ((unsigned __int64)v6 >> 8))
                            + 16LL * (unsigned __int8)v6
                            + 8);
  }
  if ( v14 != v4 )
  {
    v12 = 0LL;
  }
  v15 = *(_BYTE *)(v12 + 14);
  if ( v15 == 5 )
  {
    v16 = (struct NSInstrumentation::CReferenceTracker::CReferenceCountedType::SCircularBuffer *)*((_QWORD *)v4 + 85);
    v17 = 0;
LABEL_28:
    TrackObjectReferenceDecrement(v17, v16);
    goto LABEL_29;
  }
  if ( v15 == 16 )
  {
    v16 = (struct NSInstrumentation::CReferenceTracker::CReferenceCountedType::SCircularBuffer *)*((_QWORD *)v4 + 17);
    v17 = 2;
    goto LABEL_28;
  }
LABEL_29:
  HANDLELOCK::vUnlockAndRelease((struct Gre::Base::SESSION_GLOBALS **)Object);
  if ( LODWORD(Object[1]) )
  {
    HANDLELOCK::vUnlock((HANDLELOCK *)Object);
  }
  MLOCKFAST::~MLOCKFAST(&v52);
  if ( v4 )
  {
    if ( ((_BYTE)this[1] & 8) != 0 && (*this)[16] )
    {
      Process = (*this)[16];
      XEPALOBJ::vUnrefPalette((XEPALOBJ *)&Process);
      (*this)[16] = 0LL;
    }
    if ( *((_DWORD *)this + 3) )
    {
      _InterlockedDecrement((volatile signed __int32 *)*this + 3);
    }
    v18 = *this;
    v19 = *((_WORD *)*this + 51);
    v20 = (*this)[9];
    v21 = (*this)[31];
    v22 = *((_OWORD *)*this + 18);
    v50[0] = *((_OWORD *)*this + 17);
    v23 = *((_OWORD *)v18 + 19);
    v50[1] = v22;
    v24 = *(_OWORD *)(v18 + 73);
    v50[2] = v23;
    v25 = *(_OWORD *)(v18 + 75);
    *(_OWORD *)Object = v24;
    v49 = v25;
    if ( (v19 & 8) != 0 )
    {
      if ( ((_DWORD)v18[14] & 0x40000) != 0 && v20 )
      {
        if ( (v19 & 0x80u) == 0 )
        {
          EngFreeUserMem(v20);
        }
        else
        {
          ThreadWin32Thread = W32GetThreadWin32Thread((__int64)KeGetCurrentThread());
          if ( *(_QWORD *)(ThreadWin32Thread + 72) )
          {
            v35 = (struct HOBJ__ *)Object[1];
            v36 = DWORD2(v49);
            v37 = (struct HOBJ__ *)Object[1];
            if ( DWORD2(v49) )
            {
              v37 = v20;
            }
            CurrentProcess = PsGetCurrentProcess(v32, v31, v33);
            MmUnmapViewOfSection(CurrentProcess, (__int64)v37);
            v39 = *(_QWORD *)(ThreadWin32Thread + 72);
            Process = 0LL;
            if ( PsLookupProcessByProcessId((HANDLE)*(int *)(v39 + 8), &Process) >= 0 )
            {
              if ( v36 )
              {
                v20 = v35;
              }
              MmUnmapViewOfSection((__int64)Process, (__int64)v20);
              ObfDereferenceObject(Process);
            }
          }
          if ( !Object[0] )
          {
            KeBugCheckEx(0x50u, 0LL, 0LL, 0x6D626B47uLL, 0LL);
          }
          ObfDereferenceObject(Object[0]);
        }
      }
      goto LABEL_41;
    }
    if ( (v19 & 0x800) == 0 )
    {
      if ( (v19 & 0x10) != 0 )
      {
        vFreeKernelSection((char *)v20);
      }
      goto LABEL_41;
    }
    v41 = *(_QWORD *)(SGDGetSessionState() + 24);
    v43 = *(_KPROCESS **)(v41 + 104);
    Process = v43;
    if ( v43 )
    {
      PsEnterPriorityRegion();
      ExEnterCriticalRegionAndAcquireResourceExclusive((PERESOURCE)v43);
    }
    v44 = (__int64 *)(*this)[33];
    if ( !v44 )
    {
      goto LABEL_91;
    }
    PsGetCurrentProcessWin32Process(v41, v40, v42);
    v45 = *this + 66;
    v46 = *v45;
    if ( *v45 != (struct HOBJ__ *)v45 )
    {
      if ( *((struct HOBJ__ ***)v46 + 1) != v45 || (v47 = (*this)[67], *(struct HOBJ__ ***)v47 != v45) )
      {
        __fastfail(3u);
      }
      *(_QWORD *)v47 = v46;
      *((_QWORD *)v46 + 1) = v47;
    }
    if ( v20 && v21 )
    {
      MmUnmapViewOfSection(*v44, (__int64)v20);
      W32PIDLOCK::vCleanUp((W32PIDLOCK *)v50);
    }
    else
    {
LABEL_91:
      W32PIDLOCK::vCleanUp((W32PIDLOCK *)v50);
      if ( !v21 )
      {
LABEL_93:
        SEMOBJ::vUnlock((SEMOBJ *)&Process);
LABEL_41:
        v26 = *this;
        v27 = v26[85];
        if ( v27 )
        {
          ReleaseReferenceCountedObjectHandle(0, v27);
        }
        if ( *((_BYTE *)v26 + 688) )
        {
          v29 = (char *)v26[9];
          if ( v29 )
          {
            NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, v29);
            v26[9] = 0LL;
          }
        }
        v28 = **(_QWORD **)(*(_QWORD *)(SGDGetSessionState() + 24) + 6504LL);
        if ( v28 )
        {
          memset(v26, 0, 0x360uLL);
          ExFreeToLookasideListEx((PLOOKASIDE_LIST_EX)(v28 + 48), v26);
        }
        return;
      }
    }
    ObfDereferenceObject(v21);
    goto LABEL_93;
  }
LABEL_95:
  *((_WORD *)*this + 7) |= 0x4000u;
  if ( *((_DWORD *)this + 3) )
  {
    _InterlockedDecrement((volatile signed __int32 *)*this + 3);
  }
  HmgDecrementShareReferenceCountEx((__int64)*this, 0LL);
}

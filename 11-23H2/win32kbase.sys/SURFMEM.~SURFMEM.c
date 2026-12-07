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
  __int64 v4; // rcx
  struct OBJECT *v5; // rsi
  __int64 v6; // r14
  unsigned int v7; // edi
  __int64 v8; // r14
  unsigned int v9; // r12d
  unsigned int v10; // r13d
  __int64 v11; // r8
  unsigned int v12; // eax
  __int64 v13; // r15
  __int64 v14; // rax
  struct OBJECT *v15; // rdx
  char v16; // al
  struct NSInstrumentation::CReferenceTracker::CReferenceCountedType::SCircularBuffer *v17; // rdx
  unsigned int v18; // ecx
  struct HOBJ__ **v19; // rax
  __int64 v20; // rcx
  struct HOBJ__ *v21; // rsi
  struct HOBJ__ *v22; // rdi
  __int128 v23; // xmm1
  __int128 v24; // xmm0
  __int128 v25; // xmm1
  __int128 v26; // xmm0
  struct HOBJ__ **v27; // rbx
  struct NSInstrumentation::CReferenceTracker::CReferenceCountedType::SCircularBuffer *v28; // rdx
  __int64 v29; // rdi
  char *v30; // rdx
  __int16 v31; // r14
  __int64 v32; // rdx
  __int64 v33; // rcx
  __int64 v34; // r8
  __int64 ThreadWin32Thread; // r14
  struct HOBJ__ *v36; // r15
  int v37; // r12d
  struct HOBJ__ *v38; // rdi
  __int64 CurrentProcess; // rax
  __int64 v40; // rax
  __int64 v41; // rdx
  __int64 v42; // rcx
  __int64 v43; // r8
  _KPROCESS *v44; // r14
  __int64 *v45; // r14
  _QWORD *v46; // rax
  _QWORD *v47; // rcx
  struct HOBJ__ *v48; // rdx
  PVOID Object[2]; // [rsp+30h] [rbp-39h] BYREF
  __int128 v50; // [rsp+40h] [rbp-29h]
  _OWORD v51[3]; // [rsp+58h] [rbp-11h] BYREF
  PEPROCESS Process; // [rsp+D0h] [rbp+67h] BYREF
  struct Gre::Base::SESSION_GLOBALS *v53; // [rsp+D8h] [rbp+6Fh] BYREF
  _DWORD *v54; // [rsp+E0h] [rbp+77h]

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
  v31 = *((_DWORD *)this + 3) != 0;
  v3 = *v2;
  SGDGetSessionState(v2);
  MLOCKFAST::MLOCKFAST((MLOCKFAST *)&v53);
  HANDLELOCK::HANDLELOCK((HANDLELOCK *)Object, v3, 1, 0, 0);
  if ( !LODWORD(Object[1]) )
  {
    goto LABEL_51;
  }
  v5 = HANDLELOCK::pObj((HANDLELOCK *)Object);
  if ( *((_BYTE *)Object[0] + 14) != 5 || *((_WORD *)Object[0] + 6) != WORD1(v3) )
  {
LABEL_49:
    HANDLELOCK::vUnlock((HANDLELOCK *)Object);
    if ( LODWORD(Object[1]) )
    {
      HANDLELOCK::vUnlock((HANDLELOCK *)Object);
    }
LABEL_51:
    MLOCKFAST::~MLOCKFAST(&v53);
    goto LABEL_95;
  }
  if ( *((_WORD *)v5 + 6) != v31 || *((_DWORD *)v5 + 2) != 1 )
  {
    *((_BYTE *)Object[0] + 15) |= 8u;
    goto LABEL_49;
  }
  v6 = *(_QWORD *)(*(_QWORD *)(SGDGetSessionState(v4) + 24) + 8008LL);
  v7 = (unsigned __int16)*(_DWORD *)v5 | (*(_DWORD *)v5 >> 8) & 0xFF0000;
  v54 = (_DWORD *)v6;
  if ( v7 >= 0x10000 )
  {
    if ( *(_DWORD *)v6 > 0x10000u )
    {
      if ( *((unsigned __int8 *)GdiHandleEntryDirectory::GetEntry(
                                  *(GdiHandleEntryDirectory **)(v6 + 16),
                                  (unsigned __int16)v7,
                                  1)
           + 13) == HIWORD(v7) )
      {
        v7 = (unsigned __int16)v7;
      }
    }
    else
    {
      v7 = (unsigned __int16)v7;
    }
  }
  v8 = *(_QWORD *)(v6 + 16);
  v9 = *(_DWORD *)(v8 + 2056);
  v10 = v9 + ((*(unsigned __int16 *)(v8 + 2) + 0xFFFF) << 16);
  if ( v7 >= v10 )
  {
    v13 = 0LL;
  }
  else
  {
    if ( v7 >= v9 )
    {
      v11 = *(_QWORD *)(v8 + 8LL * (((v7 - v9) >> 16) + 1) + 8);
      v12 = v7 + -65536 * ((v7 - v9) >> 16) - v9;
    }
    else
    {
      v11 = *(_QWORD *)(v8 + 8);
      v12 = v7;
    }
    v13 = 0LL;
    if ( v12 < *(_DWORD *)(v11 + 20)
      && *(_QWORD *)(*(_QWORD *)(**(_QWORD **)(v11 + 24) + 8 * ((unsigned __int64)v12 >> 8))
                   + 16LL * (unsigned __int8)v12
                   + 8) )
    {
      v13 = *(_QWORD *)v11 + 24LL * v12;
    }
  }
  if ( v7 >= 0x10000 )
  {
    LODWORD(Process) = (unsigned __int16)v7;
    if ( *v54 > 0x10000u )
    {
      if ( *((unsigned __int8 *)GdiHandleEntryDirectory::GetEntry(
                                  (GdiHandleEntryDirectory *)v8,
                                  (unsigned __int16)v7,
                                  1)
           + 13) == HIWORD(v7) )
      {
        v7 = (unsigned int)Process;
      }
    }
    else
    {
      v7 = (unsigned __int16)v7;
    }
  }
  if ( v7 >= v10
    || (v7 >= v9
      ? (v14 = *(_QWORD *)(v8 + 8LL * (((v7 - v9) >> 16) + 1) + 8), v7 += -65536 * ((v7 - v9) >> 16) - v9)
      : (v14 = *(_QWORD *)(v8 + 8)),
        v7 >= *(_DWORD *)(v14 + 20)) )
  {
    v15 = 0LL;
  }
  else
  {
    v15 = *(struct OBJECT **)(*(_QWORD *)(**(_QWORD **)(v14 + 24) + 8 * ((unsigned __int64)v7 >> 8))
                            + 16LL * (unsigned __int8)v7
                            + 8);
  }
  if ( v15 != v5 )
  {
    v13 = 0LL;
  }
  v16 = *(_BYTE *)(v13 + 14);
  if ( v16 == 5 )
  {
    v17 = (struct NSInstrumentation::CReferenceTracker::CReferenceCountedType::SCircularBuffer *)*((_QWORD *)v5 + 85);
    v18 = 0;
LABEL_28:
    TrackObjectReferenceDecrement(v18, v17);
    goto LABEL_29;
  }
  if ( v16 == 16 )
  {
    v17 = (struct NSInstrumentation::CReferenceTracker::CReferenceCountedType::SCircularBuffer *)*((_QWORD *)v5 + 17);
    v18 = 2;
    goto LABEL_28;
  }
LABEL_29:
  HANDLELOCK::vUnlockAndRelease((struct Gre::Base::SESSION_GLOBALS **)Object);
  if ( LODWORD(Object[1]) )
  {
    HANDLELOCK::vUnlock((HANDLELOCK *)Object);
  }
  MLOCKFAST::~MLOCKFAST(&v53);
  if ( v5 )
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
    v19 = *this;
    v20 = *((unsigned __int16 *)*this + 51);
    v21 = (*this)[9];
    v22 = (*this)[31];
    v23 = *((_OWORD *)*this + 18);
    v51[0] = *((_OWORD *)*this + 17);
    v24 = *((_OWORD *)v19 + 19);
    v51[1] = v23;
    v25 = *(_OWORD *)(v19 + 73);
    v51[2] = v24;
    v26 = *(_OWORD *)(v19 + 75);
    *(_OWORD *)Object = v25;
    v50 = v26;
    if ( (v20 & 8) != 0 )
    {
      if ( ((_DWORD)v19[14] & 0x40000) != 0 && v21 )
      {
        if ( (v20 & 0x80u) == 0LL )
        {
          EngFreeUserMem(v21);
        }
        else
        {
          ThreadWin32Thread = W32GetThreadWin32Thread((__int64)KeGetCurrentThread());
          if ( *(_QWORD *)(ThreadWin32Thread + 72) )
          {
            v36 = (struct HOBJ__ *)Object[1];
            v37 = DWORD2(v50);
            v38 = (struct HOBJ__ *)Object[1];
            if ( DWORD2(v50) )
            {
              v38 = v21;
            }
            CurrentProcess = PsGetCurrentProcess(v33, v32, v34);
            MmUnmapViewOfSection(CurrentProcess, (__int64)v38);
            v40 = *(_QWORD *)(ThreadWin32Thread + 72);
            Process = 0LL;
            if ( PsLookupProcessByProcessId((HANDLE)*(int *)(v40 + 8), &Process) >= 0 )
            {
              if ( v37 )
              {
                v21 = v36;
              }
              MmUnmapViewOfSection((__int64)Process, (__int64)v21);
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
    if ( (v20 & 0x800) == 0 )
    {
      if ( (v20 & 0x10) != 0 )
      {
        vFreeKernelSection((char *)v21);
      }
      goto LABEL_41;
    }
    v42 = *(_QWORD *)(SGDGetSessionState(v20) + 24);
    v44 = *(_KPROCESS **)(v42 + 104);
    Process = v44;
    if ( v44 )
    {
      PsEnterPriorityRegion();
      ExEnterCriticalRegionAndAcquireResourceExclusive((PERESOURCE)v44);
    }
    v45 = (__int64 *)(*this)[33];
    if ( !v45 )
    {
      goto LABEL_91;
    }
    PsGetCurrentProcessWin32Process(v42, v41, v43);
    v46 = *this + 66;
    v47 = (_QWORD *)*v46;
    if ( (_QWORD *)*v46 != v46 )
    {
      if ( (_QWORD *)v47[1] != v46 || (v48 = (*this)[67], *(_QWORD **)v48 != v46) )
      {
        __fastfail(3u);
      }
      *(_QWORD *)v48 = v47;
      v47[1] = v48;
    }
    if ( v21 && v22 )
    {
      MmUnmapViewOfSection(*v45, (__int64)v21);
      W32PIDLOCK::vCleanUp((W32PIDLOCK *)v51);
    }
    else
    {
LABEL_91:
      W32PIDLOCK::vCleanUp((W32PIDLOCK *)v51);
      if ( !v22 )
      {
LABEL_93:
        SEMOBJ::vUnlock((SEMOBJ *)&Process);
LABEL_41:
        v27 = *this;
        v28 = v27[85];
        if ( v28 )
        {
          ReleaseReferenceCountedObjectHandle(0, v28);
        }
        if ( *((_BYTE *)v27 + 688) )
        {
          v30 = (char *)v27[9];
          if ( v30 )
          {
            NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, v30);
            v27[9] = 0LL;
          }
        }
        v29 = **(_QWORD **)(*(_QWORD *)(SGDGetSessionState(v20) + 24) + 6504LL);
        if ( v29 )
        {
          memset(v27, 0, 0x360uLL);
          ExFreeToLookasideListEx((PLOOKASIDE_LIST_EX)(v29 + 48), v27);
        }
        return;
      }
    }
    ObfDereferenceObject(v22);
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

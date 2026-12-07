/*
 * XREFs of GreDeleteObject
 * Callers:
 *     ?DestroyFont@@YAXPEAPEAUHFONT__@@@Z
 *     ?DestroyRegion@@YAXPEAPEAUHRGN__@@@Z
 *     ?SetMonitorRegion@@YAXPEAUtagMONITOR@@PEAUHRGN__@@1@Z
 *     ?zzzUpdateUserScreen@@YAJXZ
 *     bInitBRUSHOBJ
 *     CleanupGDI
 *     DeleteMaybeSpecialRgn
 *     DestroyCacheDC
 *     GetMonitorDC
 *     UserSetDCVisRgn
 *     UserValidateCopyRgn
 * Callees:
 *     ??0EPALOBJ@@QEAA@PEAUHPALETTE__@@@Z
 *     ??0HANDLELOCK@@QEAA@XZ
 *     ??0RGNOBJAPI@@QEAA@PEAUHRGN__@@HH@Z
 *     ??1RGNOBJAPI@@QEAA@XZ
 *     ?bDeletePalette@XEPALOBJ@@QEAAHW4_CLEANUPTYPE@@@Z
 *     ?bPEBCacheHandle@@YAHW4_HANDLECACHETYPE@@PEAT_OBJECTATTR@@PEAU_ENTRY@@PEAVHANDLELOCK@@PEAPEAU_BASEOBJECT@@@Z
 *     ?Free@CLeakTrackingAllocator@NSInstrumentation@@QEAAXPEAX@Z
 *     ?GetEntry@GdiHandleEntryDirectory@@QEAAPEAU_ENTRY@@I_N@Z
 *     ?HmgRemoveObjectImpl@@YAPEAXPEAUHOBJ__@@JJKEPEAK@Z
 *     ?LookupInterlockedDecrement@CPointerHashTable@NSInstrumentation@@QEAA_NPEBX@Z
 *     ?PlatformAbort@NSInstrumentation@@YAXW4PLATFORMABORTREASON@1@PEAX11@Z
 *     ?PlatformFreeToPagedLookasideList@NSInstrumentation@@YAXPEAX0@Z
 *     ?Remove@?$CSharedStorage@VCBackTraceBucket@NSInstrumentation@@$$CCJVCBackTraceStorageUnit@2@VCBackTrace@2@@NSInstrumentation@@QEAA_NQEBVCBackTraceStorageUnit@2@@Z
 *     ?Remove@CPointerHashTable@NSInstrumentation@@QEAA_NPEBXPEAPEAX@Z
 *     ?vLockHandle@HANDLELOCK@@AEAAXIHHH@Z
 *     ?vUnlock@HANDLELOCK@@QEAAXXZ
 *     ?vUnlock@SEMOBJ@@QEAAXXZ
 *     _guard_dispatch_icall_nop
 *     bDeleteBrush
 *     bDeleteSurface
 *     HmgDecrementShareReferenceCountEx
 *     HmgFreeObjectAttr
 *     memset
 */

__int64 __fastcall GreDeleteObject(struct HOBJ__ *a1)
{
  unsigned int v2; // eax
  _DWORD *v3; // r13
  __int64 v4; // rcx
  unsigned int v5; // edi
  int v6; // ebx
  _DWORD *v7; // rbx
  unsigned __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r13
  unsigned int v12; // ebx
  __int64 v13; // rdi
  unsigned int v14; // r14d
  unsigned int v15; // r12d
  unsigned int v16; // eax
  __int64 v17; // rsi
  PVOID v18; // rax
  __int64 v19; // r13
  int v20; // ebx
  __int64 v21; // rax
  struct OBJECT *v22; // rax
  __int64 v23; // rcx
  ULONG_PTR v24; // r14
  __int64 v25; // rcx
  void *v26; // r8
  char *v27; // rdi
  unsigned int *v28; // rsi
  NSInstrumentation::CLeakTrackingAllocator *v29; // rbx
  __int64 v30; // rbx
  unsigned __int64 *v31; // rdi
  _QWORD *i; // rsi
  __int64 v33; // r12
  unsigned __int64 v34; // r8
  __int64 v35; // rdx
  unsigned __int64 *v36; // rbx
  ULONG v37; // esi
  unsigned int v39; // eax
  unsigned int v40; // eax
  unsigned int v41; // eax
  unsigned int v42; // eax
  _ERESOURCE *v44; // rdi
  void *v45; // rcx
  unsigned int v46; // eax
  unsigned int v47; // r15d
  bool v48; // cc
  __int64 *CurrentProcessWin32Process; // rax
  __int64 *v50; // rbx
  __int64 ProcessWow64Process; // rax
  int v52; // ecx
  unsigned __int64 v53; // r13
  NSInstrumentation::CPointerHashTable *v54; // rcx
  void *v55; // r8
  int v56; // ecx
  __int64 v57; // [rsp+48h] [rbp-49h]
  __int64 v58; // [rsp+58h] [rbp-39h] BYREF
  unsigned int v59; // [rsp+60h] [rbp-31h]
  PVOID Entry[5]; // [rsp+78h] [rbp-19h] BYREF
  struct HOBJ__ *v61; // [rsp+A0h] [rbp+Fh]
  void *v62; // [rsp+F8h] [rbp+67h] BYREF
  _ERESOURCE *v63; // [rsp+100h] [rbp+6Fh] BYREF
  PVOID v64; // [rsp+108h] [rbp+77h]

  if ( ((unsigned int)a1 & 0x800000) != 0 )
  {
    return 1LL;
  }
  v2 = ((unsigned int)a1 >> 16) & 0x1F;
  if ( v2 == 4 )
  {
    RGNOBJAPI::RGNOBJAPI((RGNOBJAPI *)Entry, a1, 0, 0);
    if ( !Entry[0] || *((_DWORD *)Entry[0] + 19) )
    {
LABEL_115:
      v5 = 0;
LABEL_55:
      RGNOBJAPI::~RGNOBJAPI((RGNOBJAPI *)Entry);
      return v5;
    }
    v3 = 0LL;
    HANDLELOCK::HANDLELOCK((HANDLELOCK *)&v58);
    v5 = 1;
    if ( !v59 )
    {
      v6 = *(_DWORD *)Entry[0];
      HANDLELOCK::vLockHandle(
        (HANDLELOCK *)&v58,
        (unsigned __int16)*(_DWORD *)Entry[0] | (*(_DWORD *)Entry[0] >> 8) & 0xFF0000,
        1,
        0,
        0);
      v4 = v59;
      if ( !v59 )
      {
        goto LABEL_33;
      }
      if ( *(_BYTE *)(v58 + 14) != 4 || *(_WORD *)(v58 + 12) != HIWORD(v6) )
      {
        HANDLELOCK::vUnlock((HANDLELOCK *)&v58);
        v4 = v59;
      }
      if ( !(_DWORD)v4 )
      {
LABEL_33:
        v21 = SGDGetSessionState(v4);
        if ( v61 != *(struct HOBJ__ **)(*(_QWORD *)(v21 + 24) + 6392LL) )
        {
          v22 = HmgRemoveObjectImpl(v61, 1, 0, 0, 4, 0LL);
          v24 = (ULONG_PTR)Entry[0];
          if ( v22 == Entry[0] )
          {
            v61 = 0LL;
            v25 = *(_QWORD *)(SGDGetSessionState(v23) + 24);
            if ( v24 && v24 != *(_QWORD *)(v25 + 6400) )
            {
              v27 = *(char **)(v24 + 32);
              if ( v27 )
              {
                if ( *(_DWORD *)(v24 + 24) == 112 )
                {
                  v28 = *(unsigned int **)(v25 + 6376);
                  v29 = gpLeakTrackingAllocator;
                  if ( *((_BYTE *)v28 + 5) )
                  {
                    v54 = (NSInstrumentation::CPointerHashTable *)*((_QWORD *)gpLeakTrackingAllocator + 11);
                    v62 = 0LL;
                    if ( NSInstrumentation::CPointerHashTable::Remove(v54, (unsigned __int64)(v27 - 16), &v62) )
                    {
                      NSInstrumentation::CSharedStorage<NSInstrumentation::CBackTraceBucket,long volatile,NSInstrumentation::CBackTraceStorageUnit,NSInstrumentation::CBackTrace>::Remove(
                        *((NSInstrumentation::CPrioritizedWriterLock **)v29 + 13),
                        (struct NSInstrumentation::CBackTraceStorageUnit *)((unsigned __int64)v62 & 0xFFFFFFFFFFFFFFF8uLL));
                      _InterlockedIncrement64((volatile signed __int64 *)v29 + 17);
                      NSInstrumentation::PlatformFreeToPagedLookasideList(
                        (_PAGED_LOOKASIDE_LIST *)(v28 + 4),
                        v27 - 16,
                        v55);
                    }
                  }
                  else
                  {
                    if ( (*(_DWORD *)gpLeakTrackingAllocator & 0xFFFFFFFD) != 0 )
                    {
                      NSInstrumentation::CPointerHashTable::LookupInterlockedDecrement(
                        *((NSInstrumentation::CPointerHashTable **)gpLeakTrackingAllocator + 1),
                        *v28);
                      v27 -= 16;
                    }
                    _InterlockedIncrement64((volatile signed __int64 *)v29 + 15);
                    NSInstrumentation::PlatformFreeToPagedLookasideList((_PAGED_LOOKASIDE_LIST *)(v28 + 4), v27, v26);
                  }
                }
                else if ( *(_DWORD *)(v24 + 24) > 0x70u )
                {
                  NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, *(char **)(v24 + 32));
                }
                *(_QWORD *)(v24 + 32) = 0LL;
              }
              v30 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(SGDGetSessionState(v25) + 24) + 6504LL) + 56LL);
              if ( v30 )
              {
                if ( *(_BYTE *)(v30 + 36) )
                {
                  memset((void *)v24, 0, 0x80uLL);
                  ExFreeToPagedLookasideList(*(PPAGED_LOOKASIDE_LIST *)(v30 + 24), (PVOID)v24);
                }
                else
                {
                  v31 = *(unsigned __int64 **)(v30 + 16);
                  KeEnterCriticalRegion();
                  ExAcquirePushLockSharedEx(v31, 0);
                  for ( i = *(_QWORD **)v30; i != (_QWORD *)v30; i = (_QWORD *)*i )
                  {
                    v33 = i[4];
                    v34 = *(_QWORD *)(v33 + 8);
                    v35 = *(_QWORD *)(v33 + 16);
                    if ( v24 >= (v35 ^ v34) && v24 < (v35 ^ v34) + 0x8000 )
                    {
                      if ( (v24 & 0x7F) != 0 )
                      {
                        v56 = 2;
                      }
                      else
                      {
                        if ( RtlTestBit(
                               (PRTL_BITMAP)(*(_QWORD *)(v33 + 24) ^ v35),
                               ((v24 >> 7) & 0x1F)
                             + 32 * (((unsigned int)v24 - ((unsigned int)v35 ^ (unsigned int)v34)) >> 12)) )
                        {
                          v36 = *(unsigned __int64 **)v33;
                          KeEnterCriticalRegion();
                          ExAcquirePushLockExclusiveEx(v36, 0);
                          v37 = ((v24 >> 7) & 0x1F)
                              + 32 * ((unsigned int)(v24 - (*(_DWORD *)(v33 + 8) ^ *(_DWORD *)(v33 + 16))) >> 12);
                          RtlClearBit((PRTL_BITMAP)(*(_QWORD *)(v33 + 16) ^ *(_QWORD *)(v33 + 24)), v37);
                          memset((void *)v24, 0, 0x80uLL);
                          *(_DWORD *)(v33 + 32) = v37;
                          ExReleasePushLockExclusiveEx(v36, 0);
                          KeLeaveCriticalRegion();
                          ExReleasePushLockSharedEx(v31, 0);
                          KeLeaveCriticalRegion();
                          goto LABEL_52;
                        }
                        v56 = 1;
                      }
                      NSInstrumentation::PlatformAbort(v56, v24, 0LL);
                    }
                  }
                  ExReleasePushLockSharedEx(v31, 0);
                  KeLeaveCriticalRegion();
                  NSInstrumentation::PlatformAbort(3, v24, 0LL);
                }
              }
LABEL_52:
              v5 = 1;
            }
            Entry[0] = 0LL;
            if ( v3 )
            {
              HmgFreeObjectAttr((__int64)v3);
            }
            goto LABEL_55;
          }
        }
        goto LABEL_115;
      }
    }
    v7 = Entry[0];
    v64 = Entry[0];
    v9 = *(_QWORD *)(SGDGetSessionState(v4) + 24);
    v11 = *(_QWORD *)(v9 + 8008);
    v12 = (unsigned __int16)*v7 | (*v7 >> 8) & 0xFF0000;
    if ( v12 >= 0x10000 )
    {
      if ( *(_DWORD *)v11 > 0x10000u )
      {
        v9 = *((unsigned __int8 *)GdiHandleEntryDirectory::GetEntry(
                                    *(GdiHandleEntryDirectory **)(v11 + 16),
                                    (unsigned __int16)v12,
                                    1)
             + 13);
        if ( (_DWORD)v9 == HIWORD(v12) )
        {
          v12 = (unsigned __int16)v12;
        }
      }
      else
      {
        v12 = (unsigned __int16)v12;
      }
    }
    v13 = *(_QWORD *)(v11 + 16);
    v14 = *(_DWORD *)(v13 + 2056);
    v15 = v14 + ((*(unsigned __int16 *)(v13 + 2) + 0xFFFF) << 16);
    if ( v12 >= v15 )
    {
      v17 = 0LL;
    }
    else
    {
      if ( v12 >= v14 )
      {
        v9 = ((v12 - v14) >> 16) + 1;
        v10 = *(_QWORD *)(v13 + 8 * v9 + 8);
        v16 = v12 + -65536 * ((v12 - v14) >> 16) - v14;
      }
      else
      {
        v10 = *(_QWORD *)(v13 + 8);
        v16 = v12;
      }
      v17 = 0LL;
      if ( v16 < *(_DWORD *)(v10 + 20) )
      {
        v8 = (unsigned __int64)v16 >> 8;
        v9 = *(_QWORD *)(*(_QWORD *)(**(_QWORD **)(v10 + 24) + 8 * v8) + 16LL * (unsigned __int8)v16 + 8);
        if ( v9 )
        {
          v9 = 3LL * v16;
          v17 = *(_QWORD *)v10 + 24LL * v16;
        }
      }
    }
    if ( v12 >= 0x10000 )
    {
      v48 = *(_DWORD *)v11 <= 0x10000u;
      LODWORD(v63) = (unsigned __int16)v12;
      if ( v48 )
      {
        v12 = (unsigned __int16)v12;
      }
      else
      {
        v9 = *((unsigned __int8 *)GdiHandleEntryDirectory::GetEntry(
                                    (GdiHandleEntryDirectory *)v13,
                                    (unsigned __int16)v12,
                                    1)
             + 13);
        if ( (_DWORD)v9 == HIWORD(v12) )
        {
          v12 = (unsigned int)v63;
        }
      }
    }
    if ( v12 >= v15 )
    {
      v5 = 1;
    }
    else
    {
      if ( v12 >= v14 )
      {
        v9 = ((v12 - v14) >> 16) + 1;
        v10 = *(_QWORD *)(v13 + 8 * v9 + 8);
        v5 = 1;
        v12 += -65536 * ((v12 - v14) >> 16) - v14;
      }
      else
      {
        v10 = *(_QWORD *)(v13 + 8);
        v5 = 1;
      }
      if ( v12 < *(_DWORD *)(v10 + 20) )
      {
        v8 = (unsigned __int64)v12 >> 8;
        v9 = 2LL * (unsigned __int8)v12;
        v18 = *(PVOID *)(*(_QWORD *)(**(_QWORD **)(v10 + 24) + 8 * v8) + 16LL * (unsigned __int8)v12 + 8);
        goto LABEL_25;
      }
    }
    v18 = 0LL;
LABEL_25:
    if ( v18 != v64 )
    {
      v17 = 0LL;
    }
    v19 = *(_QWORD *)(v17 + 16);
    if ( v19 )
    {
      CurrentProcessWin32Process = (__int64 *)PsGetCurrentProcessWin32Process(v9, v8, v10);
      v50 = CurrentProcessWin32Process;
      if ( CurrentProcessWin32Process && *CurrentProcessWin32Process )
      {
        ProcessWow64Process = PsGetProcessWow64Process(*CurrentProcessWin32Process);
        v52 = *((_DWORD *)v50 + 73);
        if ( ProcessWow64Process )
        {
          v53 = (unsigned int)__ROR4__(v19, 32 - (v52 & 0x1F));
        }
        else
        {
          v53 = __ROR8__(v19, 64 - (v52 & 0x3Fu));
        }
        v3 = (_DWORD *)(*((unsigned int *)v50 + 73) ^ v53);
        if ( v3 )
        {
          v20 = bPEBCacheHandle(2, v3, (_DWORD *)v17, (HANDLELOCK *)&v58, (__int64)Entry);
          if ( v20 )
          {
LABEL_30:
            if ( v59 )
            {
              HANDLELOCK::vUnlock((HANDLELOCK *)&v58);
            }
            if ( v20 )
            {
              goto LABEL_55;
            }
            goto LABEL_33;
          }
        }
        else
        {
          v20 = 0;
        }
      }
      else
      {
        LODWORD(v57) = 0;
        DbgkWerCaptureLiveKernelDump((__int64)L"win32kfull.sys", 356LL, 41LL, 0LL, 0LL, 0LL, 0LL, 0LL, v57);
        v3 = 0LL;
        v20 = 0;
      }
    }
    else
    {
      v3 = 0LL;
      v20 = 0;
    }
    HANDLELOCK::vUnlock((HANDLELOCK *)&v58);
    goto LABEL_30;
  }
  v39 = v2 - 1;
  if ( !v39 )
  {
    return 0LL;
  }
  v40 = v39 - 4;
  if ( !v40 )
  {
    return bDeleteSurface(a1);
  }
  v41 = v40 - 3;
  if ( v41 )
  {
    v42 = v41 - 2;
    if ( !v42 )
    {
      if ( qword_1C028C668 && (int)qword_1C028C668() >= 0 && qword_1C028C670 )
      {
        return (unsigned int)qword_1C028C670(a1, 0LL);
      }
      else
      {
        return 0;
      }
    }
    if ( v42 == 6 )
    {
      return bDeleteBrush(a1, 0, 0);
    }
    return 0LL;
  }
  v44 = *(_ERESOURCE **)(*(_QWORD *)(SGDGetSessionState(a1) + 24) + 40LL);
  v63 = v44;
  if ( v44 )
  {
    PsEnterPriorityRegion();
    ExEnterCriticalRegionAndAcquireResourceExclusive(v44);
  }
  EPALOBJ::EPALOBJ((EPALOBJ *)&v62, a1);
  v45 = v62;
  if ( !v62 || (*((_DWORD *)v62 + 6) & 0x1000000) != 0 )
  {
    v47 = 0;
  }
  else
  {
    v46 = XEPALOBJ::bDeletePalette((XEPALOBJ *)&v62, 0);
    v45 = v62;
    v47 = v46;
  }
  if ( v45 )
  {
    HmgDecrementShareReferenceCountEx((__int64)v45, 0LL);
  }
  SEMOBJ::vUnlock((SEMOBJ *)&v63);
  return v47;
}

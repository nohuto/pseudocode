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
  unsigned int v4; // edi
  int v5; // ebx
  int v6; // ecx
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
  struct OBJECT *v21; // rax
  ULONG_PTR v22; // r14
  __int64 v23; // rcx
  void *v24; // r8
  char *v25; // rdi
  unsigned int *v26; // rsi
  NSInstrumentation::CLeakTrackingAllocator *v27; // rbx
  __int64 v28; // rbx
  unsigned __int64 *v29; // rdi
  _QWORD *i; // rsi
  __int64 v31; // r12
  unsigned __int64 v32; // r8
  __int64 v33; // rdx
  unsigned __int64 *v34; // rbx
  ULONG v35; // esi
  unsigned int v37; // eax
  unsigned int v38; // eax
  unsigned int v39; // eax
  unsigned int v40; // eax
  _ERESOURCE *v42; // rdi
  void *v43; // rcx
  unsigned int v44; // eax
  unsigned int v45; // r15d
  bool v46; // cc
  __int64 *CurrentProcessWin32Process; // rax
  __int64 *v48; // rbx
  __int64 ProcessWow64Process; // rax
  int v50; // ecx
  unsigned __int64 v51; // r13
  NSInstrumentation::CPointerHashTable *v52; // rcx
  void *v53; // r8
  int v54; // ecx
  __int64 v55; // [rsp+48h] [rbp-49h]
  __int64 v56; // [rsp+58h] [rbp-39h] BYREF
  int v57; // [rsp+60h] [rbp-31h]
  PVOID Entry[5]; // [rsp+78h] [rbp-19h] BYREF
  struct HOBJ__ *v59; // [rsp+A0h] [rbp+Fh]
  void *v60; // [rsp+F8h] [rbp+67h] BYREF
  _ERESOURCE *v61; // [rsp+100h] [rbp+6Fh] BYREF
  PVOID v62; // [rsp+108h] [rbp+77h]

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
      v4 = 0;
LABEL_55:
      RGNOBJAPI::~RGNOBJAPI((RGNOBJAPI *)Entry);
      return v4;
    }
    v3 = 0LL;
    HANDLELOCK::HANDLELOCK((HANDLELOCK *)&v56);
    v4 = 1;
    if ( !v57 )
    {
      v5 = *(_DWORD *)Entry[0];
      HANDLELOCK::vLockHandle(
        (HANDLELOCK *)&v56,
        (unsigned __int16)*(_DWORD *)Entry[0] | (*(_DWORD *)Entry[0] >> 8) & 0xFF0000,
        1,
        0,
        0);
      v6 = v57;
      if ( !v57 )
      {
        goto LABEL_33;
      }
      if ( *(_BYTE *)(v56 + 14) != 4 || *(_WORD *)(v56 + 12) != HIWORD(v5) )
      {
        HANDLELOCK::vUnlock((HANDLELOCK *)&v56);
        v6 = v57;
      }
      if ( !v6 )
      {
LABEL_33:
        if ( v59 != *(struct HOBJ__ **)(*(_QWORD *)(SGDGetSessionState() + 24) + 6392LL) )
        {
          v21 = HmgRemoveObjectImpl(v59, 1, 0, 0, 4, 0LL);
          v22 = (ULONG_PTR)Entry[0];
          if ( v21 == Entry[0] )
          {
            v59 = 0LL;
            v23 = *(_QWORD *)(SGDGetSessionState() + 24);
            if ( v22 && v22 != *(_QWORD *)(v23 + 6400) )
            {
              v25 = *(char **)(v22 + 32);
              if ( v25 )
              {
                if ( *(_DWORD *)(v22 + 24) == 112 )
                {
                  v26 = *(unsigned int **)(v23 + 6376);
                  v27 = gpLeakTrackingAllocator;
                  if ( *((_BYTE *)v26 + 5) )
                  {
                    v52 = (NSInstrumentation::CPointerHashTable *)*((_QWORD *)gpLeakTrackingAllocator + 11);
                    v60 = 0LL;
                    if ( NSInstrumentation::CPointerHashTable::Remove(v52, (unsigned __int64)(v25 - 16), &v60) )
                    {
                      NSInstrumentation::CSharedStorage<NSInstrumentation::CBackTraceBucket,long volatile,NSInstrumentation::CBackTraceStorageUnit,NSInstrumentation::CBackTrace>::Remove(
                        *((NSInstrumentation::CPrioritizedWriterLock **)v27 + 13),
                        (struct NSInstrumentation::CBackTraceStorageUnit *)((unsigned __int64)v60 & 0xFFFFFFFFFFFFFFF8uLL));
                      _InterlockedIncrement64((volatile signed __int64 *)v27 + 17);
                      NSInstrumentation::PlatformFreeToPagedLookasideList(
                        (_PAGED_LOOKASIDE_LIST *)(v26 + 4),
                        v25 - 16,
                        v53);
                    }
                  }
                  else
                  {
                    if ( (*(_DWORD *)gpLeakTrackingAllocator & 0xFFFFFFFD) != 0 )
                    {
                      NSInstrumentation::CPointerHashTable::LookupInterlockedDecrement(
                        *((NSInstrumentation::CPointerHashTable **)gpLeakTrackingAllocator + 1),
                        *v26);
                      v25 -= 16;
                    }
                    _InterlockedIncrement64((volatile signed __int64 *)v27 + 15);
                    NSInstrumentation::PlatformFreeToPagedLookasideList((_PAGED_LOOKASIDE_LIST *)(v26 + 4), v25, v24);
                  }
                }
                else if ( *(_DWORD *)(v22 + 24) > 0x70u )
                {
                  NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, *(char **)(v22 + 32));
                }
                *(_QWORD *)(v22 + 32) = 0LL;
              }
              v28 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(SGDGetSessionState() + 24) + 6504LL) + 56LL);
              if ( v28 )
              {
                if ( *(_BYTE *)(v28 + 36) )
                {
                  memset((void *)v22, 0, 0x80uLL);
                  ExFreeToPagedLookasideList(*(PPAGED_LOOKASIDE_LIST *)(v28 + 24), (PVOID)v22);
                }
                else
                {
                  v29 = *(unsigned __int64 **)(v28 + 16);
                  KeEnterCriticalRegion();
                  ExAcquirePushLockSharedEx(v29, 0);
                  for ( i = *(_QWORD **)v28; i != (_QWORD *)v28; i = (_QWORD *)*i )
                  {
                    v31 = i[4];
                    v32 = *(_QWORD *)(v31 + 8);
                    v33 = *(_QWORD *)(v31 + 16);
                    if ( v22 >= (v33 ^ v32) && v22 < (v33 ^ v32) + 0x8000 )
                    {
                      if ( (v22 & 0x7F) != 0 )
                      {
                        v54 = 2;
                      }
                      else
                      {
                        if ( RtlTestBit(
                               (PRTL_BITMAP)(*(_QWORD *)(v31 + 24) ^ v33),
                               ((v22 >> 7) & 0x1F)
                             + 32 * (((unsigned int)v22 - ((unsigned int)v33 ^ (unsigned int)v32)) >> 12)) )
                        {
                          v34 = *(unsigned __int64 **)v31;
                          KeEnterCriticalRegion();
                          ExAcquirePushLockExclusiveEx(v34, 0);
                          v35 = ((v22 >> 7) & 0x1F)
                              + 32 * ((unsigned int)(v22 - (*(_DWORD *)(v31 + 8) ^ *(_DWORD *)(v31 + 16))) >> 12);
                          RtlClearBit((PRTL_BITMAP)(*(_QWORD *)(v31 + 16) ^ *(_QWORD *)(v31 + 24)), v35);
                          memset((void *)v22, 0, 0x80uLL);
                          *(_DWORD *)(v31 + 32) = v35;
                          ExReleasePushLockExclusiveEx(v34, 0);
                          KeLeaveCriticalRegion();
                          ExReleasePushLockSharedEx(v29, 0);
                          KeLeaveCriticalRegion();
                          goto LABEL_52;
                        }
                        v54 = 1;
                      }
                      NSInstrumentation::PlatformAbort(v54, v22, 0LL);
                    }
                  }
                  ExReleasePushLockSharedEx(v29, 0);
                  KeLeaveCriticalRegion();
                  NSInstrumentation::PlatformAbort(3, v22, 0LL);
                }
              }
LABEL_52:
              v4 = 1;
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
    v62 = Entry[0];
    v9 = *(_QWORD *)(SGDGetSessionState() + 24);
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
      v46 = *(_DWORD *)v11 <= 0x10000u;
      LODWORD(v61) = (unsigned __int16)v12;
      if ( v46 )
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
          v12 = (unsigned int)v61;
        }
      }
    }
    if ( v12 >= v15 )
    {
      v4 = 1;
    }
    else
    {
      if ( v12 >= v14 )
      {
        v9 = ((v12 - v14) >> 16) + 1;
        v10 = *(_QWORD *)(v13 + 8 * v9 + 8);
        v4 = 1;
        v12 += -65536 * ((v12 - v14) >> 16) - v14;
      }
      else
      {
        v10 = *(_QWORD *)(v13 + 8);
        v4 = 1;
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
    if ( v18 != v62 )
    {
      v17 = 0LL;
    }
    v19 = *(_QWORD *)(v17 + 16);
    if ( v19 )
    {
      CurrentProcessWin32Process = (__int64 *)PsGetCurrentProcessWin32Process(v9, v8, v10);
      v48 = CurrentProcessWin32Process;
      if ( CurrentProcessWin32Process && *CurrentProcessWin32Process )
      {
        ProcessWow64Process = PsGetProcessWow64Process(*CurrentProcessWin32Process);
        v50 = *((_DWORD *)v48 + 73);
        if ( ProcessWow64Process )
        {
          v51 = (unsigned int)__ROR4__(v19, 32 - (v50 & 0x1F));
        }
        else
        {
          v51 = __ROR8__(v19, 64 - (v50 & 0x3Fu));
        }
        v3 = (_DWORD *)(*((unsigned int *)v48 + 73) ^ v51);
        if ( v3 )
        {
          v20 = bPEBCacheHandle(2, v3, (_DWORD *)v17, (HANDLELOCK *)&v56, (__int64)Entry);
          if ( v20 )
          {
LABEL_30:
            if ( v57 )
            {
              HANDLELOCK::vUnlock((HANDLELOCK *)&v56);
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
        LODWORD(v55) = 0;
        DbgkWerCaptureLiveKernelDump((__int64)L"win32kfull.sys", 356LL, 41LL, 0LL, 0LL, 0LL, 0LL, 0LL, v55);
        v3 = 0LL;
        v20 = 0;
      }
    }
    else
    {
      v3 = 0LL;
      v20 = 0;
    }
    HANDLELOCK::vUnlock((HANDLELOCK *)&v56);
    goto LABEL_30;
  }
  v37 = v2 - 1;
  if ( !v37 )
  {
    return 0LL;
  }
  v38 = v37 - 4;
  if ( !v38 )
  {
    return bDeleteSurface(a1);
  }
  v39 = v38 - 3;
  if ( v39 )
  {
    v40 = v39 - 2;
    if ( !v40 )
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
    if ( v40 == 6 )
    {
      return bDeleteBrush(a1, 0, 0);
    }
    return 0LL;
  }
  v42 = *(_ERESOURCE **)(*(_QWORD *)(SGDGetSessionState() + 24) + 40LL);
  v61 = v42;
  if ( v42 )
  {
    PsEnterPriorityRegion();
    ExEnterCriticalRegionAndAcquireResourceExclusive(v42);
  }
  EPALOBJ::EPALOBJ((EPALOBJ *)&v60, a1);
  v43 = v60;
  if ( !v60 || (*((_DWORD *)v60 + 6) & 0x1000000) != 0 )
  {
    v45 = 0;
  }
  else
  {
    v44 = XEPALOBJ::bDeletePalette((XEPALOBJ *)&v60, 0);
    v43 = v60;
    v45 = v44;
  }
  if ( v43 )
  {
    HmgDecrementShareReferenceCountEx((__int64)v43, 0LL);
  }
  SEMOBJ::vUnlock((SEMOBJ *)&v61);
  return v45;
}

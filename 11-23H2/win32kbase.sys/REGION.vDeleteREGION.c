/*
 * XREFs of ?vDeleteREGION@REGION@@QEAAXXZ
 * Callers:
 *     ??0RGNMEMOBJ@@QEAA@XZ
 *     ??1RGNMEMOBJTMP@@QEAA@XZ
 *     ?AllocateRegion@RGNMEMOBJ@@SAPEAVREGION@@K@Z
 *     ?bCleanDC@XDCOBJ@@QEAAHH@Z
 *     ?bDeleteRGNOBJAPI@RGNOBJAPI@@QEAAHXZ
 *     ?bExpand@RGNOBJ@@QEAAHK@Z
 *     ?CleanUpRegion@@YAXPEAVREGION@@@Z
 *     ?iCombine@DC@@QEAAJPEAU_RECTL@@J@Z
 *     ?iCombine@DC@@QEAAJPEAVEXFORMOBJ@@PEAU_RECTL@@J@Z
 *     ?vCleanUp@W32PIDLOCK@@QEAAXXZ
 *     ?vCreate@RGNMEMOBJ@@QEAAXAEAVEPATHOBJ@@KPEAU_RECTL@@@Z
 *     ?vDelete@XDCOBJ@@QEAAXK@Z
 *     ?vDuplicateAndScaleRegion@@YAXPEAVREGION@@PEAPEAV1@VPOINTFL@@@Z
 *     ?vReleaseVis@DC@@QEAAXXZ
 *     ?vUpdateScaledRegions@DC@@QEAAXXZ
 *     EngDeleteClip
 *     GreCreatePolyPolygonRgnInternal
 *     GreCreateRectRgn
 *     GreCreateRectRgnIndirect
 *     GreExtCreateRegion
 *     NtGdiCreateRectRgn
 *     NtGdiDeleteObjectApp
 *     vRestoreRegion
 * Callees:
 *     ?Free@CLeakTrackingAllocator@NSInstrumentation@@QEAAXPEAX@Z
 *     ?LookupInterlockedDecrement@CPointerHashTable@NSInstrumentation@@QEAA_NPEBX@Z
 *     ?PlatformAbort@NSInstrumentation@@YAXW4PLATFORMABORTREASON@1@PEAX11@Z
 *     ?PlatformFreeToPagedLookasideList@NSInstrumentation@@YAXPEAX0@Z
 *     ?Remove@?$CSharedStorage@VCBackTraceBucket@NSInstrumentation@@$$CCJVCBackTraceStorageUnit@2@VCBackTrace@2@@NSInstrumentation@@QEAA_NQEBVCBackTraceStorageUnit@2@@Z
 *     ?Remove@CPointerHashTable@NSInstrumentation@@QEAA_NPEBXPEAPEAX@Z
 *     memset
 */

void __fastcall REGION::vDeleteREGION(unsigned __int64 Entry)
{
  __int64 v2; // rcx
  void *v3; // r8
  char *v4; // rbx
  unsigned int *v5; // rdi
  NSInstrumentation::CLeakTrackingAllocator *v6; // r14
  __int64 v7; // r15
  unsigned __int64 *v8; // rdi
  _QWORD *v9; // rbx
  __int64 v10; // r14
  unsigned __int64 v11; // r8
  __int64 v12; // rdx
  unsigned __int64 *v13; // rbx
  ULONG v14; // ebp
  NSInstrumentation::CPointerHashTable *v15; // rcx
  void *v16; // r8
  int v17; // ecx
  void *v18; // [rsp+40h] [rbp+8h] BYREF

  v2 = *(_QWORD *)(SGDGetSessionState() + 24);
  if ( Entry && Entry != *(_QWORD *)(v2 + 6400) )
  {
    v4 = *(char **)(Entry + 32);
    if ( v4 )
    {
      if ( *(_DWORD *)(Entry + 24) == 112 )
      {
        v5 = *(unsigned int **)(v2 + 6376);
        v6 = gpLeakTrackingAllocator;
        if ( *((_BYTE *)v5 + 5) )
        {
          v15 = (NSInstrumentation::CPointerHashTable *)*((_QWORD *)gpLeakTrackingAllocator + 11);
          v18 = 0LL;
          if ( NSInstrumentation::CPointerHashTable::Remove(v15, (unsigned __int64)(v4 - 16), &v18) )
          {
            NSInstrumentation::CSharedStorage<NSInstrumentation::CBackTraceBucket,long volatile,NSInstrumentation::CBackTraceStorageUnit,NSInstrumentation::CBackTrace>::Remove(
              *((NSInstrumentation::CPrioritizedWriterLock **)v6 + 13),
              (struct NSInstrumentation::CBackTraceStorageUnit *)((unsigned __int64)v18 & 0xFFFFFFFFFFFFFFF8uLL));
            _InterlockedIncrement64((volatile signed __int64 *)v6 + 17);
            NSInstrumentation::PlatformFreeToPagedLookasideList((_PAGED_LOOKASIDE_LIST *)(v5 + 4), v4 - 16, v16);
          }
        }
        else
        {
          if ( (*(_DWORD *)gpLeakTrackingAllocator & 0xFFFFFFFD) != 0 )
          {
            NSInstrumentation::CPointerHashTable::LookupInterlockedDecrement(
              *((NSInstrumentation::CPointerHashTable **)gpLeakTrackingAllocator + 1),
              *v5);
            v4 -= 16;
          }
          _InterlockedIncrement64((volatile signed __int64 *)v6 + 15);
          NSInstrumentation::PlatformFreeToPagedLookasideList((_PAGED_LOOKASIDE_LIST *)(v5 + 4), v4, v3);
        }
      }
      else if ( *(_DWORD *)(Entry + 24) > 0x70u )
      {
        NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, v4);
      }
      *(_QWORD *)(Entry + 32) = 0LL;
    }
    v7 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(SGDGetSessionState() + 24) + 6504LL) + 56LL);
    if ( v7 )
    {
      if ( *(_BYTE *)(v7 + 36) )
      {
        memset((void *)Entry, 0, 0x80uLL);
        ExFreeToPagedLookasideList(*(PPAGED_LOOKASIDE_LIST *)(v7 + 24), (PVOID)Entry);
        return;
      }
      v8 = *(unsigned __int64 **)(v7 + 16);
      KeEnterCriticalRegion();
      ExAcquirePushLockSharedEx(v8, 0);
      v9 = *(_QWORD **)v7;
      if ( *(_QWORD *)v7 == v7 )
      {
LABEL_28:
        ExReleasePushLockSharedEx(v8, 0);
        KeLeaveCriticalRegion();
        NSInstrumentation::PlatformAbort(3, Entry, 0LL);
        return;
      }
      while ( 1 )
      {
        v10 = v9[4];
        v11 = *(_QWORD *)(v10 + 8);
        v12 = *(_QWORD *)(v10 + 16);
        if ( Entry >= (v12 ^ v11) && Entry < (v12 ^ v11) + 0x8000 )
        {
          if ( (Entry & 0x7F) != 0 )
          {
            v17 = 2;
          }
          else
          {
            if ( RtlTestBit(
                   (PRTL_BITMAP)(*(_QWORD *)(v10 + 24) ^ v12),
                   ((Entry >> 7) & 0x1F) + 32 * (((unsigned int)Entry - ((unsigned int)v12 ^ (unsigned int)v11)) >> 12)) )
            {
              v13 = *(unsigned __int64 **)v10;
              KeEnterCriticalRegion();
              ExAcquirePushLockExclusiveEx(v13, 0);
              v14 = ((Entry >> 7) & 0x1F)
                  + 32 * ((unsigned int)(Entry - (*(_DWORD *)(v10 + 16) ^ *(_DWORD *)(v10 + 8))) >> 12);
              RtlClearBit((PRTL_BITMAP)(*(_QWORD *)(v10 + 16) ^ *(_QWORD *)(v10 + 24)), v14);
              memset((void *)Entry, 0, 0x80uLL);
              *(_DWORD *)(v10 + 32) = v14;
              ExReleasePushLockExclusiveEx(v13, 0);
              KeLeaveCriticalRegion();
              ExReleasePushLockSharedEx(v8, 0);
              KeLeaveCriticalRegion();
              return;
            }
            v17 = 1;
          }
          NSInstrumentation::PlatformAbort(v17, Entry, 0LL);
        }
        v9 = (_QWORD *)*v9;
        if ( v9 == (_QWORD *)v7 )
        {
          goto LABEL_28;
        }
      }
    }
  }
}

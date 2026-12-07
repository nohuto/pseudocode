/*
 * XREFs of ?Free@?$CTypeIsolation@$0MAAA@$0MA@@NSInstrumentation@@IEAAXPEAX@Z
 * Callers:
 *     ?FreeBrushMemory@@YAXPEAVBRUSH@@@Z
 * Callees:
 *     ?CheckAllocationStatus@?$CSectionBitmapAllocator@$0MAAA@$0MA@@NSInstrumentation@@QEAA?AW4AllocationStatus@2@PEBX@Z
 *     ?Free@?$CSectionBitmapAllocator@$0MAAA@$0MA@@NSInstrumentation@@QEAAXPEAX@Z
 *     ?PlatformAbort@NSInstrumentation@@YAXW4PLATFORMABORTREASON@1@PEAX11@Z
 *     memset
 */

void __fastcall NSInstrumentation::CTypeIsolation<49152,192>::Free(__int64 a1, void *a2)
{
  unsigned __int64 *v4; // rbx
  _QWORD *i; // r14
  _QWORD *v6; // rbp
  int v7; // eax
  int v8; // eax
  int v9; // eax
  int v10; // ecx

  if ( a2 )
  {
    if ( !*(_BYTE *)(a1 + 36) )
    {
      v4 = *(unsigned __int64 **)(a1 + 16);
      KeEnterCriticalRegion();
      ExAcquirePushLockSharedEx(v4, 0);
      for ( i = *(_QWORD **)a1; ; i = (_QWORD *)*i )
      {
        if ( i == (_QWORD *)a1 )
        {
          ExReleasePushLockSharedEx(v4, 0);
          KeLeaveCriticalRegion();
          NSInstrumentation::PlatformAbort(3, (ULONG_PTR)a2, 0LL);
          return;
        }
        v6 = (_QWORD *)i[4];
        v7 = NSInstrumentation::CSectionBitmapAllocator<49152,192>::CheckAllocationStatus(v6, (unsigned __int64)a2);
        if ( v7 )
        {
          v8 = v7 - 1;
          if ( !v8 )
          {
            NSInstrumentation::CSectionBitmapAllocator<49152,192>::Free((__int64)v6, a2);
            ExReleasePushLockSharedEx(v4, 0);
            KeLeaveCriticalRegion();
            return;
          }
          v9 = v8 - 1;
          if ( v9 )
          {
            if ( v9 != 1 )
            {
              continue;
            }
            v10 = 2;
          }
          else
          {
            v10 = 1;
          }
          NSInstrumentation::PlatformAbort(v10, (ULONG_PTR)a2, 0LL);
        }
      }
    }
    memset(a2, 0, 0xC0uLL);
    ExFreeToPagedLookasideList(*(PPAGED_LOOKASIDE_LIST *)(a1 + 24), a2);
  }
}

/*
 * XREFs of ?Free@?$CTypeIsolation@$0JAAA@$0JA@@NSInstrumentation@@IEAAXPEAX@Z
 * Callers:
 *     ??$UserFreeIsolatedType@V?$CTypeIsolation@$0JAAA@$0JA@@NSInstrumentation@@@@YAXPEAX@Z
 *     DestroyClass
 * Callees:
 *     ?CheckAllocationStatus@?$CSectionBitmapAllocator@$0JAAA@$0JA@@NSInstrumentation@@QEAA?AW4AllocationStatus@2@PEBX@Z
 *     ?PlatformAbort@NSInstrumentation@@YAXW4PLATFORMABORTREASON@1@PEAX11@Z
 *     memset_0
 */

void __fastcall NSInstrumentation::CTypeIsolation<36864,144>::Free(__int64 a1, void *a2)
{
  unsigned __int64 *v4; // rdi
  _QWORD *i; // rsi
  __int64 v6; // r14
  int v7; // eax
  int v8; // eax
  unsigned __int64 *v9; // rbx
  ULONG v10; // esi
  int v11; // eax
  int v12; // ecx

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
          NSInstrumentation::PlatformAbort(3, (ULONG_PTR)a2);
          return;
        }
        v6 = i[4];
        v7 = NSInstrumentation::CSectionBitmapAllocator<36864,144>::CheckAllocationStatus(
               (_QWORD *)v6,
               (unsigned __int64)a2);
        if ( v7 )
        {
          v8 = v7 - 1;
          if ( !v8 )
          {
            v9 = *(unsigned __int64 **)v6;
            KeEnterCriticalRegion();
            ExAcquirePushLockExclusiveEx(v9, 0);
            v10 = ((unsigned __int16)a2 & 0xFFFu) / 0x90
                + 28 * ((unsigned int)((_DWORD)a2 - (*(_DWORD *)(v6 + 16) ^ *(_DWORD *)(v6 + 8))) >> 12);
            RtlClearBit((PRTL_BITMAP)(*(_QWORD *)(v6 + 16) ^ *(_QWORD *)(v6 + 24)), v10);
            memset_0(a2, 0, 0x90uLL);
            *(_DWORD *)(v6 + 32) = v10;
            ExReleasePushLockExclusiveEx(v9, 0);
            KeLeaveCriticalRegion();
            ExReleasePushLockSharedEx(v4, 0);
            KeLeaveCriticalRegion();
            return;
          }
          v11 = v8 - 1;
          if ( v11 )
          {
            if ( v11 != 1 )
            {
              continue;
            }
            v12 = 2;
          }
          else
          {
            v12 = 1;
          }
          NSInstrumentation::PlatformAbort(v12, (ULONG_PTR)a2);
        }
      }
    }
    memset_0(a2, 0, 0x90uLL);
    ExFreeToPagedLookasideList(*(PPAGED_LOOKASIDE_LIST *)(a1 + 24), a2);
  }
}

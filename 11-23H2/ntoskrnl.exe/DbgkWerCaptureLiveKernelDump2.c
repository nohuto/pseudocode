/*
 * XREFs of DbgkWerCaptureLiveKernelDump2
 * Callers:
 *     DbgkWerCaptureLiveKernelDump
 * Callees:
 *     DbgkpWerCleanupContext
 *     DbgkpWerIsFullLiveDumpDisabled
 *     DbgkpWerProcessPolicyResult
 *     DbgPrintEx
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     KeLeaveCriticalRegion
 *     RtlStringCchCopyW
 *     RtlStringCchLengthW
 */

__int64 __fastcall DbgkWerCaptureLiveKernelDump2(
        NTSTRSAFE_PCWSTR pszSrc,
        int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7)
{
  struct _KTHREAD *CurrentThread; // rax
  wchar_t *Pool2; // rdi
  int v13; // esi
  size_t v14; // r11
  int v16; // eax
  int Report; // eax
  char v18[4]; // [rsp+20h] [rbp-38h] BYREF
  int v19; // [rsp+24h] [rbp-34h] BYREF
  __int64 v20[6]; // [rsp+28h] [rbp-30h] BYREF

  v18[0] = 1;
  v19 = 0;
  v20[0] = 0LL;
  if ( KeGetCurrentIrql() )
  {
    DbgPrintEx(5u, 1u, "DBGK: DbgkWerCaptureLiveKernelDump2: called at IRQL > PASSIVE_LEVEL\n");
    return 3221225800LL;
  }
  else if ( DbgkpWerInitialized )
  {
    if ( DbgkpWerIsFullLiveDumpDisabled() )
    {
      DbgPrintEx(5u, 1u, "DBGK: Full Live Kernel Dumps are disabled. Failing request.\n");
      return 3221227524LL;
    }
    else
    {
      if ( a7 )
      {
        CurrentThread = KeGetCurrentThread();
        --CurrentThread->KernelApcDisable;
        if ( _InterlockedExchange(&DbgkpBusy, 1) == 1 )
        {
          v13 = -1073741267;
        }
        else
        {
          Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, 0xB0uLL, 'WgbD');
          if ( Pool2 )
          {
            v13 = RtlStringCchLengthW(pszSrc, 0x10uLL, 0LL);
            if ( v13 >= 0 )
            {
              v13 = RtlStringCchCopyW(Pool2, v14, pszSrc);
              if ( v13 >= 0 )
              {
                v16 = DbgkpWerDefaultPolicy;
                if ( (*(_BYTE *)(a7 + 24) & 2) != 0 )
                {
                  v16 = 1;
                }
                v19 = v16;
                *((_QWORD *)Pool2 + 7) = a5;
                *((_QWORD *)Pool2 + 8) = a6;
                *((_DWORD *)Pool2 + 8) = a2;
                *((_QWORD *)Pool2 + 5) = a3;
                *((_QWORD *)Pool2 + 6) = a4;
                *((_QWORD *)Pool2 + 9) = a7;
                if ( (*(_DWORD *)(a7 + 24) & 8) != 0 )
                {
                  *((_DWORD *)Pool2 + 26) &= ~2u;
                }
                else
                {
                  *((_DWORD *)Pool2 + 26) |= 2u;
                }
                Report = WerLiveKernelCreateReport((__int64)Pool2, (__int64)&v19, (__int64)v20);
                v13 = Report;
                if ( Report >= 0 )
                {
                  v13 = DbgkpWerProcessPolicyResult((__int64)Pool2, v19, v20[0], v18);
                  if ( !v18[0] )
                  {
                    goto LABEL_10;
                  }
                }
                else
                {
                  DbgPrintEx(
                    5u,
                    0,
                    "DBGK: DbgkWerCaptureLiveKernelDump: WerLiveKernelCreateReport failed, status 0x%x.\n\n",
                    Report);
                }
              }
            }
            DbgkpWerCleanupContext((__int64)Pool2);
            ExFreePoolWithTag(Pool2, 'WgbD');
          }
          else
          {
            v13 = -1073741670;
          }
          _InterlockedExchange(&DbgkpBusy, 0);
        }
LABEL_10:
        KeLeaveCriticalRegion();
        return (unsigned int)v13;
      }
      DbgPrintEx(5u, 1u, "DBGK: DbgkWerCaptureLiveKernelDump2: Called without dump control.\n");
      return 3221225485LL;
    }
  }
  else
  {
    DbgPrintEx(5u, 1u, "DBGK: DbgkWerCaptureLiveKernelDump2: called before initialization.\n");
    return 3221225635LL;
  }
}

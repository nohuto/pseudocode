/*
 * XREFs of MiRememberUnloadedDriver
 * Callers:
 *     MiUnloadSystemImage
 * Callees:
 *     ExAcquireResourceExclusiveLite
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegionThread
 *     memmove
 *     MiAllocatePool
 *     RtlFreeUnicodeString
 */

void __fastcall MiRememberUnloadedDriver(const void **a1, __int64 a2, unsigned int a3)
{
  __int64 v3; // r14
  struct _KTHREAD *CurrentThread; // rsi
  char *v7; // rcx
  __int64 v8; // rax
  UNICODE_STRING *v9; // rbx
  wchar_t *Pool; // rax

  v3 = a3;
  if ( *(_WORD *)a1 )
  {
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    ExAcquireResourceExclusiveLite(&PsLoadedModuleResource, 1u);
    v7 = (char *)MmUnloadedDrivers;
    if ( MmUnloadedDrivers )
    {
      v8 = (unsigned int)MmLastUnloadedDriver;
      if ( (unsigned int)MmLastUnloadedDriver < 0x32 )
      {
        goto LABEL_4;
      }
    }
    else
    {
      MmUnloadedDrivers = MiAllocatePool(64LL, 0x7D0uLL, 0x54446D4Du);
      v7 = (char *)MmUnloadedDrivers;
      if ( !MmUnloadedDrivers )
      {
LABEL_6:
        ExReleaseResourceLite(&PsLoadedModuleResource);
        KeLeaveCriticalRegionThread((__int64)CurrentThread);
        return;
      }
    }
    v8 = 0LL;
    MmLastUnloadedDriver = 0;
LABEL_4:
    v9 = (UNICODE_STRING *)&v7[40 * v8];
    RtlFreeUnicodeString(v9);
    Pool = (wchar_t *)MiAllocatePool(64LL, *(unsigned __int16 *)a1, 0x54446D4Du);
    v9->Buffer = Pool;
    if ( Pool )
    {
      memmove(Pool, a1[1], *(unsigned __int16 *)a1);
      v9->Length = *(_WORD *)a1;
      v9->MaximumLength = *((_WORD *)a1 + 1);
      *(_QWORD *)&v9[1].Length = a2;
      v9[1].Buffer = (wchar_t *)(a2 + v3);
      *(_QWORD *)&v9[2].Length = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
      ++MmLastUnloadedDriver;
    }
    else
    {
      *(_DWORD *)&v9->Length = 0;
    }
    goto LABEL_6;
  }
}

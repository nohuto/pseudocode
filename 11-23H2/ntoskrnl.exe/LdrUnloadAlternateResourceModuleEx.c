/*
 * XREFs of LdrUnloadAlternateResourceModuleEx
 * Callers:
 *     LdrpGetFromMUIMemCache
 *     LdrUnloadAlternateResourceModule
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     KeReleaseMutant
 *     KeWaitForSingleObject
 *     memmove
 *     MmUnmapViewInSystemSpace
 *     RtlRunOnceExecuteOnce
 *     ZwClose
 */

BOOLEAN LdrUnloadAlternateResourceModuleEx(PVOID DllHandle, ULONG Flags)
{
  BOOLEAN v3; // bl
  int v4; // edi
  int v5; // r15d
  PVOID *v6; // rsi
  char *v7; // rcx
  PVOID v8; // rcx
  int v9; // ebx
  int v10; // eax
  PVOID Pool2; // rax
  void *v12; // rdi
  _KMUTANT *v14; // [rsp+60h] [rbp+8h] BYREF

  v3 = 0;
  if ( !DllHandle )
  {
    return 0;
  }
  v14 = &MuiMutex;
  RtlRunOnceExecuteOnce(&LdrpInitOnceMuiLock, NtdllRunOnceInitMuiCrits, &v14, 0LL);
  KeWaitForSingleObject(&MuiMutex, Executive, 0, 0, 0LL);
  v4 = AlternateResourceModuleCount;
  if ( AlternateResourceModuleCount )
  {
    while ( 1 )
    {
      if ( v4 <= 0 )
      {
        goto LABEL_21;
      }
      v5 = v4 - 1;
      v6 = (PVOID *)((char *)AlternateResourceModules + 64 * (__int64)(v4 - 1));
      if ( v6[1] == DllHandle )
      {
        break;
      }
LABEL_5:
      v4 = v5;
    }
    v7 = (char *)v6[4];
    if ( (unsigned __int64)(v7 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    {
      MmUnmapViewInSystemSpace(v7);
      v8 = v6[5];
      if ( v8 )
      {
        ZwClose(v8);
        v6[5] = 0LL;
      }
      v6[4] = 0LL;
    }
    v9 = AlternateResourceModuleCount;
    if ( v4 != AlternateResourceModuleCount )
    {
      memmove(v6, v6 + 8, (unsigned __int64)(unsigned int)(AlternateResourceModuleCount - v4) << 6);
    }
    AlternateResourceModuleCount = v9 - 1;
    if ( v9 == 1 )
    {
      ExFreePoolWithTag(AlternateResourceModules, 0);
      AlternateResourceModules = 0LL;
      v10 = 0;
    }
    else
    {
      if ( v9 - 1 >= (unsigned int)(AltResMemBlockCount - 32) )
      {
LABEL_20:
        v3 = 1;
        goto LABEL_5;
      }
      Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, (unsigned __int64)(unsigned int)(AltResMemBlockCount - 32) << 6, 'iPtr');
      v12 = Pool2;
      if ( !Pool2 )
      {
        v3 = 0;
        goto LABEL_21;
      }
      memmove(Pool2, AlternateResourceModules, (unsigned __int64)(unsigned int)(AltResMemBlockCount - 32) << 6);
      ExFreePoolWithTag(AlternateResourceModules, 0);
      AlternateResourceModules = v12;
      v10 = AltResMemBlockCount - 32;
    }
    AltResMemBlockCount = v10;
    goto LABEL_20;
  }
  v3 = 1;
LABEL_21:
  KeReleaseMutant(&MuiMutex, 1, 0, 0);
  return v3;
}

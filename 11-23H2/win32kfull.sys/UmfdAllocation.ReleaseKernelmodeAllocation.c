/*
 * XREFs of ?ReleaseKernelmodeAllocation@UmfdAllocation@@SAXPEAX@Z
 * Callers:
 *     ??1?$AutoReleasePtr@U_FD_GLYPHSET@@$1?ReleaseKernelmodeAllocation@UmfdAllocation@@SAXPEAX@Z@@QEAA@XZ
 *     ?CaptureUsermodeParameters@QueryFontRequest@@UEAAXPEAX@Z
 *     ?ObtainKernelmodeAllocation@UmfdAllocation@@SAPEAXW4FontDriverType@@_KPEAXIPEA_NP6A_N22I@Z@Z
 *     ?UpdateKernelmodeAllocation@UmfdAllocation@@SA_NPEAX0@Z
 *     UmfdDrvFree
 *     UmfdTrueTypeFreeGlyphset
 * Callees:
 *     ?Remove@CPointerHashTable@NSInstrumentation@@QEAA_NPEBXPEAPEAX@Z
 */

void __fastcall UmfdAllocation::ReleaseKernelmodeAllocation(char *a1)
{
  char *v1; // rdi
  __int64 v2; // rsi
  unsigned __int64 *v3; // rbx
  NSInstrumentation::CPointerHashTable *v5; // rcx
  unsigned __int64 v6; // rdx
  void *v7; // [rsp+30h] [rbp+8h] BYREF

  v1 = a1 - 28;
  v2 = *(_QWORD *)(SGDGetSessionState(a1) + 40);
  v3 = *(unsigned __int64 **)(v2 + 8);
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx(v3, 0);
  if ( (*(_DWORD *)v1)-- == 1 )
  {
    v5 = *(NSInstrumentation::CPointerHashTable **)v2;
    if ( *(_QWORD *)v2 )
    {
      v6 = *((_QWORD *)v1 + 2);
      if ( v6 )
      {
        v7 = 0LL;
        NSInstrumentation::CPointerHashTable::Remove(v5, v6, &v7);
      }
    }
    ExReleasePushLockExclusiveEx(v3, 0);
    KeLeaveCriticalRegion();
    EngFreeMem(v1);
  }
  else
  {
    ExReleasePushLockExclusiveEx(v3, 0);
    KeLeaveCriticalRegion();
  }
}

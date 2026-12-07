/*
 * XREFs of EtwpCovSampImageNotify
 * Callers:
 *     EtwpCovSampEnumerateDriver
 *     EtwpCovSampEnumerateProcess
 * Callees:
 *     EtwpCovSampAcquireSamplerRundown
 *     EtwpCovSampContextGetModule
 *     EtwpCovSampModuleDereference
 *     EtwpCovSampProcessAddModule
 *     EtwpCovSampProcessEnsureContext
 *     ExReleaseRundownProtection_0
 *     KeLeaveCriticalRegion
 */

void __fastcall EtwpCovSampImageNotify(const UNICODE_STRING *FullImageName, HANDLE ProcessId, char *ImageInfo)
{
  PVOID *v3; // rbx
  char *v7; // r14
  struct _KTHREAD *CurrentThread; // rax
  __int64 Process; // rdi
  __int64 v10; // rbp
  __int64 v11; // [rsp+70h] [rbp+18h] BYREF
  __int64 v12; // [rsp+78h] [rbp+20h] BYREF

  v3 = 0LL;
  v11 = 0LL;
  v12 = 0LL;
  if ( (*(_DWORD *)ImageInfo & 0x400) == 0 )
  {
    return;
  }
  v7 = ImageInfo - 8;
  if ( (int)EtwpCovSampAcquireSamplerRundown(&v12) >= 0 )
  {
    CurrentThread = KeGetCurrentThread();
    v3 = (PVOID *)(qword_140C31D18 + 16);
    Process = (__int64)CurrentThread->ApcState.Process;
    if ( ProcessId )
    {
      if ( ProcessId == *(HANDLE *)(Process + 1088)
        && (int)EtwpCovSampProcessEnsureContext((__int64)CurrentThread->ApcState.Process) >= 0 )
      {
        v10 = *(_QWORD *)(Process + 2544);
        goto LABEL_9;
      }
    }
    else if ( (*(_DWORD *)ImageInfo & 0x100) != 0 )
    {
      v10 = qword_140C31D18 + 1264;
LABEL_9:
      if ( (int)EtwpCovSampContextGetModule((__int64)v3, Process, v10, FullImageName, (__int64)v7, &v11) >= 0 )
      {
        EtwpCovSampProcessAddModule(v10, v3, v11, *((_QWORD *)ImageInfo + 1));
      }
    }
  }
  if ( v11 )
  {
    EtwpCovSampModuleDereference((__int64)v3, v11);
  }
  if ( v12 )
  {
    ExReleaseRundownProtection_0(&stru_140C31D20);
    KeLeaveCriticalRegion();
  }
}

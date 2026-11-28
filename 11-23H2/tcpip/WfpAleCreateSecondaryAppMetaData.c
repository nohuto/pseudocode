/*
 * XREFs of WfpAleCreateSecondaryAppMetaData @ 0x1C016854C
 * Callers:
 *     InitializeEndpointContextFromParentContext @ 0x1C00598E0 (InitializeEndpointContextFromParentContext.c)
 *     WfpAleProcessSocketOption @ 0x1C00BAED4 (WfpAleProcessSocketOption.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C005B8A4 (WfpReportSysErrorAsNtStatus.c)
 *     memmove @ 0x1C00D4E40 (memmove.c)
 */

__int64 __fastcall WfpAleCreateSecondaryAppMetaData(void *Src, size_t Size, _QWORD *a3)
{
  __int64 v5; // rdi
  void *Pool2; // rax
  __int64 v8; // rcx

  v5 = 0LL;
  Pool2 = (void *)ExAllocatePool2(65LL, Size, 1834183745LL);
  *a3 = Pool2;
  if ( !Pool2 )
    return WfpReportSysErrorAsNtStatus(v8, (int)"ExAllocatePoolWithQuotaTag", -1073741801);
  memmove(Pool2, Src, Size);
  return v5;
}

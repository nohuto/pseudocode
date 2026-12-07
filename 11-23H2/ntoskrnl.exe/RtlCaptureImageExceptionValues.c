/*
 * XREFs of RtlCaptureImageExceptionValues
 * Callers:
 *     KiFatalExceptionFilter
 *     KiLockExtendedServiceTable
 *     KiLockServiceTable
 *     KiVerifyXcpt15
 *     RtlInsertInvertedFunctionTable
 *     RtlpLookupUserFunctionTable
 *     sub_140B1B730
 * Callees:
 *     RtlImageDirectoryEntryToData
 */

__int64 __fastcall RtlCaptureImageExceptionValues(void *a1, _QWORD *a2, ULONG *a3)
{
  PVOID v5; // rax

  v5 = RtlImageDirectoryEntryToData(a1, 1u, 3u, a3);
  *a2 = v5;
  if ( !v5 )
  {
    *a3 = 0;
  }
  return 0LL;
}

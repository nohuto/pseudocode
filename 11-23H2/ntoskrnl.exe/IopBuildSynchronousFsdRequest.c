/*
 * XREFs of IopBuildSynchronousFsdRequest
 * Callers:
 *     HalpQueryPccInterface
 *     IoBuildSynchronousFsdRequest
 *     IopCreateArcName
 *     PnpQueryInterface
 *     RawQueryFileSystemInformation
 * Callees:
 *     IopBuildAsynchronousFsdRequest
 *     IopQueueThreadIrp
 */

IRP *__fastcall IopBuildSynchronousFsdRequest(
        unsigned int a1,
        __int64 a2,
        void *a3,
        unsigned int a4,
        LARGE_INTEGER *a5,
        struct _KEVENT *a6,
        struct _IO_STATUS_BLOCK *a7)
{
  IRP *result; // rax
  IRP *v8; // rbx

  result = IopBuildAsynchronousFsdRequest(a1, a2, a3, a4, a5, a7);
  v8 = result;
  if ( result )
  {
    result->UserEvent = a6;
    IopQueueThreadIrp((__int64)result);
    return v8;
  }
  return result;
}

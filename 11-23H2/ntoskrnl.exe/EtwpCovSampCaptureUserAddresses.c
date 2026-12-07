/*
 * XREFs of EtwpCovSampCaptureUserAddresses
 * Callers:
 *     EtwpCovSampCaptureApc
 *     EtwpCovSampCaptureSample
 * Callees:
 *     EtwpCovSampCaptureBufferAddIP
 *     EtwpCovSampCaptureBufferGet
 *     EtwpCovSampCaptureBufferMapAddressesAndQueue
 *     EtwpCovSampCaptureUserStack
 */

__int64 __fastcall EtwpCovSampCaptureUserAddresses(__int64 *a1, unsigned __int64 a2)
{
  PSLIST_ENTRY v4; // rax
  unsigned int v5; // ebx
  __int64 v6; // rdi
  __int64 v7; // rcx

  v4 = EtwpCovSampCaptureBufferGet((__int64)a1);
  v5 = 0;
  v6 = (__int64)v4;
  if ( v4 )
  {
    EtwpCovSampCaptureBufferAddIP((__int64)v4, a2);
    EtwpCovSampCaptureUserStack(v7);
    EtwpCovSampCaptureBufferMapAddressesAndQueue(a1, v6);
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return v5;
}

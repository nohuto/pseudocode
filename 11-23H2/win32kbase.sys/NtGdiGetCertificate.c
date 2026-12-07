/*
 * XREFs of NtGdiGetCertificate
 * Callers:
 *     <none>
 * Callees:
 *     AcquireCriticalSectionCheckStateAndUpdateGraphicsDeviceList
 *     CallMonitor
 *     GetCertificateLengthAndMonitorPDO
 *     memmove
 *     UserSessionSwitchLeaveCrit
 */

__int64 __fastcall NtGdiGetCertificate(struct _UNICODE_STRING *a1, unsigned int a2, volatile void *a3, unsigned int a4)
{
  __int64 result; // rax
  unsigned int v8; // ebx
  PVOID Pool2; // rsi
  int CertificateLengthAndMonitorPDO; // edi
  PVOID v11; // rcx
  SIZE_T NumberOfBytes; // [rsp+30h] [rbp-38h] BYREF
  PVOID Object[3]; // [rsp+38h] [rbp-30h] BYREF
  unsigned int InputBuffer; // [rsp+78h] [rbp+10h] BYREF

  InputBuffer = a2;
  result = AcquireCriticalSectionCheckStateAndUpdateGraphicsDeviceList();
  v8 = 0;
  if ( (int)result >= 0 )
  {
    LODWORD(NumberOfBytes) = 0;
    Object[0] = 0LL;
    Pool2 = 0LL;
    CertificateLengthAndMonitorPDO = GetCertificateLengthAndMonitorPDO(a1, InputBuffer, &NumberOfBytes, Object);
    if ( CertificateLengthAndMonitorPDO >= 0 )
    {
      if ( a4 >= (unsigned int)NumberOfBytes )
      {
        Pool2 = ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, (unsigned int)NumberOfBytes, 'MPOG');
        Object[1] = Pool2;
        if ( Pool2 )
        {
          CertificateLengthAndMonitorPDO = CallMonitor(
                                             (PDEVICE_OBJECT)Object[0],
                                             0x232487u,
                                             &InputBuffer,
                                             4u,
                                             Pool2,
                                             NumberOfBytes);
          if ( CertificateLengthAndMonitorPDO >= 0 )
          {
            ProbeForWrite(a3, (unsigned int)NumberOfBytes, 1u);
            memmove((void *)a3, Pool2, (unsigned int)NumberOfBytes);
          }
        }
        else
        {
          CertificateLengthAndMonitorPDO = -1073741801;
        }
      }
      else
      {
        CertificateLengthAndMonitorPDO = -1071774450;
      }
    }
    v11 = Object[0];
    if ( Object[0] )
    {
      ObfDereferenceObject(Object[0]);
    }
    if ( Pool2 )
    {
      ExFreePoolWithTag(Pool2, 'MPOG');
    }
    UserSessionSwitchLeaveCrit((__int64)v11);
    if ( CertificateLengthAndMonitorPDO < 0 )
    {
      return (unsigned int)CertificateLengthAndMonitorPDO;
    }
    return v8;
  }
  return result;
}

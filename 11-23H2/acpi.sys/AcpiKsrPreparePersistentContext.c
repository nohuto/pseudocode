/*
 * XREFs of AcpiKsrPreparePersistentContext
 * Callers:
 *     AcpiKsrCallback
 * Callees:
 *     <none>
 */

__int64 AcpiKsrPreparePersistentContext()
{
  __int64 v1; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0LL;
  if ( (_DWORD)AcpiKsrContext != 1481917259 )
  {
    AcpiKsrContext = 0x15854434BuLL;
    *((_QWORD *)&AcpiKsrContext + 1) = *((_BYTE *)AcpiInformation + 84) & 1;
  }
  return KsrPersistMetadata((__int64)&GUID_ACPI_KSR_CONTEXT, (__int64)&AcpiKsrContext, 16LL, (__int64)&v1);
}

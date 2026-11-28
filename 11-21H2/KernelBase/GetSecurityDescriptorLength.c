/*
 * XREFs of GetSecurityDescriptorLength @ 0x18007C020
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
DWORD __stdcall GetSecurityDescriptorLength(PSECURITY_DESCRIPTOR pSecurityDescriptor)
{
  return RtlLengthSecurityDescriptor(pSecurityDescriptor);
}

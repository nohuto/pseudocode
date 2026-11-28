/*
 * XREFs of MQGetSecurityContextEx @ 0x180194D60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall MQGetSecurityContextEx(PVOID lpCertBuffer, DWORD dwCertBufferLength, HANDLE *phSecurityContext)
{
  if ( phSecurityContext )
    *phSecurityContext = 0LL;
  return -2147024769;
}

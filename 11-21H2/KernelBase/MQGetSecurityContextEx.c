/*
 * XREFs of MQGetSecurityContextEx @ 0x1801675F0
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

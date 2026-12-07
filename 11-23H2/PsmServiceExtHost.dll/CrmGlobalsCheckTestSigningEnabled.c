/*
 * XREFs of CrmGlobalsCheckTestSigningEnabled
 * Callers:
 *     CrmGlobalsStart
 * Callees:
 *     <none>
 */

__int64 CrmGlobalsCheckTestSigningEnabled()
{
  unsigned int v0; // ebx
  ULONG v2; // [rsp+30h] [rbp+8h] BYREF
  __int64 v3; // [rsp+38h] [rbp+10h] BYREF

  v0 = 0;
  v3 = 8LL;
  if ( NtQuerySystemInformation(SystemCodeIntegrityInformation, &v3, 8u, &v2) >= 0 )
  {
    return (HIDWORD(v3) >> 1) & 1;
  }
  return v0;
}

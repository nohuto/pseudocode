/*
 * XREFs of StringCchLengthW @ 0x180037220
 * Callers:
 *     ?LicenseCheck@@YAHXZ @ 0x1800032A0 (-LicenseCheck@@YAHXZ.c)
 * Callees:
 *     StringLengthWorkerW @ 0x180037244 (StringLengthWorkerW.c)
 */

HRESULT __stdcall StringCchLengthW(STRSAFE_PCNZWCH psz, size_t cchMax, size_t *pcchLength)
{
  HRESULT result; // eax
  _QWORD *v4; // r8

  result = StringLengthWorkerW(psz, cchMax, pcchLength);
  if ( result < 0 )
  {
    if ( v4 )
      *v4 = 0LL;
  }
  return result;
}

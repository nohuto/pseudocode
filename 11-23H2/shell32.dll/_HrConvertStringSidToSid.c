/*
 * XREFs of ?_HrConvertStringSidToSid@@YAJPEBGPEAPEAX@Z
 * Callers:
 *     ?_ConvertSidStringToPsidDpa@@YAJPEAGPEAPEAGPEAV?$CDPA@U_SID@@V?$CTContainer_PolicyUnOwned@U_SID@@@@@@@Z
 *     ?ResolveStringSid@CSidResolver@@UEAAJPEBG0KPEAPEAG@Z
 * Callees:
 *     ResultFromKnownLastError
 */

__int64 __fastcall _HrConvertStringSidToSid(const unsigned __int16 *a1, void **a2)
{
  BOOL v2; // eax
  unsigned int v3; // ecx

  v2 = ConvertStringSidToSidW(a1, a2);
  v3 = 0;
  if ( !v2 )
  {
    return (unsigned int)ResultFromKnownLastError();
  }
  return v3;
}

/*
 * XREFs of ?PathIsNetworkOrRelativeOrSubstitutedPath@@YAHPEBG@Z @ 0x1800B5908
 * Callers:
 *     ?GetRecreatableRecycleBinLocation@@YAJPEBGH0PEAHPEAW4tagRECYCLEBIN_TYPE@@PEAPEAG@Z @ 0x1800B559C (-GetRecreatableRecycleBinLocation@@YAJPEBGH0PEAHPEAW4tagRECYCLEBIN_TYPE@@PEAPEAG@Z.c)
 *     ?IsRecycleBinKnownFolder@@YAHPEAUIKnownFolder@@PEAPEAG@Z @ 0x18039B71C (-IsRecycleBinKnownFolder@@YAHPEAUIKnownFolder@@PEAPEAG@Z.c)
 * Callees:
 *     ?GetSubstitutedPath@@YAJPEBGPEAG_K@Z @ 0x1800B4624 (-GetSubstitutedPath@@YAJPEBGPEAG_K@Z.c)
 */

__int64 __fastcall PathIsNetworkOrRelativeOrSubstitutedPath(const unsigned __int16 *a1)
{
  unsigned int v2; // ebx
  unsigned __int16 *v3; // rdx

  v2 = 0;
  if ( PathIsNetworkPathW(a1) || PathIsRelativeW(a1) || !(unsigned int)GetSubstitutedPath(a1, v3) )
    return 1;
  return v2;
}

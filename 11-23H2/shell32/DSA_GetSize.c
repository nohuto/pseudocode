/*
 * XREFs of DSA_GetSize @ 0x18068ACC0
 * Callers:
 *     ?DumpContents@CThumbnailLookupTable@@UEAAJHPEAUIDebugOutput@@PEA_K@Z @ 0x1803570D0 (-DumpContents@CThumbnailLookupTable@@UEAAJHPEAUIDebugOutput@@PEA_K@Z.c)
 *     ?DumpContents@CItemStore@@UEAAJHPEAUIDebugOutput@@PEA_K@Z @ 0x18048FDF0 (-DumpContents@CItemStore@@UEAAJHPEAUIDebugOutput@@PEA_K@Z.c)
 * Callees:
 *     <none>
 */

ULONGLONG __stdcall DSA_GetSize(HDSA hdsa)
{
  if ( hdsa )
    return *((unsigned int *)hdsa + 4) * (unsigned __int64)*((unsigned int *)hdsa + 5) + 32;
  else
    return 0LL;
}

/*
 * XREFs of InitializeGdiCrossSessionGlobals
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 InitializeGdiCrossSessionGlobals()
{
  RTL_AVL_TABLE *v0; // rcx
  RTL_AVL_TABLE *v1; // rcx

  if ( !(unsigned int)UserIsCurrentSessionHostServiceSession() )
  {
    return 1LL;
  }
  *gpxsGlobals = GreCreateSemaphore();
  if ( *gpxsGlobals )
  {
    *(_QWORD *)(gpxsGlobals + 8LL) = Win32AllocPoolNonPaged(104LL, 1717988935LL);
    v0 = *(RTL_AVL_TABLE **)(gpxsGlobals + 8LL);
    if ( v0 )
    {
      RtlInitializeGenericTableAvl(
        v0,
        GDINetworkedFontFileNodeCompare,
        GDINetworkedFontFileNodeAlloc,
        GDINetworkedFontFileNodeFree,
        0LL);
      *(_QWORD *)(gpxsGlobals + 16LL) = GreCreateSemaphore();
      if ( *(_QWORD *)(gpxsGlobals + 16LL) )
      {
        *(_QWORD *)(gpxsGlobals + 24LL) = Win32AllocPoolNonPaged(104LL, 1717990471LL);
        v1 = *(RTL_AVL_TABLE **)(gpxsGlobals + 24LL);
        if ( v1 )
        {
          RtlInitializeGenericTableAvl(
            v1,
            GDITrustedFontFileCompare,
            GDITrustedFontFileAlloc,
            GDITrustedFontFileFree,
            0LL);
          if ( IsGlobalsOptimizationFeatureEnabled() )
          {
            *(_DWORD *)(gpxsGlobals + 36LL) = bLockEtwEnabled();
          }
          return 1LL;
        }
      }
    }
  }
  return 0LL;
}

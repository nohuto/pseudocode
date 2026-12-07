/*
 * XREFs of WfpAleInitializeSecurityTracking
 * Callers:
 *     WfpAleInitialize
 * Callees:
 *     WfpCreatePerProcessorLookasideList
 *     WfpDestroyPerProcessorLookasideList
 *     WfpReportError
 *     WfpReportSysErrorAsNtStatus
 */

__int64 __fastcall WfpAleInitializeSecurityTracking(__int64 a1)
{
  __int64 PerProcessorLookasideList; // rbx
  int v2; // eax
  __int64 v3; // rcx

  systemProcess = (PEPROCESS)PsGetCurrentProcess(a1);
  ObfReferenceObject(systemProcess);
  SeTokenFromAccessInformation(0LL, 0LL, 0, &accessTokenSize);
  aleTokenInformationDefaultSize = accessTokenSize + 2256LL;
  PerProcessorLookasideList = WfpCreatePerProcessorLookasideList(
                                0LL,
                                0LL,
                                0LL,
                                accessTokenSize + 2256LL,
                                0x53656C41u,
                                0,
                                &tokenInformationLookasideList);
  if ( PerProcessorLookasideList )
  {
    goto LABEL_10;
  }
  PerProcessorLookasideList = WfpCreatePerProcessorLookasideList(
                                0LL,
                                0LL,
                                0LL,
                                0x1A0uLL,
                                0x50656C41u,
                                0,
                                &packageIdLookasideList);
  if ( PerProcessorLookasideList )
  {
    goto LABEL_10;
  }
  PerProcessorLookasideList = WfpCreatePerProcessorLookasideList(
                                0LL,
                                0LL,
                                0LL,
                                0x20uLL,
                                0x50656C41u,
                                0,
                                &processPathLookasideListSmall);
  if ( PerProcessorLookasideList )
  {
    goto LABEL_10;
  }
  PerProcessorLookasideList = WfpCreatePerProcessorLookasideList(
                                0LL,
                                0LL,
                                0LL,
                                0x202uLL,
                                0x50656C41u,
                                0,
                                &processPathLookasideListLarge);
  if ( PerProcessorLookasideList )
  {
    goto LABEL_10;
  }
  PerProcessorLookasideList = WfpCreatePerProcessorLookasideList(
                                0LL,
                                0LL,
                                0LL,
                                0x400uLL,
                                0x71466C41u,
                                0,
                                &fqbnAttributesLookasideList);
  if ( PerProcessorLookasideList )
  {
    goto LABEL_10;
  }
  PerProcessorLookasideList = WfpCreatePerProcessorLookasideList(
                                0LL,
                                0LL,
                                0LL,
                                0x800uLL,
                                0x61616C41u,
                                0,
                                &allAttributesLookasideList);
  if ( PerProcessorLookasideList )
  {
    goto LABEL_10;
  }
  PerProcessorLookasideList = WfpCreatePerProcessorLookasideList(
                                0LL,
                                0LL,
                                0LL,
                                0x400uLL,
                                0x50706C41u,
                                0,
                                &tagsLookasideList);
  if ( PerProcessorLookasideList )
  {
    goto LABEL_10;
  }
  v2 = NetioInitializeWorkQueue(
         (__int64)&tokenCreationWorkQueue,
         (__int64)WfpAleTokenCreationWorkQueueRoutine,
         0LL,
         (__int64)TcpipDeviceObject);
  if ( !v2 )
  {
    return PerProcessorLookasideList;
  }
  PerProcessorLookasideList = WfpReportSysErrorAsNtStatus(v3, "WfpAleInitializeSecurityTracking", v2);
  if ( PerProcessorLookasideList )
  {
LABEL_10:
    if ( systemProcess )
    {
      ObfDereferenceObject(systemProcess);
    }
    if ( tokenInformationLookasideList )
    {
      WfpDestroyPerProcessorLookasideList((char *)tokenInformationLookasideList, 0x53656C41u);
      tokenInformationLookasideList = 0LL;
    }
    if ( packageIdLookasideList )
    {
      WfpDestroyPerProcessorLookasideList((char *)packageIdLookasideList, 0x50656C41u);
      packageIdLookasideList = 0LL;
    }
    if ( processPathLookasideListSmall )
    {
      WfpDestroyPerProcessorLookasideList((char *)processPathLookasideListSmall, 0x50656C41u);
      processPathLookasideListSmall = 0LL;
    }
    if ( processPathLookasideListLarge )
    {
      WfpDestroyPerProcessorLookasideList((char *)processPathLookasideListLarge, 0x50656C41u);
      processPathLookasideListLarge = 0LL;
    }
    if ( fqbnAttributesLookasideList )
    {
      WfpDestroyPerProcessorLookasideList((char *)fqbnAttributesLookasideList, 0x71466C41u);
      fqbnAttributesLookasideList = 0LL;
    }
    if ( allAttributesLookasideList )
    {
      WfpDestroyPerProcessorLookasideList((char *)allAttributesLookasideList, 0x61616C41u);
      allAttributesLookasideList = 0LL;
    }
    if ( tagsLookasideList )
    {
      WfpDestroyPerProcessorLookasideList((char *)tagsLookasideList, 0x50706C41u);
      tagsLookasideList = 0LL;
    }
  }
  if ( PerProcessorLookasideList )
  {
    WfpReportError(PerProcessorLookasideList, "WfpAleInitializeSecurityTracking");
  }
  return PerProcessorLookasideList;
}

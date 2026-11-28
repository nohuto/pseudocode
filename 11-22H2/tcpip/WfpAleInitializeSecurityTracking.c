/*
 * XREFs of WfpAleInitializeSecurityTracking @ 0x1C00C5064
 * Callers:
 *     WfpAleInitialize @ 0x1C00C267C (WfpAleInitialize.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C005B124 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C00C08EC (WfpReportError.c)
 *     WfpCreatePerProcessorLookasideList @ 0x1C00C5380 (WfpCreatePerProcessorLookasideList.c)
 *     WfpDestroyPerProcessorLookasideList @ 0x1C015BBC8 (WfpDestroyPerProcessorLookasideList.c)
 */

__int64 __fastcall WfpAleInitializeSecurityTracking(__int64 a1)
{
  __int64 PerProcessorLookasideList; // rbx
  int v2; // eax
  __int64 v3; // rcx
  int v5; // [rsp+28h] [rbp-20h]
  int v6; // [rsp+28h] [rbp-20h]
  int v7; // [rsp+28h] [rbp-20h]
  int v8; // [rsp+28h] [rbp-20h]
  int v9; // [rsp+28h] [rbp-20h]
  int v10; // [rsp+28h] [rbp-20h]

  systemProcess = (PEPROCESS)PsGetCurrentProcess(a1);
  ObfReferenceObject(systemProcess);
  SeTokenFromAccessInformation(0LL, 0LL, 0LL, &accessTokenSize);
  aleTokenInformationDefaultSize = (unsigned int)accessTokenSize + 2256LL;
  PerProcessorLookasideList = WfpCreatePerProcessorLookasideList(
                                0LL,
                                0LL,
                                0LL,
                                (unsigned int)accessTokenSize + 2256LL,
                                1399155777,
                                0,
                                &tokenInformationLookasideList);
  if ( PerProcessorLookasideList )
    goto LABEL_10;
  LOWORD(v5) = 0;
  PerProcessorLookasideList = WfpCreatePerProcessorLookasideList(
                                0LL,
                                0LL,
                                0LL,
                                416LL,
                                1348824129,
                                v5,
                                &packageIdLookasideList);
  if ( PerProcessorLookasideList )
    goto LABEL_10;
  LOWORD(v6) = 0;
  PerProcessorLookasideList = WfpCreatePerProcessorLookasideList(
                                0LL,
                                0LL,
                                0LL,
                                32LL,
                                1348824129,
                                v6,
                                &processPathLookasideListSmall);
  if ( PerProcessorLookasideList )
    goto LABEL_10;
  LOWORD(v7) = 0;
  PerProcessorLookasideList = WfpCreatePerProcessorLookasideList(
                                0LL,
                                0LL,
                                0LL,
                                514LL,
                                1348824129,
                                v7,
                                &processPathLookasideListLarge);
  if ( PerProcessorLookasideList )
    goto LABEL_10;
  LOWORD(v8) = 0;
  PerProcessorLookasideList = WfpCreatePerProcessorLookasideList(
                                0LL,
                                0LL,
                                0LL,
                                1024LL,
                                1900440641,
                                v8,
                                &fqbnAttributesLookasideList);
  if ( PerProcessorLookasideList )
    goto LABEL_10;
  LOWORD(v9) = 0;
  PerProcessorLookasideList = WfpCreatePerProcessorLookasideList(
                                0LL,
                                0LL,
                                0LL,
                                2048LL,
                                1633774657,
                                v9,
                                &allAttributesLookasideList);
  if ( PerProcessorLookasideList )
    goto LABEL_10;
  LOWORD(v10) = 0;
  PerProcessorLookasideList = WfpCreatePerProcessorLookasideList(
                                0LL,
                                0LL,
                                0LL,
                                1024LL,
                                1349545025,
                                v10,
                                &tagsLookasideList);
  if ( PerProcessorLookasideList )
    goto LABEL_10;
  v2 = NetioInitializeWorkQueue(&tokenCreationWorkQueue, WfpAleTokenCreationWorkQueueRoutine, 0LL, TcpipDeviceObject);
  if ( !v2 )
    return PerProcessorLookasideList;
  PerProcessorLookasideList = WfpReportSysErrorAsNtStatus(v3, (int)"WfpAleInitializeSecurityTracking", v2);
  if ( PerProcessorLookasideList )
  {
LABEL_10:
    if ( systemProcess )
      ObfDereferenceObject(systemProcess);
    if ( tokenInformationLookasideList )
    {
      WfpDestroyPerProcessorLookasideList(tokenInformationLookasideList, 1399155777LL);
      tokenInformationLookasideList = 0LL;
    }
    if ( packageIdLookasideList )
    {
      WfpDestroyPerProcessorLookasideList(packageIdLookasideList, 1348824129LL);
      packageIdLookasideList = 0LL;
    }
    if ( processPathLookasideListSmall )
    {
      WfpDestroyPerProcessorLookasideList(processPathLookasideListSmall, 1348824129LL);
      processPathLookasideListSmall = 0LL;
    }
    if ( processPathLookasideListLarge )
    {
      WfpDestroyPerProcessorLookasideList(processPathLookasideListLarge, 1348824129LL);
      processPathLookasideListLarge = 0LL;
    }
    if ( fqbnAttributesLookasideList )
    {
      WfpDestroyPerProcessorLookasideList(fqbnAttributesLookasideList, 1900440641LL);
      fqbnAttributesLookasideList = 0LL;
    }
    if ( allAttributesLookasideList )
    {
      WfpDestroyPerProcessorLookasideList(allAttributesLookasideList, 1633774657LL);
      allAttributesLookasideList = 0LL;
    }
    if ( tagsLookasideList )
    {
      WfpDestroyPerProcessorLookasideList(tagsLookasideList, 1349545025LL);
      tagsLookasideList = 0LL;
    }
  }
  if ( PerProcessorLookasideList )
    WfpReportError(PerProcessorLookasideList, (int)"WfpAleInitializeSecurityTracking");
  return PerProcessorLookasideList;
}

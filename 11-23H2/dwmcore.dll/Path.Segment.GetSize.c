/*
 * XREFs of ?GetSize@Segment@Path@@SAIW4SegmentType@2@@Z
 * Callers:
 *     ??0Segment@Path@@IEAA@W4SegmentType@1@@Z
 *     ??Econst_iterator@SegmentCollection@Path@@QEAAAEAV012@XZ
 *     ?AppendSegment@CPathData@@AEAAXPEAUSegment@Path@@@Z
 *     ?AppendSegment@CTrimPathOperation@@AEAAXAEBUSegment@Path@@@Z
 *     ?Interpolate@CInterpolatePathsOperation@@QEAAJPEBVCPathData@@0MPEAPEAV2@@Z
 * Callees:
 *     ModuleFailFastForHRESULT
 */

__int64 __fastcall Path::Segment::GetSize(char a1)
{
  void *retaddr; // [rsp+28h] [rbp+0h]

  switch ( a1 )
  {
    case 0:
      return 16LL;
    case 1:
      return 8LL;
    case 2:
      return 16LL;
    case 3:
      return 28LL;
    case 4:
      return 24LL;
  }
  if ( a1 != 5 )
  {
    ModuleFailFastForHRESULT(0x80070057, retaddr);
  }
  return 32LL;
}

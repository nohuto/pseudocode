/*
 * XREFs of ?SplitSegment@CTrimPathOperation@@AEAAXAEBUSegment@Path@@@Z
 * Callers:
 *     ?ProcessSegment@CTrimPathOperation@@AEAA_NAEBUSegment@Path@@@Z
 * Callees:
 *     ?ShouldSplitCurrentSegment@CTrimPathOperation@@AEBA_NXZ
 *     ?TrimToEndAt@CTrimPathOperation@@AEAAXAEBUSegment@Path@@M@Z
 *     ?TrimToStartAt@CTrimPathOperation@@AEAAXAEBUSegment@Path@@M@Z
 */

void __fastcall CTrimPathOperation::SplitSegment(CTrimPathOperation *this, const struct Path::Segment *a2)
{
  double v4; // xmm2_8

  do
  {
    HIDWORD(v4) = 0;
    *(float *)&v4 = fmaxf(
                      0.0,
                      (float)(*((float *)this + *((unsigned int *)this + 8) + 6)
                            - (float)(*((float *)this + 11) - *((float *)a2 + 1)))
                    / *((float *)a2 + 1));
    if ( *((_BYTE *)this + 396) )
    {
      CTrimPathOperation::TrimToEndAt(this, a2, *(float *)&v4);
    }
    else
    {
      CTrimPathOperation::TrimToStartAt(this, a2, v4);
    }
  }
  while ( CTrimPathOperation::ShouldSplitCurrentSegment(this) );
}

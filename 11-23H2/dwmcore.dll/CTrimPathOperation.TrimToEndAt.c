/*
 * XREFs of ?TrimToEndAt@CTrimPathOperation@@AEAAXAEBUSegment@Path@@M@Z
 * Callers:
 *     ?SplitSegment@CTrimPathOperation@@AEAAXAEBUSegment@Path@@@Z
 *     ?TrimToStartAt@CTrimPathOperation@@AEAAXAEBUSegment@Path@@M@Z
 * Callees:
 *     ??0Segment@Path@@IEAA@W4SegmentType@1@@Z
 *     ?AppendSegment@CTrimPathOperation@@AEAAXAEBUSegment@Path@@@Z
 *     ?InterpolateSegment@CTrimPathOperation@@AEAAPEAUSegment@Path@@AEBU23@MMPEAUD2D_POINT_2F@@@Z
 */

void __fastcall CTrimPathOperation::TrimToEndAt(CTrimPathOperation *this, const struct Path::Segment *a2, float a3)
{
  struct Path::Segment *v5; // rax
  bool v6; // al
  char v7; // [rsp+50h] [rbp+8h] BYREF
  __int16 v8; // [rsp+51h] [rbp+9h]
  int v9; // [rsp+54h] [rbp+Ch]

  if ( COERCE_FLOAT(LODWORD(a3) & _xmm) >= 0.0000011920929 )
  {
    v5 = CTrimPathOperation::InterpolateSegment(this, a2, 0.0, a3, 0LL);
    *((float *)v5 + 1) = a3 * *((float *)a2 + 1);
    CTrimPathOperation::AppendSegment(this, v5);
  }
  Path::Segment::Segment(&v7, 1);
  v8 = 0;
  v9 = 0;
  CTrimPathOperation::AppendSegment(this, (const struct Path::Segment *)&v7);
  v6 = *((_BYTE *)this + 396) == 0;
  *((_BYTE *)this + 397) = 0;
  ++*((_DWORD *)this + 8);
  *((_BYTE *)this + 396) = v6;
}

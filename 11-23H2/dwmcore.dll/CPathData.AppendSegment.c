/*
 * XREFs of ?AppendSegment@CPathData@@AEAAXPEAUSegment@Path@@@Z
 * Callers:
 *     ?AddArc@CPathData@@EEAAXPEBUD2D1_ARC_SEGMENT@@@Z
 *     ?AddBezier@CPathData@@EEAAXPEBUD2D1_BEZIER_SEGMENT@@@Z
 *     ?AddBeziers@CPathData@@EEAAXPEBUD2D1_BEZIER_SEGMENT@@I@Z
 *     ?AddLine@CPathData@@EEAAXUD2D_POINT_2F@@@Z
 *     ?AddLines@CPathData@@EEAAXPEBUD2D_POINT_2F@@I@Z
 *     ?AddQuadraticBezier@CPathData@@EEAAXPEBUD2D1_QUADRATIC_BEZIER_SEGMENT@@@Z
 *     ?AddQuadraticBeziers@CPathData@@EEAAXPEBUD2D1_QUADRATIC_BEZIER_SEGMENT@@I@Z
 *     ?BeginFigure@CPathData@@EEAAXUD2D_POINT_2F@@W4D2D1_FIGURE_BEGIN@@@Z
 *     ?EndFigure@CPathData@@EEAAXW4D2D1_FIGURE_END@@@Z
 * Callees:
 *     ??$insert@V?$span_iterator@$$CBE@details@gsl@@$0A@@?$vector@EV?$allocator@E@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@E@std@@@std@@@1@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@E@std@@@std@@@1@V?$span_iterator@$$CBE@details@gsl@@1@Z
 *     ??0?$extent_type@$0?0@details@gsl@@QEAA@_K@Z
 *     ?GetSize@Segment@Path@@SAIW4SegmentType@2@@Z
 *     ?terminate@details@gsl@@YAXXZ
 */

void __fastcall CPathData::AppendSegment(CPathData *this, struct Path::Segment *a2)
{
  char v4; // al
  unsigned int Size; // eax
  gsl::details *v6; // rcx
  __int64 v7; // rax
  _BYTE *v8; // r8
  _QWORD v9[4]; // [rsp+30h] [rbp-48h] BYREF
  _QWORD v10[5]; // [rsp+50h] [rbp-28h] BYREF
  __int64 v11; // [rsp+80h] [rbp+8h] BYREF

  if ( *(_BYTE *)a2 )
  {
    v4 = *((_BYTE *)this + 49);
  }
  else
  {
    v4 = 0;
  }
  *((_BYTE *)a2 + 1) = v4;
  *((_BYTE *)this + 49) = 0;
  Size = Path::Segment::GetSize(*(_BYTE *)a2);
  gsl::details::extent_type<-1>::extent_type<-1>((gsl::details *)v9, Size);
  v7 = v9[0];
  if ( v9[0] == -1LL )
  {
    gsl::details::terminate(v6);
    __debugbreak();
  }
  v8 = (_BYTE *)*((_QWORD *)this + 3);
  v9[0] = a2;
  v9[1] = (char *)a2 + v7;
  v9[2] = (char *)a2 + v7;
  v10[1] = (char *)a2 + v7;
  v10[0] = a2;
  v10[2] = a2;
  std::vector<unsigned char>::insert<gsl::details::span_iterator<unsigned char const>,0>(
    (__int64 *)this + 2,
    &v11,
    v8,
    (__int64)v10,
    (__int64)v9);
}

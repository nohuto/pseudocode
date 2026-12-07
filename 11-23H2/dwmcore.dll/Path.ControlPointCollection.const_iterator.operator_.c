/*
 * XREFs of ??Dconst_iterator@ControlPointCollection@Path@@QEBAAEBUD2D_POINT_2F@@XZ
 * Callers:
 *     ?Interpolate@CInterpolatePathsOperation@@QEAAJPEBVCPathData@@0MPEAPEAV2@@Z
 *     ?IsEmpty@CPathSegmentsShape@@UEBA_NXZ
 * Callees:
 *     ??A?$span@$$CBUD2D_POINT_2F@@$0?0@gsl@@QEBAAEBUD2D_POINT_2F@@_K@Z
 *     ?GetControlPoints@Segment@Path@@QEBA?AV?$span@$$CBUD2D_POINT_2F@@$0?0@gsl@@XZ
 */

__int64 __fastcall Path::ControlPointCollection::const_iterator::operator*(__int64 a1)
{
  gsl::details *ControlPoints; // rax
  _QWORD v4[3]; // [rsp+20h] [rbp-18h] BYREF

  ControlPoints = (gsl::details *)Path::Segment::GetControlPoints(*(_BYTE **)a1, v4);
  return gsl::span<D2D_POINT_2F const,-1>::operator[](ControlPoints, *(unsigned int *)(a1 + 16));
}

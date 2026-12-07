/*
 * XREFs of ??Econst_iterator@ControlPointCollection@Path@@QEAAAEAV012@XZ
 * Callers:
 *     ?Interpolate@CInterpolatePathsOperation@@QEAAJPEBVCPathData@@0MPEAPEAV2@@Z
 *     ?IsEmpty@CPathSegmentsShape@@UEBA_NXZ
 * Callees:
 *     ??Econst_iterator@SegmentCollection@Path@@QEAAAEAV012@XZ
 *     ?GetControlPoints@Segment@Path@@QEBA?AV?$span@$$CBUD2D_POINT_2F@@$0?0@gsl@@XZ
 */

_BYTE **__fastcall Path::ControlPointCollection::const_iterator::operator++(_BYTE **a1)
{
  int v2; // ebx
  _QWORD v4[3]; // [rsp+20h] [rbp-18h] BYREF

  v2 = *((_DWORD *)a1 + 4) + 1;
  *((_DWORD *)a1 + 4) = v2;
  if ( v2 == *(_DWORD *)Path::Segment::GetControlPoints(*a1, v4) )
  {
    *((_DWORD *)a1 + 4) = 0;
    do
    {
      Path::SegmentCollection::const_iterator::operator++(a1);
    }
    while ( *a1 != a1[1] && !*Path::Segment::GetControlPoints(*a1, v4) );
  }
  return a1;
}

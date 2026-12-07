/*
 * XREFs of ?AppendSegment@CTrimPathOperation@@AEAAXAEBUSegment@Path@@@Z
 * Callers:
 *     ?ProcessSegment@CTrimPathOperation@@AEAA_NAEBUSegment@Path@@@Z
 *     ?TrimToEndAt@CTrimPathOperation@@AEAAXAEBUSegment@Path@@M@Z
 *     ?TrimToStartAt@CTrimPathOperation@@AEAAXAEBUSegment@Path@@M@Z
 * Callees:
 *     ??$insert@V?$span_iterator@$$CBE@details@gsl@@$0A@@?$vector@EV?$allocator@E@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@E@std@@@std@@@1@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@E@std@@@std@@@1@V?$span_iterator@$$CBE@details@gsl@@1@Z
 *     ??0?$extent_type@$0?0@details@gsl@@QEAA@_K@Z
 *     ?GetSize@Segment@Path@@SAIW4SegmentType@2@@Z
 *     ?terminate@details@gsl@@YAXXZ
 */

void __fastcall CTrimPathOperation::AppendSegment(CTrimPathOperation *this, const struct Path::Segment *a2)
{
  unsigned int Size; // eax
  gsl::details *v5; // rcx
  __int64 v6; // rax
  _BYTE *v7; // r8
  _QWORD v8[4]; // [rsp+30h] [rbp-48h] BYREF
  _QWORD v9[5]; // [rsp+50h] [rbp-28h] BYREF
  __int64 v10; // [rsp+88h] [rbp+10h] BYREF

  Size = Path::Segment::GetSize(*(_BYTE *)a2);
  gsl::details::extent_type<-1>::extent_type<-1>((gsl::details *)v8, Size);
  v6 = v8[0];
  if ( v8[0] == -1LL )
  {
    gsl::details::terminate(v5);
    JUMPOUT(0x180015D3ELL);
  }
  v7 = (_BYTE *)*((_QWORD *)this + 1);
  v8[0] = a2;
  v8[1] = (char *)a2 + v6;
  v8[2] = (char *)a2 + v6;
  v9[1] = (char *)a2 + v6;
  v9[0] = a2;
  v9[2] = a2;
  std::vector<unsigned char>::insert<gsl::details::span_iterator<unsigned char const>,0>(
    (__int64 *)this,
    &v10,
    v7,
    (__int64)v9,
    (__int64)v8);
}

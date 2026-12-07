/*
 * XREFs of ??1?$vector@EV?$allocator@E@std@@@std@@QEAA@XZ
 * Callers:
 *     _PublishApoTelemetry_::_1_::dtor$34
 *     _PublishApoTelemetry_::_1_::dtor$36
 *     _PublishApoTelemetry_::_1_::dtor$38
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 */

void __fastcall std::vector<unsigned char>::~vector<unsigned char>(__int64 a1)
{
  void *v2; // rcx

  v2 = *(void **)a1;
  if ( v2 )
  {
    std::_Deallocate<16,0>(v2, *(_QWORD *)(a1 + 16) - (_QWORD)v2);
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}

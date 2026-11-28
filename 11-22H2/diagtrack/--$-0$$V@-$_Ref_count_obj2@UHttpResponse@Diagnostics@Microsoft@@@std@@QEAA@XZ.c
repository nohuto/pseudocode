/*
 * XREFs of ??$?0$$V@?$_Ref_count_obj2@UHttpResponse@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180105418
 * Callers:
 *     ??$make_shared@UHttpResponse@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@0@XZ @ 0x1801053DC (--$make_shared@UHttpResponse@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@UHttpResponse@Dia.c)
 * Callees:
 *     memset_0 @ 0x180169AE4 (memset_0.c)
 */

__int64 __fastcall std::_Ref_count_obj2<Microsoft::Diagnostics::HttpResponse>::_Ref_count_obj2<Microsoft::Diagnostics::HttpResponse>(
        __int64 a1)
{
  __int64 result; // rax

  *(_DWORD *)(a1 + 8) = 1;
  *(_DWORD *)(a1 + 12) = 1;
  *(_QWORD *)a1 = &std::_Ref_count_obj2<Microsoft::Diagnostics::HttpResponse>::`vftable';
  memset_0((void *)(a1 + 24), 0, 0x98uLL);
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 40) = 7LL;
  *(_WORD *)(a1 + 16) = 0;
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_QWORD *)(a1 + 72) = 15LL;
  *(_BYTE *)(a1 + 48) = 0;
  *(_DWORD *)(a1 + 80) = 0;
  *(_QWORD *)(a1 + 88) = 0LL;
  *(_QWORD *)(a1 + 112) = 7LL;
  *(_QWORD *)(a1 + 104) = 0LL;
  *(_WORD *)(a1 + 88) = 0;
  *(_QWORD *)(a1 + 120) = 0LL;
  *(_QWORD *)(a1 + 128) = 0LL;
  *(_DWORD *)(a1 + 136) = 0;
  *(_QWORD *)(a1 + 144) = 0LL;
  *(_QWORD *)(a1 + 168) = 7LL;
  result = a1;
  *(_QWORD *)(a1 + 160) = 0LL;
  *(_WORD *)(a1 + 144) = 0;
  return result;
}

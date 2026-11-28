/*
 * XREFs of ??0blob@bond@@QEAA@AEBV?$shared_ptr@$$BY0A@D@boost@@II@Z @ 0x180132A50
 * Callers:
 *     ??$_Emplace_reallocate@AEAV?$shared_ptr@$$BY0A@D@boost@@AEAIAEAI@?$vector@Vblob@bond@@V?$allocator@Vblob@bond@@@std@@@std@@AEAAPEAVblob@bond@@QEAV23@AEAV?$shared_ptr@$$BY0A@D@boost@@AEAI2@Z @ 0x18013120C (--$_Emplace_reallocate@AEAV-$shared_ptr@$$BY0A@D@boost@@AEAIAEAI@-$vector@Vblob@bond@@V-$allocat.c)
 *     ?Write@?$OutputMemoryStream@V?$allocator@D@std@@@bond@@QEAAXPEBXI@Z @ 0x180135F44 (-Write@-$OutputMemoryStream@V-$allocator@D@std@@@bond@@QEAAXPEBXI@Z.c)
 *     ?output_buffer_to_buffer@cloud_store@wil@@CA?AV?$com_ptr_t@UIBuffer@Streams@Storage@Windows@@Uerr_exception_policy@wil@@@2@AEBV?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@Z @ 0x180137864 (-output_buffer_to_buffer@cloud_store@wil@@CA-AV-$com_ptr_t@UIBuffer@Streams@Storage@Windows@@Uer.c)
 * Callees:
 *     ?checked_add@detail@bond@@YAPEBDPEBDI@Z @ 0x1800AB088 (-checked_add@detail@bond@@YAPEBDPEBDI@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall bond::blob::blob(__int64 a1, unsigned __int64 *a2, unsigned int a3, unsigned int a4)
{
  unsigned __int64 v7; // rax

  *(_QWORD *)a1 = bond::detail::checked_add(*a2, (const char *)a3);
  v7 = a2[1];
  *(_QWORD *)(a1 + 8) = v7;
  if ( v7 )
    _InterlockedIncrement((volatile signed __int32 *)(v7 + 8));
  *(_DWORD *)(a1 + 16) = a4;
  bond::detail::checked_add(*(_QWORD *)a1, (const char *)a4);
  return a1;
}

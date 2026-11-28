/*
 * XREFs of ?Finish@DeflateStream@@QEAA?AV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@XZ @ 0x18013F7F0
 * Callers:
 *     ?Commit@AsimovEventBuffer@Diagnostics@Microsoft@@QEBA?AUAsimovConstantEventBuffer@23@XZ @ 0x180092550 (-Commit@AsimovEventBuffer@Diagnostics@Microsoft@@QEBA-AUAsimovConstantEventBuffer@23@XZ.c)
 *     ?SerializeCompressedString@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$basic_string_view@DU?$char_traits@D@std@@@7@@Z @ 0x18013F67C (-SerializeCompressedString@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonI.c)
 * Callees:
 *     ?Deflate@DeflateStream@@AEAAXV?$span@$$CBW4byte@gsl@@$0?0@gsl@@_N@Z @ 0x180087020 (-Deflate@DeflateStream@@AEAAXV-$span@$$CBW4byte@gsl@@$0-0@gsl@@_N@Z.c)
 */

_QWORD *__fastcall DeflateStream::Finish(__int64 a1, _QWORD *a2)
{
  _QWORD *result; // rax
  __int64 v5[3]; // [rsp+20h] [rbp-18h] BYREF

  *(_OWORD *)v5 = 0uLL;
  DeflateStream::Deflate((Deflate *)a1, v5, 1u);
  *(_BYTE *)(a1 + 112) = 1;
  *a2 = 0LL;
  a2[1] = 0LL;
  a2[2] = 0LL;
  *a2 = *(_QWORD *)(a1 + 88);
  a2[1] = *(_QWORD *)(a1 + 96);
  a2[2] = *(_QWORD *)(a1 + 104);
  result = a2;
  *(_QWORD *)(a1 + 88) = 0LL;
  *(_QWORD *)(a1 + 96) = 0LL;
  *(_QWORD *)(a1 + 104) = 0LL;
  return result;
}

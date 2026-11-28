/*
 * XREFs of ??0InflateStream@@QEAA@XZ @ 0x1800D8F40
 * Callers:
 *     ?DeserializeCompressedString@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@23@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@7@@Z @ 0x1800D7450 (-DeserializeCompressedString@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJs.c)
 *     ?ParseEndpointResponse@AsimovUploadWorkItem@Diagnostics@Microsoft@@CAXV?$basic_string_view@DU?$char_traits@D@std@@@std@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@AEAK2@Z @ 0x18011F2CC (-ParseEndpointResponse@AsimovUploadWorkItem@Diagnostics@Microsoft@@CAXV-$basic_string_view@DU-$c.c)
 *     ?ReadCompressedFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEAXAEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1801C6260 (-ReadCompressedFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEAXAEAV-$basic_string@DU-$char_t.c)
 *     ??$make_unique@VInflateStream@@$$V$0A@@std@@YA?AV?$unique_ptr@VInflateStream@@U?$default_delete@VInflateStream@@@std@@@0@XZ @ 0x18020935C (--$make_unique@VInflateStream@@$$V$0A@@std@@YA-AV-$unique_ptr@VInflateStream@@U-$default_delete@.c)
 * Callees:
 *     inflateInit3_ @ 0x1800D91CC (inflateInit3_.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801338B0 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     memset_0 @ 0x1801693B4 (memset_0.c)
 */

InflateStream *__fastcall InflateStream::InflateStream(InflateStream *this)
{
  __int128 v2; // xmm0
  __int128 v3; // xmm1
  __int128 v4; // xmm0
  __int128 v5; // xmm1
  __int128 v6; // xmm0
  int v8; // [rsp+20h] [rbp-78h]
  _OWORD v9[5]; // [rsp+30h] [rbp-68h] BYREF
  __int64 v10; // [rsp+80h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  memset_0(v9, 0, 0x58uLL);
  v2 = v9[0];
  *((_BYTE *)this + 88) = 0;
  v3 = v9[1];
  *(_OWORD *)this = v2;
  v4 = v9[2];
  *((_OWORD *)this + 1) = v3;
  v5 = v9[3];
  *((_OWORD *)this + 2) = v4;
  v6 = v9[4];
  *((_OWORD *)this + 3) = v5;
  *(_QWORD *)&v5 = v10;
  *((_OWORD *)this + 4) = v6;
  *((_QWORD *)this + 10) = v5;
  if ( (unsigned int)inflateInit3_(this) )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x24,
      (unsigned int)"onecore\\base\\telemetry\\utc\\include\\InflateStream.h",
      (const char *)0x80004005LL,
      v8);
  return this;
}

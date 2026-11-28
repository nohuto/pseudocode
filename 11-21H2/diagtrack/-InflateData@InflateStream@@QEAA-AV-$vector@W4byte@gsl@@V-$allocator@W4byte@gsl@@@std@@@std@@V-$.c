/*
 * XREFs of ?InflateData@InflateStream@@QEAA?AV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x1800E5D28
 * Callers:
 *     ?ParseEndpointResponse@AsimovUploadWorkItem@Diagnostics@Microsoft@@CAXV?$basic_string_view@DU?$char_traits@D@std@@@std@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@AEAK2@Z @ 0x18005C0E4 (-ParseEndpointResponse@AsimovUploadWorkItem@Diagnostics@Microsoft@@CAXV-$basic_string_view@DU-$c.c)
 *     ?Finish@InflateStream@@QEAA?AV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@XZ @ 0x1800E5314 (-Finish@InflateStream@@QEAA-AV-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@XZ.c)
 *     ?DeserializeCompressedString@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@23@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@7@@Z @ 0x1800E572C (-DeserializeCompressedString@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJs.c)
 *     ?ReadCompressedFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEAXAEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1801BFBF0 (-ReadCompressedFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEAXAEAV-$basic_string@DU-$char_t.c)
 *     ?Write@FileWrapStream@Diagnostics@Microsoft@@UEAAJPEBXKPEAK@Z @ 0x180202190 (-Write@FileWrapStream@Diagnostics@Microsoft@@UEAAJPEBXKPEAK@Z.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003BD94 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Insert_range@PEAW4byte@gsl@@@?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@AEAAXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@W4byte@gsl@@@std@@@std@@@1@PEAW4byte@gsl@@1Uforward_iterator_tag@1@@Z @ 0x1800E5B4C (--$_Insert_range@PEAW4byte@gsl@@@-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@AEAAX.c)
 *     inflate @ 0x1800E5E80 (inflate.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     _alloca_probe @ 0x18030A8B0 (_alloca_probe.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall InflateStream::InflateData(__int64 a1, _QWORD *a2, __int64 *a3)
{
  int v5; // ebx
  __int64 v6; // rbp
  int v7; // r14d
  int v9; // [rsp+20h] [rbp-1058h]
  __int128 v10; // [rsp+30h] [rbp-1048h] BYREF
  __int64 v11; // [rsp+40h] [rbp-1038h]
  _QWORD *v12; // [rsp+48h] [rbp-1030h]
  _BYTE v13[4096]; // [rsp+50h] [rbp-1028h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1078h] [rbp+0h]

  v12 = a2;
  v5 = 0;
  if ( *(_BYTE *)(a1 + 88) )
  {
    *a2 = 0LL;
    a2[1] = 0LL;
    a2[2] = 0LL;
  }
  else
  {
    v6 = *a3;
    *(_QWORD *)a1 = a3[1];
    *(_DWORD *)(a1 + 8) = v6;
    v10 = 0LL;
    v11 = 0LL;
    v7 = 0;
    do
    {
      if ( !*(_DWORD *)(a1 + 8) && v6 )
        break;
      *(_QWORD *)(a1 + 16) = v13;
      *(_DWORD *)(a1 + 24) = 4096;
      v7 = inflate(a1, v6 == 0 ? 4 : 0);
      std::vector<enum gsl::byte>::_Insert_range<enum gsl::byte *>(
        &v10,
        *((_BYTE **)&v10 + 1),
        v13,
        &v13[4096 - *(_DWORD *)(a1 + 24)]);
    }
    while ( !v7 );
    if ( v7 == 1 )
    {
      *(_BYTE *)(a1 + 88) = 1;
    }
    else
    {
      LOBYTE(v5) = v6 == 0;
      if ( v7 != v5 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x60,
          (int)"onecore\\Base\\telemetry\\utc\\include\\InflateStream.h",
          (const char *)0x80004005LL,
          v9);
    }
    *(_OWORD *)a2 = v10;
    a2[2] = v11;
  }
  return a2;
}

/*
 * XREFs of ?InflateData@InflateStream@@QEAA?AV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x1800D7648
 * Callers:
 *     ?DeserializeCompressedString@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@23@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@7@@Z @ 0x1800D7450 (-DeserializeCompressedString@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJs.c)
 *     ?Finish@InflateStream@@QEAA?AV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@XZ @ 0x1800D906C (-Finish@InflateStream@@QEAA-AV-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@XZ.c)
 *     ?ParseEndpointResponse@AsimovUploadWorkItem@Diagnostics@Microsoft@@CAXV?$basic_string_view@DU?$char_traits@D@std@@@std@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@AEAK2@Z @ 0x18011F2CC (-ParseEndpointResponse@AsimovUploadWorkItem@Diagnostics@Microsoft@@CAXV-$basic_string_view@DU-$c.c)
 *     ?ReadCompressedFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEAXAEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1801C6260 (-ReadCompressedFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEAXAEAV-$basic_string@DU-$char_t.c)
 *     ?Write@FileWrapStream@Diagnostics@Microsoft@@UEAAJPEBXKPEAK@Z @ 0x18020B200 (-Write@FileWrapStream@Diagnostics@Microsoft@@UEAAJPEBXKPEAK@Z.c)
 * Callees:
 *     inflate @ 0x1800D77A4 (inflate.c)
 *     ??$_Insert_range@PEAW4byte@gsl@@@?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@AEAAXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@W4byte@gsl@@@std@@@std@@@1@PEAW4byte@gsl@@1Uforward_iterator_tag@1@@Z @ 0x1800D8D78 (--$_Insert_range@PEAW4byte@gsl@@@-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@AEAAX.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801338B0 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     _alloca_probe @ 0x180345710 (_alloca_probe.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall InflateStream::InflateData(__int64 a1, _QWORD *a2, __int64 *a3)
{
  int v5; // ebx
  __int64 v6; // r14
  int v7; // r15d
  int v9; // [rsp+20h] [rbp-E0h]
  __int128 v10; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v11; // [rsp+40h] [rbp-C0h]
  _QWORD *v12; // [rsp+50h] [rbp-B0h]
  _BYTE v13[4096]; // [rsp+60h] [rbp-A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1098h] [rbp+F98h]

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
        *((_QWORD *)&v10 + 1),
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
          (unsigned int)"onecore\\base\\telemetry\\utc\\include\\InflateStream.h",
          (const char *)0x80004005LL,
          v9);
    }
    *(_OWORD *)a2 = v10;
    a2[2] = v11;
  }
  return a2;
}

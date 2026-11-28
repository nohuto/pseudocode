/*
 * XREFs of ??$load_nothrow@Utest_flag@tip2@@@tson@@YAXAEAVinput_archive@0@AEAV?$vector_nothrow@Utest_flag@tip2@@@tip2@@@Z @ 0x1800AEC08
 * Callers:
 *     ??$process@V?$nvp@AEAV?$vector_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@@tip2@@@tson@@V?$nvp@AEAV?$vector_nothrow@VStoredFailureInfo@wil@@@tip2@@@2@V?$nvp@AEAV?$vector_nothrow@Utest_flag@tip2@@@tip2@@@2@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEAV?$vector_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@@tip2@@@1@$$QEAV?$nvp@AEAV?$vector_nothrow@VStoredFailureInfo@wil@@@tip2@@@1@$$QEAV?$nvp@AEAV?$vector_nothrow@Utest_flag@tip2@@@tip2@@@1@@Z @ 0x1800AF290 (--$process@V-$nvp@AEAV-$vector_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAD.c)
 * Callees:
 *     __security_check_cookie @ 0x18009A680 (__security_check_cookie.c)
 *     memset_0 @ 0x18009C969 (memset_0.c)
 *     ??$?RAEAUsize_tag@tson@@@input_archive@tson@@QEAAAEAV01@AEAUsize_tag@1@@Z @ 0x1800ADFB8 (--$-RAEAUsize_tag@tson@@@input_archive@tson@@QEAAAEAV01@AEAUsize_tag@1@@Z.c)
 *     ??0test_flag@tip2@@QEAA@$$QEAU01@@Z @ 0x1800B0B70 (--0test_flag@tip2@@QEAA@$$QEAU01@@Z.c)
 *     ?clear@?$vector_nothrow@Utest_flag@tip2@@@tip2@@QEAAXXZ @ 0x1800B856C (-clear@-$vector_nothrow@Utest_flag@tip2@@@tip2@@QEAAXXZ.c)
 *     ?finishNode@input_archive@tson@@QEAAXXZ @ 0x1800B9798 (-finishNode@input_archive@tson@@QEAAXXZ.c)
 *     ?load_nothrow@tson@@YAXAEAVinput_archive@1@AEAUtest_flag@tip2@@@Z @ 0x1800B9AC8 (-load_nothrow@tson@@YAXAEAVinput_archive@1@AEAUtest_flag@tip2@@@Z.c)
 *     ?reserve@?$vector_nothrow@Utest_flag@tip2@@@tip2@@QEAA_N_K@Z @ 0x1800BA438 (-reserve@-$vector_nothrow@Utest_flag@tip2@@@tip2@@QEAA_N_K@Z.c)
 *     ?startNode@input_archive@tson@@QEAAXXZ @ 0x1800BB3E8 (-startNode@input_archive@tson@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
HRESULT __fastcall tson::load_nothrow<tip2::test_flag>(tson *this, _QWORD *a2)
{
  HRESULT result; // eax
  __int64 v5; // rbx
  struct tip2::test_flag *v6; // r8
  unsigned __int64 v7; // rcx
  unsigned __int64 v8; // rdx
  __int64 v9; // rdx
  char v10; // al
  __int64 v11; // [rsp+20h] [rbp-98h] BYREF
  _BYTE v12[16]; // [rsp+30h] [rbp-88h] BYREF
  PROPVARIANT pvar; // [rsp+40h] [rbp-78h] BYREF

  v11 = 0LL;
  tson::input_archive::operator()<tson::size_tag &>((__int64)this, &v11);
  result = tip2::vector_nothrow<tip2::test_flag>::clear(a2);
  v5 = v11;
  while ( v5 )
  {
    --v5;
    memset(&pvar, 0, sizeof(pvar));
    memset_0(v12, 0, 0x68uLL);
    tson::input_archive::startNode(this);
    tson::load_nothrow(this, (struct tson::input_archive *)v12, v6);
    tson::input_archive::finishNode(this);
    v7 = a2[2];
    v8 = a2[1];
    if ( v7 < v8
      || (!v8 ? (v9 = 10LL) : (v9 = 2 * v8),
          v10 = tip2::vector_nothrow<tip2::test_flag>::reserve(a2, v9),
          v7 = a2[2],
          v10) )
    {
      tip2::test_flag::test_flag(*a2 + 104 * v7, v12);
      ++a2[2];
    }
    result = PropVariantClear(&pvar);
  }
  return result;
}

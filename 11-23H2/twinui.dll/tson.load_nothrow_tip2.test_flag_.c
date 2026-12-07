/*
 * XREFs of ??$load_nothrow@Utest_flag@tip2@@@tson@@YAXAEAVinput_archive@0@AEAV?$vector_nothrow@Utest_flag@tip2@@@tip2@@@Z
 * Callers:
 *     ??$process@V?$nvp@AEAV?$vector_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@@tip2@@@tson@@V?$nvp@AEAV?$vector_nothrow@VStoredFailureInfo@wil@@@tip2@@@2@V?$nvp@AEAV?$vector_nothrow@Utest_flag@tip2@@@tip2@@@2@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEAV?$vector_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@@tip2@@@1@$$QEAV?$nvp@AEAV?$vector_nothrow@VStoredFailureInfo@wil@@@tip2@@@1@$$QEAV?$nvp@AEAV?$vector_nothrow@Utest_flag@tip2@@@tip2@@@1@@Z
 * Callees:
 *     ??$?RAEAUsize_tag@tson@@@input_archive@tson@@QEAAAEAV01@AEAUsize_tag@1@@Z
 *     ??0test_flag@tip2@@QEAA@$$QEAU01@@Z
 *     ?clear@?$vector_nothrow@Utest_flag@tip2@@@tip2@@QEAAXXZ
 *     ?finishNode@input_archive@tson@@QEAAXXZ
 *     ?load_nothrow@tson@@YAXAEAVinput_archive@1@AEAUtest_flag@tip2@@@Z
 *     ?reserve@?$vector_nothrow@Utest_flag@tip2@@@tip2@@QEAA_N_K@Z
 *     ?startNode@input_archive@tson@@QEAAXXZ
 *     __security_check_cookie
 *     memset_0
 */

// Hidden C++ exception states: #wind=1
void __fastcall tson::load_nothrow<tip2::test_flag>(tson *this, void **a2)
{
  __int64 v4; // rbx
  struct tip2::test_flag *v5; // r8
  __int64 v6; // rdx
  void *v7; // rcx
  void *v8; // rdx
  unsigned __int64 v9; // rdx
  char v10; // al
  __int64 v11; // [rsp+20h] [rbp-98h] BYREF
  _BYTE v12[16]; // [rsp+30h] [rbp-88h] BYREF
  PROPVARIANT pvar; // [rsp+40h] [rbp-78h] BYREF

  v11 = 0LL;
  tson::input_archive::operator()<tson::size_tag &>((__int64)this, &v11);
  tip2::vector_nothrow<tip2::test_flag>::clear(a2);
  v4 = v11;
  while ( v4 )
  {
    --v4;
    memset(&pvar, 0, sizeof(pvar));
    memset_0(v12, 0, 0x68uLL);
    tson::input_archive::startNode(this);
    tson::load_nothrow(this, (struct tson::input_archive *)v12, v5);
    tson::input_archive::finishNode(this, v6);
    v7 = a2[2];
    v8 = a2[1];
    if ( v7 < v8
      || (!v8 ? (v9 = 10LL) : (v9 = 2LL * (_QWORD)v8),
          v10 = tip2::vector_nothrow<tip2::test_flag>::reserve(a2, v9),
          v7 = a2[2],
          v10) )
    {
      tip2::test_flag::test_flag((__int64)*a2 + 104 * (_QWORD)v7, (__int64)v12);
      a2[2] = (char *)a2[2] + 1;
    }
    PropVariantClear(&pvar);
  }
}

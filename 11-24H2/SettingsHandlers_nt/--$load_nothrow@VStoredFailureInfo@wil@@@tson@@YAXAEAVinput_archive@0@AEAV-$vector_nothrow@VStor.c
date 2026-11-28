/*
 * XREFs of ??$load_nothrow@VStoredFailureInfo@wil@@@tson@@YAXAEAVinput_archive@0@AEAV?$vector_nothrow@VStoredFailureInfo@wil@@@tip2@@@Z @ 0x18010909C
 * Callers:
 *     ?deserialize_data@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAXAEBUTestInfo@TestInfo_ODR_guard@@@Z @ 0x18010AED0 (-deserialize_data@-$shared_data@$00$0A@$0A@@details@tip2@@AEAAXAEBUTestInfo@TestInfo_ODR_guard@@.c)
 * Callees:
 *     ?reset@shared_buffer@details@wil@@QEAAXXZ @ 0x18005C62C (-reset@shared_buffer@details@wil@@QEAAXXZ.c)
 *     memset_0 @ 0x18005EBBC (memset_0.c)
 *     ?clear@?$vector_nothrow@VStoredFailureInfo@wil@@@tip2@@QEAAXXZ @ 0x1800DBD4C (-clear@-$vector_nothrow@VStoredFailureInfo@wil@@@tip2@@QEAAXXZ.c)
 *     ?finishNode@input_archive@tson@@QEAAXXZ @ 0x1800DC7F0 (-finishNode@input_archive@tson@@QEAAXXZ.c)
 *     ?push_back@?$vector_nothrow@VStoredFailureInfo@wil@@@tip2@@QEAA_N$$QEAVStoredFailureInfo@wil@@@Z @ 0x1800DCCFC (-push_back@-$vector_nothrow@VStoredFailureInfo@wil@@@tip2@@QEAA_N$$QEAVStoredFailureInfo@wil@@@Z.c)
 *     ?startNode@input_archive@tson@@QEAAXXZ @ 0x1800DDC28 (-startNode@input_archive@tson@@QEAAXXZ.c)
 *     ??$?RAEAUsize_tag@tson@@@input_archive@tson@@QEAAAEAV01@AEAUsize_tag@1@@Z @ 0x180108A58 (--$-RAEAUsize_tag@tson@@@input_archive@tson@@QEAAAEAV01@AEAUsize_tag@1@@Z.c)
 *     ?load_nothrow@tson@@YAXAEAVinput_archive@1@AEAVStoredFailureInfo@wil@@@Z @ 0x18010BB24 (-load_nothrow@tson@@YAXAEAVinput_archive@1@AEAVStoredFailureInfo@wil@@@Z.c)
 */

void __fastcall tson::load_nothrow<wil::StoredFailureInfo>(tson *this, _QWORD *a2)
{
  __int64 i; // rbx
  struct wil::StoredFailureInfo *v5; // r8
  _BYTE v6[152]; // [rsp+20h] [rbp-B8h] BYREF
  volatile signed __int32 *v7[3]; // [rsp+B8h] [rbp-20h] BYREF
  __int64 v8; // [rsp+F0h] [rbp+18h] BYREF

  v8 = 0LL;
  tson::input_archive::operator()<tson::size_tag &>((__int64)this, &v8);
  tip2::vector_nothrow<wil::StoredFailureInfo>::clear(a2);
  for ( i = v8; i; --i )
  {
    v7[0] = 0LL;
    v7[1] = 0LL;
    memset_0(v6, 0, sizeof(v6));
    tson::input_archive::startNode(this);
    tson::load_nothrow(this, (struct tson::input_archive *)v6, v5);
    tson::input_archive::finishNode(this);
    tip2::vector_nothrow<wil::StoredFailureInfo>::push_back(a2, (__int64)v6);
    wil::details::shared_buffer::reset(v7);
  }
}

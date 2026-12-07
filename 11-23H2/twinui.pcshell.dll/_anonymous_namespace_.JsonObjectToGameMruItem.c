/*
 * XREFs of _anonymous_namespace_::JsonObjectToGameMruItem
 * Callers:
 *     ?DeserializeFromJsonFile@JsonGameMruManager@@AEAAXUwrite_lock_required@wil@@@Z
 * Callees:
 *     ??$?0AEAV?$time_point@Usystem_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0JIJGIA@@std@@@23@@chrono@std@@AEAUhstring@winrt@@AEAU34@AEAU34@@?$_Ref_count_obj2@UGameMruItem@@@std@@QEAA@AEAV?$time_point@Usystem_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0JIJGIA@@std@@@23@@chrono@1@AEAUhstring@winrt@@11@Z
 *     ??2@YAPEAX_K@Z
 *     ??Bhstring@winrt@@QEBA?AV?$basic_string_view@GU?$char_traits@G@std@@@std@@XZ
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?create_string_reference@hstring@param@winrt@@AEAAXQEBG_K@Z
 *     ?GetNamedString@?$consume_Windows_Data_Json_IJsonObjectWithDefaultValues@UJsonObject@Json@Data@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@0@Z
 *     _anonymous_namespace_::TimeStringToTimePoint
 */

// Hidden C++ exception states: #wind=4
_QWORD *__fastcall anonymous_namespace_::JsonObjectToGameMruItem(_QWORD *a1, __int64 *a2)
{
  __int64 v4; // r8
  void *v5; // rax
  __int64 v6; // rax
  const char *v7; // r9
  _QWORD *result; // rax
  volatile signed __int32 *v9; // [rsp+30h] [rbp-A8h] BYREF
  volatile signed __int32 *v10[2]; // [rsp+38h] [rbp-A0h] BYREF
  __int64 v11; // [rsp+48h] [rbp-90h] BYREF
  _OWORD v12[2]; // [rsp+50h] [rbp-88h] BYREF
  _QWORD v13[4]; // [rsp+70h] [rbp-68h] BYREF
  _QWORD v14[4]; // [rsp+90h] [rbp-48h] BYREF
  _QWORD v15[5]; // [rsp+B0h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]
  volatile signed __int32 *v19; // [rsp+F0h] [rbp+18h] BYREF
  volatile signed __int32 *v20; // [rsp+F8h] [rbp+20h] BYREF

  winrt::param::hstring::create_string_reference((winrt::param::hstring *)v14, &Buffer, 0);
  winrt::param::hstring::create_string_reference((winrt::param::hstring *)v15, L"LastLaunched", 12);
  try
  {
    winrt::impl::consume_Windows_Data_Json_IJsonObjectWithDefaultValues<winrt::Windows::Data::Json::JsonObject>::GetNamedString(
      a2,
      v10,
      v15,
      v14);
    v12[0] = *(_OWORD *)winrt::hstring::operator std::basic_string_view<unsigned short>((__int64 *)v10, v13);
    anonymous_namespace_::TimeStringToTimePoint(&v11, (_WORD **)v12, v4);
    winrt::param::hstring::create_string_reference((winrt::param::hstring *)v13, &Buffer, 0);
    winrt::param::hstring::create_string_reference((winrt::param::hstring *)v12, L"Title", 5);
    winrt::impl::consume_Windows_Data_Json_IJsonObjectWithDefaultValues<winrt::Windows::Data::Json::JsonObject>::GetNamedString(
      a2,
      &v9,
      v12,
      v13);
    winrt::param::hstring::create_string_reference((winrt::param::hstring *)v15, &Buffer, 0);
    winrt::param::hstring::create_string_reference((winrt::param::hstring *)v14, L"Aumid", 5);
    winrt::impl::consume_Windows_Data_Json_IJsonObjectWithDefaultValues<winrt::Windows::Data::Json::JsonObject>::GetNamedString(
      a2,
      &v20,
      v14,
      v15);
    winrt::param::hstring::create_string_reference((winrt::param::hstring *)v13, &Buffer, 0);
    winrt::param::hstring::create_string_reference((winrt::param::hstring *)v12, L"ExePath", 7);
    winrt::impl::consume_Windows_Data_Json_IJsonObjectWithDefaultValues<winrt::Windows::Data::Json::JsonObject>::GetNamedString(
      a2,
      &v19,
      v12,
      v13);
    v5 = operator new(120LL);
    v6 = std::_Ref_count_obj2<GameMruItem>::_Ref_count_obj2<GameMruItem>(
           (__int64)v5,
           (__int64)&v11,
           (__int64)&v9,
           (__int64)&v20,
           (__int64 *)&v19);
    *a1 = v6 + 16;
    a1[1] = v6;
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v19);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v20);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v9);
    winrt::handle_type<winrt::impl::hstring_traits>::close(v10);
    result = a1;
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x47,
      (unsigned int)"pcshell\\twinui\\broadcastdvrcomponent\\lib\\gamemrumanager.cpp",
      v7);
    *a1 = 0LL;
    a1[1] = 0LL;
    return a1;
  }
  return result;
}

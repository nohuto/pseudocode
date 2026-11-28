/*
 * XREFs of ??$move@V?$span_iterator@U?$pair@U?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@std@@@details@gsl@@V?$insert_iterator@V?$map@U?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_KU?$less@U?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@std@@@2@@std@@@std@@@std@@YA?AV?$insert_iterator@V?$map@U?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_KU?$less@U?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@std@@@2@@std@@@0@V?$span_iterator@U?$pair@U?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@std@@@details@gsl@@0V10@@Z @ 0x18025A5FC
 * Callers:
 *     ?TryUpdateSnapshotConditionalTimer@SnapshotManager@Diagnostics@Microsoft@@AEAAJV?$span@U?$pair@U?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@std@@$0?0@gsl@@@Z @ 0x18025C844 (-TryUpdateSnapshotConditionalTimer@SnapshotManager@Diagnostics@Microsoft@@AEAAJV-$span@U-$pair@U.c)
 * Callees:
 *     ??$_Move_unchecked@PEAU?$pair@U?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@std@@V?$insert_iterator@V?$map@U?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_KU?$less@U?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@std@@@2@@std@@@2@@std@@YA?AV?$insert_iterator@V?$map@U?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_KU?$less@U?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@std@@@2@@std@@@0@PEAU?$pair@U?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@0@0V10@@Z @ 0x18025A328 (--$_Move_unchecked@PEAU-$pair@U-$pair@KV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@.c)
 */

_OWORD *__fastcall std::move<gsl::details::span_iterator<std::pair<std::pair<unsigned long,std::wstring>,unsigned __int64>>,std::insert_iterator<std::map<std::pair<unsigned long,std::wstring>,unsigned __int64>>>(
        _OWORD *a1,
        __int128 *a2,
        __int128 *a3,
        __int128 *a4)
{
  __int128 v4; // xmm2
  __int128 v6; // xmm1
  __int64 v7; // r8
  __int64 v8; // rdx
  __int128 v9; // xmm0
  _OWORD *result; // rax
  __int128 v11; // [rsp+20h] [rbp-48h] BYREF
  unsigned __int64 v12; // [rsp+30h] [rbp-38h]
  __int128 v13; // [rsp+40h] [rbp-28h] BYREF
  unsigned __int64 v14; // [rsp+50h] [rbp-18h]

  v4 = *a3;
  v6 = *a2;
  v14 = *((_QWORD *)a3 + 2);
  v12 = *((_QWORD *)a2 + 2);
  v13 = v4;
  v11 = v6;
  if ( v6 != v4 || v12 > v14 )
  {
    _o_terminate(v6, a2);
    __debugbreak();
    JUMPOUT(0x18025A698LL);
  }
  v7 = *((_QWORD *)a3 + 2);
  v8 = *((_QWORD *)a2 + 2);
  v11 = *a4;
  v9 = *std::_Move_unchecked<std::pair<std::pair<unsigned long,std::wstring>,unsigned __int64> *,std::insert_iterator<std::map<std::pair<unsigned long,std::wstring>,unsigned __int64>>>(
          &v13,
          v8,
          v7,
          (__int64 **)&v11);
  result = a1;
  *a1 = v9;
  return result;
}

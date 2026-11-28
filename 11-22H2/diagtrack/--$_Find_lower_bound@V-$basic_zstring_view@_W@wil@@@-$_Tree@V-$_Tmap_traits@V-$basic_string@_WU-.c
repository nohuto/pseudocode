/*
 * XREFs of ??$_Find_lower_bound@V?$basic_zstring_view@_W@wil@@@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@@std@@@2@$0A@@std@@@std@@IEBA?AU?$_Tree_find_result@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@@std@@PEAX@std@@@1@AEBV?$basic_zstring_view@_W@wil@@@Z @ 0x1801D45F0
 * Callers:
 *     ??$_Find@V?$basic_zstring_view@_W@wil@@@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@@std@@@2@$0A@@std@@@std@@AEBAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@@std@@PEAX@1@AEBV?$basic_zstring_view@_W@wil@@@Z @ 0x1801D4330 (--$_Find@V-$basic_zstring_view@_W@wil@@@-$_Tree@V-$_Tmap_traits@V-$basic_string@_WU-$char_traits.c)
 * Callees:
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x180081740 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ??$?M_WU?$char_traits@_W@std@@$00@std@@YA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@0@0@Z @ 0x1800A7DC0 (--$-M_WU-$char_traits@_W@std@@$00@std@@YA_NV-$basic_string_view@_WU-$char_traits@_W@std@@@0@0@Z.c)
 *     ?_Get_scary@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@@std@@@2@$0A@@std@@@std@@IEBAPEBV?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@@std@@@std@@@2@XZ @ 0x1800FBF90 (-_Get_scary@-$_Tree@V-$_Tmap_traits@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@.c)
 */

void *__fastcall std::_Tree<std::_Tmap_traits<std::wstring,std::shared_ptr<Microsoft::Diagnostics::Metadata>,std::less<void>,std::allocator<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::Metadata>>>,0>>::_Find_lower_bound<wil::basic_zstring_view<wchar_t>>(
        __int64 a1,
        void *a2,
        __m128i *a3)
{
  __int64 *v4; // [rsp+28h] [rbp-C0h]
  __int64 scary; // [rsp+30h] [rbp-B8h]
  _QWORD v6[6]; // [rsp+38h] [rbp-B0h] BYREF
  __m128i v7; // [rsp+70h] [rbp-78h]
  __m128i v8; // [rsp+80h] [rbp-68h]
  __int128 v9; // [rsp+90h] [rbp-58h]
  __m128i v10; // [rsp+A0h] [rbp-48h] BYREF
  __int128 v11; // [rsp+B0h] [rbp-38h] BYREF
  _QWORD v12[5]; // [rsp+C0h] [rbp-28h] BYREF

  scary = std::_Tree<std::_Tmap_traits<std::wstring,std::shared_ptr<Microsoft::Diagnostics::Metadata>,std::less<void>,std::allocator<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::Metadata>>>,0>>::_Get_scary(a1);
  v6[0] = *(_QWORD *)(*(_QWORD *)scary + 8LL);
  LODWORD(v6[1]) = 0;
  v6[2] = *(_QWORD *)scary;
  v4 = (__int64 *)v6[0];
  while ( !*((_BYTE *)v4 + 25) )
  {
    v6[0] = v4;
    v6[3] = a1;
    v6[4] = a1;
    v6[5] = v4 + 4;
    v7 = *a3;
    v8 = v7;
    v9 = *(_OWORD *)std::wstring::operator std::wstring_view(v4 + 4, v12);
    v10 = v7;
    v11 = v9;
    if ( (unsigned __int8)std::operator<<wchar_t,std::char_traits<wchar_t>,1>(&v11, &v10) )
    {
      LODWORD(v6[1]) = 0;
      v4 = (__int64 *)v4[2];
    }
    else
    {
      LODWORD(v6[1]) = 1;
      v6[2] = v4;
      v4 = (__int64 *)*v4;
    }
  }
  qmemcpy(a2, v6, 0x18uLL);
  return a2;
}

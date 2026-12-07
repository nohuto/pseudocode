/*
 * XREFs of ?GetSortedUniqueProcessList@BroadcastDVRComponent@@AEAAXAEBV?$vector@U?$pair@KVString@Internal@Windows@@@std@@V?$allocator@U?$pair@KVString@Internal@Windows@@@std@@@2@@std@@AEAV?$vector@VString@Internal@Windows@@V?$allocator@VString@Internal@Windows@@@std@@@3@@Z
 * Callers:
 *     ?EvaluateAppForGameMode@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUBroadcastDVRActiveAppInfo@@@Z
 * Callees:
 *     ??$_Emplace_reallocate@VString@Internal@Windows@@@?$vector@VString@Internal@Windows@@V?$allocator@VString@Internal@Windows@@@std@@@std@@QEAAPEAVString@Internal@Windows@@QEAV234@$$QEAV234@@Z
 *     ??$_Sort_unchecked@PEAVString@Internal@Windows@@U?$less@X@std@@@std@@YAXPEAVString@Internal@Windows@@0_JU?$less@X@0@@Z
 *     ??$unique@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@VString@Internal@Windows@@@std@@@std@@@std@@U?$equal_to@X@2@@std@@YA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@VString@Internal@Windows@@@std@@@std@@@0@V10@0U?$equal_to@X@0@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_Reallocate_exactly@?$vector@VString@Internal@Windows@@V?$allocator@VString@Internal@Windows@@@std@@@std@@AEAAX_K@Z
 *     ?_Tidy@?$vector@VString@Internal@Windows@@V?$allocator@VString@Internal@Windows@@@std@@@std@@AEAAXXZ
 *     ?erase@?$vector@VString@Internal@Windows@@V?$allocator@VString@Internal@Windows@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@VString@Internal@Windows@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@VString@Internal@Windows@@@std@@@std@@@2@0@Z
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
void __fastcall BroadcastDVRComponent::GetSortedUniqueProcessList(HSTRING a1, __int64 *a2, __int64 a3)
{
  unsigned __int64 v5; // rdx
  __int64 v6; // rsi
  __int64 v7; // r15
  HSTRING *v8; // rdi
  HRESULT v9; // eax
  HSTRING v10; // rbx
  HSTRING v11; // rcx
  HSTRING *v12; // rbx
  char v13; // r9
  __int128 v14; // [rsp+20h] [rbp-38h] BYREF
  HSTRING *v15; // [rsp+30h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  HSTRING string; // [rsp+60h] [rbp+8h] BYREF
  HSTRING newString; // [rsp+68h] [rbp+10h] BYREF

  string = a1;
  v14 = 0LL;
  v15 = 0LL;
  v5 = (a2[1] - *a2) >> 4;
  if ( v5 )
  {
    if ( v5 > 0x1FFFFFFFFFFFFFFFLL )
    {
      std::_Xlength_error((__int64)"vector too long");
    }
    std::vector<Windows::Internal::String>::_Reallocate_exactly((HSTRING **)&v14, v5);
  }
  v6 = *a2;
  v7 = a2[1];
  v8 = (HSTRING *)*((_QWORD *)&v14 + 1);
  while ( v6 != v7 )
  {
    string = 0LL;
    v9 = WindowsDuplicateString(*(HSTRING *)(v6 + 8), &newString);
    if ( v9 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        2184LL,
        (__int64)"pcshell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
        (const char *)(unsigned int)v9);
      std::vector<Windows::Internal::String>::_Tidy((__int64)&v14);
      return;
    }
    v10 = newString;
    string = newString;
    WindowsDeleteString(0LL);
    if ( v8 == v15 )
    {
      std::vector<Windows::Internal::String>::_Emplace_reallocate<Windows::Internal::String>(
        (HSTRING **)&v14,
        v8,
        &string);
      v8 = (HSTRING *)*((_QWORD *)&v14 + 1);
      v11 = string;
    }
    else
    {
      *v8 = v10;
      v11 = 0LL;
      *((_QWORD *)&v14 + 1) = ++v8;
    }
    if ( v11 )
    {
      WindowsDeleteString(v11);
    }
    v6 += 16LL;
  }
  v12 = (HSTRING *)v14;
  std::_Sort_unchecked<Windows::Internal::String *,std::less<void>>(
    (Windows::Internal::String *)v14,
    (Windows::Internal::String *)v8,
    (__int64)((__int64)v8 - v14) >> 3,
    0LL);
  std::unique<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<Windows::Internal::String>>>,std::equal_to<void>>(
    (HSTRING **)&string,
    v12,
    v8,
    v13);
  std::vector<Windows::Internal::String>::erase((__int64)&v14, (HSTRING **)&string, (HSTRING *)string, v8);
  if ( (__int128 *)a3 != &v14 )
  {
    std::vector<Windows::Internal::String>::_Tidy(a3);
    *(_OWORD *)a3 = v14;
    *(_QWORD *)(a3 + 16) = v15;
    v14 = 0LL;
    v15 = 0LL;
  }
  std::vector<Windows::Internal::String>::_Tidy((__int64)&v14);
}

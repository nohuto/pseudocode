/*
 * XREFs of ??$_Find_lower_bound@$$BY0O@_W@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@@2@$00@std@@@std@@IEBA?AU?$_Tree_find_result@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@PEAX@std@@@1@AEAY0O@$$CB_W@Z @ 0x1800DD5B8
 * Callers:
 *     ?ProcessResponseHeaders@AsimovUploadWorkItem@Diagnostics@Microsoft@@CAXAEBV?$multimap@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@@2@@std@@@Z @ 0x1800DD198 (-ProcessResponseHeaders@AsimovUploadWorkItem@Diagnostics@Microsoft@@CAXAEBV-$multimap@V-$basic_s.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Tree<std::_Tmap_traits<std::wstring,std::wstring,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::pair<std::wstring const,std::wstring>>,1>>::_Find_lower_bound<wchar_t [14]>(
        __int64 *a1,
        __int64 a2)
{
  __int64 v2; // rax
  __int64 *v4; // rbx
  unsigned __int64 v5; // rsi
  __int64 v6; // r8
  int v7; // eax
  int v8; // eax
  bool v9; // cf
  __int64 *v10; // rcx

  v2 = *a1;
  *(_DWORD *)(a2 + 8) = 0;
  *(_QWORD *)(a2 + 16) = v2;
  v4 = *(__int64 **)(v2 + 8);
  *(_QWORD *)a2 = v4;
  while ( !*((_BYTE *)v4 + 25) )
  {
    v9 = (unsigned __int64)v4[7] < 8;
    v10 = v4 + 4;
    *(_QWORD *)a2 = v4;
    if ( !v9 )
      v10 = (__int64 *)v4[4];
    v5 = v4[6];
    v6 = 13LL;
    if ( v5 <= 0xD )
      v6 = v4[6];
    v7 = _o__wcsnicmp(v10, L"kill-duration", v6);
    if ( !v7 )
      v7 = v5 - 13;
    if ( v7 >= 0 )
    {
      *(_QWORD *)(a2 + 16) = v4;
      v8 = 1;
      v4 = (__int64 *)*v4;
    }
    else
    {
      v4 = (__int64 *)v4[2];
      v8 = 0;
    }
    *(_DWORD *)(a2 + 8) = v8;
  }
  return a2;
}

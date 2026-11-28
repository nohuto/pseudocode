/*
 * XREFs of ??$_Find_lower_bound@$$BY0O@_W@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@@2@$00@std@@@std@@IEBA?AU?$_Tree_find_result@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@PEAX@std@@@1@AEAY0O@$$CB_W@Z @ 0x18007BE14
 * Callers:
 *     ?ProcessResponseHeaders@AsimovUploadWorkItem@Diagnostics@Microsoft@@CAXAEBV?$multimap@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@@2@@std@@@Z @ 0x18007D4B4 (-ProcessResponseHeaders@AsimovUploadWorkItem@Diagnostics@Microsoft@@CAXAEBV-$multimap@V-$basic_s.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Tree<std::_Tmap_traits<std::wstring,std::wstring,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::pair<std::wstring const,std::wstring>>,1>>::_Find_lower_bound<wchar_t [14]>(
        __int64 *a1,
        __int64 a2)
{
  __int64 v2; // rax
  __int64 *v4; // rbx
  _QWORD *v5; // rcx
  unsigned __int64 v6; // rsi
  __int64 v7; // r8
  int v8; // eax
  int v9; // eax

  v2 = *a1;
  *(_DWORD *)(a2 + 8) = 0;
  *(_QWORD *)(a2 + 16) = v2;
  v4 = *(__int64 **)(v2 + 8);
  for ( *(_QWORD *)a2 = v4; !*((_BYTE *)v4 + 25); *(_DWORD *)(a2 + 8) = v9 )
  {
    v5 = v4 + 4;
    *(_QWORD *)a2 = v4;
    v6 = v4[6];
    if ( (unsigned __int64)v4[7] >= 8 )
      v5 = (_QWORD *)*v5;
    v7 = v4[6];
    if ( v6 > 0xD )
      v7 = 13LL;
    v8 = _o__wcsnicmp(v5, L"kill-duration", v7);
    if ( !v8 )
      v8 = v6 - 13;
    if ( v8 >= 0 )
    {
      *(_QWORD *)(a2 + 16) = v4;
      v9 = 1;
      v4 = (__int64 *)*v4;
    }
    else
    {
      v4 = (__int64 *)v4[2];
      v9 = 0;
    }
  }
  return a2;
}

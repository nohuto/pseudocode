/*
 * XREFs of ??$?0PEAGAEAPEBGAEAW4tagRECYCLEBIN_TYPE@@@?$_Ref_count_obj2@UCacheData@CRecycleBinManager@@@std@@QEAA@$$QEAPEAGAEAPEBGAEAW4tagRECYCLEBIN_TYPE@@@Z @ 0x180493444
 * Callers:
 *     ?_CacheRecentQueryDetails@CRecycleBinManager@@AEAAJPEBG0W4tagRECYCLEBIN_TYPE@@@Z @ 0x18004FED0 (-_CacheRecentQueryDetails@CRecycleBinManager@@AEAAJPEBG0W4tagRECYCLEBIN_TYPE@@@Z.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x18007FF60 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall std::_Ref_count_obj2<CRecycleBinManager::CacheData>::_Ref_count_obj2<CRecycleBinManager::CacheData>(
        __int64 a1,
        _WORD **a2,
        _WORD **a3,
        int *a4)
{
  __int64 v5; // rsi
  int v6; // edi
  _WORD *v7; // rbx

  *(_OWORD *)a1 = 0LL;
  *(_DWORD *)(a1 + 8) = 1;
  *(_DWORD *)(a1 + 12) = 1;
  *(_QWORD *)a1 = &std::_Ref_count_obj2<CRecycleBinManager::CacheData>::`vftable';
  v5 = a1 + 16;
  v6 = *a4;
  v7 = *a3;
  std::wstring::wstring((_QWORD *)(a1 + 16), *a2);
  std::wstring::wstring((_QWORD *)(v5 + 32), v7);
  *(_DWORD *)(v5 + 64) = v6;
  return a1;
}

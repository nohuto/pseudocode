/*
 * XREFs of ??$_Emplace_reallocate@$$V@?$vector@USuperWetStroke@CSuperWetInkManager@@V?$allocator@USuperWetStroke@CSuperWetInkManager@@@std@@@std@@QEAAPEAUSuperWetStroke@CSuperWetInkManager@@QEAU23@@Z
 * Callers:
 *     ??$emplace_back@$$V@?$vector@USuperWetStroke@CSuperWetInkManager@@V?$allocator@USuperWetStroke@CSuperWetInkManager@@@std@@@std@@QEAA?A_TXZ
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z
 *     ??$_Get_size_of_n@$0GI@@std@@YA_K_K@Z
 *     ??$_Uninitialized_move@PEAUSuperWetStroke@CSuperWetInkManager@@V?$allocator@USuperWetStroke@CSuperWetInkManager@@@std@@@std@@YAPEAUSuperWetStroke@CSuperWetInkManager@@QEAU12@0PEAU12@AEAV?$allocator@USuperWetStroke@CSuperWetInkManager@@@0@@Z
 *     ?_Change_array@?$vector@USuperWetStroke@CSuperWetInkManager@@V?$allocator@USuperWetStroke@CSuperWetInkManager@@@std@@@std@@AEAAXQEAUSuperWetStroke@CSuperWetInkManager@@_K1@Z
 *     memset_0
 */

_QWORD *__fastcall std::vector<CSuperWetInkManager::SuperWetStroke>::_Emplace_reallocate<>(__int64 *a1, __int64 a2)
{
  __int64 v3; // r14
  unsigned __int64 v4; // rbx
  __int64 v6; // rdi
  unsigned __int64 v7; // r14
  unsigned __int64 v8; // rcx
  unsigned __int64 v9; // rdx
  SIZE_T size_of; // rax
  _QWORD *v11; // rbp
  _QWORD *v12; // rdi
  _QWORD *v13; // r8
  __int64 v14; // rdx
  __int64 v15; // rcx

  v3 = 0x4EC4EC4EC4EC4EC5LL * ((a1[1] - *a1) >> 3);
  v4 = 0x276276276276276LL;
  v6 = (a2 - *a1) / 104;
  if ( v3 == 0x276276276276276LL )
  {
    std::_Xlength_error((__int64)"vector too long");
  }
  v7 = v3 + 1;
  v8 = 0x4EC4EC4EC4EC4EC5LL * ((a1[2] - *a1) >> 3);
  v9 = v8 >> 1;
  if ( v8 <= 0x276276276276276LL - (v8 >> 1) )
  {
    v4 = v9 + v8;
    if ( v9 + v8 < v7 )
    {
      v4 = v7;
    }
  }
  size_of = std::_Get_size_of_n<104>(v4);
  v11 = (_QWORD *)std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  v12 = &v11[13 * v6];
  memset_0(v12, 0, 0x68uLL);
  v13 = v11;
  v12[9] = 0LL;
  v12[10] = 0LL;
  v12[11] = 0LL;
  *((_BYTE *)v12 + 96) = 0;
  v14 = a1[1];
  v15 = *a1;
  if ( a2 != v14 )
  {
    std::_Uninitialized_move<CSuperWetInkManager::SuperWetStroke *>(v15, a2, v11);
    v14 = a1[1];
    v13 = v12 + 13;
    v15 = a2;
  }
  std::_Uninitialized_move<CSuperWetInkManager::SuperWetStroke *>(v15, v14, v13);
  std::vector<CSuperWetInkManager::SuperWetStroke>::_Change_array((__int64)a1, (__int64)v11, v7, v4);
  return v12;
}

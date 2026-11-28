/*
 * XREFs of ??$_Emplace_back@V?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@@?$_Uninitialized_backout_al@V?$allocator@V?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@@std@@@std@@QEAAX$$QEAV?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@1@@Z @ 0x18025FD60
 * Callers:
 *     ??$_Uninitialized_move@PEAV?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@V?$allocator@V?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@@2@@std@@YAPEAV?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@0@QEAV10@0PEAV10@AEAV?$allocator@V?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@@0@@Z @ 0x1800BD618 (--$_Uninitialized_move@PEAV-$variant@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Uninitialized_backout_al<std::allocator<std::variant<std::wstring,__int64,unsigned __int64,double>>>::_Emplace_back<std::variant<std::wstring,__int64,unsigned __int64,double>>(
        __int64 a1,
        __int64 a2)
{
  __int64 v2; // r8
  __int64 result; // rax
  __int64 v4; // rax
  bool v5; // zf

  v2 = *(_QWORD *)(a1 + 8);
  *(_BYTE *)(v2 + 32) = -1;
  result = *(char *)(a2 + 32) + 1LL;
  if ( *(char *)(a2 + 32) != -1LL )
  {
    result = *(char *)(a2 + 32);
    if ( *(_BYTE *)(a2 + 32) )
    {
      v4 = result - 1;
      if ( v4 )
      {
        v5 = v4 == 1;
        result = *(_QWORD *)a2;
        *(_QWORD *)v2 = *(_QWORD *)a2;
        if ( v5 )
          *(_BYTE *)(v2 + 32) = 2;
        else
          *(_BYTE *)(v2 + 32) = 3;
      }
      else
      {
        result = *(_QWORD *)a2;
        *(_QWORD *)v2 = *(_QWORD *)a2;
        *(_BYTE *)(v2 + 32) = 1;
      }
    }
    else
    {
      *(_QWORD *)v2 = 0LL;
      *(_QWORD *)(v2 + 16) = 0LL;
      *(_QWORD *)(v2 + 24) = 0LL;
      *(_OWORD *)v2 = *(_OWORD *)a2;
      *(_OWORD *)(v2 + 16) = *(_OWORD *)(a2 + 16);
      *(_QWORD *)(a2 + 16) = 0LL;
      *(_QWORD *)(a2 + 24) = 7LL;
      *(_WORD *)a2 = 0;
      *(_BYTE *)(v2 + 32) = 0;
    }
  }
  *(_QWORD *)(a1 + 8) += 40LL;
  return result;
}

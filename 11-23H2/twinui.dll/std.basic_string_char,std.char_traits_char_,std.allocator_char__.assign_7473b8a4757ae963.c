/*
 * XREFs of ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@AEBV12@_K1@Z
 * Callers:
 *     ??$_Buynode@AEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@?$_Tree_buy@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@PEAX@1@AEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@1@@Z
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@PEBD@Z
 *     ??4?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV01@AEBV01@@Z
 *     ??4Metadata@bond@@QEAAAEAU01@AEBU01@@Z
 *     ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@PEBD_K@Z
 *     ?push_back@?$deque@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@QEAAXAEBU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@2@@Z
 * Callees:
 *     ?_Copy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_K0@Z
 *     ?_Xlength_error@std@@YAXPEBD@Z
 *     ?_Xout_of_range@std@@YAXPEBD@Z
 *     ?erase@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@_K0@Z
 *     ?erase@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@_K@Z
 *     memcpy_0
 */

_QWORD *__fastcall std::string::assign(_QWORD *a1, _QWORD *a2, unsigned __int64 a3, unsigned __int64 a4)
{
  unsigned __int64 v4; // rbx
  _QWORD *v6; // rsi
  unsigned __int64 v8; // rbx
  unsigned __int64 v9; // rax
  void *v10; // rcx
  _QWORD *v11; // rax
  _BYTE *v13; // rax

  v4 = a2[2];
  v6 = a2;
  if ( v4 < a3 )
  {
    std::_Xout_of_range("invalid string position");
  }
  v8 = v4 - a3;
  if ( a4 < v8 )
  {
    v8 = a4;
  }
  if ( a1 == a2 )
  {
    std::string::erase(a1, v8 + a3);
    std::string::erase(a1, 0LL, a3);
    return a1;
  }
  if ( v8 == -1LL )
  {
    std::_Xlength_error("string too long");
  }
  v9 = a1[3];
  if ( v9 < v8 )
  {
    std::string::_Copy(a1, v8, a1[2]);
    if ( !v8 )
    {
      return a1;
    }
  }
  else if ( !v8 )
  {
    if ( v9 < 0x10 )
    {
      v13 = a1;
    }
    else
    {
      v13 = (_BYTE *)*a1;
    }
    a1[2] = 0LL;
    *v13 = 0;
    return a1;
  }
  if ( v6[3] >= 0x10uLL )
  {
    v6 = (_QWORD *)*v6;
  }
  if ( a1[3] >= 0x10uLL )
  {
    v10 = (void *)*a1;
  }
  else
  {
    v10 = a1;
  }
  memcpy_0(v10, (char *)v6 + a3, v8);
  if ( a1[3] >= 0x10uLL )
  {
    v11 = (_QWORD *)*a1;
  }
  else
  {
    v11 = a1;
  }
  a1[2] = v8;
  *((_BYTE *)v11 + v8) = 0;
  return a1;
}

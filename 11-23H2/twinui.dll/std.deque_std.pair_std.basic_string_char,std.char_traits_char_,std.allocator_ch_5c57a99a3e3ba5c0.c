/*
 * XREFs of ?push_back@?$deque@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@QEAAXAEBU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@2@@Z
 * Callers:
 *     ??$insert@V?$_Deque_const_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@@std@@@?$deque@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@QEAA?AV?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@@1@V?$_Deque_const_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@@1@00@Z
 *     ??$map_list_of@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@assign@boost@@YA?AV?$generic_list@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@assign_detail@1@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@0@Z
 *     ?GetMetadata@Schema@InkPlatformSettings@InkAndPen@Input@Data@Windows@@SA?AUMetadata@bond@@XZ
 *     ?GetMetadata@Schema@PenSettingShortcuts@InkAndPen@Input@Data@Windows@@SA?AUMetadata@bond@@XZ
 *     ?GetMetadata@Schema@RadialControllerActionsCache@Input@Data@Windows@@SA?AUMetadata@bond@@XZ
 *     ?GetMetadata@Schema@RadialControllerSettings@Input@Data@Windows@@SA?AUMetadata@bond@@XZ
 *     ?GetMetadata@Schema@RadialControllerSettingsCache@Input@Data@Windows@@SA?AUMetadata@bond@@XZ
 *     ?GetMetadata@Schema@ShellHandwriting@InkAndPen@Input@Data@Windows@@SA?AUMetadata@bond@@XZ
 *     ?push_back@?$generic_list@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@assign_detail@boost@@AEAAXU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@Z
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     ?_Grow@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA_N_K_N@Z
 *     ?_Growmap@?$deque@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@2@@std@@IEAAX_K@Z
 *     ?_Xbad_alloc@std@@YAXXZ
 *     ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@AEBV12@_K1@Z
 *     ?erase@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@_K0@Z
 *     ?erase@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@_K@Z
 *     memcpy_0
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::deque<std::pair<std::string,std::string>>::push_back(_QWORD *a1, unsigned __int64 *a2)
{
  __int64 v4; // r8
  __int64 v5; // rdi
  void *v6; // rcx
  unsigned __int64 *v7; // rdi
  unsigned __int64 v8; // rsi
  const void *v9; // rdx
  void *v10; // rcx
  _QWORD *v11; // rax
  _QWORD *result; // rax

  if ( a1[2] <= (unsigned __int64)(a1[4] + 1LL) )
  {
    std::deque<std::pair<std::string,std::string>>::_Growmap(a1);
  }
  v4 = a1[2] - 1LL;
  a1[3] &= v4;
  v5 = 8 * ((a1[4] + a1[3]) & v4);
  if ( !*(_QWORD *)(v5 + a1[1]) )
  {
    v6 = operator new(0x40uLL);
    if ( !v6 )
    {
      std::_Xbad_alloc();
    }
    *(_QWORD *)(v5 + a1[1]) = v6;
  }
  v7 = *(unsigned __int64 **)(v5 + a1[1]);
  v7[3] = 15LL;
  v7[2] = 0LL;
  *(_BYTE *)v7 = 0;
  v8 = a2[2];
  if ( v7 == a2 )
  {
    std::string::erase(v7, v8);
    std::string::erase(v7, 0LL, 0LL);
  }
  else if ( std::string::_Grow(v7, v8, 0) )
  {
    if ( a2[3] < 0x10 )
    {
      v9 = a2;
    }
    else
    {
      v9 = (const void *)*a2;
    }
    if ( v7[3] < 0x10 )
    {
      v10 = v7;
    }
    else
    {
      v10 = (void *)*v7;
    }
    if ( v8 )
    {
      memcpy_0(v10, v9, v8);
    }
    if ( v7[3] < 0x10 )
    {
      v11 = v7;
    }
    else
    {
      v11 = (_QWORD *)*v7;
    }
    v7[2] = v8;
    *((_BYTE *)v11 + v8) = 0;
  }
  v7[7] = 15LL;
  v7[6] = 0LL;
  *((_BYTE *)v7 + 32) = 0;
  result = std::string::assign(v7 + 4, a2 + 4, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
  ++a1[4];
  return result;
}

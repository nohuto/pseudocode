/*
 * XREFs of ?ParseTelemetryIdString@Container@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$set@KU?$less@K@std@@V?$allocator@K@2@@6@@Z @ 0x18015CB50
 * Callers:
 *     ?GetAllConnectedAgentIds@AgentManager@Diagnostics@Microsoft@@QEAA?AV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x180114014 (-GetAllConnectedAgentIds@AgentManager@Diagnostics@Microsoft@@QEAA-AV-$vector@V-$basic_string@_WU.c)
 *     ?EnumerateContainers@Container@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@6@@Z @ 0x1802F9A70 (-EnumerateContainers@Container@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_tr.c)
 * Callees:
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800692C4 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?Split@String@Utils@Diagnostics@Microsoft@@SA?AV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@0@Z @ 0x18008989C (-Split@String@Utils@Diagnostics@Microsoft@@SA-AV-$vector@V-$basic_string@_WU-$char_traits@_W@std.c)
 *     ?_Tidy@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@AEAAXXZ @ 0x18008ACB0 (-_Tidy@-$vector@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$allocator@V-.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D8E6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?clear@?$_Tree@V?$_Tset_traits@KU?$less@K@std@@V?$allocator@K@2@$0A@@std@@@std@@QEAAXXZ @ 0x1801343DC (-clear@-$_Tree@V-$_Tset_traits@KU-$less@K@std@@V-$allocator@K@2@$0A@@std@@@std@@QEAAXXZ.c)
 *     ??$ToUIntTStrict@K@String@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAKE_N@Z @ 0x18014CCE0 (--$ToUIntTStrict@K@String@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@_WU-$char_traits@_W.c)
 *     ??$emplace@AEAK@?$_Tree@V?$_Tset_traits@KU?$less@K@std@@V?$allocator@K@2@$0A@@std@@@std@@QEAA?AU?$pair@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@K@std@@@std@@@std@@_N@1@AEAK@Z @ 0x1801E12D4 (--$emplace@AEAK@-$_Tree@V-$_Tset_traits@KU-$less@K@std@@V-$allocator@K@2@$0A@@std@@@std@@QEAA-AU.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::Utils::Container::ParseTelemetryIdString(__int128 *a1, _QWORD *a2)
{
  char v3; // r14
  char *v4; // r15
  int v5; // eax
  unsigned int v6; // esi
  const char *v7; // r9
  __int64 result; // rax
  char *v9; // rbx
  unsigned int v10[4]; // [rsp+20h] [rbp-58h] BYREF
  __int128 v11; // [rsp+30h] [rbp-48h] BYREF
  char *v12[4]; // [rsp+40h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  unsigned int v14; // [rsp+80h] [rbp+8h] BYREF

  v3 = 0;
  *(_QWORD *)v10 = L",";
  *(_QWORD *)&v10[2] = 1LL;
  v11 = *a1;
  try
  {
    Microsoft::Diagnostics::Utils::String::Split(v12, (unsigned __int16 **)&v11, (__int128 *)v10);
    v9 = v12[0];
    v4 = v12[1];
    while ( v9 != v4 )
    {
      v14 = 0;
      v5 = Microsoft::Diagnostics::Utils::String::ToUIntTStrict<unsigned long>(v9);
      v6 = v5;
      if ( v5 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x7F,
          (int)"onecore\\Base\\telemetry\\utc\\include\\ContainerUtils.h",
          (const char *)(unsigned int)v5);
        std::vector<std::wstring>::_Tidy(v12);
        return v6;
      }
      if ( !v14 )
      {
        v3 = 1;
        std::_Tree<std::_Tset_traits<unsigned long,std::less<unsigned long>,std::allocator<unsigned long>,0>>::clear(a2);
        break;
      }
      if ( v14 < 8 )
        std::_Tree<std::_Tset_traits<unsigned long,std::less<unsigned long>,std::allocator<unsigned long>,0>>::emplace<unsigned long &>(
          a2,
          &v11,
          &v14);
      v9 += 32;
    }
    std::vector<std::wstring>::_Tidy(v12);
    if ( v3 || a2[1] )
      result = 0LL;
    else
      result = wil::details::in1diag3::Return_Win32(
                 retaddr,
                 (void *)0x93,
                 (int)"onecore\\Base\\telemetry\\utc\\include\\ContainerUtils.h",
                 (const char *)0x648);
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x98,
                           (unsigned int)"onecore\\Base\\telemetry\\utc\\include\\ContainerUtils.h",
                           v7);
  }
  return result;
}

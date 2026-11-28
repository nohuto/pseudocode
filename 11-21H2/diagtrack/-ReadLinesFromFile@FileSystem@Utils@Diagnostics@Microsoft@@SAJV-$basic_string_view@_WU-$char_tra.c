/*
 * XREFs of ?ReadLinesFromFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$set@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$less@X@2@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@6@@Z @ 0x18006F240
 * Callers:
 *     ?LoadTriggerCriteria@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800564E0 (-LoadTriggerCriteria@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ??0ETWConsumer@Diagnostics@Microsoft@@QEAA@AEAVHeartBeat@12@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_GUID@@PEAVThrottleMonitor@12@@Z @ 0x180269100 (--0ETWConsumer@Diagnostics@Microsoft@@QEAA@AEAVHeartBeat@12@V-$basic_string_view@_WU-$char_trait.c)
 *     ??0AgentETWConsumer@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_GUID@@@Z @ 0x18026EBD4 (--0AgentETWConsumer@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std@@@s.c)
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??4?$set@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$less@X@2@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180055E84 (--4-$set@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@U-$less@X@2@V-$allocat.c)
 *     ??$_Erase_tree@V?$allocator@U?$_Tree_node@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAX@std@@@1@PEAU?$_Tree_node@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAX@1@@Z @ 0x180056C58 (--$_Erase_tree@V-$allocator@U-$_Tree_node@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@.c)
 *     ?Trim@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@@Z @ 0x18005D394 (-Trim@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-$char_traits@_W@std@@V-$allo.c)
 *     ??1?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@QEAA@XZ @ 0x18006B1A0 (--1-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@K@std@@QEAA@XZ.c)
 *     ?MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@DU?$char_traits@D@std@@@6@K@Z @ 0x18006B210 (-MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_t.c)
 *     ?ReadStringFromFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@KKAEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@6@@Z @ 0x18006F428 (-ReadStringFromFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_tr.c)
 *     ?SplitToSet@String@Utils@Diagnostics@Microsoft@@SA?AV?$set@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$less@X@2@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@0@Z @ 0x18007129C (-SplitToSet@String@Utils@Diagnostics@Microsoft@@SA-AV-$set@V-$basic_string@_WU-$char_traits@_W@s.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18008C610 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D8E6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::Utils::FileSystem::ReadLinesFromFile(__int128 *a1, _QWORD *a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  __int64 result; // rax
  char **v6; // rax
  int v7; // r8d
  __int64 *v8; // rax
  _QWORD *v9; // rax
  const char *v10; // r9
  __int128 v11; // [rsp+20h] [rbp-98h] BYREF
  __int128 v12; // [rsp+30h] [rbp-88h] BYREF
  unsigned int v13; // [rsp+40h] [rbp-78h]
  __int128 v14; // [rsp+50h] [rbp-68h] BYREF
  char *v15[2]; // [rsp+60h] [rbp-58h] BYREF
  __int64 v16; // [rsp+70h] [rbp-48h]
  unsigned __int64 v17; // [rsp+78h] [rbp-40h]
  __int64 v18[4]; // [rsp+80h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  v16 = 0LL;
  v17 = 15LL;
  LOBYTE(v15[0]) = 0;
  v12 = *a1;
  v3 = Microsoft::Diagnostics::Utils::FileSystem::ReadStringFromFile(&v12, a2, 0xFFFFFFFFLL, v15);
  v4 = v3;
  if ( v3 >= 0 )
  {
    v6 = v15;
    if ( v17 >= 0x10 )
      v6 = (char **)v15[0];
    try
    {
      *(_QWORD *)&v11 = v6;
      *((_QWORD *)&v11 + 1) = v16;
      v12 = v11;
      Microsoft::Diagnostics::Utils::String::MultiByteStringToWideString((__int64)v18, (__int64)&v12);
      *(_QWORD *)&v11 = L" \n\r\t";
      *((_QWORD *)&v11 + 1) = 4LL;
      v12 = v11;
      Microsoft::Diagnostics::Utils::String::Trim(v18, &v12, v7);
      *(_QWORD *)&v11 = L"\r\n";
      *((_QWORD *)&v11 + 1) = 2LL;
      v8 = v18;
      if ( v18[3] >= 8uLL )
        v8 = (__int64 *)v18[0];
      *(_QWORD *)&v12 = v8;
      *((_QWORD *)&v12 + 1) = v18[2];
      v14 = v11;
      v9 = (_QWORD *)Microsoft::Diagnostics::Utils::String::SplitToSet(&v11, &v12, &v14);
      std::set<std::wstring>::operator=(a2, v9);
      std::_Tree_val<std::_Tree_simple_types<std::wstring>>::_Erase_tree<std::allocator<std::_Tree_node<std::wstring,void *>>>(
        (__int64)&v11,
        (__int64)&v11,
        *(char **)(v11 + 8));
      std::_Deallocate<16,0>(v11, 64LL);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v18);
      std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v15);
      result = 0LL;
    }
    catch ( ... )
    {
      v13 = wil::details::in1diag3::Return_CaughtException(
              retaddr,
              (void *)0x21B,
              (unsigned int)"onecore\\Base\\telemetry\\utc\\include\\FileSystemUtils.h",
              v10);
      std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v15);
      return v13;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x20F,
      (unsigned int)"onecore\\Base\\telemetry\\utc\\include\\FileSystemUtils.h",
      (const char *)(unsigned int)v3,
      v11);
    std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(v15);
    return v4;
  }
  return result;
}

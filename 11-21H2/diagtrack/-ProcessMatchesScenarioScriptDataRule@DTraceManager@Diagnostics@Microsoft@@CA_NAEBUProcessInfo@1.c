/*
 * XREFs of ?ProcessMatchesScenarioScriptDataRule@DTraceManager@Diagnostics@Microsoft@@CA_NAEBUProcessInfo@123@AEBUScenarioScriptData@123@@Z @ 0x18022B54C
 * Callers:
 *     ?OnProcessCreated@DTraceManager@Diagnostics@Microsoft@@UEAAXUProcessKey@@@Z @ 0x18022A4C0 (-OnProcessCreated@DTraceManager@Diagnostics@Microsoft@@UEAAXUProcessKey@@@Z.c)
 *     ?OnScenarioScriptDataAdded@DTraceManager@Diagnostics@Microsoft@@AEAAXAEBUScenarioScriptData@123@@Z @ 0x18022A7CC (-OnScenarioScriptDataAdded@DTraceManager@Diagnostics@Microsoft@@AEAAXAEBUScenarioScriptData@123@.c)
 * Callees:
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800EDFD0 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 */

bool __fastcall Microsoft::Diagnostics::DTraceManager::ProcessMatchesScenarioScriptDataRule(
        const struct Microsoft::Diagnostics::DTraceManager::ProcessInfo *a1,
        const struct Microsoft::Diagnostics::DTraceManager::ScenarioScriptData *a2)
{
  __int64 v2; // rdi
  __int64 v4; // rsi
  _QWORD *v5; // rax
  const struct Microsoft::Diagnostics::DTraceManager::ProcessInfo *v6; // rax
  __int64 v7; // rax
  __int128 v9; // [rsp+20h] [rbp-48h]
  __int128 v10; // [rsp+20h] [rbp-48h]
  __int128 v11; // [rsp+30h] [rbp-38h]
  __int128 v12; // [rsp+30h] [rbp-38h]
  __int128 v13; // [rsp+40h] [rbp-28h] BYREF
  __int64 v14[3]; // [rsp+50h] [rbp-18h] BYREF

  v2 = *((_QWORD *)a2 + 4);
  v4 = *((_QWORD *)a2 + 5);
  while ( 1 )
  {
    if ( v2 == v4 )
      return 0;
    if ( !*(_BYTE *)v2 )
    {
      v5 = (_QWORD *)(v2 + 8);
      if ( *(_QWORD *)(v2 + 32) >= 8uLL )
        v5 = (_QWORD *)*v5;
      *(_QWORD *)&v9 = v5;
      v6 = a1;
      *((_QWORD *)&v9 + 1) = *(_QWORD *)(v2 + 24);
      if ( *((_QWORD *)a1 + 3) >= 8uLL )
        v6 = *(const struct Microsoft::Diagnostics::DTraceManager::ProcessInfo **)a1;
      *((_QWORD *)&v11 + 1) = *((_QWORD *)a1 + 2);
      *(_QWORD *)&v11 = v6;
      *(_OWORD *)v14 = v11;
      v13 = v9;
      if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(v14, (__int64 *)&v13) )
        break;
    }
    v2 += 40LL;
  }
  *(_QWORD *)&v12 = L"dtrace.exe";
  v7 = *((_QWORD *)a1 + 2);
  *((_QWORD *)&v12 + 1) = 10LL;
  if ( *((_QWORD *)a1 + 3) >= 8uLL )
    a1 = *(const struct Microsoft::Diagnostics::DTraceManager::ProcessInfo **)a1;
  *((_QWORD *)&v10 + 1) = v7;
  *(_QWORD *)&v10 = a1;
  v13 = v10;
  *(_OWORD *)v14 = v12;
  return (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v13, v14) != 0;
}

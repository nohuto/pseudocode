/*
 * XREFs of _dynamic_initializer_for__AECLoopbackSelectionModeStringValues__
 * Callers:
 *     <none>
 * Callees:
 *     ??$?0AEAY0BA@$$CBGW4AEC_LOOPBACK_SELECTION_MODE@@$0A@@?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4AEC_LOOPBACK_SELECTION_MODE@@@std@@QEAA@AEAY0BA@$$CBG$$QEAW4AEC_LOOPBACK_SELECTION_MODE@@@Z
 *     ??$?0AEAY0BH@$$CBGW4AEC_LOOPBACK_SELECTION_MODE@@$0A@@?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4AEC_LOOPBACK_SELECTION_MODE@@@std@@QEAA@AEAY0BH@$$CBG$$QEAW4AEC_LOOPBACK_SELECTION_MODE@@@Z
 *     ??$?0AEAY0BK@$$CBGW4AEC_LOOPBACK_SELECTION_MODE@@$0A@@?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4AEC_LOOPBACK_SELECTION_MODE@@@std@@QEAA@AEAY0BK@$$CBG$$QEAW4AEC_LOOPBACK_SELECTION_MODE@@@Z
 *     ??$?0AEAY0CB@$$CBGW4AEC_LOOPBACK_SELECTION_MODE@@$0A@@?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4AEC_LOOPBACK_SELECTION_MODE@@@std@@QEAA@AEAY0CB@$$CBG$$QEAW4AEC_LOOPBACK_SELECTION_MODE@@@Z
 *     ??0?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4AEC_LOOPBACK_SELECTION_MODE@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4AEC_LOOPBACK_SELECTION_MODE@@@std@@@2@@std@@QEAA@V?$initializer_list@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4AEC_LOOPBACK_SELECTION_MODE@@@std@@@1@@Z
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z
 *     __security_check_cookie
 *     atexit
 */

// Hidden C++ exception states: #wind=4
int __fastcall dynamic_initializer_for__AECLoopbackSelectionModeStringValues__(__int64 a1, __int64 a2)
{
  __int64 v2; // rdx
  __int64 v3; // rdx
  __int64 v4; // rdx
  __int64 v5; // rcx
  int v7; // [rsp+20h] [rbp-79h] BYREF
  int v8; // [rsp+24h] [rbp-75h] BYREF
  int v9; // [rsp+28h] [rbp-71h] BYREF
  int v10; // [rsp+2Ch] [rbp-6Dh] BYREF
  __m128i v11; // [rsp+30h] [rbp-69h] BYREF
  char v12[40]; // [rsp+40h] [rbp-59h] BYREF
  _BYTE v13[40]; // [rsp+68h] [rbp-31h] BYREF
  _BYTE v14[40]; // [rsp+90h] [rbp-9h] BYREF
  _BYTE v15[40]; // [rsp+B8h] [rbp+1Fh] BYREF
  __int64 v16; // [rsp+E0h] [rbp+47h] BYREF

  v7 = 0;
  std::pair<std::wstring const,enum AEC_LOOPBACK_SELECTION_MODE>::pair<std::wstring const,enum AEC_LOOPBACK_SELECTION_MODE>(
    (__int64)v12,
    a2,
    &v7);
  v8 = 1;
  std::pair<std::wstring const,enum AEC_LOOPBACK_SELECTION_MODE>::pair<std::wstring const,enum AEC_LOOPBACK_SELECTION_MODE>(
    (__int64)v13,
    v2,
    &v8);
  v9 = 2;
  std::pair<std::wstring const,enum AEC_LOOPBACK_SELECTION_MODE>::pair<std::wstring const,enum AEC_LOOPBACK_SELECTION_MODE>(
    (__int64)v14,
    v3,
    &v9);
  v10 = 3;
  std::pair<std::wstring const,enum AEC_LOOPBACK_SELECTION_MODE>::pair<std::wstring const,enum AEC_LOOPBACK_SELECTION_MODE>(
    (__int64)v15,
    v4,
    &v10);
  v11.m128i_i64[0] = (__int64)v12;
  v11.m128i_i64[1] = (__int64)&v16;
  std::map<std::wstring,enum AEC_LOOPBACK_SELECTION_MODE>::map<std::wstring,enum AEC_LOOPBACK_SELECTION_MODE>(v5, &v11);
  `eh vector destructor iterator'(
    v12,
    40LL,
    4LL,
    std::pair<std::wstring const,enum AEC_LOOPBACK_SELECTION_MODE>::~pair<std::wstring const,enum AEC_LOOPBACK_SELECTION_MODE>);
  return atexit(dynamic_atexit_destructor_for__AECLoopbackSelectionModeStringValues__);
}

/*
 * XREFs of ?_AddRemoveUserAgentStringKey@CTabTipProcessInfo@@CAXH@Z
 * Callers:
 *     ?EnableDisableSettings@CTabTipProcessInfo@@SAXK@Z
 *     ?ServiceMainEnd@CServiceModule@@QEAAXXZ
 * Callees:
 *     ?AddUserAgentString@@YAJK@Z
 *     ?RemoveUserAgentString@@YAJK@Z
 *     WPP_SF_s
 */

void __fastcall CTabTipProcessInfo::_AddRemoveUserAgentStringKey(int a1)
{
  WPP_TRACE_CONTROL_BLOCK *v2; // rcx
  TRACEHANDLE Logger; // rax
  WPP_TRACE_CONTROL_BLOCK *v4; // rax
  __int64 v5; // rcx
  __int16 v6; // [rsp+20h] [rbp-40h] BYREF
  __int128 v7; // [rsp+22h] [rbp-3Eh]
  _BYTE v8[34]; // [rsp+32h] [rbp-2Eh]
  __int16 v9; // [rsp+54h] [rbp-Ch]
  __int16 v10; // [rsp+56h] [rbp-Ah]

  v2 = WPP_GLOBAL_Control;
  Logger = WPP_GLOBAL_Control[1].Logger;
  if ( Logger )
  {
    v6 = 56;
    *(_OWORD *)&v8[16] = 0LL;
    v7 = 0LL;
    v9 = 0;
    *(_QWORD *)v8 = 0LL;
    v10 = 0;
    *(_QWORD *)&v8[26] = 0x61700020000LL;
    BYTE2(v7) = 1;
    *(_OWORD *)&v8[6] = MobTabEventGuid;
    WORD2(v7) = 1559;
    EtwLogTraceEvent(Logger, (__int64)&v6);
    v2 = WPP_GLOBAL_Control;
  }
  if ( v2 != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (v2->Flags[0] & 0x10) != 0 )
  {
    WPP_SF_s(
      v2->Logger,
      0x16u,
      (__int64)&WPP_f79c4a7dc4b1377fcdf65dcd386ba367_Traceguids,
      "PENSERVICE_CTabTipProcessInfo::_AddRemoveUserAgentStringKey");
  }
  if ( a1 )
  {
    AddUserAgentString(0);
    AddUserAgentString(512);
  }
  else
  {
    RemoveUserAgentString(0);
    RemoveUserAgentString(0x200u);
  }
  v4 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0 )
  {
    WPP_SF_s(
      WPP_GLOBAL_Control->Logger,
      0x17u,
      (__int64)&WPP_f79c4a7dc4b1377fcdf65dcd386ba367_Traceguids,
      "PENSERVICE_CTabTipProcessInfo::_AddRemoveUserAgentStringKey");
    v4 = WPP_GLOBAL_Control;
  }
  v5 = v4[1].Logger;
  if ( v5 )
  {
    v6 = 56;
    *(_OWORD *)&v8[16] = 0LL;
    v7 = 0LL;
    v9 = 0;
    *(_QWORD *)v8 = 0LL;
    v10 = 0;
    *(_QWORD *)&v8[26] = 0x61700020000LL;
    BYTE2(v7) = 2;
    *(_OWORD *)&v8[6] = MobTabEventGuid;
    WORD2(v7) = 1559;
    EtwLogTraceEvent(v5, (__int64)&v6);
  }
}

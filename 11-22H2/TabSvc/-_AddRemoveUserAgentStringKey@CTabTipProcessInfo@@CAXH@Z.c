/*
 * XREFs of ?_AddRemoveUserAgentStringKey@CTabTipProcessInfo@@CAXH@Z @ 0x180020EE4
 * Callers:
 *     ?ServiceMainEnd@CServiceModule@@QEAAXXZ @ 0x18001B714 (-ServiceMainEnd@CServiceModule@@QEAAXXZ.c)
 *     ?EnableDisableSettings@CTabTipProcessInfo@@SAXK@Z @ 0x180020BFC (-EnableDisableSettings@CTabTipProcessInfo@@SAXK@Z.c)
 * Callees:
 *     WPP_SF_s @ 0x18001EBDC (WPP_SF_s.c)
 *     ?AddUserAgentString@@YAJK@Z @ 0x180020AC8 (-AddUserAgentString@@YAJK@Z.c)
 *     ?RemoveUserAgentString@@YAJK@Z @ 0x180020CA0 (-RemoveUserAgentString@@YAJK@Z.c)
 */

void __fastcall CTabTipProcessInfo::_AddRemoveUserAgentStringKey(int a1)
{
  _UNKNOWN **v2; // rcx
  __int64 v3; // rax
  _QWORD *v4; // rax
  __int64 v5; // rcx
  __int16 v6; // [rsp+20h] [rbp-40h] BYREF
  __int128 v7; // [rsp+22h] [rbp-3Eh]
  _BYTE v8[34]; // [rsp+32h] [rbp-2Eh]
  __int16 v9; // [rsp+54h] [rbp-Ch]
  __int16 v10; // [rsp+56h] [rbp-Ah]

  v2 = (_UNKNOWN **)WPP_GLOBAL_Control;
  v3 = *((_QWORD *)WPP_GLOBAL_Control + 7);
  if ( v3 )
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
    EtwLogTraceEvent(v3, &v6);
    v2 = (_UNKNOWN **)WPP_GLOBAL_Control;
  }
  if ( v2 != &WPP_GLOBAL_Control && (*((_BYTE *)v2 + 28) & 0x10) != 0 )
    WPP_SF_s(
      (__int64)v2[2],
      22LL,
      (__int64)&WPP_f79c4a7dc4b1377fcdf65dcd386ba367_Traceguids,
      (__int64)"PENSERVICE_CTabTipProcessInfo::_AddRemoveUserAgentStringKey");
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
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
  {
    WPP_SF_s(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      23LL,
      (__int64)&WPP_f79c4a7dc4b1377fcdf65dcd386ba367_Traceguids,
      (__int64)"PENSERVICE_CTabTipProcessInfo::_AddRemoveUserAgentStringKey");
    v4 = WPP_GLOBAL_Control;
  }
  v5 = v4[7];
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
    EtwLogTraceEvent(v5, &v6);
  }
}

/*
 * XREFs of ?SerializeSettings@SettingsManager@Diagnostics@Microsoft@@QEAAJAEAVJsonBuilder@@@Z @ 0x18007D874
 * Callers:
 *     ?SendTriggerSettingsToAgent@AgentManager@Diagnostics@Microsoft@@AEAAJAEAVAgentTransport@23@@Z @ 0x1801E4EFC (-SendTriggerSettingsToAgent@AgentManager@Diagnostics@Microsoft@@AEAAJAEAVAgentTransport@23@@Z.c)
 *     ?SendUpdatedTriggerSettingsToAgents@AgentManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1801E5334 (-SendUpdatedTriggerSettingsToAgents@AgentManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ?_Min@?$_Tree_val@U?$_Tree_simple_types@URuneRange@re2@@@std@@@std@@SAPEAU?$_Tree_node@URuneRange@re2@@PEAX@2@PEAU32@@Z @ 0x18002F254 (-_Min@-$_Tree_val@U-$_Tree_simple_types@URuneRange@re2@@@std@@@std@@SAPEAU-$_Tree_node@URuneRang.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800435A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180049B60 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?AddValue@?$JsonImplementType@PEA_W@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@PEB_W@Z @ 0x18007DA60 (-AddValue@-$JsonImplementType@PEA_W@@SA-AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x18008C4A0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::SettingsManager::SerializeSettings(
        Microsoft::Diagnostics::SettingsManager *this,
        char **a2)
{
  int v2; // r14d
  struct _Mtx_internal_imp_t *v4; // rdi
  _QWORD *i; // rbx
  void **v6; // rdx
  _QWORD *v7; // rcx
  __int64 v8; // rax
  __int64 v9; // rcx
  _QWORD *j; // rax
  __int64 v12[2]; // [rsp+50h] [rbp-A8h] BYREF
  __int64 v13; // [rsp+60h] [rbp-98h] BYREF
  __int64 v14; // [rsp+68h] [rbp-90h]
  __int128 v15; // [rsp+70h] [rbp-88h] BYREF
  int v16; // [rsp+80h] [rbp-78h] BYREF
  _QWORD v17[4]; // [rsp+90h] [rbp-68h] BYREF
  void *v18[4]; // [rsp+B0h] [rbp-48h] BYREF

  v2 = (int)a2;
  v13 = (__int64)Microsoft::Diagnostics::SettingsManager::k_utcSettingsJsonObjectName;
  v14 = 11LL;
  v12[0] = (__int64)a2;
  LODWORD(v12[1]) = 0;
  JsonBuilder::AddValue(a2, &v15, 0, (__int64)v12, (char **)&v13, 0xFFu, 0, 0LL);
  v4 = (Microsoft::Diagnostics::SettingsManager *)((char *)this + 152);
  v13 = (__int64)this + 152;
  LOBYTE(v14) = 0;
  std::_Mutex_base::lock((Microsoft::Diagnostics::SettingsManager *)((char *)this + 152));
  LOBYTE(v14) = 1;
  for ( i = (_QWORD *)**((_QWORD **)this + 3); !*((_BYTE *)i + 25); i = j )
  {
    std::wstring::wstring(v17, i + 4);
    std::wstring::wstring(v18, i + 8);
    v6 = v18;
    if ( v18[3] >= (void *)8 )
      v6 = (void **)v18[0];
    v7 = v17;
    if ( v17[3] >= 8uLL )
      v7 = (_QWORD *)v17[0];
    v12[0] = (__int64)v7;
    v8 = -1LL;
    do
      ++v8;
    while ( *((_WORD *)v7 + v8) );
    v12[1] = v8;
    JsonImplementType<wchar_t *>::AddValue((int)&v16, v2, 0, (int)&v15, (__int64)v12, v6);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v18);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v17);
    v9 = i[2];
    if ( *(_BYTE *)(v9 + 25) )
    {
      for ( j = (_QWORD *)i[1]; !*((_BYTE *)j + 25) && i == (_QWORD *)j[2]; j = (_QWORD *)j[1] )
        i = j;
    }
    else
    {
      j = std::_Tree_val<std::_Tree_simple_types<re2::RuneRange>>::_Min((_QWORD *)v9);
    }
  }
  _Mtx_unlock(v4);
  return 0LL;
}

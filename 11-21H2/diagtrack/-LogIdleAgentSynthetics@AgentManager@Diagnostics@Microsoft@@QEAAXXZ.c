/*
 * XREFs of ?LogIdleAgentSynthetics@AgentManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18011600C
 * Callers:
 *     ?OnHeartbeatTimerFired@HeartbeatManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180114550 (-OnHeartbeatTimerFired@HeartbeatManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001480 (_tlgKeywordOn.c)
 *     ??$Write@U_tlgWrapperBinary@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@@Z @ 0x1800016D0 (--$Write@U_tlgWrapperBinary@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 *     ??$Write@U_tlgWrapperBinary@@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x1800065C8 (--$Write@U_tlgWrapperBinary@@U-$_tlgWrapperByVal@$07@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvide.c)
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x18003ECB0 (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800435A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x18006E1B0 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@V-$sh.c)
 *     ?LogIdleAgentEvent@AgentManager@Diagnostics@Microsoft@@AEAAXAEBVAgentTransport@23@_N@Z @ 0x1801E3918 (-LogIdleAgentEvent@AgentManager@Diagnostics@Microsoft@@AEAAXAEBVAgentTransport@23@_N@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::AgentManager::LogIdleAgentSynthetics(
        Microsoft::Diagnostics::AgentManager *this)
{
  __int64 v2; // rax
  __int64 v3; // rdi
  _QWORD *v4; // rsi
  __int64 v5; // rbx
  ULONGLONG v6; // r14
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 *v10; // rax
  unsigned __int8 *v11; // rdx
  Microsoft::Diagnostics::AgentManager *v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // r9
  _QWORD *v16; // [rsp+30h] [rbp-40h] BYREF
  __int16 v17; // [rsp+38h] [rbp-38h]
  _QWORD *v18; // [rsp+40h] [rbp-30h] BYREF
  __int16 v19; // [rsp+48h] [rbp-28h]
  _QWORD *v20; // [rsp+50h] [rbp-20h] BYREF
  __int16 v21; // [rsp+58h] [rbp-18h]
  _Mtx_t v22; // [rsp+60h] [rbp-10h]
  char v23; // [rsp+68h] [rbp-8h]
  __int64 v24; // [rsp+A0h] [rbp+30h] BYREF
  ULONGLONG v25; // [rsp+A8h] [rbp+38h] BYREF

  v22 = (Microsoft::Diagnostics::AgentManager *)((char *)this + 128);
  std::_Mutex_base::lock((Microsoft::Diagnostics::AgentManager *)((char *)this + 128));
  v23 = 1;
  v2 = **((_QWORD **)this + 26);
  v24 = v2;
  while ( !*(_BYTE *)(v2 + 25) )
  {
    v3 = *(_QWORD *)(v2 + 40);
    v4 = (_QWORD *)(v3 + 264);
    v5 = *(_QWORD *)(v3 + 280);
    if ( *(_QWORD *)(v3 + 288) >= 8uLL )
      v4 = (_QWORD *)*v4;
    v6 = GetTickCount64() - *(_QWORD *)(v3 + 336);
    if ( *(_BYTE *)(v3 + 249) && v5 )
    {
      if ( *(_BYTE *)(v3 + 329) )
      {
        if ( (unsigned int)dword_1803FB270 > 4 && tlgKeywordOn((__int64)&dword_1803FB270, 32769LL) )
        {
          v16 = v4;
          v17 = 2 * v5;
          v10 = (__int64 *)&v16;
          v11 = (unsigned __int8 *)&unk_1803A0B5F;
LABEL_11:
          v25 = v6;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary,_tlgWrapperByVal<8>>(
            v7,
            v11,
            v8,
            v9,
            v10,
            (__int64)&v25);
        }
      }
      else if ( v6 < (unsigned int)Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)this + 400) )
      {
        if ( (unsigned int)dword_1803FB270 > 4 && tlgKeywordOn((__int64)&dword_1803FB270, 32769LL) )
        {
          v18 = v4;
          v19 = 2 * v5;
          v10 = (__int64 *)&v18;
          v11 = (unsigned __int8 *)&unk_1803A0B0C;
          goto LABEL_11;
        }
      }
      else
      {
        *(_BYTE *)(v3 + 329) = 1;
        Microsoft::Diagnostics::AgentManager::LogIdleAgentEvent(
          v12,
          (const struct Microsoft::Diagnostics::AgentTransport *)v3,
          1);
      }
    }
    else if ( (unsigned int)dword_1803FB270 > 4 && tlgKeywordOn((__int64)&dword_1803FB270, 32769LL) )
    {
      v20 = v4;
      v21 = 2 * v5;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary>(
        v13,
        (int)&unk_1803A0BAC,
        v14,
        v15,
        (__int64 *)&v20);
    }
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++(&v24);
    v2 = v24;
  }
  _Mtx_unlock(v22);
}

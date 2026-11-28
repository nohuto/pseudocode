/*
 * XREFs of ?LogTriggerSettings@ScenarioManager@Diagnostics@Microsoft@@AEBAXAEBV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@2@@std@@@Z @ 0x1800F1774
 * Callers:
 *     ?NotifySettingUpdate@ScenarioManager@Diagnostics@Microsoft@@EEAAXXZ @ 0x1800F15C0 (-NotifySettingUpdate@ScenarioManager@Diagnostics@Microsoft@@EEAAXXZ.c)
 *     ?DoCaptureState@ScenarioManager@Diagnostics@Microsoft@@UEBAXXZ @ 0x180226F40 (-DoCaptureState@ScenarioManager@Diagnostics@Microsoft@@UEBAXXZ.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@_W@@U?$_tlgWrapperByVal@$07@@U2@U?$_tlgWrapperByVal@$00@@U3@U2@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@AEBU?$_tlgWrapperByVal@$07@@4AEBU?$_tlgWrapperByVal@$00@@545@Z @ 0x180008400 (--$Write@U-$_tlgWrapSz@_W@@U-$_tlgWrapperByVal@$07@@U2@U-$_tlgWrapperByVal@$00@@U3@U2@U3@@-$_tlg.c)
 *     _tlgKeywordOn @ 0x1800C44A0 (_tlgKeywordOn.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x1800F1518 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CB_ea_1800F1518.c)
 */

void __fastcall Microsoft::Diagnostics::ScenarioManager::LogTriggerSettings(__int64 a1, __int64 ***a2)
{
  unsigned int v2; // r10d
  __int64 *v3; // rax
  __int64 *v4; // rdi
  __int64 v5; // rsi
  __int64 i; // rbx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  bool v10; // cf
  const WCHAR *v11; // rax
  __int64 *v12; // [rsp+60h] [rbp+7h] BYREF
  __int64 v13; // [rsp+68h] [rbp+Fh] BYREF
  __int64 v14; // [rsp+70h] [rbp+17h] BYREF
  __int64 v15; // [rsp+78h] [rbp+1Fh] BYREF
  const WCHAR *v16; // [rsp+80h] [rbp+27h] BYREF
  __int64 v17; // [rsp+C0h] [rbp+67h] BYREF
  char v18; // [rsp+D0h] [rbp+77h] BYREF
  char v19; // [rsp+D8h] [rbp+7Fh] BYREF

  v17 = a1;
  v2 = dword_18044C298;
  if ( dword_18044C298 && (qword_18044C2A8 & 0x200) != 0 && (qword_18044C2B0 & 0x200) == qword_18044C2B0 )
  {
    v3 = **a2;
    v12 = v3;
    while ( !*((_BYTE *)v3 + 25) )
    {
      v4 = v3 + 4;
      v5 = v3[9];
      for ( i = v3[8]; i != v5; i += 40LL )
      {
        if ( v2 > 5 && tlgKeywordOn((__int64)&dword_18044C298, 512LL) )
        {
          v10 = (unsigned __int64)v4[3] < 8;
          LOBYTE(v17) = *(_BYTE *)(i + 32);
          v13 = *(_QWORD *)(i + 24);
          v18 = *(_BYTE *)(i + 18);
          v19 = *(_BYTE *)(i + 16);
          v14 = *(_QWORD *)(i + 8);
          v15 = *(_QWORD *)i;
          v11 = (const WCHAR *)v4;
          if ( !v10 )
            v11 = (const WCHAR *)*v4;
          v16 = v11;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<8>,_tlgWrapperByVal<1>>(
            v7,
            (int)&unk_1803EB190,
            v8,
            v9,
            &v16,
            (__int64)&v15,
            (__int64)&v14,
            (__int64)&v19,
            (__int64)&v18,
            (__int64)&v13,
            (__int64)&v17);
          v2 = dword_18044C298;
        }
      }
      std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::vector<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>>>>,std::_Iterator_base0>::operator++(&v12);
      v3 = v12;
    }
  }
}

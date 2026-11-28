/*
 * XREFs of ?StampPartAWithCurrentBootId@IAsimovEvent@Diagnostics@Microsoft@@QEAAXXZ @ 0x180083CEC
 * Callers:
 *     ?AgentEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEBV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@_N@Z @ 0x18028890C (-AgentEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEBV-$shared_ptr@VETWTriggerInst@Dia.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$01@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$01@@AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x180003138 (--$Write@U-$_tlgWrapperByVal@$01@@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgPr.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180075FF0 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?CreateOrGetExtensionObject@IAsimovEvent@Diagnostics@Microsoft@@IEAA?AVJsonConstIterator@@V4@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180084D10 (-CreateOrGetExtensionObject@IAsimovEvent@Diagnostics@Microsoft@@IEAA-AVJsonConstIterator@@V4@V-$.c)
 *     ??$find@$$V@JsonBuilder@@QEAA?AVJsonIterator@@AEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x180089580 (--$find@$$V@JsonBuilder@@QEAA-AVJsonIterator@@AEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     _tlgKeywordOn @ 0x1800C44A0 (_tlgKeywordOn.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180133480 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

void __fastcall Microsoft::Diagnostics::IAsimovEvent::StampPartAWithCurrentBootId(
        Microsoft::Diagnostics::IAsimovEvent *this)
{
  unsigned __int64 *v1; // rbx
  const char *v3; // r9
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9
  __int16 v8; // r10
  int v9[4]; // [rsp+40h] [rbp-30h] BYREF
  __int64 v10[2]; // [rsp+50h] [rbp-20h] BYREF
  int v11[4]; // [rsp+60h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+8h]
  __int16 Src; // [rsp+80h] [rbp+10h] BYREF
  int v14; // [rsp+88h] [rbp+18h] BYREF

  v9[2] = 0;
  v1 = (unsigned __int64 *)((char *)this + 16);
  *(_QWORD *)v9 = (char *)this + 16;
  *(_OWORD *)v11 = *(_OWORD *)v9;
  v10[0] = (__int64)L"a";
  v10[1] = 1LL;
  JsonBuilder::find<>((char *)this + 16, v9, v11, v10);
  if ( !v9[2] )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x3A8,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\iasimovevent.cpp",
      v3);
  v10[0] = (__int64)L"ext";
  v10[1] = 3LL;
  *(_OWORD *)v11 = *(_OWORD *)v10;
  *(_OWORD *)v10 = *(_OWORD *)v9;
  Microsoft::Diagnostics::IAsimovEvent::CreateOrGetExtensionObject(this, v9, v10, v11);
  v10[0] = (__int64)L"os";
  v10[1] = 2LL;
  *(_OWORD *)v11 = *(_OWORD *)v10;
  *(_OWORD *)v10 = *(_OWORD *)v9;
  Microsoft::Diagnostics::IAsimovEvent::CreateOrGetExtensionObject(this, v9, v10, v11);
  v10[1] = 6LL;
  v10[0] = (__int64)L"bootId";
  JsonBuilder::find<>(v1, v11, v9, v10);
  Src = HIWORD(qword_180456280);
  if ( v11[2] )
  {
    v4 = **(_QWORD **)v11 + 4LL * (unsigned int)v11[2];
    if ( *(_BYTE *)(v4 + 7) == 0xF7 && *(_DWORD *)(**(_QWORD **)v11 + 4 * ((unsigned int)v11[2] + 2LL)) == 2 )
    {
      *(_WORD *)(v4 + 4 * ((2 * (unsigned __int64)(*(_DWORD *)(v4 + 4) & 0xFFFFFF) + 15) >> 2)) = HIWORD(qword_180456280);
    }
    else if ( (unsigned int)dword_18044C298 > 3 )
    {
      if ( (unsigned __int8)tlgKeywordOn(&dword_18044C298, 1LL) )
      {
        v14 = *(_DWORD *)(v7 + 4 * v6);
        Src = v8;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<2>,_tlgWrapperByVal<4>>(
          v5,
          (int)&unk_1803E1770,
          v6,
          v7,
          (__int64)&Src,
          (__int64)&v14);
      }
    }
  }
  else
  {
    v10[0] = (__int64)L"bootId";
    v10[1] = 6LL;
    JsonBuilder::AddValue(v1, v11, 0, (__int64)v9, (char *)v10, 0xF7u, 2u, (char *)&Src);
  }
}

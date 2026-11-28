/*
 * XREFs of ?ServiceMainEnd@CServiceModule@@QEAAXXZ @ 0x18001D424
 * Callers:
 *     ?ServiceMainBegin@CServiceModule@@QEAAHXZ @ 0x18001CB98 (-ServiceMainBegin@CServiceModule@@QEAAHXZ.c)
 *     ?ServiceStopCallback@CServiceModule@@SAXPEAXE@Z @ 0x18001D6C0 (-ServiceStopCallback@CServiceModule@@SAXPEAXE@Z.c)
 * Callees:
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180001008 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ?SafeCloseHandle@@YAXPEAPEAX@Z @ 0x1800038A0 (-SafeCloseHandle@@YAXPEAPEAX@Z.c)
 *     ?ShutdownDisabledPenProcesses@CServiceModule@@QEAAXH@Z @ 0x180011B94 (-ShutdownDisabledPenProcesses@CServiceModule@@QEAAXH@Z.c)
 *     WPP_SF_s @ 0x1800203D4 (WPP_SF_s.c)
 *     _tlgKeywordOn @ 0x180020A88 (_tlgKeywordOn.c)
 *     ?_AddRemoveUserAgentStringKey@CTabTipProcessInfo@@CAXH@Z @ 0x180022644 (-_AddRemoveUserAgentStringKey@CTabTipProcessInfo@@CAXH@Z.c)
 */

void __fastcall CServiceModule::ServiceMainEnd(CServiceModule *this)
{
  struct _GUID *v2; // rcx
  __int64 v3; // rax
  __int64 v4; // rcx
  void *v5; // rcx
  unsigned int i; // esi
  __int64 v7; // rbx
  PSLIST_ENTRY v8; // rax
  _SLIST_ENTRY *Next; // rbx
  __int64 *v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // rax
  struct _GUID *v13; // rax
  __int64 v14; // rcx
  __int16 v15; // [rsp+20h] [rbp-40h] BYREF
  __int128 v16; // [rsp+22h] [rbp-3Eh]
  _BYTE v17[34]; // [rsp+32h] [rbp-2Eh]
  __int16 v18; // [rsp+54h] [rbp-Ch]
  __int16 v19; // [rsp+56h] [rbp-Ah]

  v2 = WPP_GLOBAL_Control;
  v3 = *(_QWORD *)WPP_GLOBAL_Control[3].Data4;
  if ( v3 )
  {
    v15 = 56;
    *(_OWORD *)&v17[16] = 0LL;
    v16 = 0LL;
    v18 = 0;
    *(_QWORD *)v17 = 0LL;
    v19 = 0;
    *(_QWORD *)&v17[26] = 0x61200020000LL;
    BYTE2(v16) = 1;
    *(_OWORD *)&v17[6] = MobTabEventGuid;
    WORD2(v16) = 1554;
    EtwLogTraceEvent(v3, &v15);
    v2 = WPP_GLOBAL_Control;
  }
  if ( v2 != (struct _GUID *)&WPP_GLOBAL_Control && (v2[1].Data4[4] & 0x10) != 0 )
    WPP_SF_s(
      *(_QWORD *)&v2[1].Data1,
      144LL,
      &WPP_275b4665d9cf38d4997f6035aae792c1_Traceguids,
      "PENSERVICE_CServiceModule::ServiceMainEnd");
  if ( (unsigned int)dword_18003E180 > 5 && (unsigned __int8)tlgKeywordOn(&dword_18003E180, 0x4000000LL) )
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      v4,
      (int)&unk_180035A19);
  v5 = (void *)*((_QWORD *)this + 23);
  if ( v5 )
  {
    UnregisterWait(v5);
    *((_QWORD *)this + 23) = 0LL;
  }
  SetEvent(*((HANDLE *)this + 19));
  WaitForSingleObject(*((HANDLE *)this + 16), 0xFFFFFFFF);
  for ( i = 0; i < *((_DWORD *)this + 139); ++i )
  {
    v7 = 16LL * i;
    UnregisterWait(*(HANDLE *)(v7 + *((_QWORD *)this + 68) + 8));
    *(_QWORD *)(v7 + *((_QWORD *)this + 68) + 8) = 0LL;
    SafeCloseHandle((void **)(v7 + *((_QWORD *)this + 68)));
  }
  v8 = InterlockedFlushSList((PSLIST_HEADER)this + 38);
  if ( v8 )
  {
    do
    {
      Next = v8->Next;
      _aligned_free(v8);
      v8 = Next;
    }
    while ( Next );
  }
  v10 = (__int64 *)((char *)this + 560);
  v11 = 6LL;
  do
  {
    v12 = *v10++;
    *(_DWORD *)(v12 + 12) = 0;
    --v11;
  }
  while ( v11 );
  CTabTipProcessInfo::_AddRemoveUserAgentStringKey(0);
  CServiceModule::ShutdownDisabledPenProcesses(this, 0);
  v13 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
  {
    WPP_SF_s(
      *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
      145LL,
      &WPP_275b4665d9cf38d4997f6035aae792c1_Traceguids,
      "PENSERVICE_CServiceModule::ServiceMainEnd");
    v13 = WPP_GLOBAL_Control;
  }
  v14 = *(_QWORD *)v13[3].Data4;
  if ( v14 )
  {
    *(_OWORD *)&v17[16] = 0LL;
    *(_QWORD *)&v17[26] = 0x61200020000LL;
    v16 = 0LL;
    v18 = 0;
    *(_QWORD *)v17 = 0LL;
    v19 = 0;
    v15 = 56;
    BYTE2(v16) = 2;
    *(_OWORD *)&v17[6] = MobTabEventGuid;
    WORD2(v16) = 1554;
    EtwLogTraceEvent(v14, &v15);
  }
}

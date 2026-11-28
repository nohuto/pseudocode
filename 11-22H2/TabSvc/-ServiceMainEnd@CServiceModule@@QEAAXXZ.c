/*
 * XREFs of ?ServiceMainEnd@CServiceModule@@QEAAXXZ @ 0x18001B714
 * Callers:
 *     ?ServiceMainBegin@CServiceModule@@QEAAHXZ @ 0x18001AE88 (-ServiceMainBegin@CServiceModule@@QEAAHXZ.c)
 *     ?ServiceStopCallback@CServiceModule@@SAXPEAXE@Z @ 0x18001B9B0 (-ServiceStopCallback@CServiceModule@@SAXPEAXE@Z.c)
 * Callees:
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180001008 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ?SafeCloseHandle@@YAXPEAPEAX@Z @ 0x1800036B0 (-SafeCloseHandle@@YAXPEAPEAX@Z.c)
 *     ?ShutdownDisabledPenProcesses@CServiceModule@@QEAAXXZ @ 0x180004A50 (-ShutdownDisabledPenProcesses@CServiceModule@@QEAAXXZ.c)
 *     WPP_SF_s @ 0x18001EBDC (WPP_SF_s.c)
 *     _tlgKeywordOn @ 0x18001F298 (_tlgKeywordOn.c)
 *     ?_AddRemoveUserAgentStringKey@CTabTipProcessInfo@@CAXH@Z @ 0x180020EE4 (-_AddRemoveUserAgentStringKey@CTabTipProcessInfo@@CAXH@Z.c)
 */

void __fastcall CServiceModule::ServiceMainEnd(CServiceModule *this)
{
  _QWORD *v2; // rcx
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
  _QWORD *v13; // rax
  __int64 v14; // rcx
  __int16 v15; // [rsp+20h] [rbp-40h] BYREF
  __int128 v16; // [rsp+22h] [rbp-3Eh]
  _BYTE v17[34]; // [rsp+32h] [rbp-2Eh]
  __int16 v18; // [rsp+54h] [rbp-Ch]
  __int16 v19; // [rsp+56h] [rbp-Ah]

  v2 = WPP_GLOBAL_Control;
  v3 = *((_QWORD *)WPP_GLOBAL_Control + 7);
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
  if ( v2 != &WPP_GLOBAL_Control && (*((_BYTE *)v2 + 28) & 0x10) != 0 )
    WPP_SF_s(
      v2[2],
      136LL,
      &WPP_7140aca2249e3558f8ccdc4b3ce99f9a_Traceguids,
      "PENSERVICE_CServiceModule::ServiceMainEnd");
  if ( (unsigned int)dword_18003B180 > 5 && (unsigned __int8)tlgKeywordOn(&dword_18003B180, 0x4000000LL) )
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      v4,
      (int)&unk_180033555);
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
  CServiceModule::ShutdownDisabledPenProcesses(this);
  v13 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
  {
    WPP_SF_s(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      137LL,
      &WPP_7140aca2249e3558f8ccdc4b3ce99f9a_Traceguids,
      "PENSERVICE_CServiceModule::ServiceMainEnd");
    v13 = WPP_GLOBAL_Control;
  }
  v14 = v13[7];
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

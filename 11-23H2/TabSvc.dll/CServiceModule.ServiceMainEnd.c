/*
 * XREFs of ?ServiceMainEnd@CServiceModule@@QEAAXXZ
 * Callers:
 *     ?ServiceMainBegin@CServiceModule@@QEAAHXZ
 *     ?ServiceStopCallback@CServiceModule@@SAXPEAXE@Z
 * Callees:
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z
 *     ?_AddRemoveUserAgentStringKey@CTabTipProcessInfo@@CAXH@Z
 *     ?SafeCloseHandle@@YAXPEAPEAX@Z
 *     ?ShutdownDisabledPenProcesses@CServiceModule@@QEAAXH@Z
 *     _tlgKeywordOn
 *     WPP_SF_s
 */

void __fastcall CServiceModule::ServiceMainEnd(CServiceModule *this)
{
  WPP_TRACE_CONTROL_BLOCK *v2; // rcx
  TRACEHANDLE Logger; // rax
  __int64 v4; // rcx
  void *v5; // rcx
  unsigned int i; // esi
  __int64 v7; // rbx
  PSLIST_ENTRY v8; // rax
  _SLIST_ENTRY *Next; // rbx
  __int64 *v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // rax
  __int64 v13; // r8
  int *v14; // r9
  WPP_TRACE_CONTROL_BLOCK *v15; // rax
  __int64 v16; // rcx
  __int16 v17; // [rsp+20h] [rbp-40h] BYREF
  __int128 v18; // [rsp+22h] [rbp-3Eh]
  _BYTE v19[34]; // [rsp+32h] [rbp-2Eh]
  __int16 v20; // [rsp+54h] [rbp-Ch]
  __int16 v21; // [rsp+56h] [rbp-Ah]

  v2 = WPP_GLOBAL_Control;
  Logger = WPP_GLOBAL_Control[1].Logger;
  if ( Logger )
  {
    v17 = 56;
    *(_OWORD *)&v19[16] = 0LL;
    v18 = 0LL;
    v20 = 0;
    *(_QWORD *)v19 = 0LL;
    v21 = 0;
    *(_QWORD *)&v19[26] = 0x61200020000LL;
    BYTE2(v18) = 1;
    *(_OWORD *)&v19[6] = MobTabEventGuid;
    WORD2(v18) = 1554;
    EtwLogTraceEvent(Logger, (__int64)&v17);
    v2 = WPP_GLOBAL_Control;
  }
  if ( v2 != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (v2->Flags[0] & 0x10) != 0 )
  {
    WPP_SF_s(
      v2->Logger,
      0x90u,
      (__int64)&WPP_275b4665d9cf38d4997f6035aae792c1_Traceguids,
      "PENSERVICE_CServiceModule::ServiceMainEnd");
  }
  if ( (unsigned int)dword_18003E180 > 5 && tlgKeywordOn((__int64)&dword_18003E180, 0x4000000LL) )
  {
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      v4,
      byte_180035A19);
  }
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
  CServiceModule::ShutdownDisabledPenProcesses(this, 0LL, v13, v14);
  v15 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0 )
  {
    WPP_SF_s(
      WPP_GLOBAL_Control->Logger,
      0x91u,
      (__int64)&WPP_275b4665d9cf38d4997f6035aae792c1_Traceguids,
      "PENSERVICE_CServiceModule::ServiceMainEnd");
    v15 = WPP_GLOBAL_Control;
  }
  v16 = v15[1].Logger;
  if ( v16 )
  {
    *(_OWORD *)&v19[16] = 0LL;
    *(_QWORD *)&v19[26] = 0x61200020000LL;
    v18 = 0LL;
    v20 = 0;
    *(_QWORD *)v19 = 0LL;
    v21 = 0;
    v17 = 56;
    BYTE2(v18) = 2;
    *(_OWORD *)&v19[6] = MobTabEventGuid;
    WORD2(v18) = 1554;
    EtwLogTraceEvent(v16, (__int64)&v17);
  }
}

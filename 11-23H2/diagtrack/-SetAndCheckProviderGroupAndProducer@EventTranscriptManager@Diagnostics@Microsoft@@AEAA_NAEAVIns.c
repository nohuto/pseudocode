/*
 * XREFs of ?SetAndCheckProviderGroupAndProducer@EventTranscriptManager@Diagnostics@Microsoft@@AEAA_NAEAVInsertEventRecordWorkItem@123@@Z @ 0x1802FE88C
 * Callers:
 *     ?PersistEvent@EventTranscriptManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@DU?$char_traits@D@std@@@std@@AEBVIAsimovEvent@23@@Z @ 0x18012CA88 (-PersistEvent@EventTranscriptManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@DU-$char_t.c)
 *     ?WorkerThreadProcImpl@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18012E484 (-WorkerThreadProcImpl@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ??1ViewingMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x18001C07C (--1ViewingMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x18003B0D0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x18003FD90 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ?GetViewingMetadata@InsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@QEBA?BUViewingMetadata@34@XZ @ 0x18008ADB8 (-GetViewingMetadata@InsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@QEBA.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@JU?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@J@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@J@std@@@std@@@std@@@2@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@2@@Z @ 0x1800D002C (-find@-$_Tree@V-$_Tmap_traits@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@J.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@U_GUID@@JULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@J@std@@@std@@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@J@std@@@std@@@std@@@2@AEBU_GUID@@@Z @ 0x1800D9E90 (-find@-$_Tree@V-$_Tmap_traits@U_GUID@@JULessGuid@@V-$allocator@U-$pair@$$CBU_GUID@@J@std@@@std@@.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@J_JU?$less@J@std@@V?$allocator@U?$pair@$$CBJ_J@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBJ_J@std@@@std@@@std@@@2@AEBJ@Z @ 0x180300464 (-find@-$_Tree@V-$_Tmap_traits@J_JU-$less@J@std@@V-$allocator@U-$pair@$$CBJ_J@std@@@2@$0A@@std@@@.c)
 */

// Hidden C++ exception states: #wind=4 #try_helpers=1
char __fastcall Microsoft::Diagnostics::EventTranscriptManager::SetAndCheckProviderGroupAndProducer(
        Microsoft::Diagnostics::EventTranscriptManager *this,
        struct Microsoft::Diagnostics::EventTranscriptManager::InsertEventRecordWorkItem *a2)
{
  _QWORD *v4; // rdi
  __int64 v5; // rbx
  _QWORD *v7; // rdi
  int v8; // r14d
  _QWORD *v9; // rax
  int v10; // edi
  Microsoft::Diagnostics::ViewingMetadata *ViewingMetadata; // rax
  int v12; // [rsp+20h] [rbp-258h] BYREF
  __int64 v13; // [rsp+28h] [rbp-250h] BYREF
  __int64 v14[4]; // [rsp+30h] [rbp-248h] BYREF
  _QWORD v15[4]; // [rsp+50h] [rbp-228h] BYREF
  _QWORD v16[4]; // [rsp+70h] [rbp-208h] BYREF
  _BYTE v17[224]; // [rsp+90h] [rbp-1E8h] BYREF
  _BYTE v18[224]; // [rsp+170h] [rbp-108h] BYREF

  v12 = 0;
  *(_OWORD *)v14 = *(_OWORD *)((char *)a2 + 132);
  v4 = (_QWORD *)((char *)this + 1992);
  std::_Tree<std::_Tmap_traits<_GUID,long,LessGuid,std::allocator<std::pair<_GUID const,long>>,0>>::find(
    (__int64 *)this + 249,
    &v13,
    v14);
  v5 = v13;
  if ( v13 == *v4 )
    return 0;
  if ( *((_WORD *)a2 + 272) < 2u )
  {
    if ( *((_QWORD *)Microsoft::Diagnostics::EventTranscriptManager::InsertEventRecordWorkItem::GetViewingMetadata(
                       (__int64)a2,
                       (Microsoft::Diagnostics::ViewingMetadata *)v18)
         + 2) )
    {
      ViewingMetadata = Microsoft::Diagnostics::EventTranscriptManager::InsertEventRecordWorkItem::GetViewingMetadata(
                          (__int64)a2,
                          (Microsoft::Diagnostics::ViewingMetadata *)v17);
      v12 = 2;
      v9 = std::wstring::wstring(v15, (__int64)ViewingMetadata);
      v10 = 6;
    }
    else
    {
      v9 = std::wstring::wstring(v16, Microsoft::Diagnostics::EventTranscriptManager::k_windowsProducerId);
      v10 = 1;
    }
    v12 = v10;
    std::wstring::wstring(v14, (__int64)v9);
    if ( (v10 & 4) != 0 )
    {
      LOBYTE(v10) = v10 & 0xFB;
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v15);
    }
    if ( (v10 & 2) != 0 )
    {
      LOBYTE(v10) = v10 & 0xFD;
      Microsoft::Diagnostics::ViewingMetadata::~ViewingMetadata((Microsoft::Diagnostics::ViewingMetadata *)v17);
    }
    if ( (v10 & 1) != 0 )
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v16);
    Microsoft::Diagnostics::ViewingMetadata::~ViewingMetadata((Microsoft::Diagnostics::ViewingMetadata *)v18);
    std::_Tree<std::_Tmap_traits<std::wstring,long,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,long>>,0>>::find(
      (__int64 *)this + 253,
      &v13,
      v14);
    if ( v13 == *((_QWORD *)this + 253) )
    {
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v14);
      return 0;
    }
    *((_DWORD *)a2 + 128) = *(_DWORD *)(v13 + 64);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v14);
  }
  else
  {
    v7 = (_QWORD *)((char *)this + 2040);
    v8 = *((unsigned __int16 *)a2 + 272);
    v12 = v8;
    if ( *(_QWORD *)std::_Tree<std::_Tmap_traits<long,__int64,std::less<long>,std::allocator<std::pair<long const,__int64>>,0>>::find(
                      v7,
                      &v13,
                      &v12) == *v7 )
      return 0;
    *((_DWORD *)a2 + 128) = v8;
  }
  *((_DWORD *)a2 + 37) = *(_DWORD *)(v5 + 44);
  return 1;
}

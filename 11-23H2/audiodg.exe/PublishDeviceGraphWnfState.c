/*
 * XREFs of ?PublishDeviceGraphWnfState@@YAXXZ
 * Callers:
 *     ??1CSubmixImpl@@QEAA@XZ
 *     ?Cleanup@CSystemAudioDeviceSharedBase@@MEAAXXZ
 *     ?ConnectToRightSubmix@CStreamInstance@@UEAAJPEAUISubmix@@@Z
 *     ?ConnectToRightSubmix@CSubmixImpl@@UEAAJPEAUISubmix@@W4SUBMIX_CONNECT_OPTIONS@@@Z
 *     ?CreateBridgeStreamToTargetStreamGroup@CStreamGroup@@UEAAJPEAUBRIDGE_STREAM_DESCRIPTOR@@PEAUIStreamGroup@@PEAUSYSTEM_AUDIO_STREAM@@@Z
 *     ?CreateBridgeStreamToTargetStreamGroup@CStreamInstance@@UEAAJPEAUBRIDGE_STREAM_DESCRIPTOR@@PEAUIStreamGroup@@PEAUSYSTEM_AUDIO_STREAM@@@Z
 *     ?CreateStream@CStreamInstance@@UEAAJPEAUSYSTEM_AUDIO_STREAM_DESCRIPTOR@@PEAUIAudioGraphCallback@@PEAUSYSTEM_AUDIO_STREAM@@@Z
 *     ?CreateStream@CSubmixImpl@@UEAAJPEAUSYSTEM_AUDIO_STREAM_DESCRIPTOR@@PEAUIAudioGraphCallback@@PEAUSYSTEM_AUDIO_STREAM@@@Z
 *     ?DestroyStream@CStreamInstance@@UEAAJXZ
 *     ?DestroyStream@CSubmixImpl@@UEAAJ_K@Z
 *     ?DisconnectFromRightSubmix@CStreamInstance@@UEAAJPEAUISubmix@@@Z
 *     ?DisconnectFromRightSubmix@CSubmixImpl@@UEAAXPEAUISubmix@@@Z
 *     ?Initialize@CStreamInstance@@UEAAJKW4SYSTEM_AUDIO_STREAM_TYPE@@_KPEAVCPipeInstance@@_J3U_GUID@@@Z
 *     ?Initialize@CSystemAudioDeviceOffloadGraph@@UEAAJPEAUAUDIO_DEVICE_PIPE_DESCRIPTOR@@PEAUIAudioGraphCallback@@K@Z
 *     ?Initialize@CSystemAudioDeviceSharedBase@@UEAAJPEAUAUDIO_DEVICE_PIPE_DESCRIPTOR@@PEAUIAudioGraphCallback@@K@Z
 *     ?OnConnectedToStream@CSubmixImpl@@UEAAJPEAUIStreamInstance@@@Z
 *     ?OnDisconnectedFromStream@CSubmixImpl@@UEAAJPEAUIStreamInstance@@@Z
 *     AudioDGGetDeviceGraphWnfStateName
 *     wil::details::lambda_call__lambda_f709ffcc2f89bfe7a31af6892892e071___::_lambda_call__lambda_f709ffcc2f89bfe7a31af6892892e071___
 * Callees:
 *     ??0?$CAtlMap@KUListValue@HandleRegistrations@CpuManager@@V?$CElementTraits@K@ATL@@V?$CElementTraits@UListValue@HandleRegistrations@CpuManager@@@5@@ATL@@QEAA@IMMMI@Z
 *     ??3@YAXPEAX_K@Z
 *     ??_GCDisplayNode@@QEAAPEAXI@Z
 *     ??_V@YAXPEAX@Z
 *     ?AtlThrowImpl@ATL@@YAXJ@Z
 *     ?DumpDeviceGraph@@YAJPEAVCSubmixImpl@@AEAV?$CAtlList@PEAVCDisplayNode@@V?$CElementTraits@PEAVCDisplayNode@@@ATL@@@ATL@@AEAV?$CAtlMap@_KV?$CAtlList@PEAVCDisplayNode@@V?$CElementTraits@PEAVCDisplayNode@@@ATL@@@ATL@@V?$CElementTraits@_K@2@V?$CElementTraits@V?$CAtlList@PEAVCDisplayNode@@V?$CElementTraits@PEAVCDisplayNode@@@ATL@@@ATL@@@2@@3@2@Z
 *     ?FreeNode@?$CAtlList@PEAVCDisplayNode@@V?$CElementTraits@PEAVCDisplayNode@@@ATL@@@ATL@@AEAAXPEAVCNode@12@@Z
 *     ?FreePlexes@?$CAtlMap@_KV?$CAtlList@PEAVCDisplayNode@@V?$CElementTraits@PEAVCDisplayNode@@@ATL@@@ATL@@V?$CElementTraits@_K@2@V?$CElementTraits@V?$CAtlList@PEAVCDisplayNode@@V?$CElementTraits@PEAVCDisplayNode@@@ATL@@@ATL@@@2@@ATL@@AEAAXXZ
 *     ?GetValueAt@?$CSimpleMap@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@PEAVCSystemAudioDeviceBase@@V?$CSimpleMapEqualHelper@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@PEAVCSystemAudioDeviceBase@@@2@@ATL@@QEBAAEAPEAVCSystemAudioDeviceBase@@H@Z
 *     ?InitHashTable@?$CAtlMap@_KV?$com_ptr_t@UICPAudioHistoryControl@@Uerr_returncode_policy@wil@@@wil@@V?$CElementTraits@_K@ATL@@V?$CElementTraits@V?$com_ptr_t@UICPAudioHistoryControl@@Uerr_returncode_policy@wil@@@wil@@@4@@ATL@@QEAA_NI_N@Z
 *     ?LinkDisplayNodes@@YAXAEAV?$CAtlMap@_KV?$CAtlList@PEAVCDisplayNode@@V?$CElementTraits@PEAVCDisplayNode@@@ATL@@@ATL@@V?$CElementTraits@_K@2@V?$CElementTraits@V?$CAtlList@PEAVCDisplayNode@@V?$CElementTraits@PEAVCDisplayNode@@@ATL@@@ATL@@@2@@ATL@@0@Z
 *     ?PickSize@?$CAtlMap@_KV?$CAtlList@PEAVCDisplayNode@@V?$CElementTraits@PEAVCDisplayNode@@@ATL@@@ATL@@V?$CElementTraits@_K@2@V?$CElementTraits@V?$CAtlList@PEAVCDisplayNode@@V?$CElementTraits@PEAVCDisplayNode@@@ATL@@@ATL@@@2@@ATL@@AEBAI_K@Z
 *     ?Rehash@?$CAtlMap@_KV?$CAtlList@PEAVCDisplayNode@@V?$CElementTraits@PEAVCDisplayNode@@@ATL@@@ATL@@V?$CElementTraits@_K@2@V?$CElementTraits@V?$CAtlList@PEAVCDisplayNode@@V?$CElementTraits@PEAVCDisplayNode@@@ATL@@@ATL@@@2@@ATL@@QEAAXI@Z
 *     ?RemoveAll@?$CAtlList@PEAVCDisplayNode@@V?$CElementTraits@PEAVCDisplayNode@@@ATL@@@ATL@@QEAAXXZ
 *     ?SerializeDeviceGraphs@@YAJAEAV?$CAtlList@PEAVCDisplayNode@@V?$CElementTraits@PEAVCDisplayNode@@@ATL@@@ATL@@PEAPEAEPEAI@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=9
void __fastcall PublishDeviceGraphWnfState(__int64 a1, __int64 a2)
{
  __int64 v2; // rdx
  float v3; // xmm4_4
  void *v4; // rdi
  _QWORD *v5; // rcx
  _QWORD *v6; // rcx
  __int64 v7; // rcx
  int v8; // esi
  int v9; // ebx
  _QWORD *ValueAt; // rax
  _QWORD *v11; // rbx
  _RTL_CRITICAL_SECTION *v12; // rcx
  _QWORD *v13; // rcx
  int v14; // eax
  __int64 *v15; // rdx
  CDisplayNode *v16; // rbx
  __int64 v17; // rax
  unsigned int v18; // esi
  unsigned int i; // edx
  __int64 v20; // r14
  __int64 v21; // rdi
  _QWORD *v22; // rbx
  unsigned __int64 v23; // rax
  unsigned int v24; // eax
  unsigned int v25; // eax
  unsigned int v26; // esi
  unsigned int j; // edx
  __int64 v28; // r14
  __int64 v29; // rdi
  _QWORD *v30; // rbx
  unsigned __int64 v31; // rax
  unsigned int v32; // eax
  unsigned int v33; // eax
  void *Block; // [rsp+38h] [rbp-D0h] BYREF
  unsigned __int64 v35; // [rsp+40h] [rbp-C8h]
  unsigned int v36; // [rsp+48h] [rbp-C0h]
  unsigned __int64 v37; // [rsp+60h] [rbp-A8h]
  int v38; // [rsp+68h] [rbp-A0h]
  __int64 v39; // [rsp+78h] [rbp-90h]
  void *v40; // [rsp+88h] [rbp-80h] BYREF
  unsigned __int64 v41; // [rsp+90h] [rbp-78h]
  unsigned int v42; // [rsp+98h] [rbp-70h]
  unsigned __int64 v43; // [rsp+B0h] [rbp-58h]
  int v44; // [rsp+B8h] [rbp-50h]
  __int64 v45; // [rsp+C8h] [rbp-40h]
  __int128 v46; // [rsp+D8h] [rbp-30h] BYREF
  __int64 v47; // [rsp+E8h] [rbp-20h]
  __int128 v48; // [rsp+F0h] [rbp-18h]
  int v49; // [rsp+100h] [rbp-8h]
  _RTL_CRITICAL_SECTION *Length; // [rsp+148h] [rbp+40h] BYREF
  void *Buffer; // [rsp+150h] [rbp+48h] BYREF

  v46 = 0LL;
  v47 = 0LL;
  v48 = 0LL;
  v49 = 10;
  ATL::CAtlMap<unsigned long,CpuManager::HandleRegistrations::ListValue,ATL::CElementTraits<unsigned long>,ATL::CElementTraits<CpuManager::HandleRegistrations::ListValue>>::CAtlMap<unsigned long,CpuManager::HandleRegistrations::ListValue,ATL::CElementTraits<unsigned long>,ATL::CElementTraits<CpuManager::HandleRegistrations::ListValue>>(
    (__int64)&v40,
    a2,
    0.75,
    0.25,
    SLODWORD(FLOAT_2_25));
  ATL::CAtlMap<unsigned long,CpuManager::HandleRegistrations::ListValue,ATL::CElementTraits<unsigned long>,ATL::CElementTraits<CpuManager::HandleRegistrations::ListValue>>::CAtlMap<unsigned long,CpuManager::HandleRegistrations::ListValue,ATL::CElementTraits<unsigned long>,ATL::CElementTraits<CpuManager::HandleRegistrations::ListValue>>(
    (__int64)&Block,
    v2,
    v3,
    0.25,
    SLODWORD(FLOAT_2_25));
  v4 = 0LL;
  Buffer = 0LL;
  if ( g_DeviceGraphWnfStateNameCreated )
  {
    EnterCriticalSection(&g_CritSecSadMap);
    Length = &g_CritSecSadMap;
    v8 = qword_1400D07D0;
    v9 = 0;
    if ( (int)qword_1400D07D0 <= 0 )
    {
LABEL_13:
      LeaveCriticalSection(&g_CritSecSadMap);
      EnterCriticalSection(&g_CritSecSubmixList);
      Length = &g_CritSecSubmixList;
      v11 = (_QWORD *)SubmixList;
      while ( v11 )
      {
        v13 = (_QWORD *)v11[2];
        v11 = (_QWORD *)*v11;
        if ( (int)DumpDeviceGraph(v13, (__int64 *)&v46, (__int64 *)&v40, (__int64 *)&Block) < 0 )
        {
          v12 = &g_CritSecSubmixList;
          goto LABEL_16;
        }
      }
      LeaveCriticalSection(&g_CritSecSubmixList);
      LinkDisplayNodes((__int64 *)&v40, (__int64 *)&Block);
      v14 = SerializeDeviceGraphs((__int64)&v46, (unsigned __int8 **)&Buffer, (unsigned int *)&Length);
      v4 = Buffer;
      if ( v14 >= 0 )
      {
        RtlPublishWnfStateData(g_DeviceGraphWnfStateName, 0LL, Buffer, (ULONG)Length, 0LL);
      }
    }
    else
    {
      while ( 1 )
      {
        ValueAt = (_QWORD *)ATL::CSimpleMap<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>,CSystemAudioDeviceBase *,ATL::CSimpleMapEqualHelper<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>,CSystemAudioDeviceBase *>>::GetValueAt(
                              v7,
                              v9);
        if ( (*(int (__fastcall **)(_QWORD, __int128 *, void **, void **))(*(_QWORD *)*ValueAt + 184LL))(
               *ValueAt,
               &v46,
               &v40,
               &Block) < 0 )
        {
          break;
        }
        if ( ++v9 >= v8 )
        {
          goto LABEL_13;
        }
      }
      v12 = &g_CritSecSadMap;
LABEL_16:
      LeaveCriticalSection(v12);
    }
  }
  while ( v47 )
  {
    v15 = (__int64 *)v46;
    if ( !(_QWORD)v46 )
    {
      ATL::AtlThrowImpl(-2147467259);
    }
    v16 = *(CDisplayNode **)(v46 + 16);
    v17 = *(_QWORD *)v46;
    *(_QWORD *)&v46 = v17;
    if ( v17 )
    {
      *(_QWORD *)(v17 + 8) = 0LL;
    }
    else
    {
      v46 = 0uLL;
    }
    ATL::CAtlList<CDisplayNode *,ATL::CElementTraits<CDisplayNode *>>::FreeNode((__int64)&v46, v15);
    if ( v16 )
    {
      CDisplayNode::`scalar deleting destructor'(v16);
    }
  }
  operator delete(v4);
  ++v38;
  v5 = Block;
  if ( Block )
  {
    v18 = 0;
    for ( i = v36; v18 < i; ++v18 )
    {
      v20 = v5[v18];
      if ( v20 )
      {
        do
        {
          v21 = v20;
          v22 = (_QWORD *)(v20 + 56);
          v20 = *(_QWORD *)(v20 + 56);
          ATL::CAtlList<CDisplayNode *,ATL::CElementTraits<CDisplayNode *>>::RemoveAll((__int64 *)(v21 + 8));
          *v22 = v39;
          v39 = v21;
          v23 = v35 - 1;
          v35 = v23;
          if ( v23 < v37 && !v38 )
          {
            v24 = ATL::CAtlMap<unsigned __int64,ATL::CAtlList<CDisplayNode *,ATL::CElementTraits<CDisplayNode *>>,ATL::CElementTraits<unsigned __int64>,ATL::CElementTraits<ATL::CAtlList<CDisplayNode *,ATL::CElementTraits<CDisplayNode *>>>>::PickSize(
                    (__int64)&Block,
                    v23);
            ATL::CAtlMap<unsigned __int64,ATL::CAtlList<CDisplayNode *,ATL::CElementTraits<CDisplayNode *>>,ATL::CElementTraits<unsigned __int64>,ATL::CElementTraits<ATL::CAtlList<CDisplayNode *,ATL::CElementTraits<CDisplayNode *>>>>::Rehash(
              (__int64)&Block,
              v24);
            v23 = v35;
          }
          if ( !v23 )
          {
            ATL::CAtlMap<unsigned __int64,ATL::CAtlList<CDisplayNode *,ATL::CElementTraits<CDisplayNode *>>,ATL::CElementTraits<unsigned __int64>,ATL::CElementTraits<ATL::CAtlList<CDisplayNode *,ATL::CElementTraits<CDisplayNode *>>>>::FreePlexes((__int64)&Block);
          }
        }
        while ( v20 );
        i = v36;
        v5 = Block;
      }
    }
  }
  operator delete[](v5);
  Block = 0LL;
  v35 = 0LL;
  if ( !v38 )
  {
    v25 = ATL::CAtlMap<unsigned __int64,ATL::CAtlList<CDisplayNode *,ATL::CElementTraits<CDisplayNode *>>,ATL::CElementTraits<unsigned __int64>,ATL::CElementTraits<ATL::CAtlList<CDisplayNode *,ATL::CElementTraits<CDisplayNode *>>>>::PickSize(
            (__int64)&Block,
            0LL);
    ATL::CAtlMap<unsigned __int64,wil::com_ptr_t<ICPAudioHistoryControl,wil::err_returncode_policy>,ATL::CElementTraits<unsigned __int64>,ATL::CElementTraits<wil::com_ptr_t<ICPAudioHistoryControl,wil::err_returncode_policy>>>::InitHashTable(
      &Block,
      v25,
      0);
  }
  ATL::CAtlMap<unsigned __int64,ATL::CAtlList<CDisplayNode *,ATL::CElementTraits<CDisplayNode *>>,ATL::CElementTraits<unsigned __int64>,ATL::CElementTraits<ATL::CAtlList<CDisplayNode *,ATL::CElementTraits<CDisplayNode *>>>>::FreePlexes((__int64)&Block);
  --v38;
  ++v44;
  v6 = v40;
  if ( v40 )
  {
    v26 = 0;
    for ( j = v42; v26 < j; ++v26 )
    {
      v28 = v6[v26];
      if ( v28 )
      {
        do
        {
          v29 = v28;
          v30 = (_QWORD *)(v28 + 56);
          v28 = *(_QWORD *)(v28 + 56);
          ATL::CAtlList<CDisplayNode *,ATL::CElementTraits<CDisplayNode *>>::RemoveAll((__int64 *)(v29 + 8));
          *v30 = v45;
          v45 = v29;
          v31 = v41 - 1;
          v41 = v31;
          if ( v31 < v43 && !v44 )
          {
            v32 = ATL::CAtlMap<unsigned __int64,ATL::CAtlList<CDisplayNode *,ATL::CElementTraits<CDisplayNode *>>,ATL::CElementTraits<unsigned __int64>,ATL::CElementTraits<ATL::CAtlList<CDisplayNode *,ATL::CElementTraits<CDisplayNode *>>>>::PickSize(
                    (__int64)&v40,
                    v31);
            ATL::CAtlMap<unsigned __int64,ATL::CAtlList<CDisplayNode *,ATL::CElementTraits<CDisplayNode *>>,ATL::CElementTraits<unsigned __int64>,ATL::CElementTraits<ATL::CAtlList<CDisplayNode *,ATL::CElementTraits<CDisplayNode *>>>>::Rehash(
              (__int64)&v40,
              v32);
            v31 = v41;
          }
          if ( !v31 )
          {
            ATL::CAtlMap<unsigned __int64,ATL::CAtlList<CDisplayNode *,ATL::CElementTraits<CDisplayNode *>>,ATL::CElementTraits<unsigned __int64>,ATL::CElementTraits<ATL::CAtlList<CDisplayNode *,ATL::CElementTraits<CDisplayNode *>>>>::FreePlexes((__int64)&v40);
          }
        }
        while ( v28 );
        j = v42;
        v6 = v40;
      }
    }
  }
  operator delete[](v6);
  v40 = 0LL;
  v41 = 0LL;
  if ( !v44 )
  {
    v33 = ATL::CAtlMap<unsigned __int64,ATL::CAtlList<CDisplayNode *,ATL::CElementTraits<CDisplayNode *>>,ATL::CElementTraits<unsigned __int64>,ATL::CElementTraits<ATL::CAtlList<CDisplayNode *,ATL::CElementTraits<CDisplayNode *>>>>::PickSize(
            (__int64)&v40,
            0LL);
    ATL::CAtlMap<unsigned __int64,wil::com_ptr_t<ICPAudioHistoryControl,wil::err_returncode_policy>,ATL::CElementTraits<unsigned __int64>,ATL::CElementTraits<wil::com_ptr_t<ICPAudioHistoryControl,wil::err_returncode_policy>>>::InitHashTable(
      &v40,
      v33,
      0);
  }
  ATL::CAtlMap<unsigned __int64,ATL::CAtlList<CDisplayNode *,ATL::CElementTraits<CDisplayNode *>>,ATL::CElementTraits<unsigned __int64>,ATL::CElementTraits<ATL::CAtlList<CDisplayNode *,ATL::CElementTraits<CDisplayNode *>>>>::FreePlexes((__int64)&v40);
  --v44;
  ATL::CAtlList<CDisplayNode *,ATL::CElementTraits<CDisplayNode *>>::RemoveAll((__int64 *)&v46);
}

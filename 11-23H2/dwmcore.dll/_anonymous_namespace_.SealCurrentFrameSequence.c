/*
 * XREFs of _anonymous_namespace_::SealCurrentFrameSequence
 * Callers:
 *     ?FrameEnded@CTelemetryFrames@@SAX_N0_K@Z
 *     ?FrameRenderingStarted@CTelemetryFrames@@SAX_K@Z
 * Callees:
 *     ??$_Buyheadnode@V?$allocator@U?$_Tree_node@U?$pair@$$CBW4Enum@SceneMaterialInputType@@I@std@@PEAX@std@@@std@@@?$_Tree_node@U?$pair@$$CBW4Enum@SceneMaterialInputType@@I@std@@PEAX@std@@SAPEAU01@AEAV?$allocator@U?$_Tree_node@U?$pair@$$CBW4Enum@SceneMaterialInputType@@I@std@@PEAX@std@@@1@@Z
 *     ??2@YAPEAX_K@Z
 *     ?ForEachChangedProcessAttribution@CProcessAttributionObserver@@QEAAXPEAXV?$function@$$A6AXPEAXK_KPEBGW4ProcessAttributionFlags@@AEBUProcessAttributionResourceCounters@@@Z@std@@@Z
 *     __security_check_cookie
 *     _anonymous_namespace_::FrameSequenceInfo::_FrameSequenceInfo
 *     _anonymous_namespace_::FrameSequenceInfo::FrameSequenceInfo
 *     _anonymous_namespace_::FrameSequenceInfo::operator_
 *     _anonymous_namespace_::FramesReport::FramesReport
 *     _anonymous_namespace_::FramesReport::OffsetInMillisecondsFromStartOfReport
 *     McTemplateU0xq_EventWriteTransfer
 *     memset_0
 *     std::_Tree_node_std::pair__anonymous_namespace_::AnimationId_const__unsigned_int__void___::_Buyheadnode_std::allocator_std::_Tree_node_std::pair__anonymous_namespace_::AnimationId_const__unsigned_int__void_______
 *     std::vector__anonymous_namespace_::FrameSequenceInfo_std::allocator__anonymous_namespace_::FrameSequenceInfo___::_Emplace_reallocate__anonymous_namespace_::FrameSequenceInfo_const_&_
 */

void __fastcall anonymous_namespace_::SealCurrentFrameSequence(char a1)
{
  unsigned __int64 QuadPart; // rcx
  __int64 v3; // r10
  __int64 v4; // r11
  __int64 v5; // rax
  __int64 *v6; // rbx
  unsigned int v7; // eax
  void *v8; // rax
  void *v9; // rax
  int v10; // edx
  unsigned int v11; // r8d
  HANDLE CurrentProcess; // rax
  _QWORD *v13; // rcx
  __int128 v14; // xmm1
  __int64 v15; // rax
  __int128 v16; // xmm0
  __int128 v17; // xmm1
  void *v18; // rax
  __int64 v19; // rbx
  _SLIST_HEADER *v20; // rcx
  _SLIST_ENTRY *v21; // rdx
  void *v22[58]; // [rsp+20h] [rbp-E0h] BYREF
  __int128 v23; // [rsp+1F0h] [rbp+F0h]
  _BYTE ppsmemCounters[80]; // [rsp+200h] [rbp+100h] BYREF
  __int64 v25; // [rsp+250h] [rbp+150h]

  if ( dword_1803E5A18 )
  {
    memset_0(ppsmemCounters, 0, 0x58uLL);
    xmmword_1803E5C30 = *(_OWORD *)ppsmemCounters;
    xmmword_1803E5C40 = *(_OWORD *)&ppsmemCounters[16];
    xmmword_1803E5C50 = *(_OWORD *)&ppsmemCounters[32];
    xmmword_1803E5C60 = *(_OWORD *)&ppsmemCounters[48];
    *(_QWORD *)ppsmemCounters = off_1802CE298;
    xmmword_1803E5C70 = *(_OWORD *)&ppsmemCounters[64];
    qword_1803E5C80 = v25;
    *(_QWORD *)&ppsmemCounters[56] = ppsmemCounters;
    CProcessAttributionObserver::ForEachChangedProcessAttribution(
      *(_QWORD *)qword_1803E5C90,
      0LL,
      (__int64)ppsmemCounters);
    QuadPart = g_qpcFrequency.QuadPart;
    v3 = *((_QWORD *)&xmmword_1803E5B60 + 1);
    v4 = xmmword_1803E5B60;
    dword_1803E5A30 = 1000
                    * ((*((_QWORD *)&xmmword_1803E5B60 + 1) - (_QWORD)xmmword_1803E5B60)
                     / g_qpcFrequency.QuadPart)
                    + (unsigned __int64)(1000
                                       * ((*((_QWORD *)&xmmword_1803E5B60 + 1) - (_QWORD)xmmword_1803E5B60)
                                        % g_qpcFrequency.QuadPart))
                    / g_qpcFrequency.QuadPart;
    v5 = xmmword_1803E5C18 - *(_QWORD *)&GUID_NULL.Data1;
    if ( (_QWORD)xmmword_1803E5C18 == *(_QWORD *)&GUID_NULL.Data1 )
    {
      v5 = *((_QWORD *)&xmmword_1803E5C18 + 1) - *(_QWORD *)GUID_NULL.Data4;
    }
    if ( v5 )
    {
      dword_1803E5C88 = 0;
      qword_1803E5B78 = 0LL;
    }
    else
    {
      v10 = dword_1803E5A20;
      if ( (unsigned int)dword_1803E5A20 > 0x37
        && (dword_1803E5BDC & 0x100000) != 0
        && (Microsoft_Windows_Dwm_CoreEnableBits & 0x800000) != 0 )
      {
        McTemplateU0xq_EventWriteTransfer(g_qpcFrequency.QuadPart, &EVTDESC_DIAGTRACK_TRIGGER, 16525050LL, 0);
        v3 = *((_QWORD *)&xmmword_1803E5B60 + 1);
        v4 = xmmword_1803E5B60;
        v10 = dword_1803E5A20;
        QuadPart = g_qpcFrequency.QuadPart;
      }
      v11 = v10 + dword_1803E5C88;
      dword_1803E5C88 += v10;
      if ( qword_1803E5B78 )
      {
        if ( v11 >= 0x30570
          && (v3 - qword_1803E5B78) / QuadPart + (v3 - qword_1803E5B78) % QuadPart / QuadPart < 0xE10
          && (Microsoft_Windows_Dwm_CoreEnableBits & 0x800000) != 0 )
        {
          McTemplateU0xq_EventWriteTransfer(QuadPart, &EVTDESC_DIAGTRACK_TRIGGER, 16525050LL, 1);
        }
      }
      else
      {
        qword_1803E5B78 = v4;
      }
    }
    v6 = (__int64 *)*((_QWORD *)qword_1803E5C90 + 5);
    if ( v6[3] == v6[4] )
    {
      std::vector__anonymous_namespace_::FrameSequenceInfo_std::allocator__anonymous_namespace_::FrameSequenceInfo___::_Emplace_reallocate__anonymous_namespace_::FrameSequenceInfo_const___(
        v6 + 2,
        v6[3],
        (__int64)&unk_1803E5990);
    }
    else
    {
      anonymous_namespace_::FrameSequenceInfo::FrameSequenceInfo(v6[3], (__int64)&unk_1803E5990);
      v6[3] += 480LL;
    }
    v7 = anonymous_namespace_::FramesReport::OffsetInMillisecondsFromStartOfReport(
           *((_QWORD *)qword_1803E5C90 + 5),
           qword_1803E5BE0);
    if ( a1
      || v7 >= CCommonRegistryData::TelemetryFramesReportPeriodMilliseconds
      || g_fTelemetry_FramesReportFast && v7 >= 0x3E8 )
    {
      *(_DWORD *)ppsmemCounters = 80;
      CurrentProcess = GetCurrentProcess();
      if ( K32GetProcessMemoryInfo(CurrentProcess, (PPROCESS_MEMORY_COUNTERS)ppsmemCounters, 0x50u) )
      {
        HIDWORD(qword_1803E5BD0) = *(_QWORD *)&ppsmemCounters[16] >> 10;
        LODWORD(qword_1803E5BD0) = *(_QWORD *)&ppsmemCounters[56] >> 10;
      }
      v13 = qword_1803E5C90;
      v14 = xmmword_1803E5BA0;
      *(_OWORD *)(*((_QWORD *)qword_1803E5C90 + 5) + 176LL) = xmmword_1803E5C18;
      v15 = v13[5];
      *(_OWORD *)(v15 + 40) = xmmword_1803E5B90;
      v16 = xmmword_1803E5BB0;
      *(_OWORD *)(v15 + 56) = v14;
      v17 = xmmword_1803E5BC0;
      *(_OWORD *)(v15 + 72) = v16;
      *(_QWORD *)&v16 = qword_1803E5BD0;
      *(_OWORD *)(v15 + 88) = v17;
      *(_QWORD *)(v15 + 104) = v16;
      v18 = operator new(0xC0uLL);
      v19 = (__int64)v18;
      if ( v18 )
      {
        memset_0(v18, 0, 0xC0uLL);
        v18 = (void *)anonymous_namespace_::FramesReport::FramesReport(v19);
      }
      v20 = (_SLIST_HEADER *)qword_1803E5C90;
      v21 = (_SLIST_ENTRY *)*((_QWORD *)qword_1803E5C90 + 5);
      *((_QWORD *)qword_1803E5C90 + 5) = v18;
      InterlockedPushEntrySList(v20 + 3, v21);
      SubmitThreadpoolWork(*((PTP_WORK *)qword_1803E5C90 + 1));
    }
    v23 = 0LL;
    memset_0(v22, 0, 0x198uLL);
    v22[52] = 0LL;
    v8 = (void *)std::_Tree_node<std::pair<enum SceneMaterialInputType::Enum const,unsigned int>,void *>::_Buyheadnode<std::allocator<std::_Tree_node<std::pair<enum SceneMaterialInputType::Enum const,unsigned int>,void *>>>();
    v22[54] = 0LL;
    v22[51] = v8;
    v9 = (void *)std::_Tree_node<std::pair<enum SceneMaterialInputType::Enum const,unsigned int>,void *>::_Buyheadnode<std::allocator<std::_Tree_node<std::pair<enum SceneMaterialInputType::Enum const,unsigned int>,void *>>>();
    v22[57] = 0LL;
    v22[53] = v9;
    v22[56] = (void *)std::_Tree_node_std::pair__anonymous_namespace_::AnimationId_const__unsigned_int__void___::_Buyheadnode_std::allocator_std::_Tree_node_std::pair__anonymous_namespace_::AnimationId_const__unsigned_int__void_______();
    anonymous_namespace_::FrameSequenceInfo::operator_((__int64)&unk_1803E5990, (__int64)v22);
    anonymous_namespace_::FrameSequenceInfo::_FrameSequenceInfo(v22);
  }
}

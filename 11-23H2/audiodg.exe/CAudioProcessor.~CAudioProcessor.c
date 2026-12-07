/*
 * XREFs of ??1CAudioProcessor@@QEAA@XZ
 * Callers:
 *     ??1?$CComObject@VCAudioProcessor@@@ATL@@UEAA@XZ
 * Callees:
 *     ??1?$com_ptr_t@VCPrivateAPO@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$CRealTimeSafeList@VCConnectionNode@@V?$CAtlList@PEAVCConnectionNode@@VCConnectionNodeTraits@@@ATLRT@@@@QEAA@XZ
 *     ??1?$CRealTimeSafeStruct@VCProcessingData@@$00@@QEAA@XZ
 *     ?BeginGraphChanges@CAudioProcessor@@UEAAJPEA_K@Z
 *     ?CancelGraphChanges@CAudioProcessor@@UEAAJ_K@Z
 *     ?CommitGraphChanges@CAudioProcessor@@UEAAJ_K@Z
 *     ?DeactivateAPO@CAudioProcessor@@UEAAJ_KPEAUIAudioProcessingObject@@@Z
 *     ?DetachEndpointFromConnection@CAudioProcessor@@UEAAJ_KPEAUIAudioEndpoint@@@Z
 *     ?GetHead@?$CAtlList@PEAVCAPONode@@VCAPONodeTraits@@@ATL@@QEAAAEAPEAVCAPONode@@XZ
 *     ?GetHead@?$CAtlList@PEAVCConnectionNode@@VCConnectionNodeTraits@@@ATLRT@@QEAAAEAPEAVCConnectionNode@@XZ
 *     ?RemoveAll@?$CAtlList@PEAVCAPONode@@VCAPONodeTraits@@@ATL@@QEAAXXZ
 */

void __fastcall CAudioProcessor::~CAudioProcessor(CAudioProcessor *this)
{
  __int64 v2; // rax
  unsigned __int64 v3; // rdx
  _QWORD *v4; // rdi
  __int64 Head; // rax
  __int64 v6; // rdi
  __int64 v7; // rax
  __int64 v8; // rdi
  __int64 v9; // rax
  unsigned __int64 v10; // [rsp+30h] [rbp+8h] BYREF

  *(_QWORD *)this = &CAudioProcessor::`vftable'{for `IAudioProcessor'};
  *((_QWORD *)this + 1) = &CAudioProcessor::`vftable'{for `IAudioProcessRT'};
  *((_QWORD *)this + 2) = &CAudioProcessor::`vftable'{for `IAudioLogging'};
  v10 = 0LL;
  *((_BYTE *)this + 779) = 1;
  if ( *((_BYTE *)this + 776) )
  {
    v2 = *((_QWORD *)this + 96);
    if ( v2 )
    {
      CAudioProcessor::CancelGraphChanges(this, *(_QWORD *)(v2 + 16));
      v2 = *((_QWORD *)this + 96);
    }
    if ( *((_BYTE *)this + 778) )
    {
      v3 = 1000LL;
      if ( v2 )
      {
        v3 = *(_QWORD *)(v2 + 16);
      }
      v10 = v3;
      CAudioProcessor::CommitGraphChanges(this, v3);
    }
    CAudioProcessor::BeginGraphChanges(this, &v10);
    v4 = (_QWORD *)**((_QWORD **)this + 96);
    while ( v4[2] )
    {
      Head = ATL::CAtlList<CAPONode *,CAPONodeTraits>::GetHead(v4);
      CAudioProcessor::DeactivateAPO(
        (struct ATL::CAtlPlex **)this,
        v10,
        *(struct IAudioProcessingObject **)(*(_QWORD *)Head + 8LL));
    }
    v6 = **((_QWORD **)this + 96);
    while ( *(_QWORD *)(v6 + 64) )
    {
      v7 = ATLRT::CAtlList<CConnectionNode *,CConnectionNodeTraits>::GetHead((_QWORD *)(v6 + 48));
      CAudioProcessor::DetachEndpointFromConnection(this, v10, *(struct IAudioEndpoint **)(*(_QWORD *)v7 + 112LL));
    }
    v8 = **((_QWORD **)this + 96);
    while ( *(_QWORD *)(v8 + 112) )
    {
      v9 = ATLRT::CAtlList<CConnectionNode *,CConnectionNodeTraits>::GetHead((_QWORD *)(v8 + 96));
      CAudioProcessor::DetachEndpointFromConnection(this, v10, *(struct IAudioEndpoint **)(*(_QWORD *)v9 + 112LL));
    }
    CAudioProcessor::CommitGraphChanges(this, v10);
  }
  wil::com_ptr_t<CPrivateAPO,wil::err_returncode_policy>::~com_ptr_t<CPrivateAPO,wil::err_returncode_policy>((__int64 *)this + 99);
  wil::com_ptr_t<CPrivateAPO,wil::err_returncode_policy>::~com_ptr_t<CPrivateAPO,wil::err_returncode_policy>((__int64 *)this + 98);
  CRealTimeSafeStruct<CProcessingData,1>::~CRealTimeSafeStruct<CProcessingData,1>((char *)this + 384);
  CRealTimeSafeList<CConnectionNode,ATLRT::CAtlList<CConnectionNode *,CConnectionNodeTraits>>::~CRealTimeSafeList<CConnectionNode,ATLRT::CAtlList<CConnectionNode *,CConnectionNodeTraits>>((_RTL_CRITICAL_SECTION *)((char *)this + 224));
  ATL::CAtlList<CAPONode *,CAPONodeTraits>::RemoveAll((__int64 *)this + 22);
  ATL::CAtlList<CAPONode *,CAPONodeTraits>::RemoveAll((__int64 *)this + 16);
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 88));
  if ( *((_BYTE *)this + 72) )
  {
    *((_BYTE *)this + 72) = 0;
    DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 32));
  }
}

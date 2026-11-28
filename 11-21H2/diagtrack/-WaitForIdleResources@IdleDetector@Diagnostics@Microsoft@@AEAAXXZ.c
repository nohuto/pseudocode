/*
 * XREFs of ?WaitForIdleResources@IdleDetector@Diagnostics@Microsoft@@AEAAXXZ @ 0x180129D34
 * Callers:
 *     ?RunWorkerThread@IdleDetector@Diagnostics@Microsoft@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z @ 0x1802161D0 (-RunWorkerThread@IdleDetector@Diagnostics@Microsoft@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_W.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001480 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x180002BCC (--$Write@U-$_tlgWrapperByVal@$07@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     ?SetEvent@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@QEBAXXZ @ 0x1800504BC (-SetEvent@-$event_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandle@details@w.c)
 *     ?UpdateStatistics@IIdleResource@Diagnostics@Microsoft@@QEAAXXZ @ 0x180129FC8 (-UpdateStatistics@IIdleResource@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x18013BD94 (McGenEventWrite_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     McTemplateU0i_EventWriteTransfer @ 0x180216380 (McTemplateU0i_EventWriteTransfer.c)
 */

void __fastcall Microsoft::Diagnostics::IdleDetector::WaitForIdleResources(Microsoft::Diagnostics::IdleDetector *this)
{
  __int64 v1; // rdi
  unsigned int v3; // ebx
  ULONGLONG TickCount64; // rax
  ULONGLONG v5; // r13
  char v6; // r12
  ULONGLONG v7; // rdi
  unsigned __int64 v8; // r14
  ULONGLONG v9; // rbx
  __int64 v10; // r8
  __int64 v11; // rdx
  __int64 v12; // rcx
  unsigned __int64 v13; // rbp
  unsigned __int64 v14; // rdi
  char v15; // r15
  __int64 v16; // rbx
  unsigned __int64 v17; // rcx
  Microsoft::Diagnostics::IIdleResource *v18; // rbx
  __int64 v19; // rax
  __int64 v20; // r9
  void *v21; // rdx
  ULONGLONG v22; // [rsp+30h] [rbp-58h]
  __int64 v23; // [rsp+38h] [rbp-50h] BYREF
  _BYTE v24[16]; // [rsp+40h] [rbp-48h] BYREF

  v1 = *((unsigned int *)this + 8);
  v3 = *((_DWORD *)this + 9);
  TickCount64 = GetTickCount64();
  v5 = TickCount64 + *((unsigned int *)this + 8);
  if ( (unsigned int)v1 <= v3 )
    v1 = v3;
  v6 = 0;
  v7 = TickCount64 + v1;
  v22 = v7;
  v8 = 0LL;
  while ( 1 )
  {
    v9 = GetTickCount64();
    if ( v9 >= v7 )
      break;
    if ( !WaitForSingleObject(*((HANDLE *)this + 1), 0x64u) )
    {
      if ( (Microsoft_Windows_Diagnostics_PerfTrackEnableBits & 4) == 0 )
        return;
LABEL_36:
      v21 = &IdleDetection_Cancel;
LABEL_24:
      McGenEventWrite_EventWriteTransfer(&PerfTrackScenarioProvider_Context, v21, v10, 1LL, v24);
      return;
    }
    if ( !v6 && v9 >= v5 )
    {
      if ( (Microsoft_Windows_Diagnostics_PerfTrackEnableBits & 4) != 0 )
        McGenEventWrite_EventWriteTransfer(&PerfTrackScenarioProvider_Context, &IdleDetection_Stop, v10, 1LL, v24);
      v6 = 1;
    }
    v12 = *((_QWORD *)this + 7);
    v13 = 0LL;
    v14 = 0LL;
    v15 = 1;
    while ( 1 )
    {
      v16 = *((_QWORD *)this + 6);
      v17 = (v12 - v16) >> 3;
      if ( v14 >= v17 )
        break;
      v18 = *(Microsoft::Diagnostics::IIdleResource **)(v16 + 8 * v14);
      Microsoft::Diagnostics::IIdleResource::UpdateStatistics(v18);
      v12 = *((_QWORD *)this + 7);
      v11 = *((_QWORD *)this + 6);
      if ( (v12 - v11) >> 3 <= v14 )
      {
        std::_Xout_of_range("invalid vector subscript");
        __debugbreak();
        goto LABEL_36;
      }
      v19 = *(_QWORD *)(v11 + 8 * v14);
      if ( *((_QWORD *)v18 + 1) )
      {
        if ( !v13 || *(_QWORD *)(v19 + 8) < v13 )
          v13 = *(_QWORD *)(v19 + 8);
      }
      else
      {
        v15 = 0;
      }
      ++v14;
    }
    v7 = v22;
    if ( v15 )
    {
      v8 += v13;
      if ( (Microsoft_Windows_Diagnostics_PerfTrackEnableBits & 8) != 0 )
        McTemplateU0i_EventWriteTransfer(v17, v11, v8);
      *((_QWORD *)this + 5) = v8;
      if ( *((_QWORD *)this + 3) )
      {
        _SetEvent___event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_exception_policy_3__wil__QEBAXXZ((HANDLE *)this + 3);
        if ( (unsigned int)dword_1803FB270 > 4 && tlgKeywordOn((__int64)&dword_1803FB270, 1026LL) )
        {
          v23 = *((_QWORD *)this + 5);
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>>(
            (__int64)&dword_1803FB270,
            byte_1803A3D8A,
            v10,
            v20,
            (__int64)&v23);
        }
      }
      if ( v8 >= 0x1388 )
        break;
    }
  }
  if ( v6 )
  {
LABEL_22:
    if ( (Microsoft_Windows_Diagnostics_PerfTrackEnableBits & 4) == 0 )
      return;
    v21 = &IdleDetection_MeasureStop;
    goto LABEL_24;
  }
  if ( (Microsoft_Windows_Diagnostics_PerfTrackEnableBits & 4) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(&PerfTrackScenarioProvider_Context, &IdleDetection_Stop, v10, 1LL, v24);
    goto LABEL_22;
  }
}

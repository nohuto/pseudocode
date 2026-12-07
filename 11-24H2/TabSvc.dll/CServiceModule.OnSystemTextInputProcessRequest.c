/*
 * XREFs of ?OnSystemTextInputProcessRequest@CServiceModule@@QEAAXPEAVCPenSession@@_N@Z
 * Callers:
 *     ?_ProcessSessionEvents@CServiceModule@@IEAAXPEAVCPenSession@@@Z
 *     ?_StartPenProcessesWorker@CServiceModule@@IEAAXKW4_WTS_CONNECTSTATE_CLASS@@HHH@Z
 * Callees:
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TSR61092462@@@details@wil@@QEAA_NXZ
 *     ?_TryStartSystemProcesses@CServiceModule@@IEAAXPEAVCPenSession@@_N@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _tlgKeywordOn
 *     WPP_SF_s
 *     WPP_SF_sd
 */

void __fastcall CServiceModule::OnSystemTextInputProcessRequest(CServiceModule *this, struct CPenSession *a2, char a3)
{
  __int64 v6; // rcx
  __int64 v7; // rdx
  bool v8; // zf
  int v9; // eax
  __int64 v10; // rax
  void (__fastcall *v11)(CServiceModule *, __int64, struct CPenSession *, _DWORD *); // rax
  __int64 v12; // rdx
  int v13; // [rsp+20h] [rbp-40h]
  __int128 v14; // [rsp+30h] [rbp-30h] BYREF
  int v15; // [rsp+40h] [rbp-20h]
  int v16; // [rsp+44h] [rbp-1Ch]
  _DWORD v17[6]; // [rsp+48h] [rbp-18h] BYREF

  if ( (unsigned int)dword_18004B1C8 > 5 && tlgKeywordOn((__int64)&dword_18004B1C8, 0x4000000LL) )
  {
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      v6,
      byte_1800436F0);
  }
  if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
  {
    v13 = *((_DWORD *)a2 + 3);
    WPP_SF_sd(
      *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
      0x79u,
      (__int64)&WPP_1e9b6d6580353d9af3ec450f45ad3a40_Traceguids,
      "PENSERVICE_CServiceModule::OnSystemTextInputProcessRequest",
      v13);
  }
  (*(void (__fastcall **)(CServiceModule *))(*(_QWORD *)this + 64LL))(this);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_TSR61092462>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TSR61092462>::GetImpl'::`2'::impl) )
  {
    CServiceModule::_TryStartSystemProcesses(this, a2, a3);
  }
  else
  {
    if ( (*((_BYTE *)this + 80) || *((_BYTE *)this + 81) || *((_BYTE *)a2 + 17))
      && !(*(unsigned __int8 (__fastcall **)(CServiceModule *, _QWORD))(*(_QWORD *)this + 104LL))(
            this,
            *((unsigned int *)a2 + 3)) )
    {
      v7 = *((_QWORD *)this + 74);
      v16 = 0;
      v14 = 0LL;
      v15 = 1;
      v8 = *(_DWORD *)(v7 + 12) == 0;
      v9 = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)0LL, 4));
      LODWORD(v14) = 1;
      DWORD2(v14) = 1;
      if ( v8 )
      {
        v9 = 1;
      }
      DWORD1(v14) = v9;
      (*(void (__fastcall **)(CServiceModule *, __int64, struct CPenSession *, __int128 *))(*(_QWORD *)this + 24LL))(
        this,
        v7,
        a2,
        &v14);
    }
    v10 = *(_QWORD *)this;
    v17[1] = 0;
    v17[3] = 0;
    v17[5] = 0;
    v11 = *(void (__fastcall **)(CServiceModule *, __int64, struct CPenSession *, _DWORD *))(v10 + 24);
    v12 = *((_QWORD *)this + 76);
    v17[4] = 1;
    v17[0] = 1;
    v17[2] = 1;
    v11(this, v12, a2, v17);
  }
  *((_BYTE *)a2 + 18) = 1;
  if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
  {
    WPP_SF_s(
      *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
      0x7Au,
      (__int64)&WPP_1e9b6d6580353d9af3ec450f45ad3a40_Traceguids,
      "PENSERVICE_CServiceModule::OnSystemTextInputProcessRequest");
  }
}

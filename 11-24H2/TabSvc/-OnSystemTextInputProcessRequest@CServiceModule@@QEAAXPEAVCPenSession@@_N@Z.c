/*
 * XREFs of ?OnSystemTextInputProcessRequest@CServiceModule@@QEAAXPEAVCPenSession@@_N@Z @ 0x180022A68
 * Callers:
 *     ?_ProcessSessionEvents@CServiceModule@@IEAAXPEAVCPenSession@@@Z @ 0x18002A0A0 (-_ProcessSessionEvents@CServiceModule@@IEAAXPEAVCPenSession@@@Z.c)
 *     ?_StartPenProcessesWorker@CServiceModule@@IEAAXKW4_WTS_CONNECTSTATE_CLASS@@HHH@Z @ 0x18002ADBC (-_StartPenProcessesWorker@CServiceModule@@IEAAXKW4_WTS_CONNECTSTATE_CLASS@@HHH@Z.c)
 * Callees:
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180001100 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     _tlgKeywordOn @ 0x18000EEB0 (_tlgKeywordOn.c)
 *     ?_TryStartSystemProcesses@CServiceModule@@IEAAXPEAVCPenSession@@_N@Z @ 0x18002B6B8 (-_TryStartSystemProcesses@CServiceModule@@IEAAXPEAVCPenSession@@_N@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TSR61092462@@@details@wil@@QEAA_NXZ @ 0x18002BA68 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_TSR61092462@@@detail_ea_18002BA68.c)
 *     WPP_SF_s @ 0x180030C58 (WPP_SF_s.c)
 *     WPP_SF_sd @ 0x180030CB8 (WPP_SF_sd.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x180039010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CServiceModule::OnSystemTextInputProcessRequest(CServiceModule *this, struct CPenSession *a2, bool a3)
{
  __int64 v6; // rcx
  __int64 v7; // rdx
  bool v8; // zf
  int v9; // eax
  __int64 v10; // rax
  void (__fastcall *v11)(CServiceModule *, __int64, struct CPenSession *, _DWORD *); // rax
  __int64 v12; // rdx
  __int128 v13; // [rsp+30h] [rbp-30h] BYREF
  int v14; // [rsp+40h] [rbp-20h]
  int v15; // [rsp+44h] [rbp-1Ch]
  _DWORD v16[6]; // [rsp+48h] [rbp-18h] BYREF

  if ( (unsigned int)dword_18004B1C8 > 5 && tlgKeywordOn((__int64)&dword_18004B1C8, 0x4000000LL) )
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      v6,
      (__int64)&unk_1800436F0);
  if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
    WPP_SF_sd(
      *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
      121,
      (unsigned int)&WPP_1e9b6d6580353d9af3ec450f45ad3a40_Traceguids,
      (unsigned int)"PENSERVICE_CServiceModule::OnSystemTextInputProcessRequest",
      *((_DWORD *)a2 + 3));
  (*(void (__fastcall **)(CServiceModule *))(*(_QWORD *)this + 64LL))(this);
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_TSR61092462>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_TSR61092462>::GetImpl'::`2'::impl) )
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
      v15 = 0;
      v13 = 0LL;
      v14 = 1;
      v8 = *(_DWORD *)(v7 + 12) == 0;
      v9 = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)0LL, 4));
      LODWORD(v13) = 1;
      DWORD2(v13) = 1;
      if ( v8 )
        v9 = 1;
      DWORD1(v13) = v9;
      (*(void (__fastcall **)(CServiceModule *, __int64, struct CPenSession *, __int128 *))(*(_QWORD *)this + 24LL))(
        this,
        v7,
        a2,
        &v13);
    }
    v10 = *(_QWORD *)this;
    v16[1] = 0;
    v16[3] = 0;
    v16[5] = 0;
    v11 = *(void (__fastcall **)(CServiceModule *, __int64, struct CPenSession *, _DWORD *))(v10 + 24);
    v12 = *((_QWORD *)this + 76);
    v16[4] = 1;
    v16[0] = 1;
    v16[2] = 1;
    v11(this, v12, a2, v16);
  }
  *((_BYTE *)a2 + 18) = 1;
  if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
    WPP_SF_s(
      *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
      122LL,
      &WPP_1e9b6d6580353d9af3ec450f45ad3a40_Traceguids,
      "PENSERVICE_CServiceModule::OnSystemTextInputProcessRequest");
}

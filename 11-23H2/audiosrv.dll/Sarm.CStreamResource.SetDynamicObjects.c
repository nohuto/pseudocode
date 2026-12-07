/*
 * XREFs of ?SetDynamicObjects@CStreamResource@Sarm@@QEAAJI_J@Z
 * Callers:
 *     ?GrantApplicationResources@CSpatialAudioResourceManager@Sarm@@AEAAXK@Z
 *     ?GrantAvailableObjects@CStreamResource@Sarm@@QEAAXXZ
 *     ?ProcessDynamicObjectCountChange@CStreamResource@Sarm@@QEAAJIIAEA_J@Z
 *     ?RevokeApplicationResources@CSpatialAudioResourceManager@Sarm@@AEAAXK@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByVal@$03@@U3@U3@U1@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapperByVal@$03@@5535@Z
 *     ?IssueGrantToASAR@CStreamResource@Sarm@@AEAAJI_J@Z
 *     ?NotifyClientOfGrant@CStreamResource@Sarm@@AEAAJI_J@Z
 *     ?RemoveFromDynamicPool@CEndpointResourcePool@Sarm@@QEAAJI@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SarmTraceLoggingTracer@@YAXPEBDI@Z
 */

__int64 __fastcall Sarm::CStreamResource::SetDynamicObjects(
        Sarm::CStreamResource *this,
        unsigned int a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v6; // rsi
  int v8; // eax
  __int64 v9; // r8
  __int64 v10; // r9
  unsigned int v11; // r14d
  unsigned int v12; // eax
  int v13; // eax
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // r9
  unsigned int v17; // edi
  int v18; // [rsp+60h] [rbp-20h] BYREF
  __int64 v19; // [rsp+68h] [rbp-18h] BYREF
  __int64 v20; // [rsp+70h] [rbp-10h] BYREF
  __int64 v21; // [rsp+78h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]
  int v23; // [rsp+B0h] [rbp+30h] BYREF
  int v24; // [rsp+B8h] [rbp+38h] BYREF
  int v25; // [rsp+C8h] [rbp+48h] BYREF

  v6 = a3;
  SarmTraceLoggingTracer("Sarm::CStreamResource::SetDynamicObjects", 300, a3, a4);
  if ( a2 >= *((_DWORD *)this + 20) )
  {
    if ( a2 == *((_DWORD *)this + 20) )
    {
      v6 = 0LL;
      goto LABEL_12;
    }
  }
  else if ( !v6 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      304LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\spatialaudioresourcemanager\\streamresource.cpp",
      (const char *)0x887C0106LL);
    return 2289828102LL;
  }
  v8 = Sarm::CStreamResource::IssueGrantToASAR(this, a2, v6);
  v11 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      313LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\spatialaudioresourcemanager\\streamresource.cpp",
      (const char *)(unsigned int)v8);
    return v11;
  }
  v12 = *((_DWORD *)this + 20);
  if ( a2 >= v12 )
  {
    Sarm::CEndpointResourcePool::RemoveFromDynamicPool(*((Sarm::CEndpointResourcePool **)this + 1), a2 - v12, v9, v10);
  }
  else
  {
    *((_DWORD *)this + 21) = v12 - a2;
  }
  *((_DWORD *)this + 19) = *((_DWORD *)this + 20);
  *((_DWORD *)this + 20) = a2;
LABEL_12:
  v13 = Sarm::CStreamResource::NotifyClientOfGrant(this, a2, v6);
  v17 = v13;
  if ( v13 >= 0 )
  {
    if ( (unsigned int)dword_1801CD178 > 5 )
    {
      v24 = *((_DWORD *)this + 13);
      v23 = *((_DWORD *)this + 20);
      v25 = *((_DWORD *)this + 19);
      v18 = *((_DWORD *)this + 21);
      v20 = (__int64)this + 16;
      v21 = *((_QWORD *)this + 5);
      v19 = v6;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByRef<16>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>>(
        v14,
        byte_180194CD9,
        v15,
        v16,
        (__int64)&v21,
        &v20,
        (__int64)&v18,
        (__int64)&v25,
        (__int64)&v23,
        (__int64)&v19,
        (__int64)&v24);
    }
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      332LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\spatialaudioresourcemanager\\streamresource.cpp",
      (const char *)(unsigned int)v13);
    return v17;
  }
}

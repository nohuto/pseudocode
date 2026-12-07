/*
 * XREFs of ?UpdatePMPOnStreamGroup@CSharedStreamGroupProxy@@UEAAJAEBVCProcessingModeParameters@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$?0VCSharedStreamGroupProxy@@@?$ComPtr@UIStreamGroupProxy@@@WRL@Microsoft@@QEAA@PEAVCSharedStreamGroupProxy@@@Z
 *     ??$AsWeak@UIStreamGroupProxy@@@WRL@Microsoft@@YAJPEAUIStreamGroupProxy@@PEAVWeakRef@01@@Z
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapSz@G@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapSz@G@@3@Z
 *     ??4CProcessingModeParameters@@QEAAAEAV0@AEBV0@@Z
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ
 *     ?CompareAECProcessingModeParameters@CSharedStreamGroupProxy@@IEAAJAEBVCProcessingModeParameters@@PEAW4PMP_MATCH_TYPE@@@Z
 *     ?get@?$static_lazy@VAudioSrvTelemetryProvider@@@details@wil@@QEAAPEAVAudioSrvTelemetryProvider@@P6AXXZ@Z
 *     ?InternalRelease@?$ComPtr@UISpatialAudioPositionCalc@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIStreamGroupProxy@@@WRL@Microsoft@@IEAAKXZ
 *     ?RefreshAposEffectStates@CSharedStreamGroupProxy@@AEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UpdateAuxiliaryInputForStreamGroup@@YAXAEBVWeakRef@WRL@Microsoft@@_N1@Z
 */

__int64 __fastcall CSharedStreamGroupProxy::UpdatePMPOnStreamGroup(
        __int64 this,
        const struct CProcessingModeParameters *a2)
{
  _DWORD *v4; // rcx
  __int64 v5; // r8
  __int64 v6; // r9
  CSharedStreamGroupProxy *v7; // rbx
  int v8; // eax
  __int64 v9; // r8
  const char *v10; // r9
  unsigned int v11; // edi
  __int64 *v13; // rax
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]
  __int64 v15; // [rsp+70h] [rbp+30h] BYREF
  __int64 v16; // [rsp+80h] [rbp+40h] BYREF
  __int64 v17; // [rsp+88h] [rbp+48h] BYREF

  v4 = (_DWORD *)wil::details::static_lazy<AudioSrvTelemetryProvider>::get(
                   this,
                   _lambda_b4cb8953ddd9016186cd5ae31274160b_::_lambda_invoker_cdecl_)[1];
  v7 = (CSharedStreamGroupProxy *)(this - 8);
  if ( *v4 > 4u )
  {
    v15 = (__int64)(*((_QWORD *)a2 + 1) - *(_QWORD *)a2) >> 4;
    v16 = *((_QWORD *)a2 + 3);
    v17 = this & -(__int64)(this != 8);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<8>>(
      (__int64)v4,
      (unsigned __int8 *)dword_18019317E,
      v5,
      v6,
      (__int64)&v17,
      (const WCHAR **)&v16,
      (__int64)&v15);
  }
  LODWORD(v15) = 1;
  v8 = CSharedStreamGroupProxy::CompareAECProcessingModeParameters(v7, a2, (enum PMP_MATCH_TYPE *)&v15);
  v11 = v8;
  if ( v8 >= 0 )
  {
    CProcessingModeParameters::operator=((void **)(this + 264), (__int64)a2, v9, v10);
    if ( (_DWORD)v15 != 1 )
    {
      Microsoft::WRL::ComPtr<IStreamGroupProxy>::ComPtr<IStreamGroupProxy>(&v16, (__int64)v7);
      v15 = 0LL;
      v17 = (__int64)&v15;
      v13 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *((__int64 **)&v17);
      if ( (int)Microsoft::WRL::AsWeak<IStreamGroupProxy>((__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))v16, v13) >= 0 )
      {
        UpdateAuxiliaryInputForStreamGroup((const struct Microsoft::WRL::WeakRef *)&v15, 0, 0);
      }
      Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v15);
      Microsoft::WRL::ComPtr<IStreamGroupProxy>::InternalRelease(&v16);
    }
    CSharedStreamGroupProxy::RefreshAposEffectStates((_RTL_RUN_ONCE *)v7);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1941LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\devicegraphmanagement.cpp",
      (const char *)(unsigned int)v8);
    return v11;
  }
}

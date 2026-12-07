/*
 * XREFs of ?UpdateAuxiliaryStreamState@CSharedStreamGroupProxy@@IEAAXXZ
 * Callers:
 *     ?AddAuxiliaryInputStream@CSharedStreamGroupProxy@@UEAAJU_GUID@@_JPEAUIBridgeStreamInstanceProxy@@PEAUSystemAudioStream@@PEBG@Z
 *     ?OnConnectedToStream@CSharedStreamGroupProxy@@UEAAJPEAUIAudioStreamInfo@@@Z
 *     ?OnDisconnectedFromStream@CSharedStreamGroupProxy@@UEAAJPEAUIAudioStreamInfo@@@Z
 *     ?OnProcessSubmixStarted@CSharedStreamGroupProxy@@UEAAJPEAUIProcessSubmixProxy@@@Z
 *     ?OnProcessSubmixStopped@CSharedStreamGroupProxy@@UEAAJPEAUIProcessSubmixProxy@@@Z
 *     ?OnStreamStarted@CSharedStreamGroupProxy@@UEAAJPEAUIStreamInstance@@@Z
 *     ?OnStreamStopped@CSharedStreamGroupProxy@@UEAAJPEAUIStreamInstance@@@Z
 *     ?StartStream@CSharedStreamGroupProxy@@UEAAJ_K@Z
 *     ?StopStream@CSharedStreamGroupProxy@@UEAAJ_K@Z
 * Callees:
 *     ?get@?$static_lazy@VAudioSrvTelemetryProvider@@@details@wil@@QEAAPEAVAudioSrvTelemetryProvider@@P6AXXZ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwEventWriteTransfer
 */

// Hidden C++ exception states: #wind=5
void __fastcall CSharedStreamGroupProxy::UpdateAuxiliaryStreamState(CSharedStreamGroupProxy *this)
{
  _RTL_CRITICAL_SECTION *v2; // rsi
  __int64 v3; // rcx
  _DWORD *v4; // rcx
  __int64 v5; // rcx
  unsigned __int8 *v6; // rdx
  __int64 v7; // rcx
  _DWORD *v8; // rcx
  __int64 v9; // rcx
  _DWORD *v10; // rcx
  unsigned __int8 *v11; // rdx
  __int64 v12; // rcx
  _RTL_CRITICAL_SECTION *v13; // [rsp+30h] [rbp-29h] BYREF
  _RTL_CRITICAL_SECTION *v14; // [rsp+38h] [rbp-21h]
  GUID v15; // [rsp+40h] [rbp-19h]
  GUID ActivityId; // [rsp+50h] [rbp-9h] BYREF
  _EVENT_DATA_DESCRIPTOR v17; // [rsp+60h] [rbp+7h] BYREF
  _RTL_CRITICAL_SECTION **v18; // [rsp+80h] [rbp+27h]
  __int64 v19; // [rsp+88h] [rbp+2Fh]

  if ( !g_UseNewStreamManagementCodePath )
  {
    if ( !*((_QWORD *)this + 56) )
    {
      return;
    }
    v2 = (_RTL_CRITICAL_SECTION *)((char *)this + 368);
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 368));
    v14 = v2;
    v15 = (GUID)*((_OWORD *)this + 107);
    ActivityId = v15;
    EtwEventActivityIdControl(4u, &ActivityId);
    if ( *((_DWORD *)this + 91) )
    {
      if ( *((_BYTE *)this + 408) )
      {
        goto LABEL_27;
      }
      (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 57) + 40LL))(
        *((_QWORD *)this + 57),
        *((_QWORD *)this + 56));
      *((_BYTE *)this + 408) = 1;
      v10 = (_DWORD *)wil::details::static_lazy<AudioSrvTelemetryProvider>::get(
                        v9,
                        _lambda_b4cb8953ddd9016186cd5ae31274160b_::_lambda_invoker_cdecl_)[1];
      if ( *v10 <= 4u )
      {
        goto LABEL_27;
      }
      v11 = (unsigned __int8 *)&unk_1801935E1;
    }
    else
    {
      if ( !*((_BYTE *)this + 408) )
      {
        goto LABEL_27;
      }
      (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 57) + 48LL))(
        *((_QWORD *)this + 57),
        *((_QWORD *)this + 56));
      *((_BYTE *)this + 408) = 0;
      v10 = (_DWORD *)wil::details::static_lazy<AudioSrvTelemetryProvider>::get(
                        v12,
                        _lambda_b4cb8953ddd9016186cd5ae31274160b_::_lambda_invoker_cdecl_)[1];
      if ( *v10 <= 4u )
      {
        goto LABEL_27;
      }
      v11 = (unsigned __int8 *)&dword_1801935B4;
    }
    v13 = (_RTL_CRITICAL_SECTION *)*((_QWORD *)this + 213);
    v18 = &v13;
    v19 = 8LL;
    tlgWriteTransfer_EtwEventWriteTransfer((__int64)v10, v11, 0LL, 0LL, 3u, &v17);
LABEL_27:
    EtwEventActivityIdControl(4u, &ActivityId);
    goto LABEL_28;
  }
  v2 = (_RTL_CRITICAL_SECTION *)((char *)this + 1744);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 1744));
  v13 = v2;
  if ( *((_QWORD *)this + 217) )
  {
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 368));
    v14 = (_RTL_CRITICAL_SECTION *)((char *)this + 368);
    v15 = (GUID)*((_OWORD *)this + 107);
    ActivityId = v15;
    EtwEventActivityIdControl(4u, &ActivityId);
    if ( *((_DWORD *)this + 91) )
    {
      if ( !*((_BYTE *)this + 408) )
      {
        (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 217) + 40LL))(*((_QWORD *)this + 217));
        *((_BYTE *)this + 408) = 1;
        v4 = (_DWORD *)wil::details::static_lazy<AudioSrvTelemetryProvider>::get(
                         v3,
                         _lambda_b4cb8953ddd9016186cd5ae31274160b_::_lambda_invoker_cdecl_)[1];
        if ( *v4 > 4u )
        {
          if ( tlgKeywordOn((__int64)v4, 512LL) )
          {
            v6 = (unsigned __int8 *)&unk_18019363B;
LABEL_13:
            v13 = (_RTL_CRITICAL_SECTION *)*((_QWORD *)this + 213);
            v18 = &v13;
            v19 = 8LL;
            tlgWriteTransfer_EtwEventWriteTransfer(v5, v6, 0LL, 0LL, 3u, &v17);
          }
        }
      }
    }
    else if ( *((_BYTE *)this + 408) )
    {
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 217) + 48LL))(*((_QWORD *)this + 217));
      *((_BYTE *)this + 408) = 0;
      v8 = (_DWORD *)wil::details::static_lazy<AudioSrvTelemetryProvider>::get(
                       v7,
                       _lambda_b4cb8953ddd9016186cd5ae31274160b_::_lambda_invoker_cdecl_)[1];
      if ( *v8 > 4u )
      {
        if ( tlgKeywordOn((__int64)v8, 512LL) )
        {
          v6 = (unsigned __int8 *)&dword_18019360E;
          goto LABEL_13;
        }
      }
    }
    EtwEventActivityIdControl(4u, &ActivityId);
    if ( this != (CSharedStreamGroupProxy *)-368LL )
    {
      LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 368));
    }
  }
LABEL_28:
  if ( v2 )
  {
    LeaveCriticalSection(v2);
  }
}

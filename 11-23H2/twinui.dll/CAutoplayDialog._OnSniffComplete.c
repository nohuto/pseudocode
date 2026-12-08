/*
 * XREFs of ?_OnSniffComplete@CAutoplayDialog@@AEAA_JK@Z
 * Callers:
 *     ?OnInitDialog@CAutoplayDialog@@MEAA_J_K_J@Z
 *     ?WndProc@CAutoplayDialog@@MEAA_JI_K_J@Z
 * Callees:
 *     ??$AutoplayToastActionTaken@W4AutoPlayToastAction@AutoplayUITelemetry@@@AutoplayUITelemetry@@SAX$$QEAW4AutoPlayToastAction@0@@Z
 *     ??$StopWithResult@AEAPEAGAEA_NAEA_N@VolumeAutoplaySniffComplete@AutoplayUITelemetry@@QEAAXJAEAPEAGAEA_N1@Z
 *     ??0?$ActivityBase@VAutoplayUILogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1VolumeAutoplaySniffComplete@AutoplayUITelemetry@@QEAA@XZ
 *     ?_CheckDefaultHandler@CAutoplayDialog@@AEAAJXZ
 *     ?_CheckForNewHandlers@CAutoplayDialog@@AEAAJH@Z
 *     ?_FixFinalContent@CAutoplayDialog@@AEAAJK@Z
 *     ?_ReportHandlerTypeCounts@CAutoplayDialog@@AEAAXH@Z
 *     ?_ShowDialog@CAutoplayDialog@@AEAAJXZ
 *     ?AppendID@CAutoPlayHandlerChooser@@MEAAJPEBGK@Z
 *     ?GetHandlerCount@CAutoPlayHandlerChooser@@MEAAHXZ
 *     ?HandleCancel@CAutoplayDialog@@MEAA_JGH@Z
 *     ?OnOK@CAutoplayDialog@@MEAA_JG@Z
 *     ?SelectHandler@CAutoPlayHandlerChooser@@MEAAJPEBG@Z
 *     ?StartActivity@VolumeAutoplaySniffComplete@AutoplayUITelemetry@@QEAAXPEBG@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     WPP_SF_
 *     WPP_SF_DS
 */

__int64 __fastcall CAutoplayDialog::_OnSniffComplete(CAutoplayDialog *this, unsigned int a2)
{
  HRESULT Instance; // esi
  const unsigned __int16 *v5; // rdx
  _QWORD *v6; // r14
  unsigned __int64 v7; // r15
  const wchar_t **v8; // rbx
  __int64 v9; // rdx
  __int64 v10; // r8
  char v12; // [rsp+30h] [rbp-D0h] BYREF
  char v13[3]; // [rsp+31h] [rbp-CFh] BYREF
  int v14[3]; // [rsp+34h] [rbp-CCh] BYREF
  volatile signed __int32 *v15[40]; // [rsp+40h] [rbp-C0h] BYREF

  Instance = 0;
  if ( !*((_DWORD *)this + 100) && !*((_DWORD *)this + 117) )
  {
    wil::ActivityBase<AutoplayUILogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<AutoplayUILogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
      (struct wil::details::IFailureCallback *)v15,
      (__int64)"VolumeAutoplaySniffComplete");
    v5 = (const unsigned __int16 *)*((_QWORD *)this + 42);
    v15[0] = (volatile signed __int32 *)&AutoplayUITelemetry::VolumeAutoplaySniffComplete::`vftable';
    AutoplayUITelemetry::VolumeAutoplaySniffComplete::StartActivity(
      (AutoplayUITelemetry::VolumeAutoplaySniffComplete *)v15,
      v5);
    v13[0] = 0;
    v12 = 0;
    *((_DWORD *)this + 117) = 1;
    CAutoplayDialog::_FixFinalContent(this, a2);
    v6 = (_QWORD *)((char *)this + 416);
    if ( !*((_QWORD *)this + 52) )
    {
      *((_DWORD *)this + 88) = 0x8000;
      Instance = CoCreateInstance(
                   &CLSID_AutoplayContentHandler,
                   0LL,
                   3u,
                   &GUID_aa821a41_fd5b_4051_9abb_37abcf157d09,
                   (LPVOID *)this + 52);
      if ( Instance < 0 )
      {
        goto LABEL_28;
      }
      Instance = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(*(_QWORD *)*v6 + 24LL))(
                   *v6,
                   *((unsigned int *)this + 88),
                   *((_QWORD *)this + 42));
      if ( Instance < 0 )
      {
        goto LABEL_28;
      }
    }
    CAutoPlayHandlerChooser::AppendID(this, 0LL, *((_DWORD *)this + 88));
    v7 = (unsigned __int64)L"ProximityAlternate" & -(__int64)(*((_DWORD *)this + 97) != 0);
    CAutoplayDialog::_ReportHandlerTypeCounts(this, 0);
    v8 = (const wchar_t **)((char *)this + 344);
    if ( !*((_QWORD *)this + 43) )
    {
      Instance = (*(__int64 (__fastcall **)(_QWORD, __int64, unsigned __int64, char *))(*(_QWORD *)*v6 + 88LL))(
                   *v6,
                   1LL,
                   v7,
                   (char *)this + 344);
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control[1].Flags[0] & 1) != 0
        && WPP_GLOBAL_Control[1].Level >= 4u )
      {
        WPP_SF_DS(WPP_GLOBAL_Control[1].Logger, v9, v10, *((_DWORD *)this + 88), *v8);
      }
      if ( Instance < 0 )
      {
        if ( Instance == -2147024894 )
        {
          Instance = 0;
        }
      }
      else
      {
        CAutoplayDialog::_CheckDefaultHandler(this);
      }
    }
    if ( *v8 )
    {
      if ( StrCmpW(*v8, L"MSTakeNoAction") )
      {
        if ( (unsigned int)CAutoplayDialog::_CheckForNewHandlers(this, 1) )
        {
          CAutoplayDialog::OnOK(this);
          v14[0] = 1;
          AutoplayUITelemetry::AutoplayToastActionTaken<enum AutoplayUITelemetry::AutoPlayToastAction>(v14);
          v13[0] = 1;
        }
        else
        {
          v12 = 1;
        }
        goto LABEL_28;
      }
      v14[0] = 1;
      AutoplayUITelemetry::AutoplayToastActionTaken<enum AutoplayUITelemetry::AutoPlayToastAction>(v14);
    }
    else
    {
      if ( (int)CAutoPlayHandlerChooser::GetHandlerCount(this) > *((_DWORD *)this + 112) )
      {
        (*(void (__fastcall **)(_QWORD, _QWORD, unsigned __int64, char *))(*(_QWORD *)*v6 + 88LL))(
          *v6,
          0LL,
          v7,
          (char *)this + 456);
        CAutoPlayHandlerChooser::SelectHandler(this, *((const unsigned __int16 **)this + 57));
        CAutoplayDialog::_ShowDialog(this);
LABEL_28:
        AutoplayUITelemetry::VolumeAutoplaySniffComplete::StopWithResult<unsigned short * &,bool &,bool &>(
          (AutoplayUITelemetry::VolumeAutoplaySniffComplete *)v15,
          Instance,
          (const unsigned __int16 **)this + 43,
          v13,
          &v12);
        AutoplayUITelemetry::VolumeAutoplaySniffComplete::~VolumeAutoplaySniffComplete(v15);
        return 1LL;
      }
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control[1].Flags[0] & 1) != 0
        && WPP_GLOBAL_Control[1].Level >= 4u )
      {
        WPP_SF_(WPP_GLOBAL_Control[1].Logger, 0x11u, (__int64)&WPP_e749d865168d34635d0bc124a43c07cf_Traceguids);
      }
    }
    CAutoplayDialog::HandleCancel(this);
    goto LABEL_28;
  }
  return 1LL;
}

/*
 * XREFs of ?AddConnectionsAndActivateAPOs@CPipeInstance@@QEAAJPEAUIAudioDeviceModulesManager@Devices@Media@Windows@@@Z
 * Callers:
 *     ?AddPipe@CAudioDeviceGraph@@UEAAJPEAVCPipeInstance@@@Z
 *     ?Initialize@CAudioDeviceGraph@@UEAAJPEAUAUDIO_DEVICE_PIPE_DESCRIPTOR@@PEAUIAudioGraphCallback@@K@Z
 * Callees:
 *     ?ActivateAPOs@CPipeInstance@@AEAAJ_K@Z
 *     ?AddCaptureConnection@CConnectionInstance@@IEAAJPEAUIAudioProcessor@@_K@Z
 *     ?AddRenderConnection@CConnectionInstance@@IEAAJPEAUIAudioProcessor@@_K@Z
 *     ?GetNext@?$CAtlList@PEAVCConnectionInstance@@V?$CElementTraits@PEAVCConnectionInstance@@@ATL@@@ATL@@QEAAAEAPEAVCConnectionInstance@@AEAPEAU__POSITION@@@Z
 *     ?GetPrev@?$CAtlList@PEAV?$CAtlList@PEAVCConnectionInstance@@V?$CElementTraits@PEAVCConnectionInstance@@@ATL@@@ATL@@V?$CElementTraits@PEAV?$CAtlList@PEAVCConnectionInstance@@V?$CElementTraits@PEAVCConnectionInstance@@@ATL@@@ATL@@@2@@ATL@@QEAAAEAPEAV?$CAtlList@PEAVCConnectionInstance@@V?$CElementTraits@PEAVCConnectionInstance@@@ATL@@@2@AEAPEAU__POSITION@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetModulesManagerOnAPOs@CPipeInstance@@AEAAJPEAUIAudioDeviceModulesManager@Devices@Media@Windows@@@Z
 *     _guard_xfg_dispatch_icall_nop
 *     wil::details::lambda_call__lambda_354c79de55cc29fd49902c957059698c___::_lambda_call__lambda_354c79de55cc29fd49902c957059698c___
 *     wil::details::lambda_call__lambda_41bc0ba21dd7e8abeb610ebfb99eb05f___::_lambda_call__lambda_41bc0ba21dd7e8abeb610ebfb99eb05f___
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CPipeInstance::AddConnectionsAndActivateAPOs(
        CPipeInstance *this,
        struct Windows::Media::Devices::IAudioDeviceModulesManager *a2)
{
  int v4; // eax
  _QWORD **v5; // rcx
  unsigned int v6; // ebx
  _QWORD ***Prev; // rax
  CConnectionInstance **Next; // rax
  CConnectionInstance *v9; // rsi
  struct IAudioProcessor *v10; // rdx
  int v11; // eax
  int v12; // eax
  __int64 v14; // rdx
  int v15; // eax
  __int64 v16; // r9
  __int64 v17; // rdx
  __int128 v18; // [rsp+20h] [rbp-30h] BYREF
  char v19; // [rsp+30h] [rbp-20h]
  __int128 v20; // [rsp+38h] [rbp-18h] BYREF
  char v21; // [rsp+48h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]
  unsigned __int64 v23; // [rsp+80h] [rbp+30h] BYREF
  _QWORD *v24; // [rsp+90h] [rbp+40h] BYREF
  __int64 v25; // [rsp+98h] [rbp+48h] BYREF

  v4 = (*(__int64 (__fastcall **)(_QWORD, unsigned __int64 *))(**((_QWORD **)this + 19) + 32LL))(
         *((_QWORD *)this + 19),
         &v23);
  v6 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      2942LL,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\pipeinstance.cpp",
      (const char *)(unsigned int)v4);
    return v6;
  }
  *(_QWORD *)&v18 = this;
  *((_QWORD *)&v18 + 1) = &v23;
  v20 = v18;
  v21 = 1;
  v25 = *((_QWORD *)this + 9);
  if ( !v25 )
  {
LABEL_8:
    *(_QWORD *)&v18 = this;
    *((_QWORD *)&v18 + 1) = &v23;
    v19 = 1;
    v12 = CPipeInstance::SetModulesManagerOnAPOs(this, a2);
    v6 = v12;
    if ( v12 < 0 )
    {
      v14 = 2962LL;
    }
    else
    {
      v12 = CPipeInstance::ActivateAPOs(this, v23);
      v6 = v12;
      if ( v12 < 0 )
      {
        v14 = 2965LL;
      }
      else
      {
        v12 = (*(__int64 (__fastcall **)(_QWORD, unsigned __int64))(**((_QWORD **)this + 19) + 40LL))(
                *((_QWORD *)this + 19),
                v23);
        v6 = v12;
        if ( v12 >= 0 )
        {
          *((_DWORD *)this + 29) = 1;
          return 0LL;
        }
        v14 = 2967LL;
      }
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v14,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\pipeinstance.cpp",
      (const char *)(unsigned int)v12);
    wil::details::lambda_call__lambda_41bc0ba21dd7e8abeb610ebfb99eb05f___::_lambda_call__lambda_41bc0ba21dd7e8abeb610ebfb99eb05f___((_QWORD **)&v18);
    goto LABEL_15;
  }
  while ( 1 )
  {
    Prev = (_QWORD ***)ATL::CAtlList<ATL::CAtlList<CConnectionInstance *,ATL::CElementTraits<CConnectionInstance *>> *,ATL::CElementTraits<ATL::CAtlList<CConnectionInstance *,ATL::CElementTraits<CConnectionInstance *>> *>>::GetPrev(
                         (__int64)v5,
                         &v25);
    v5 = *Prev;
    v24 = **Prev;
    if ( v24 )
    {
      break;
    }
LABEL_7:
    if ( !v25 )
    {
      goto LABEL_8;
    }
  }
  while ( 1 )
  {
    Next = (CConnectionInstance **)ATL::CAtlList<CConnectionInstance *,ATL::CElementTraits<CConnectionInstance *>>::GetNext(
                                     (__int64)v5,
                                     &v24);
    v9 = *Next;
    v10 = (struct IAudioProcessor *)*((_QWORD *)this + 19);
    if ( *((_DWORD *)*Next + 4) )
    {
      break;
    }
    v11 = CConnectionInstance::AddRenderConnection(*Next, v10, v23);
    v6 = v11;
    if ( v11 < 0 )
    {
      v16 = (unsigned int)v11;
      v17 = 241LL;
      goto LABEL_22;
    }
LABEL_6:
    *((_DWORD *)v9 + 1) = 1;
    if ( !v24 )
    {
      goto LABEL_7;
    }
  }
  if ( *((_DWORD *)v9 + 4) == 1 )
  {
    v15 = CConnectionInstance::AddCaptureConnection(*Next, v10, v23);
    v6 = v15;
    if ( v15 < 0 )
    {
      v16 = (unsigned int)v15;
      v17 = 245LL;
      goto LABEL_22;
    }
    goto LABEL_6;
  }
  v6 = -2147418113;
  v16 = 2147549183LL;
  v17 = 251LL;
LABEL_22:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v17,
    (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\connectioninstance.cpp",
    (const char *)v16);
  wil::details::in1diag3::Return_Hr(
    retaddr,
    2955LL,
    (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\pipeinstance.cpp",
    (const char *)v6);
LABEL_15:
  wil::details::lambda_call__lambda_354c79de55cc29fd49902c957059698c___::_lambda_call__lambda_354c79de55cc29fd49902c957059698c___(&v20);
  return v6;
}

/*
 * XREFs of ?InitializeAPOInterfaces@CPipeInstance@@AEAAJXZ
 * Callers:
 *     ?ConnectAPOs@CPipeInstance@@QEAAJPEAUIAudioGraphCallback@@@Z
 * Callees:
 *     ??1?$CComPtrBase@UIUnknown@@@ATL@@QEAA@XZ
 *     ?InitializeASARInterface@CPipeInstance@@AEAAJPEAVCProcessNode@@PEAUIAudioProcessingObject@@@Z
 *     ?InitializeDitherInterface@CPipeInstance@@AEAAJPEAVCProcessNode@@PEAUIAudioProcessingObject@@@Z
 *     ?InitializeLimiterInterface@CPipeInstance@@AEAAJPEAVCProcessNode@@PEAUIAudioProcessingObject@@@Z
 *     ?InitializeLoopbackConstrictorInterface@CPipeInstance@@AEAAJPEAVCProcessNode@@PEAUIAudioProcessingObject@@@Z
 *     ?InitializeMatrixInterface@CPipeInstance@@AEAAJPEAVCProcessNode@@PEAUIAudioProcessingObject@@@Z
 *     ?InitializeMeterInterface@CPipeInstance@@AEAAJPEAVCProcessNode@@PEAUIAudioProcessingObject@@I@Z
 *     ?InitializePlaybackConstrictorInterface@CPipeInstance@@AEAAJPEAVCProcessNode@@PEAUIAudioProcessingObject@@@Z
 *     ?InitializeRateConverterInterface@CPipeInstance@@AEAAJPEAVCProcessNode@@PEAUIAudioProcessingObject@@@Z
 *     ?InitializeSilenceMonitorInterface@CPipeInstance@@AEAAJPEAVCProcessNode@@PEAUIAudioProcessingObject@@@Z
 *     ?InitializeSpatializerInterface@CPipeInstance@@AEAAJPEAVCProcessNode@@PEAUIAudioProcessingObject@@@Z
 *     ?InitializeVolumeInterface@CPipeInstance@@AEAAJPEAVCProcessNode@@PEAUIAudioProcessingObject@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetConnectionFrameCount@CConnectionInstance@@QEAAJIPEAI@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     WPP_SF_d
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CPipeInstance::InitializeAPOInterfaces(CPipeInstance *this)
{
  unsigned int v2; // r9d
  CPipeInstance *v3; // rcx
  __int64 v4; // r15
  __int64 v5; // r14
  __int64 v6; // rsi
  struct IAudioProcessingObject *v7; // rbx
  int v8; // eax
  CPipeInstance *v9; // rcx
  unsigned int v10; // ebp
  int v11; // eax
  struct CProcessNode *v12; // rdx
  CPipeInstance *v13; // rcx
  int v14; // eax
  CPipeInstance *v15; // rcx
  int v16; // ebp
  int v17; // eax
  struct CProcessNode *v18; // rdx
  unsigned int v19; // esi
  int v20; // eax
  struct CProcessNode *v21; // rdx
  int v22; // eax
  struct CProcessNode *v23; // rdx
  int v24; // eax
  struct CProcessNode *v25; // rdx
  struct CProcessNode *v26; // rdx
  _QWORD *v27; // rax
  _QWORD *v28; // rbx
  CConnectionInstance *v29; // rcx
  int v30; // eax
  __int64 v32; // rdx
  __int64 v33; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  unsigned int v35; // [rsp+50h] [rbp+8h] BYREF
  struct IAudioProcessingObject *v36; // [rsp+58h] [rbp+10h] BYREF

  v2 = *((_DWORD *)this + 37);
  v35 = v2;
  v3 = (CPipeInstance *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x32u, (__int64)&WPP_ece7ed133f5c32246e9f73031954d020_Traceguids, v2);
  }
  v4 = *((_QWORD *)this + 9);
  v5 = *((_QWORD *)this + 3);
  while ( 1 )
  {
    if ( !v4 )
    {
      *((_DWORD *)this + 36) = v35;
      return 0LL;
    }
    if ( v5 )
    {
      v6 = *(_QWORD *)(v5 + 16);
      v5 = *(_QWORD *)(v5 + 8);
      if ( *(_DWORD *)(v6 + 40) == 2 )
      {
        break;
      }
    }
LABEL_22:
    v27 = *(_QWORD **)(v4 + 16);
    v4 = *(_QWORD *)(v4 + 8);
    v28 = (_QWORD *)*v27;
    while ( v28 )
    {
      v29 = (CConnectionInstance *)v28[2];
      v28 = (_QWORD *)*v28;
      v30 = CConnectionInstance::SetConnectionFrameCount(v29, v35, &v35);
      v19 = v30;
      if ( v30 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          4053LL,
          (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\pipeinstance.cpp",
          (const char *)(unsigned int)v30);
        return v19;
      }
    }
  }
  v7 = *(struct IAudioProcessingObject **)(*(_QWORD *)(v6 + 32) + 40LL);
  v36 = v7;
  if ( v7 )
  {
    ((void (__fastcall *)(struct IAudioProcessingObject *))v7->lpVtbl->AddRef)(v7);
  }
  v8 = CPipeInstance::InitializeVolumeInterface(v3, (struct CProcessNode *)v6, v7);
  v10 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      4033LL,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\pipeinstance.cpp",
      (const char *)(unsigned int)v8);
    if ( v7 )
    {
      ((void (__fastcall *)(struct IAudioProcessingObject *))v7->lpVtbl->Release)(v7);
    }
    return v10;
  }
  v11 = CPipeInstance::InitializeMeterInterface(v9, (struct CProcessNode *)v6, v7, v35);
  v10 = v11;
  if ( v11 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      4034LL,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\pipeinstance.cpp",
      (const char *)(unsigned int)v11);
    if ( v7 )
    {
      ((void (__fastcall *)(struct IAudioProcessingObject *))v7->lpVtbl->Release)(v7);
    }
    return v10;
  }
  v14 = CPipeInstance::InitializeDitherInterface(v13, v12, v7);
  v10 = v14;
  if ( v14 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      4035LL,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\pipeinstance.cpp",
      (const char *)(unsigned int)v14);
    if ( v7 )
    {
      ((void (__fastcall *)(struct IAudioProcessingObject *))v7->lpVtbl->Release)(v7);
    }
    return v10;
  }
  v16 = CPipeInstance::InitializeRateConverterInterface(this, (struct CProcessNode *)v6, v7);
  if ( v16 < 0 )
  {
    v33 = 4036LL;
LABEL_53:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v33,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\pipeinstance.cpp",
      (const char *)(unsigned int)v16);
    v19 = v16;
    goto LABEL_54;
  }
  v16 = CPipeInstance::InitializeMatrixInterface(v15, (struct CProcessNode *)v6, v7);
  if ( v16 < 0 )
  {
    v33 = 4037LL;
    goto LABEL_53;
  }
  v17 = CPipeInstance::InitializeLimiterInterface(this, (struct CProcessNode *)v6, v7);
  v19 = v17;
  if ( v17 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      4038LL,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\pipeinstance.cpp",
      (const char *)(unsigned int)v17);
    if ( v7 )
    {
      ((void (__fastcall *)(struct IAudioProcessingObject *))v7->lpVtbl->Release)(v7);
    }
    return v19;
  }
  v20 = CPipeInstance::InitializeLoopbackConstrictorInterface((struct IUnknown **)this, v18, v7);
  v19 = v20;
  if ( v20 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      4039LL,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\pipeinstance.cpp",
      (const char *)(unsigned int)v20);
    if ( v7 )
    {
      ((void (__fastcall *)(struct IAudioProcessingObject *))v7->lpVtbl->Release)(v7);
    }
    return v19;
  }
  v22 = CPipeInstance::InitializePlaybackConstrictorInterface((struct IUnknown **)this, v21, v7);
  v19 = v22;
  if ( v22 >= 0 )
  {
    v24 = CPipeInstance::InitializeSilenceMonitorInterface(this, v23, v7);
    v19 = v24;
    if ( v24 < 0 )
    {
      v32 = 4041LL;
    }
    else
    {
      v24 = CPipeInstance::InitializeSpatializerInterface(this, v25, v7);
      v19 = v24;
      if ( v24 < 0 )
      {
        v32 = 4042LL;
      }
      else
      {
        v24 = CPipeInstance::InitializeASARInterface(this, v26, v7);
        v19 = v24;
        if ( v24 >= 0 )
        {
          if ( v7 )
          {
            ((void (__fastcall *)(struct IAudioProcessingObject *))v7->lpVtbl->Release)(v7);
          }
          goto LABEL_22;
        }
        v32 = 4043LL;
      }
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v32,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\pipeinstance.cpp",
      (const char *)(unsigned int)v24);
LABEL_54:
    ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v36);
    return v19;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    4040LL,
    (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\pipeinstance.cpp",
    (const char *)(unsigned int)v22);
  if ( v7 )
  {
    ((void (__fastcall *)(struct IAudioProcessingObject *))v7->lpVtbl->Release)(v7);
  }
  return v19;
}

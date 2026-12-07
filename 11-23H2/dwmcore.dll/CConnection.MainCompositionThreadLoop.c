/*
 * XREFs of ?MainCompositionThreadLoop@CConnection@@AEAAJXZ
 * Callers:
 *     ?RunCompositionThread@CConnection@@AEAAJXZ
 * Callees:
 *     ??0CPartitionVerticalBlankScheduler@@AEAA@PEAVCTransport@@PEAVCConnection@@@Z
 *     ??_GCPartitionVerticalBlankScheduler@@UEAAPEAXI@Z
 *     ?AllocClear@DefaultHeap@@SAPEAX_K@Z
 *     ?Create@CKernelTransport@@SAJPEAPEAVCTransport@@@Z
 *     ?Initialize@CPartitionVerticalBlankScheduler@@AEAAJXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     McGenEventWrite_EventWriteTransfer
 *     ModuleFailFastForHRESULT
 */

__int64 __fastcall CConnection::MainCompositionThreadLoop(struct CTransport **this)
{
  int v2; // ebx
  struct CTransport *v3; // rbx
  CPartitionVerticalBlankScheduler *v4; // rax
  CPartitionVerticalBlankScheduler *v5; // rax
  __int64 v6; // rcx
  CPartitionVerticalBlankScheduler *v7; // rsi
  signed __int32 v8; // eax
  __int64 v9; // rcx
  struct CTransport *v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r8
  __int64 v13; // rdx
  _EVENT_DATA_DESCRIPTOR v15; // [rsp+30h] [rbp-38h] BYREF
  _EVENT_DATA_DESCRIPTOR v16; // [rsp+40h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v2 = CKernelTransport::Create(this + 1);
  if ( v2 < 0 )
  {
    v13 = 70LL;
LABEL_13:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v13,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\connection.cpp",
      (const char *)(unsigned int)v2);
    return (unsigned int)v2;
  }
  v3 = this[1];
  v4 = (CPartitionVerticalBlankScheduler *)DefaultHeap::AllocClear(0x2498uLL);
  if ( !v4 )
  {
    ModuleFailFastForHRESULT(0x8007000E, retaddr);
  }
  v5 = CPartitionVerticalBlankScheduler::CPartitionVerticalBlankScheduler(v4, v3, (struct CConnection *)this);
  v7 = v5;
  if ( !v5 )
  {
    v2 = -2147024882;
    MilInstrumentationCheckHR_MaybeFailFast(v6, 0LL, 0, 0x8007000E, 0x21u, 0LL);
    goto LABEL_12;
  }
  v8 = CPartitionVerticalBlankScheduler::Initialize(v5);
  v2 = v8;
  if ( v8 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(v9, 0LL, 0, v8, 0x22u, 0LL);
    CPartitionVerticalBlankScheduler::`scalar deleting destructor'(v7, 1);
LABEL_12:
    v13 = 75LL;
    goto LABEL_13;
  }
  v10 = this[6];
  this[4] = v7;
  SetEvent(v10);
  *((_BYTE *)this + 24) = 1;
  if ( (Microsoft_Windows_Dwm_CoreEnableBits & 2) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(
      &Microsoft_Windows_Dwm_Core_Provider_Context,
      &EVTDESC_SCHEDULE_VBLANK_LOOP_Start,
      v11,
      1u,
      &v15);
  }
  do
  {
    v2 = (*(__int64 (__fastcall **)(struct CTransport *))(*(_QWORD *)this[4] + 80LL))(this[4]);
    if ( v2 < 0 )
    {
      v13 = 89LL;
      goto LABEL_13;
    }
  }
  while ( *((_BYTE *)this + 24) );
  if ( (Microsoft_Windows_Dwm_CoreEnableBits & 2) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(
      &Microsoft_Windows_Dwm_Core_Provider_Context,
      &EVTDESC_SCHEDULE_VBLANK_LOOP_Stop,
      v12,
      1u,
      &v16);
  }
  return 0LL;
}

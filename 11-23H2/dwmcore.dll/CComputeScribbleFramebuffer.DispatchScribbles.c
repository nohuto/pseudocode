/*
 * XREFs of ?DispatchScribbles@CComputeScribbleFramebuffer@@QEAAJPEAUID3D12CommandQueue@@PEAVCComputeScribbleStopwatch@@_KPEAUIDCompositionDirectInkSuperWetRenderer@@PEAUIUnknown@@PEAUComputeScribbleLatencyData@@@Z
 * Callers:
 *     ?ProcessScribbleFrame@CComputeScribbleScheduler@@AEAAJXZ
 * Callees:
 *     ?BuildCommandList@CComputeScribbleFramebuffer@@AEAAJPEAVCComputeScribbleStopwatch@@PEAUIDCompositionDirectInkSuperWetRenderer@@PEAUIUnknown@@PEAUComputeScribbleLatencyData@@@Z
 *     ?DebugInspectSurface@@YAJPEAUID3D12CommandQueue@@PEAUID3D12Resource@@W4D3D12_RESOURCE_STATES@@@Z
 *     ?EndRenderOperation@CComputeScribbleSynchronizer@@QEAAXPEAUID3D12CommandQueue@@_K@Z
 *     ?GetElapsedTimeMs@CComputeScribbleStopwatch@@QEAAMXZ
 *     ?LockForDraw@CComputeScribbleFramebuffer@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?WaitForOperationComplete12@CComputeScribbleSynchronizer@@QEAAJ_K@Z
 *     _guard_xfg_dispatch_icall_nop
 *     CComputeScribbleSynchronizer::BeginRenderInternal__lambda_a6417a357a345f1ca7153e0f2978444f___
 *     McTemplateU0xq_EventWriteTransfer
 *     McTemplateU0xxxq_EventWriteTransfer
 */

__int64 __fastcall CComputeScribbleFramebuffer::DispatchScribbles(
        CComputeScribbleFramebuffer *this,
        struct ID3D12CommandQueue *a2,
        struct CComputeScribbleStopwatch *a3,
        __int64 a4,
        struct IDCompositionDirectInkSuperWetRenderer *a5,
        struct IUnknown *a6,
        struct ComputeScribbleLatencyData *a7)
{
  int *v7; // rdi
  RTL_SRWLOCK *v12; // rcx
  char *v13; // rax
  struct ComputeScribbleLatencyData *v14; // r13
  char *v15; // r12
  int v16; // eax
  unsigned int v17; // r15d
  __int64 v18; // rcx
  __int64 v20; // rcx
  int v21; // eax
  enum D3D12_RESOURCE_STATES v22; // r8d
  unsigned int v23; // edi
  __int64 v24; // rdi
  float ElapsedTimeMs; // xmm0_4
  unsigned __int64 v26; // rax
  float v27; // xmm0_4
  unsigned __int64 v28; // rbx
  __int64 v29; // rcx
  float v30; // xmm0_4
  int v31; // [rsp+28h] [rbp-40h]
  struct ID3D12CommandQueue *v32; // [rsp+30h] [rbp-38h] BYREF
  __int64 v33; // [rsp+38h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  PSRWLOCK SRWLock; // [rsp+70h] [rbp+8h] BYREF

  v7 = (int *)((char *)this + 244);
  if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x100000) != 0 )
  {
    McTemplateU0xq_EventWriteTransfer((__int64)this, &EVTDESC_COMPUTESCRIBBLE_FRAMEDISPATCH_Start, a4, *v7);
  }
  CComputeScribbleFramebuffer::LockForDraw((__int64)this, &SRWLock);
  if ( !*((_QWORD *)this + 9) )
  {
    if ( SRWLock )
    {
      ReleaseSRWLockExclusive(SRWLock);
    }
    return 0LL;
  }
  v12 = (RTL_SRWLOCK *)*((_QWORD *)this + 6);
  v32 = a2;
  v13 = CComputeScribbleSynchronizer::BeginRenderInternal__lambda_a6417a357a345f1ca7153e0f2978444f___(v12, &v32);
  v14 = a7;
  v15 = v13;
  v16 = CComputeScribbleFramebuffer::BuildCommandList(this, a3, a5, a6, a7);
  v17 = v16;
  if ( v16 >= 0 )
  {
    v33 = *((_QWORD *)this + 5);
    ((void (__fastcall *)(struct ID3D12CommandQueue *, __int64, __int64 *))a2->lpVtbl->ExecuteCommandLists)(
      a2,
      1LL,
      &v33);
    CComputeScribbleSynchronizer::EndRenderOperation(*((CComputeScribbleSynchronizer **)this + 6), a2, (__int64)v15);
    if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x100000) != 0 )
    {
      McTemplateU0xq_EventWriteTransfer(v20, &EVTDESC_COMPUTESCRIBBLE_FRAMEDISPATCH_Stop, a4, *v7);
    }
    if ( SRWLock )
    {
      ReleaseSRWLockExclusive(SRWLock);
    }
    v21 = CComputeScribbleSynchronizer::WaitForOperationComplete12(*((wil::details ***)this + 6), v15);
    v23 = v21;
    if ( v21 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        198LL,
        (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\rendering\\global\\computescribbleframebuffer.cpp",
        (const char *)(unsigned int)v21);
      return v23;
    }
    if ( g_LockAndReadComputeScribble )
    {
      DebugInspectSurface(a2, *((struct ID3D12Resource **)this + 3), v22);
    }
    v24 = *((_QWORD *)a3 + 6);
    ElapsedTimeMs = CComputeScribbleStopwatch::GetElapsedTimeMs(a3);
    v26 = 0LL;
    v27 = (float)(ElapsedTimeMs / 1000.0) * *((float *)a3 + 2);
    if ( v27 >= 9.223372e18 )
    {
      v27 = v27 - 9.223372e18;
      if ( v27 < 9.223372e18 )
      {
        v26 = 0x8000000000000000uLL;
      }
    }
    v28 = *((_QWORD *)a3 + 6) + v26 + (unsigned int)(int)v27;
    *((_QWORD *)v14 + 4) = v28;
    v30 = CComputeScribbleStopwatch::GetElapsedTimeMs(a3) * 1000.0;
    if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x100000) != 0 )
    {
      v31 = (int)v30;
      McTemplateU0xxxq_EventWriteTransfer(v29, &EVTDESC_COMPUTESCRIBBLE_GPUFINISHED, a4, v24, v28, v31);
    }
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    190LL,
    (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\rendering\\global\\computescribbleframebuffer.cpp",
    (const char *)(unsigned int)v16);
  CComputeScribbleSynchronizer::EndRenderOperation(*((CComputeScribbleSynchronizer **)this + 6), a2, (__int64)v15);
  if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x100000) != 0 )
  {
    McTemplateU0xq_EventWriteTransfer(v18, &EVTDESC_COMPUTESCRIBBLE_FRAMEDISPATCH_Stop, a4, *v7);
  }
  if ( SRWLock )
  {
    ReleaseSRWLockExclusive(SRWLock);
  }
  return v17;
}

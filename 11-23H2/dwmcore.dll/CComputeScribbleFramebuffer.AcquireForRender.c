/*
 * XREFs of ?AcquireForRender@CComputeScribbleFramebuffer@@QEAAX_K@Z
 * Callers:
 *     ?PreRender@CComputeScribbleRenderer@@QEAAJXZ
 * Callees:
 *     ?SaveDirtyForPreRender@CComputeScribbleFramebuffer@@QEAAXXZ
 *     CComputeScribbleSynchronizer::BeginRenderInternal__lambda_a5058a3170b2c94992cd95324fb803e7___
 *     McTemplateU0xq_EventWriteTransfer
 */

void __fastcall CComputeScribbleFramebuffer::AcquireForRender(CComputeScribbleFramebuffer *this, __int64 a2)
{
  __int64 *v2; // rdi
  RTL_SRWLOCK *v5; // rcx
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  v2 = (__int64 *)((char *)this + 232);
  if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x100000) != 0 )
  {
    McTemplateU0xq_EventWriteTransfer(
      (__int64)this,
      &EVTDESC_COMPUTESCRIBBLE_FRAMECOMPLETED,
      *v2,
      *((_DWORD *)this + 61));
  }
  AcquireSRWLockExclusive((PSRWLOCK)this + 8);
  v5 = (RTL_SRWLOCK *)*((_QWORD *)this + 6);
  v6 = *((_QWORD *)this + 2);
  *((_QWORD *)this + 7) = CComputeScribbleSynchronizer::BeginRenderInternal__lambda_a5058a3170b2c94992cd95324fb803e7___(
                            v5,
                            (__int64)&v6);
  *v2 = a2;
  CComputeScribbleFramebuffer::SaveDirtyForPreRender((void **)this);
  if ( this != (CComputeScribbleFramebuffer *)-64LL )
  {
    ReleaseSRWLockExclusive((PSRWLOCK)this + 8);
  }
}

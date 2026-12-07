/*
 * XREFs of KePrepareToDispatchVirtualProcessor
 * Callers:
 *     <none>
 * Callees:
 *     KiFlushCurrentRsb
 *     KiUpdateStibpPairing
 */

char __fastcall KePrepareToDispatchVirtualProcessor(
        __int64 Process,
        _BYTE *a2,
        _BYTE *a3,
        _BYTE *a4,
        _BYTE *a5,
        _QWORD *a6)
{
  _UNKNOWN **v6; // rax
  struct _KPRCB *CurrentPrcb; // rbx
  __int64 v8; // xmm0_8
  _QWORD *v9; // rbp
  unsigned __int64 v10; // r12
  unsigned __int16 BpbRetpolineExitSpecCtrl; // dx
  unsigned __int16 BpbKernelSpecCtrl; // cx
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+0h] BYREF

  v6 = &retaddr;
  CurrentPrcb = KeGetCurrentPrcb();
  v8 = KiSpeculationFeatures;
  v9 = a6;
  *a2 = 0;
  *a3 = 0;
  *a4 = 0;
  *a5 = 0;
  *a6 = 0LL;
  _disable();
  if ( (_BYTE)Process )
  {
    LOBYTE(v6) = 0;
    if ( (v8 & 0x1000000000LL) == 0 )
    {
      *a3 = 1;
      return (char)v6;
    }
    Process = (__int64)CurrentPrcb->CurrentThread->Process;
    v10 = *(_QWORD *)(Process + 2528);
    if ( !v10 )
    {
      *a3 = 1;
LABEL_11:
      if ( (CurrentPrcb->PairRegister & 2) != 0 )
      {
        KiUpdateStibpPairing(0LL);
      }
      else
      {
        if ( (*((_BYTE *)&CurrentPrcb->2 + 8) & 4) != 0 )
        {
          Process = 73LL;
          __writemsr(0x49u, 1uLL);
          CurrentPrcb->BpbState &= ~4u;
          v9 = a6;
          *a2 = 1;
        }
        if ( (*((_BYTE *)&CurrentPrcb->2 + 8) & 0x20) != 0 )
        {
          KiFlushCurrentRsb(Process);
          CurrentPrcb->BpbState &= ~0x20u;
        }
        CurrentPrcb->TrappedSecurityDomain = v10;
      }
      BpbRetpolineExitSpecCtrl = CurrentPrcb->BpbRetpolineExitSpecCtrl;
      BpbKernelSpecCtrl = CurrentPrcb->BpbKernelSpecCtrl;
      CurrentPrcb->BpbTrappedBpbState = CurrentPrcb->BpbState;
      LOBYTE(v6) = 0;
      CurrentPrcb->BpbTrappedRetpolineExitSpecCtrl = BpbRetpolineExitSpecCtrl;
      if ( (v8 & 0x20000000000LL) != 0 && (CurrentPrcb->BpbRetpolineState & 1) != 0 )
      {
        BpbKernelSpecCtrl = BpbRetpolineExitSpecCtrl;
      }
      if ( CurrentPrcb->BpbCurrentSpecCtrl != BpbKernelSpecCtrl )
      {
        LOBYTE(v6) = BpbKernelSpecCtrl;
        *v9 = BpbKernelSpecCtrl;
        *a5 = 1;
        CurrentPrcb->BpbCurrentSpecCtrl = BpbKernelSpecCtrl;
      }
      return (char)v6;
    }
    LOWORD(v6) = CurrentPrcb->BpbState;
    if ( ((unsigned __int8)v6 & 8) == 0 )
    {
      LOBYTE(v6) = CurrentPrcb->BpbRetpolineState & ((CurrentPrcb->BpbState & 0x10) != 0);
      if ( !(_BYTE)v6 && ((v8 & 0x10) == 0 || (v8 & 0x1000) != 0) )
      {
        *a4 = 1;
        goto LABEL_11;
      }
    }
  }
  if ( (*((_BYTE *)&CurrentPrcb->2 + 8) & 4) != 0 )
  {
    LOBYTE(v6) = 1;
    Process = 73LL;
    __writemsr(0x49u, 1uLL);
    CurrentPrcb->BpbState &= ~4u;
    *a2 = 1;
  }
  if ( (*((_BYTE *)&CurrentPrcb->2 + 8) & 0x20) != 0 )
  {
    LOBYTE(v6) = KiFlushCurrentRsb(Process);
    CurrentPrcb->BpbState &= ~4u;
  }
  return (char)v6;
}

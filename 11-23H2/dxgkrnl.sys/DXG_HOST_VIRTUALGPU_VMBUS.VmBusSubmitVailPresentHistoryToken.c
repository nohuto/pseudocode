/*
 * XREFs of ?VmBusSubmitVailPresentHistoryToken@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$CastToVmBusCommand@UDXGKVMB_COMMAND_VAILPRESENTHISTORYTOKEN@@@@YAPEAUDXGKVMB_COMMAND_VAILPRESENTHISTORYTOKEN@@PEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     ??0DXGAUTOPUSHLOCK@@QEAA@QEAVDXGPUSHLOCK@@_N@Z
 *     ??1DXGPROCESSDDILOCK@@QEAA@XZ
 *     ?AcquireShared@DXGPUSHLOCK@@QEAAXXZ
 *     ?AllocateRefCountedBuffer@CRefCountedBuffer@@SAPEAV1@IIW4DXGK_POOL_FLAGS@@@Z
 *     ?DxgkCancelSwapChainBinding@@YAJPEAU_D3DKMT_PRESENTHISTORYTOKEN@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?IsIFlipFeatureEnabled@DXGVAILOBJECT@@SAEXZ
 *     ?IsIFlipSupported@CIFlipPresentHistoryToken@@SA_NPEBU_D3DKMT_PRESENTHISTORYTOKEN@@@Z
 *     ?QuerySwapChainBindingStatusFromVm@DXGVIRTUALMACHINE@@QEAAJIPEAU_D3DKMT_PRESENTHISTORYTOKEN@@PEAK@Z
 *     ?RefCountedBufferRelease@CRefCountedBuffer@@QEAAXXZ
 *     ?SubmitPresentHistoryTokenFromVm@DXGADAPTER@@QEAAJIU_VIDSCH_SUBMIT_FLAGS@@PEAVDXGPRESENTHISTORYTOKENQUEUE@@PEAU_D3DKMT_PRESENTHISTORYTOKEN@@2PEAVCRefCountedBuffer@@II3K@Z
 *     ?VmBusCompletePacket@@YAXPEAUVMBPACKETCOMPLETION__@@PEAXI@Z
 *     DxgkLogInternalTriageEvent
 *     memmove
 */

char __fastcall DXG_HOST_VIRTUALGPU_VMBUS::VmBusSubmitVailPresentHistoryToken(struct DXGADAPTER_VMBUS_PACKET *a1)
{
  __int64 v2; // rax
  char v3; // bl
  __int64 v4; // rdi
  const wchar_t *v5; // r9
  __int64 v6; // rax
  __int64 v7; // rdi
  unsigned __int64 v8; // rcx
  __int64 v9; // rdx
  struct DXGPROCESS *Current; // rsi
  __int64 v11; // rdx
  int v12; // ecx
  __int64 v13; // rax
  unsigned int v14; // r13d
  void *v15; // rsi
  struct _KTHREAD **v16; // r12
  unsigned int v17; // ecx
  char *RefCountedBuffer; // rax
  int v19; // eax
  int v20; // eax
  _BYTE v22[8]; // [rsp+60h] [rbp-20h] BYREF
  PULONG_PTR PushLock; // [rsp+68h] [rbp-18h]
  int v24; // [rsp+70h] [rbp-10h]
  int v25; // [rsp+C0h] [rbp+40h] BYREF
  unsigned int v26; // [rsp+C8h] [rbp+48h] BYREF

  DXGAUTOPUSHLOCK::DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v22, (struct _KTHREAD **)(*((_QWORD *)a1 + 10) + 248LL), 0);
  DXGPUSHLOCK::AcquireShared(PushLock);
  v2 = *((_QWORD *)a1 + 10);
  v3 = 0;
  v24 = 1;
  if ( *(_BYTE *)(v2 + 173) )
  {
    v25 = -1073741637;
    if ( *((_DWORD *)DXGGLOBAL::GetGlobal() + 442) < 0x18u )
    {
      goto LABEL_32;
    }
    v6 = CastToVmBusCommand<DXGKVMB_COMMAND_VAILPRESENTHISTORYTOKEN>((__int64)a1);
    v7 = v6;
    if ( !v6 )
    {
      goto LABEL_33;
    }
    v8 = *(unsigned int *)(v6 + 1152);
    v9 = (unsigned int)v25;
    if ( (unsigned __int64)*((unsigned int *)a1 + 36) - 1160 < v8 )
    {
      v9 = 3221225485LL;
    }
    v25 = v9;
    if ( *(_DWORD *)(v6 + 72) == 9 )
    {
      v4 = 6171LL;
      WdLogSingleEntry1(2LL, 6171LL);
      v5 = L"Token of type D3DKMT_PM_FLIPMANAGER is unsupported for VAIL";
      goto LABEL_3;
    }
    Current = DXGPROCESS::GetCurrent(v8, v9);
    if ( v25 != -1073741637 )
    {
LABEL_32:
      VmBusCompletePacket(*((struct VMBPACKETCOMPLETION__ **)a1 + 16), &v25, 4u);
      v3 = 1;
      goto LABEL_33;
    }
    if ( !DXGVAILOBJECT::IsIFlipFeatureEnabled() )
    {
      goto LABEL_29;
    }
    if ( !CIFlipPresentHistoryToken::IsIFlipSupported((const struct _D3DKMT_PRESENTHISTORYTOKEN *)(v7 + 72)) )
    {
      goto LABEL_29;
    }
    v12 = *((_DWORD *)Current + 106);
    if ( (v12 & 0x100) == 0 || (v12 & 4) == 0 || !*(_DWORD *)(v7 + 68) || !*(_QWORD *)(v7 + 96) )
    {
      goto LABEL_29;
    }
    v13 = *((_QWORD *)a1 + 12);
    v14 = *(_DWORD *)(v7 + 96);
    v15 = 0LL;
    v26 = 0;
    v16 = *(struct _KTHREAD ***)(v13 + 608);
    *(_DWORD *)(v7 + 132) &= ~0x2000000u;
    *(_QWORD *)(v7 + 96) = 0LL;
    *(_QWORD *)(v7 + 136) = 0LL;
    *(_QWORD *)(v7 + 120) = 0LL;
    *(_QWORD *)(v7 + 144) = 0LL;
    *(_DWORD *)(v7 + 892) = 0;
    *(_OWORD *)(v7 + 172) = 0LL;
    v17 = *(_DWORD *)(v7 + 1152);
    if ( v17 )
    {
      RefCountedBuffer = (char *)CRefCountedBuffer::AllocateRefCountedBuffer(v17, v11, POOL_FLAG_NON_PAGED);
      v15 = RefCountedBuffer;
      if ( RefCountedBuffer )
      {
        *((_DWORD *)RefCountedBuffer + 2) = *(_DWORD *)(v7 + 1152);
        *(_QWORD *)RefCountedBuffer = 0LL;
        *((_DWORD *)RefCountedBuffer + 3) = 1;
        memmove(RefCountedBuffer + 16, (const void *)(v7 + 1160), *(unsigned int *)(v7 + 1152));
      }
    }
    if ( *(_DWORD *)(v7 + 1152) && !v15 )
    {
      goto LABEL_29;
    }
    v19 = DXGVIRTUALMACHINE::QuerySwapChainBindingStatusFromVm(
            v16,
            v14,
            (struct _D3DKMT_PRESENTHISTORYTOKEN *)(v7 + 72),
            &v26);
    v25 = v19;
    if ( v19 >= 0 )
    {
      v20 = DXGADAPTER::SubmitPresentHistoryTokenFromVm(
              *(_QWORD *)(*((_QWORD *)a1 + 10) + 16LL),
              *(unsigned int *)(v7 + 24),
              *(_QWORD *)(v7 + 56),
              *(_QWORD *)(v7 + 32),
              *(_QWORD *)(v7 + 40),
              (struct _D3DKMT_PRESENTHISTORYTOKEN *)(v7 + 72),
              *(_QWORD *)(v7 + 48),
              *(_DWORD *)(v7 + 64),
              *(_DWORD *)(v7 + 68),
              v15,
              v26);
      v25 = v20;
      if ( v20 >= 0 )
      {
LABEL_27:
        if ( !v15 )
        {
          goto LABEL_30;
        }
        CRefCountedBuffer::RefCountedBufferRelease(v15);
LABEL_29:
        v20 = v25;
LABEL_30:
        if ( v20 == -1073741637 )
        {
          v25 = DXGADAPTER::SubmitPresentHistoryTokenFromVm(
                  *(_QWORD *)(*((_QWORD *)a1 + 10) + 16LL),
                  *(unsigned int *)(v7 + 24),
                  *(_QWORD *)(v7 + 56),
                  *(_QWORD *)(v7 + 32),
                  *(_QWORD *)(v7 + 40),
                  0LL,
                  *(_QWORD *)(v7 + 48),
                  *(_DWORD *)(v7 + 64),
                  0,
                  0LL,
                  0xFFFFFFFF);
        }
        goto LABEL_32;
      }
      WdLogSingleEntry1(2LL, v20);
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"SubmitPresentHistoryTokenFromVm failed",
        v25,
        0LL,
        0LL,
        0LL,
        0LL);
      DxgkCancelSwapChainBinding((struct _D3DKMT_PRESENTHISTORYTOKEN *)(v7 + 72));
    }
    else
    {
      WdLogSingleEntry2(2LL, *(_QWORD *)(v7 + 80), v19);
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"QuerySwapChainBindingStatusFromVm failed. BindId = 0x%I64x, Status = 0x%I64x",
        *(_QWORD *)(v7 + 80),
        v25,
        0LL,
        0LL,
        0LL);
    }
    v20 = -1073741637;
    v25 = -1073741637;
    goto LABEL_27;
  }
  v4 = 6156LL;
  WdLogSingleEntry1(2LL, 6156LL);
  v5 = L"The adapter is already closed by the guest";
LABEL_3:
  DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v5, v4, 0LL, 0LL, 0LL, 0LL);
LABEL_33:
  DXGPROCESSDDILOCK::~DXGPROCESSDDILOCK((DXGPROCESSDDILOCK *)v22);
  return v3;
}

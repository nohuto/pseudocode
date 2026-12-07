/*
 * XREFs of ?VmBusQueryAdapterInfo@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$CastToVmBusCommand@UDXGKVMB_COMMAND_DESTROYDEVICE@@@@YAPEAUDXGKVMB_COMMAND_DESTROYDEVICE@@PEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     ??0DXGAUTOPUSHLOCK@@QEAA@QEAVDXGPUSHLOCK@@_N@Z
 *     ??1DXGPROCESSDDILOCK@@QEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?AcquireShared@DXGPUSHLOCK@@QEAAXXZ
 *     ?DxgkQueryAdapterInfoImpl@@YAJPEBU_D3DKMT_QUERYADAPTERINFO@@EPEAVDXGADAPTER@@@Z
 *     ?VmBusCompletePacket@@YAXPEAUVMBPACKETCOMPLETION__@@PEAXI@Z
 *     DxgkLogInternalTriageEvent
 *     memmove
 */

char __fastcall DXG_HOST_VIRTUALGPU_VMBUS::VmBusQueryAdapterInfo(struct DXGADAPTER_VMBUS_PACKET *a1)
{
  __int64 v2; // rax
  char v3; // bl
  __int64 v4; // rdi
  const wchar_t *v5; // r9
  __int64 v6; // r14
  unsigned __int64 v7; // rcx
  UINT v8; // r15d
  int *v9; // rax
  int *v10; // rsi
  __int64 v11; // rdx
  int v12; // eax
  UINT PrivateDriverDataSize; // r8d
  void *pPrivateDriverData; // rdx
  struct _D3DKMT_QUERYADAPTERINFO v16; // [rsp+50h] [rbp-30h] BYREF
  char v17[8]; // [rsp+68h] [rbp-18h] BYREF
  PULONG_PTR PushLock; // [rsp+70h] [rbp-10h]
  int v19; // [rsp+78h] [rbp-8h]

  DXGAUTOPUSHLOCK::DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v17, (struct _KTHREAD **)(*((_QWORD *)a1 + 10) + 248LL), 0);
  DXGPUSHLOCK::AcquireShared(PushLock);
  v2 = *((_QWORD *)a1 + 10);
  v3 = 0;
  v19 = 1;
  if ( !*(_BYTE *)(v2 + 173) )
  {
    v4 = 4828LL;
    WdLogSingleEntry1(2LL, 4828LL);
    v5 = L"The adapter is already closed by the guest";
LABEL_17:
    v11 = 0x40000LL;
    goto LABEL_18;
  }
  v6 = CastToVmBusCommand<DXGKVMB_COMMAND_DESTROYDEVICE>((__int64)a1);
  if ( v6 )
  {
    memset(&v16, 0, sizeof(v16));
    v16.Type = *(_DWORD *)(v6 + 24);
    v7 = *(unsigned int *)(v6 + 28);
    v8 = v7 + 4;
    if ( !(_DWORD)v7 )
    {
      v4 = 4864LL;
      WdLogSingleEntry1(2LL, 4864LL);
      v5 = L"Invalid OutputBufferSize for DXGKVMB_COMMAND_QUERYADAPTERINFO, size is zero";
      goto LABEL_17;
    }
    if ( (unsigned __int64)*((unsigned int *)a1 + 36) - 32 < v7 || (unsigned int)v7 > 0x20000 )
    {
      WdLogSingleEntry1(2LL, (unsigned int)v7);
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Invalid OutputBufferSize",
        *(unsigned int *)(v6 + 28),
        0LL,
        0LL,
        0LL,
        0LL);
      goto LABEL_19;
    }
    v16.PrivateDriverDataSize = *(_DWORD *)(v6 + 28);
    v9 = (int *)operator new[](v8, 0x4B677844u, POOL_FLAG_NON_PAGED);
    v10 = v9;
    if ( !v9 )
    {
      v4 = 4852LL;
      WdLogSingleEntry1(6LL, 4852LL);
      v5 = L"Failed to allocate pPrivateDriverDate";
      v11 = 262145LL;
LABEL_18:
      DxgkLogInternalTriageEvent(0LL, v11, 0xFFFFFFFFLL, v5, v4, 0LL, 0LL, 0LL, 0LL);
      goto LABEL_19;
    }
    v16.pPrivateDriverData = v9 + 1;
    memmove(v9 + 1, (const void *)(v6 + 32), *(unsigned int *)(v6 + 28));
    v12 = DxgkQueryAdapterInfoImpl(&v16, 0, *(struct DXGADAPTER **)(*((_QWORD *)a1 + 10) + 16LL));
    if ( *((_DWORD *)a1 + 38) < 0x27u )
    {
      if ( v12 < 0 )
      {
LABEL_14:
        operator delete(v10);
        goto LABEL_19;
      }
      PrivateDriverDataSize = v16.PrivateDriverDataSize;
      pPrivateDriverData = v16.pPrivateDriverData;
    }
    else
    {
      *v10 = v12;
      PrivateDriverDataSize = v8;
      pPrivateDriverData = v10;
    }
    VmBusCompletePacket(*((struct VMBPACKETCOMPLETION__ **)a1 + 16), pPrivateDriverData, PrivateDriverDataSize);
    v3 = 1;
    goto LABEL_14;
  }
LABEL_19:
  DXGPROCESSDDILOCK::~DXGPROCESSDDILOCK((DXGPROCESSDDILOCK *)v17);
  return v3;
}

/*
 * XREFs of ?DrtTestSignalEventCb@@YAJPEAVDXGADAPTER@@PEAU_D3DKMT_DRT_ESCAPE_HEAD@@@Z
 * Callers:
 *     ?DxgkDrtTestEscape@@YAJPEAVDXGADAPTER@@PEAU_D3DKMT_DRT_ESCAPE_HEAD@@PEAVCOREADAPTERACCESS@@@Z
 * Callees:
 *     ?Acquire@DXGFASTMUTEX@@QEAAXXZ
 *     ?AcquireShared@DXGPUSHLOCK@@QEAAXXZ
 *     ?CallDxgkSignalEventCbAtDispatch@@YAJPEBU_DXGKARGCB_SIGNALEVENT@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetDxgAdapterSyncObject@DXGSYNCOBJECT@@QEAAJPEAVADAPTER_RENDER@@PEAPEAVDXGADAPTERSYNCOBJECT@@@Z
 *     ?GetHostHandle@DXGSYNCOBJECT@@QEAAIIE@Z
 *     ?GetHostProcess@DXGPROCESS@@QEAAIXZ
 *     ?Release@DXGFASTMUTEX@@QEAAXXZ
 *     ?VmBusSendEscape@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJIIIIW4_D3DKMT_ESCAPETYPE@@U_D3DDDI_ESCAPEFLAGS@@IPEAE@Z
 *     DxgkLogInternalTriageEvent
 *     DxgkSignalEventCB
 */

__int64 __fastcall DrtTestSignalEventCb(struct DXGADAPTER *a1, struct _D3DKMT_DRT_ESCAPE_HEAD *a2)
{
  struct DXGPROCESS *Current; // rax
  struct DXGPROCESS *v5; // r14
  __int64 v6; // rdi
  unsigned int v7; // ebx
  volatile signed __int32 *v8; // r15
  unsigned int v9; // eax
  __int64 v10; // rdx
  int v11; // ecx
  unsigned int v13; // ebx
  int v14; // edi
  int HostProcess; // eax
  int v16; // eax
  void *v17; // rax
  int DxgAdapterSyncObject; // eax
  DXGFASTMUTEX *v19; // rcx
  _QWORD *v20; // rcx
  int v21; // eax
  _DXGKARGCB_SIGNALEVENT v22; // [rsp+50h] [rbp-48h] BYREF
  struct DXGADAPTERSYNCOBJECT *v23; // [rsp+A8h] [rbp+10h] BYREF

  if ( *((_DWORD *)a2 + 1) < 0x20u )
  {
    return 3221225485LL;
  }
  *(_QWORD *)&v22.0 = 0LL;
  v23 = 0LL;
  Current = DXGPROCESS::GetCurrent((__int64)a1, (__int64)a2);
  v5 = Current;
  if ( !a1 || !Current )
  {
    return 3221225485LL;
  }
  v6 = 0LL;
  if ( !*((_BYTE *)a2 + 25) )
  {
    goto LABEL_18;
  }
  v7 = *((_DWORD *)a2 + 4);
  v8 = (volatile signed __int32 *)((char *)Current + 248);
  DXGPUSHLOCK::AcquireShared((PULONG_PTR)Current + 31);
  v9 = (v7 >> 6) & 0xFFFFFF;
  if ( v9 < *((_DWORD *)v5 + 74) )
  {
    v10 = *((_QWORD *)v5 + 35);
    if ( ((v7 >> 25) & 0x60) == (*(_BYTE *)(v10 + 16LL * v9 + 8) & 0x60)
      && (*(_DWORD *)(v10 + 16LL * v9 + 8) & 0x2000) == 0 )
    {
      v11 = *(_DWORD *)(v10 + 16LL * v9 + 8) & 0x1F;
      if ( v11 )
      {
        if ( v11 == 8 )
        {
          v6 = *(_QWORD *)(v10 + 16LL * v9);
          goto LABEL_12;
        }
        WdLogSingleEntry1(2LL, 316LL);
        DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 316LL, 0LL, 0LL, 0LL, 0LL);
      }
    }
  }
  v6 = 0LL;
LABEL_12:
  _InterlockedDecrement(v8 + 4);
  ExReleasePushLockSharedEx((PULONG_PTR)v8, 0);
  KeLeaveCriticalRegion();
  if ( !v6 )
  {
    WdLogSingleEntry1(2LL, *((_QWORD *)a2 + 2));
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid sync object handle: 0x%I64x",
      *((_QWORD *)a2 + 2),
      0LL,
      0LL,
      0LL,
      0LL);
    return 3221225485LL;
  }
  if ( !*((_BYTE *)a1 + 209) )
  {
    goto LABEL_22;
  }
  *((_QWORD *)a2 + 2) = (unsigned int)DXGSYNCOBJECT::GetHostHandle((DXGSYNCOBJECT *)v6, *((_DWORD *)a2 + 4));
LABEL_18:
  if ( *((_BYTE *)a1 + 209) )
  {
    v13 = *((_DWORD *)a2 + 1);
    v14 = *((_DWORD *)a1 + 1140);
    HostProcess = DXGPROCESS::GetHostProcess(v5);
    v16 = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendEscape(
            (struct DXGADAPTER *)((char *)a1 + 4472),
            HostProcess,
            v14,
            0,
            0,
            D3DKMT_ESCAPE_DRT_TEST,
            0,
            v13,
            (unsigned __int8 *)a2);
    v6 = v16;
    if ( v16 < 0 )
    {
      WdLogSingleEntry1(2LL, v16);
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Paravirtualized escape failed: 0x%I64x",
        v6,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    return (unsigned int)v6;
  }
LABEL_22:
  v17 = (void *)*((_QWORD *)v5 + 8);
  v22.hDxgkProcess = v17;
  if ( !*((_BYTE *)a2 + 25) )
  {
    if ( !v17 )
    {
      return 3221225485LL;
    }
    v22.hEvent = (HANDLE)*((_QWORD *)a2 + 2);
LABEL_30:
    if ( *((_BYTE *)a2 + 24) )
    {
      v21 = CallDxgkSignalEventCbAtDispatch(&v22);
    }
    else
    {
      v21 = DxgkSignalEventCB(&v22);
    }
    LODWORD(v6) = v21;
    return (unsigned int)v6;
  }
  v22.Flags |= 1u;
  DXGFASTMUTEX::Acquire((DXGFASTMUTEX *)(v6 + 32));
  DxgAdapterSyncObject = DXGSYNCOBJECT::GetDxgAdapterSyncObject(
                           (DXGSYNCOBJECT *)v6,
                           *((struct ADAPTER_RENDER **)a1 + 366),
                           &v23);
  v19 = (DXGFASTMUTEX *)(v6 + 32);
  LODWORD(v6) = DxgAdapterSyncObject;
  DXGFASTMUTEX::Release(v19);
  if ( (int)v6 >= 0 )
  {
    v20 = (_QWORD *)*((_QWORD *)v23 + 5);
    v22.hEvent = v20;
    if ( !v20 || !v20[1] )
    {
      WdLogSingleEntry1(2LL, 137LL);
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Invalid CpuEvent object", 137LL, 0LL, 0LL, 0LL, 0LL);
      return 3221225485LL;
    }
    goto LABEL_30;
  }
  WdLogSingleEntry1(2LL, 130LL);
  DxgkLogInternalTriageEvent(
    0LL,
    0x40000LL,
    0xFFFFFFFFLL,
    L"Failed to get adapter sync object",
    130LL,
    0LL,
    0LL,
    0LL,
    0LL);
  return (unsigned int)v6;
}

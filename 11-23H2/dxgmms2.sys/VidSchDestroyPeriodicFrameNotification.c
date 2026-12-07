/*
 * XREFs of VidSchDestroyPeriodicFrameNotification
 * Callers:
 *     VidSchCreatePeriodicFrameNotification
 *     VidSchiClearPeriodicFrameNotifications
 * Callees:
 *     ??1HwQueueStagingList@@QEAA@XZ
 *     ?Acquire@AcquireSpinLock@@QEAAXXZ
 *     ?Release@AcquireSpinLock@@QEAAXXZ
 *     ?SetToAlwaysSignaled@_VIDSCH_SYNC_OBJECT@@QEAAXPEAVHwQueueStagingList@@_N@Z
 *     _guard_dispatch_icall_nop
 *     McTemplateK0pqxxqpp_EtwWriteTransfer
 *     VidSchControlVSyncAdapter
 *     VidSchiReleaseSyncObjectReference
 */

void __fastcall VidSchDestroyPeriodicFrameNotification(_DWORD *P, __int64 a2, __int64 a3)
{
  unsigned int *v3; // rsi
  _EX_TIMER *v5; // rcx
  __int64 v6; // rax
  int v7; // eax
  __int64 v8; // rbx
  unsigned int v9; // ebx
  unsigned int v10; // eax
  __int64 v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // rax
  __int64 v14; // rbx
  unsigned int v15; // [rsp+28h] [rbp-29h]
  int v16; // [rsp+40h] [rbp-11h]
  __int64 v17; // [rsp+58h] [rbp+7h] BYREF
  __int64 *v18; // [rsp+60h] [rbp+Fh]
  char v19; // [rsp+68h] [rbp+17h]
  _QWORD v20[4]; // [rsp+70h] [rbp+1Fh] BYREF
  __int16 v21; // [rsp+90h] [rbp+3Fh]

  v3 = P + 2;
  if ( (byte_1C0076A41 & 2) != 0 )
  {
    v16 = P[6];
    v15 = *v3;
    McTemplateK0pqxxqpp_EtwWriteTransfer(
      (__int64)P,
      &EventDestroyPeriodicFrameNotification,
      a3,
      *(_QWORD *)P,
      v15,
      *((_QWORD *)P + 2),
      0LL,
      v16,
      *((_QWORD *)P + 4),
      *((_QWORD *)P + 5));
  }
  v5 = (_EX_TIMER *)*((_QWORD *)P + 5);
  if ( v5 )
  {
    ExDeleteTimer(v5, 1u, 1u, 0LL);
  }
  if ( *((_QWORD *)P + 4) )
  {
    v17 = *((_QWORD *)P + 4);
    v6 = *(_QWORD *)P;
    v18 = 0LL;
    v7 = DxgCoreInterface[72](
           *(ADAPTER_DISPLAY **)(*(_QWORD *)(*(_QWORD *)(v6 + 8) + 16LL) + 2920LL),
           (struct _DXGKARG_SETVIDPNSOURCEADDRESSWITHMULTIPLANEOVERLAY3 *)&v17);
    if ( v7 < 0 )
    {
      v8 = v7;
      WdLogSingleEntry1(1LL, v7);
      ((void (*)(_QWORD, __int64, __int64, const wchar_t *, ...))DxgCoreInterface[86])(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Periodic monitored fence failed to destroy KMD notification, Status: 0x%I64x",
        v8,
        0LL,
        0LL,
        0LL,
        0LL);
    }
  }
  if ( (int)VidSchControlVSyncAdapter(*(struct _VIDSCH_GLOBAL **)(*(_QWORD *)P + 8LL), 3u, 0, *v3) < 0 )
  {
    v9 = -3;
    if ( *(_BYTE *)(*(_QWORD *)(*(_QWORD *)P + 8LL) + 2212LL) )
    {
      v10 = *v3;
    }
    else
    {
      v10 = -3;
    }
    WdLogSingleEntry1(1LL, v10);
    if ( *(_BYTE *)(*(_QWORD *)(*(_QWORD *)P + 8LL) + 2212LL) )
    {
      v9 = *v3;
    }
    ((void (*)(_QWORD, __int64, __int64, const wchar_t *, ...))DxgCoreInterface[86])(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Periodic monitored fence failed to release VSync for VidPnSourceID:0x%I64x.",
      v9,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  v11 = *(_QWORD *)(*(_QWORD *)P + 8LL);
  v21 = 0;
  v20[0] = v11 + 1728;
  AcquireSpinLock::Acquire((Acquire *)v20);
  v12 = *v3;
  v18 = &v17;
  v17 = (__int64)&v17;
  v13 = *(_QWORD *)P;
  v19 = 0;
  *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v13 + 8) + 8 * v12 + 3200) + 78800LL) + 8LL * (unsigned __int8)P[6]) = 0LL;
  _VIDSCH_SYNC_OBJECT::SetToAlwaysSignaled(*(_VIDSCH_SYNC_OBJECT **)P, (struct HwQueueStagingList *)&v17, 1);
  HwQueueStagingList::~HwQueueStagingList((HwQueueStagingList *)&v17);
  AcquireSpinLock::Release((AcquireSpinLock *)v20);
  VidSchiReleaseSyncObjectReference(*(PVOID *)P);
  v14 = *(_QWORD *)(*(_QWORD *)P + 16LL);
  if ( *(_DWORD *)(v14 + 200) != 6 )
  {
    WdLogSingleEntry1(1LL, 387LL);
    ((void (__fastcall *)(_QWORD, __int64, __int64, const wchar_t *, __int64, _QWORD, _QWORD, _QWORD, _QWORD))DxgCoreInterface[86])(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"GetSyncObjectType() == D3DDDI_PERIODIC_MONITORED_FENCE",
      387LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  *(_QWORD *)(v14 + 168) = 0LL;
  ExFreePoolWithTag(P, 'baiV');
}

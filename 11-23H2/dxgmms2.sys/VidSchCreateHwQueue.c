/*
 * XREFs of VidSchCreateHwQueue
 * Callers:
 *     ?InitPagingProcessVaSpace@VIDMM_GLOBAL@@QEAAJIE@Z
 * Callees:
 *     ?VidSchiFreeQueuePacket@@YAXPEAUVIDSCH_HW_QUEUE@@PEAU_VIDSCH_QUEUE_PACKET@@@Z
 *     ?VidSchiIncrementHwContextReference@@YAXPEAUVIDSCH_HW_CONTEXT@@@Z
 *     _guard_dispatch_icall_nop
 *     McTemplateK0ppp_EtwWriteTransfer
 *     VidSchiInterlockedInsertTailList
 *     VidSchTerminateHwQueue
 */

__int64 __fastcall VidSchCreateHwQueue(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  __int64 v4; // r12
  int v8; // edi
  _QWORD *Pool2; // rax
  _QWORD *v10; // rbx
  _BYTE *v12; // rsi
  bool v13; // al
  int v14; // ecx
  __int64 v15; // r12
  _QWORD *v16; // rdx
  _QWORD *v17; // rax
  int v18; // eax
  __int64 v19; // rcx
  __int64 v20; // rdx
  __int64 v21; // rdx
  __int64 v22; // r8
  __int64 v23; // r9
  SIZE_T v24; // rax
  int v25; // r14d
  struct _VIDSCH_QUEUE_PACKET *v26; // rax
  struct _VIDSCH_QUEUE_PACKET *v27; // rsi
  __int64 v28; // r8
  __int64 v29; // rcx
  __int64 v30; // r9
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-50h] BYREF
  __int64 v32; // [rsp+48h] [rbp-38h] BYREF
  int v33; // [rsp+50h] [rbp-30h]
  int v34; // [rsp+54h] [rbp-2Ch]
  __int64 v35; // [rsp+58h] [rbp-28h]
  __int128 v36; // [rsp+60h] [rbp-20h]
  __int64 v37; // [rsp+70h] [rbp-10h]
  __int64 v38; // [rsp+C8h] [rbp+48h]
  SIZE_T v39; // [rsp+C8h] [rbp+48h]

  v4 = *(_QWORD *)(a2 + 8);
  v8 = 0;
  v38 = *(_QWORD *)(v4 + 32);
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x118uLL, 'daiV');
  v10 = Pool2;
  if ( !Pool2 )
  {
    WdLogSingleEntry0(3LL);
    return 3221225495LL;
  }
  *(_DWORD *)Pool2 = 1684105558;
  Pool2[6] = a1;
  v12 = (_BYTE *)(a3 + 4);
  Pool2[5] = a2;
  Pool2[16] = KeGetCurrentThread();
  v13 = (*(_DWORD *)(a2 + 56) & 0x20) != 0 || (*(_BYTE *)(v4 + 48) & 4) != 0 || (*v12 & 1) != 0;
  v14 = *(_DWORD *)v12;
  *((_BYTE *)v10 + 144) = v13;
  *((_BYTE *)v10 + 145) = (v14 & 8) != 0;
  *((_BYTE *)v10 + 272) = (v14 & 0x10) != 0;
  v10[21] = v10 + 20;
  v10[20] = v10 + 20;
  v10[26] = v10 + 20;
  v10[28] = v10 + 27;
  v10[27] = v10 + 27;
  v10[31] = v10 + 30;
  v10[30] = v10 + 30;
  if ( _InterlockedIncrement((volatile signed __int32 *)v10 + 30) == 1 )
  {
    VidSchiIncrementHwContextReference((struct VIDSCH_HW_CONTEXT *)v10[5]);
  }
  v15 = v38;
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v38 + 1728), &LockHandle);
  v16 = *(_QWORD **)(a2 + 232);
  v17 = v10 + 1;
  if ( *v16 != a2 + 224 )
  {
    __fastfail(3u);
  }
  *v17 = a2 + 224;
  v10[2] = v16;
  *v16 = v17;
  *(_QWORD *)(a2 + 232) = v17;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( a1 )
  {
    v10[14] = *(_QWORD *)(a1 + 32);
    goto LABEL_17;
  }
  if ( (*(_DWORD *)(a2 + 56) & 1) == 0 )
  {
    v10[14] = 0LL;
LABEL_17:
    v24 = *(_DWORD *)(v38 + 152) * ((*(_DWORD *)(v38 + 76) << 6) + ((8 * *(_DWORD *)(v38 + 76) + 231) & 0xFFFFFFF8))
        + 8 * (*(_DWORD *)(v38 + 76) + 111);
    if ( (unsigned int)v24 <= 0x460 )
    {
      v24 = 1120LL;
    }
    v25 = 0;
    v39 = v24;
    do
    {
      v26 = (struct _VIDSCH_QUEUE_PACKET *)ExAllocatePool2(POOL_FLAG_NON_PAGED, v24, '5aiV');
      v27 = v26;
      if ( !v26 )
      {
        WdLogSingleEntry0(3LL);
        v8 = -1073741801;
        goto LABEL_31;
      }
      VidSchiInterlockedInsertTailList(
        (KSPIN_LOCK *)(v15 + 1736),
        (__int64)(v10 + 30),
        (_QWORD *)v26 + 1,
        (_DWORD *)v10 + 64);
      VidSchiFreeQueuePacket((struct VIDSCH_HW_QUEUE *)v10, v27);
      v24 = v39;
      ++v25;
    }
    while ( v25 < 5 );
    if ( !a1 && bTracingEnabled )
    {
      v29 = v10[5];
      v30 = *(_QWORD *)(v29 + 24);
      if ( !v30 || (*(_DWORD *)(v29 + 56) & 0x40) != 0 )
      {
        v30 = v10[5];
      }
      if ( (byte_1C0076A41 & 4) != 0 )
      {
        McTemplateK0ppp_EtwWriteTransfer(v29, &EventCreateHwQueue, v28, v30, 0LL, v10);
      }
    }
    *a4 = v10;
    return (unsigned int)v8;
  }
  v18 = *(_DWORD *)v12;
  v19 = *(_QWORD *)(v38 + 8);
  v20 = *(_QWORD *)(a2 + 48);
  v32 = 0LL;
  v33 = v18;
  v35 = *(_QWORD *)(a3 + 16);
  v34 = *(_DWORD *)(a3 + 8);
  v37 = *(_QWORD *)(a3 + 40);
  v36 = 0LL;
  v8 = ((__int64 (__fastcall *)(__int64, __int64, __int64 *))DxgCoreInterface[19])(v19, v20, &v32);
  if ( v8 >= 0 )
  {
    v10[14] = v32;
    goto LABEL_17;
  }
LABEL_31:
  VidSchTerminateHwQueue((struct VIDSCH_HW_QUEUE *)v10, v21, v22, v23);
  *a4 = 0LL;
  return (unsigned int)v8;
}

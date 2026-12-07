/*
 * XREFs of VidSchDestroySyncObject
 * Callers:
 *     ?CreateOneAllocation@VIDMM_GLOBAL@@QEAAJPEAVVIDMM_DEVICE@@K_K1KKKU_D3DDDI_SEGMENTPREFERENCE@@U_DXGK_ALLOCATIONINFOFLAGS@@U_DXGK_ALLOCATIONINFOFLAGS2@@PEAVDXGADAPTERALLOCATION@@PEAX6KE6PEAVVIDMM_PAGE_TABLE_BASE@@PEAPEAU_VIDMM_CROSSADAPTER_ALLOC@@PEAPEAU_VIDMM_GLOBAL_ALLOC@@@Z
 *     ?DestroyOneAllocation@VIDMM_GLOBAL@@QEAAXPEAVVIDMM_DEVICE@@PEAU_VIDMM_GLOBAL_ALLOC@@_N@Z
 *     ?DestroyPagingFenceObjects@VIDMM_GLOBAL@@QEAAXXZ
 *     ?DestroyState@VIDMM_DEVICE_PAGING_QUEUE@@QEAAXXZ
 * Callees:
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0ppqqppqi_EtwWriteTransfer
 *     McTemplateK0ppqqpqq_EtwWriteTransfer
 *     McTemplateK0ppqqpt_EtwWriteTransfer
 *     McTemplateK0ppqqpx_EtwWriteTransfer
 *     memset
 *     VidSchiReleaseSyncObjectReference
 *     VidSchTimeoutSyncObject
 */

__int64 __fastcall VidSchDestroySyncObject(_VIDSCH_SYNC_OBJECT *P)
{
  __int64 v2; // r8
  __int64 v3; // r9
  int v4; // eax
  const EVENT_DESCRIPTOR *v5; // rdx
  __int64 v7; // r8
  int v8; // edx
  int v9; // edx
  int v10; // edx
  int v11; // edx
  int v12; // edx
  int v13; // edx
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // rcx
  __int64 v17; // rdx
  int v18; // eax
  int v19; // eax
  __int64 v20; // rcx
  int v21; // eax
  __int64 v22; // rcx
  int v23; // eax
  __int64 v24; // rcx
  __int64 v25; // r8
  __int64 v26; // [rsp+40h] [rbp-21h]
  __int64 v27; // [rsp+40h] [rbp-21h]
  __int64 v28; // [rsp+48h] [rbp-19h]
  __int64 v29; // [rsp+48h] [rbp-19h]
  int v30; // [rsp+48h] [rbp-19h]
  int v31; // [rsp+48h] [rbp-19h]
  int v32; // [rsp+50h] [rbp-11h]
  int v33; // [rsp+50h] [rbp-11h]
  __int64 v34; // [rsp+58h] [rbp-9h]
  _QWORD v35[10]; // [rsp+68h] [rbp+7h] BYREF

  if ( P )
  {
    if ( *((int *)P + 9) > 1 )
    {
      VidSchTimeoutSyncObject(P);
    }
    v2 = *((_QWORD *)P + 2);
    if ( v2 )
    {
      if ( !bTracingEnabled )
      {
        goto LABEL_15;
      }
      v3 = *(_QWORD *)(*((_QWORD *)P + 1) + 16LL);
      if ( *(_DWORD *)(v2 + 200) != 1 )
      {
        if ( *(_DWORD *)(v2 + 200) != 2 )
        {
          if ( *(_DWORD *)(v2 + 200) != 3 )
          {
            if ( *(_DWORD *)(v2 + 200) != 4 )
            {
              if ( *(_DWORD *)(v2 + 200) == 5 )
              {
                if ( (byte_1C0076A41 & 1) != 0 )
                {
                  v28 = *(_QWORD *)(v2 + 208);
                  v4 = *(_DWORD *)(v2 + 204);
                  v26 = *(unsigned int *)(v2 + 272);
LABEL_13:
                  v5 = (const EVENT_DESCRIPTOR *)&EventDestroyMonitoredFence;
LABEL_14:
                  McTemplateK0ppqqpx_EtwWriteTransfer(
                    (__int64)&DxgkControlGuid_Context,
                    v5,
                    0LL,
                    v3,
                    P,
                    1,
                    v4,
                    v26,
                    v28);
                }
LABEL_15:
                VidSchiReleaseSyncObjectReference(P);
                return 0LL;
              }
              if ( *(_DWORD *)(v2 + 200) != 6 )
              {
LABEL_42:
                WdLogSingleEntry1(1LL, 1053LL);
                DxgkLogInternalTriageEvent(v24, 262146LL, v25, (__int64)L"FALSE", 1053LL, 0LL, 0LL, 0LL);
                goto LABEL_15;
              }
              if ( (byte_1C0076A41 & 1) == 0 )
              {
                goto LABEL_15;
              }
              v16 = *(unsigned int *)(v2 + 208);
              v17 = *(unsigned int *)(v2 + 272);
              v34 = *(_QWORD *)(v2 + 216);
              v32 = *(_DWORD *)(v2 + 212);
              v18 = *(_DWORD *)(v2 + 204);
LABEL_45:
              McTemplateK0ppqqppqi_EtwWriteTransfer(
                (__int64)&DxgkControlGuid_Context,
                &EventDestroyPeriodicMonitoredFence,
                0LL,
                v3,
                P,
                1,
                v18,
                v17,
                v16,
                v32,
                v34);
              goto LABEL_15;
            }
            if ( (byte_1C0076A41 & 1) == 0 )
            {
              goto LABEL_15;
            }
            v29 = *(_QWORD *)(v2 + 208);
            v19 = *(_DWORD *)(v2 + 204);
            v27 = *(unsigned int *)(v2 + 272);
            goto LABEL_48;
          }
          if ( (byte_1C0076A41 & 1) == 0 )
          {
            goto LABEL_15;
          }
          v28 = *(_QWORD *)(v2 + 208);
          v4 = *(_DWORD *)(v2 + 204);
          v26 = *(unsigned int *)(v2 + 272);
          goto LABEL_49;
        }
        if ( (byte_1C0076A41 & 1) == 0 )
        {
          goto LABEL_15;
        }
        v20 = *(unsigned int *)(v2 + 272);
        v33 = *(_DWORD *)(v2 + 212);
        v30 = *(_DWORD *)(v2 + 208);
        v21 = *(_DWORD *)(v2 + 204);
        goto LABEL_52;
      }
      if ( (byte_1C0076A41 & 1) == 0 )
      {
        goto LABEL_15;
      }
      v22 = *(unsigned int *)(v2 + 272);
      v31 = *(_DWORD *)(v2 + 208);
      v23 = *(_DWORD *)(v2 + 204);
    }
    else
    {
      memset(v35, 0, sizeof(v35));
      if ( *((_DWORD *)P + 12) == 4 )
      {
        v7 = 4294962295LL;
        v8 = 5;
        v35[1] = 4294962295LL;
      }
      else
      {
        v7 = v35[1];
        v8 = 3;
      }
      if ( !bTracingEnabled )
      {
        goto LABEL_15;
      }
      v3 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)P + 1) + 8LL) + 16LL);
      v9 = v8 - 1;
      if ( v9 )
      {
        v10 = v9 - 1;
        if ( v10 )
        {
          v11 = v10 - 1;
          if ( v11 )
          {
            v12 = v11 - 1;
            if ( v12 )
            {
              v13 = v12 - 1;
              if ( !v13 )
              {
                if ( (byte_1C0076A41 & 1) == 0 )
                {
                  goto LABEL_15;
                }
                v28 = v7;
                v26 = LODWORD(v35[9]);
                v4 = HIDWORD(v35[0]);
                goto LABEL_13;
              }
              if ( v13 != 1 )
              {
                goto LABEL_42;
              }
              if ( (byte_1C0076A41 & 1) == 0 )
              {
                goto LABEL_15;
              }
              v16 = LODWORD(v35[1]);
              v17 = LODWORD(v35[9]);
              v34 = v35[2];
              v32 = HIDWORD(v35[1]);
              v18 = HIDWORD(v35[0]);
              goto LABEL_45;
            }
            if ( (byte_1C0076A41 & 1) == 0 )
            {
              goto LABEL_15;
            }
            v29 = v7;
            v27 = LODWORD(v35[9]);
            v19 = HIDWORD(v35[0]);
LABEL_48:
            McTemplateK0ppqqpx_EtwWriteTransfer(
              (__int64)&DxgkControlGuid_Context,
              &EventDestroyCPUNotification,
              0LL,
              v3,
              P,
              1,
              v19,
              v27,
              v29);
            goto LABEL_15;
          }
          if ( (byte_1C0076A41 & 1) == 0 )
          {
            goto LABEL_15;
          }
          v28 = v7;
          v26 = LODWORD(v35[9]);
          v4 = HIDWORD(v35[0]);
LABEL_49:
          v5 = (const EVENT_DESCRIPTOR *)&EventDestroyFence;
          goto LABEL_14;
        }
        if ( (byte_1C0076A41 & 1) == 0 )
        {
          goto LABEL_15;
        }
        v20 = LODWORD(v35[9]);
        v33 = HIDWORD(v35[1]);
        v30 = v35[1];
        v21 = HIDWORD(v35[0]);
LABEL_52:
        McTemplateK0ppqqpqq_EtwWriteTransfer(
          (__int64)&DxgkControlGuid_Context,
          &EventDestroySemaphore,
          0LL,
          v3,
          P,
          1,
          v21,
          v20,
          v30,
          v33);
        goto LABEL_15;
      }
      if ( (byte_1C0076A41 & 1) == 0 )
      {
        goto LABEL_15;
      }
      v22 = LODWORD(v35[9]);
      v31 = v35[1];
      v23 = HIDWORD(v35[0]);
    }
    McTemplateK0ppqqpt_EtwWriteTransfer(
      (__int64)&DxgkControlGuid_Context,
      &EventDestroySynchronizationMutex,
      0LL,
      v3,
      P,
      1,
      v23,
      v22,
      v31);
    goto LABEL_15;
  }
  WdLogSingleEntry1(1LL, -1073741811LL);
  DxgkLogInternalTriageEvent(
    v14,
    0x40000LL,
    v15,
    (__int64)L"NULL pointer in pVidSchSyncObject, returning 0x%I64x",
    -1073741811LL,
    0LL,
    0LL,
    0LL);
  return 3221225485LL;
}

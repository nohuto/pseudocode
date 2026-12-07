/*
 * XREFs of ?VmBusCreateNtSharedObject@DXG_HOST_GLOBAL_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$CastToVmBusCommand@UDXGKVMB_COMMAND_DESTROYDEVICE@@@@YAPEAUDXGKVMB_COMMAND_DESTROYDEVICE@@PEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     ??0DXGHANDLETABLELOCKEXCLUSIVE@@QEAA@PEAVDXGPROCESS@@@Z
 *     ??0DXGRESOURCEREFERENCE@@QEAA@PEAVDXGRESOURCE@@@Z
 *     ??1DXGRESOURCEREFERENCE@@QEAA@XZ
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?AddReference@DXGSYNCOBJECT@@QEAAJXZ
 *     ?AllocHandle@HMGRTABLE@@QEAAIPEAXW4_HMGRENTRY_TYPE@@IH@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetEntryType@HMGRTABLE@@QEAA?AW4_HMGRENTRY_TYPE@@I@Z
 *     ?MoveAssign@DXGRESOURCEREFERENCE@@QEAAAEAV1@$$QEAV1@@Z
 *     ?Release@DXGAUTOPUSHLOCK@@QEAAXXZ
 *     ?ReleaseReference@DXGSHAREDVMOBJECT@@QEAAJXZ
 *     ?VmBusCompletePacket@@YAXPEAUVMBPACKETCOMPLETION__@@PEAXI@Z
 *     DxgkLogInternalTriageEvent
 *     DxgkShareObjectsInternal
 *     Feature_41457977__private_IsEnabledDeviceUsage
 */

char __fastcall DXG_HOST_GLOBAL_VMBUS::VmBusCreateNtSharedObject(struct DXGPROCESS **a1, __int64 a2)
{
  struct DXGADAPTER_VMBUS_PACKET *v2; // r13
  char v3; // bl
  _DWORD *v4; // rsi
  DXGSHAREDVMOBJECT *v5; // rax
  DXGSHAREDVMOBJECT *v6; // rdi
  __int64 v7; // r12
  DXGSYNCOBJECT *v8; // r13
  char *Src; // r12
  _QWORD *v10; // r9
  unsigned int v11; // edx
  int v12; // r10d
  int EntryType; // eax
  unsigned int v14; // ecx
  unsigned int v15; // eax
  __int64 v16; // r8
  int v17; // edx
  __int64 v18; // r13
  unsigned int v19; // eax
  __int64 v20; // r9
  int v21; // ecx
  unsigned int v22; // eax
  __int64 v23; // rdx
  int v24; // ecx
  _EX_RUNDOWN_REF *v25; // rdx
  int v26; // eax
  __int64 v28; // [rsp+28h] [rbp-51h]
  __int64 v29; // [rsp+50h] [rbp-29h] BYREF
  _EX_RUNDOWN_REF *v30; // [rsp+58h] [rbp-21h] BYREF
  __int64 v31[4]; // [rsp+60h] [rbp-19h] BYREF
  __int128 v32; // [rsp+80h] [rbp+7h]
  int v34; // [rsp+E8h] [rbp+6Fh]
  int v35; // [rsp+F0h] [rbp+77h] BYREF
  __int64 Current; // [rsp+F8h] [rbp+7Fh] BYREF

  v2 = (struct DXGADAPTER_VMBUS_PACKET *)a1;
  v3 = 0;
  Current = (__int64)DXGPROCESS::GetCurrent((__int64)a1, a2);
  v35 = 0;
  v4 = (_DWORD *)Current;
  DXGRESOURCEREFERENCE::DXGRESOURCEREFERENCE((DXGRESOURCEREFERENCE *)&v30, 0LL);
  v5 = (DXGSHAREDVMOBJECT *)operator new[](0x20uLL, 0x4B677844u, POOL_FLAG_PAGED);
  v6 = v5;
  if ( v5 )
  {
    *(_DWORD *)v5 = 0;
    *((_QWORD *)v5 + 1) = 0LL;
    *((_DWORD *)v5 + 6) = 1;
    v7 = CastToVmBusCommand<DXGKVMB_COMMAND_DESTROYDEVICE>((__int64)v2);
    if ( !v7 )
    {
      goto LABEL_57;
    }
    v29 = 0LL;
    v8 = 0LL;
    DXGHANDLETABLELOCKEXCLUSIVE::DXGHANDLETABLELOCKEXCLUSIVE(
      (DXGHANDLETABLELOCKEXCLUSIVE *)v31,
      (struct DXGPROCESS *)v4);
    Src = (char *)(v7 + 24);
    v10 = v4 + 70;
    v11 = (*(_DWORD *)Src >> 6) & 0xFFFFFF;
    if ( v11 >= v4[74]
      || (v12 = *(_DWORD *)(*v10 + 16LL * v11 + 8),
          ((*(_DWORD *)Src >> 25) & 0x60) != (*(_BYTE *)(*v10 + 16LL * v11 + 8) & 0x60))
      || (v12 & 0x2000) != 0
      || (v12 & 0x1F) == 0 )
    {
      v14 = *(_DWORD *)Src;
      goto LABEL_51;
    }
    EntryType = HMGRTABLE::GetEntryType((__int64)(v4 + 70), v11);
    v34 = EntryType;
    if ( EntryType != 4 )
    {
      if ( EntryType == 8 )
      {
        v19 = (*(_DWORD *)Src >> 6) & 0xFFFFFF;
        if ( v19 < *(_DWORD *)(Current + 296) )
        {
          v20 = *(_QWORD *)(Current + 280);
          if ( ((*(_DWORD *)Src >> 25) & 0x60) == (*(_BYTE *)(v20 + 16LL * v19 + 8) & 0x60)
            && (*(_DWORD *)(v20 + 16LL * v19 + 8) & 0x2000) == 0 )
          {
            v21 = *(_DWORD *)(v20 + 16LL * v19 + 8) & 0x1F;
            if ( v21 )
            {
              if ( v21 == 8 )
              {
                v8 = *(DXGSYNCOBJECT **)(v20 + 16LL * v19);
                if ( v8 && (*((_DWORD *)v8 + 51) & 2) != 0 )
                {
                  DXGSYNCOBJECT::AddReference(v8);
                  goto LABEL_42;
                }
              }
              else
              {
                WdLogSingleEntry1(2LL, 316LL);
                DxgkLogInternalTriageEvent(
                  0LL,
                  0x40000LL,
                  0xFFFFFFFFLL,
                  L"Handle type mismatch",
                  316LL,
                  0LL,
                  0LL,
                  0LL,
                  0LL);
              }
            }
          }
        }
        WdLogSingleEntry2(2LL, *(unsigned int *)Src, 7412LL);
        v28 = 7412LL;
        goto LABEL_27;
      }
      v14 = *(_DWORD *)Src;
      if ( EntryType == 11 )
      {
        v15 = (v14 >> 6) & 0xFFFFFF;
        if ( v15 >= *(_DWORD *)(Current + 296) )
        {
          goto LABEL_16;
        }
        v16 = *(_QWORD *)(Current + 280);
        if ( ((v14 >> 25) & 0x60) != (*(_BYTE *)(v16 + 16LL * v15 + 8) & 0x60) )
        {
          goto LABEL_16;
        }
        if ( (*(_DWORD *)(v16 + 16LL * v15 + 8) & 0x2000) != 0 )
        {
          goto LABEL_16;
        }
        v17 = *(_DWORD *)(v16 + 16LL * v15 + 8) & 0x1F;
        if ( !v17 )
        {
          goto LABEL_16;
        }
        if ( v17 != 11 )
        {
          WdLogSingleEntry1(2LL, 316LL);
          DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 316LL, 0LL, 0LL, 0LL, 0LL);
LABEL_16:
          WdLogSingleEntry1(2LL, *(unsigned int *)Src);
          v28 = 0LL;
LABEL_27:
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"Invalid sync object handle: 0x%I64x",
            *(unsigned int *)Src,
            v28,
            0LL,
            0LL,
            0LL);
LABEL_28:
          DXGAUTOPUSHLOCK::Release((DXGAUTOPUSHLOCK *)v31);
LABEL_29:
          v2 = (struct DXGADAPTER_VMBUS_PACKET *)a1;
          goto LABEL_53;
        }
        v18 = *(_QWORD *)(v16 + 16LL * v15);
        if ( !v18 || (*(_DWORD *)(v18 + 72) & 2) == 0 )
        {
          goto LABEL_16;
        }
        v8 = *(DXGSYNCOBJECT **)(v18 + 32);
        DXGSYNCOBJECT::AddReference(v8);
LABEL_42:
        DXGAUTOPUSHLOCK::Release((DXGAUTOPUSHLOCK *)v31);
        v26 = v34;
        if ( v34 == 4 )
        {
          v31[0] = 48LL;
          v31[3] = 512LL;
          v31[1] = 0LL;
          v31[2] = 0LL;
          v32 = 0LL;
          Current = 0LL;
          if ( (int)DxgkShareObjectsInternal(0LL, 0, 0LL, 1u, Src, (__int64)v31, 0x10000000u, &v29, (PVOID *)&Current) < 0 )
          {
            WdLogSingleEntry1(2LL, *(unsigned int *)Src);
            DxgkLogInternalTriageEvent(
              0LL,
              0x40000LL,
              0xFFFFFFFFLL,
              L"Fail to create Nt Shareed object, handle: 0x%I64x",
              *(unsigned int *)Src,
              0LL,
              0LL,
              0LL,
              0LL);
            goto LABEL_29;
          }
          v8 = (DXGSYNCOBJECT *)Current;
          v26 = 4;
        }
        *((_QWORD *)v6 + 1) = v8;
        v2 = (struct DXGADAPTER_VMBUS_PACKET *)a1;
        *(_DWORD *)v6 = v26;
        *((_QWORD *)v6 + 2) = v29;
        DXGHANDLETABLELOCKEXCLUSIVE::DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v31, a1[12]);
        v35 = HMGRTABLE::AllocHandle((unsigned int *)a1[12] + 70, (__int64)v6, 13, 0, 0);
        if ( !v35 )
        {
          WdLogSingleEntry1(2LL, 7480LL);
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"Failed to allocate NT shared object handle",
            7480LL,
            0LL,
            0LL,
            0LL,
            0LL);
        }
        DXGAUTOPUSHLOCK::Release((DXGAUTOPUSHLOCK *)v31);
        goto LABEL_53;
      }
LABEL_51:
      WdLogSingleEntry1(2LL, v14);
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Invalid object handle: 0x%I64x",
        *(unsigned int *)Src,
        0LL,
        0LL,
        0LL,
        0LL);
      goto LABEL_28;
    }
    if ( !(unsigned int)Feature_41457977__private_IsEnabledDeviceUsage() )
    {
      goto LABEL_42;
    }
    v22 = (*(_DWORD *)Src >> 6) & 0xFFFFFF;
    if ( v22 < *(_DWORD *)(Current + 296) )
    {
      v23 = *(_QWORD *)(Current + 280);
      if ( ((*(_DWORD *)Src >> 25) & 0x60) == (*(_BYTE *)(v23 + 16LL * v22 + 8) & 0x60)
        && (*(_DWORD *)(v23 + 16LL * v22 + 8) & 0x2000) == 0 )
      {
        v24 = *(_DWORD *)(v23 + 16LL * v22 + 8) & 0x1F;
        if ( v24 )
        {
          if ( v24 == 4 )
          {
            v25 = *(_EX_RUNDOWN_REF **)(v23 + 16LL * v22);
            goto LABEL_41;
          }
          WdLogSingleEntry1(2LL, 316LL);
          DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 316LL, 0LL, 0LL, 0LL, 0LL);
        }
      }
    }
    v25 = 0LL;
LABEL_41:
    DXGRESOURCEREFERENCE::DXGRESOURCEREFERENCE((DXGRESOURCEREFERENCE *)&Current, v25);
    DXGRESOURCEREFERENCE::MoveAssign(&v30, (_EX_RUNDOWN_REF **)&Current);
    DXGRESOURCEREFERENCE::~DXGRESOURCEREFERENCE((_EX_RUNDOWN_REF **)&Current);
    goto LABEL_42;
  }
  v6 = 0LL;
  WdLogSingleEntry1(6LL, 7389LL);
  DxgkLogInternalTriageEvent(
    0LL,
    262145LL,
    0xFFFFFFFFLL,
    L"Failed to allocate DXGSHAREDVMOBJECT",
    7389LL,
    0LL,
    0LL,
    0LL,
    0LL);
LABEL_53:
  if ( !v35 && v6 )
  {
    DXGSHAREDVMOBJECT::ReleaseReference(v6);
  }
  VmBusCompletePacket(*((struct VMBPACKETCOMPLETION__ **)v2 + 16), &v35, 4u);
  v3 = 1;
LABEL_57:
  DXGRESOURCEREFERENCE::~DXGRESOURCEREFERENCE(&v30);
  return v3;
}

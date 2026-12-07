/*
 * XREFs of RaidpBuildAdapterBusRelations
 * Callers:
 *     RaidAdapterQueryDeviceRelationsIrp
 * Callees:
 *     memmove
 *     RaidAllocatePool
 *     RaidUnitSetEnumerated
 *     WPP_SF_
 *     WPP_SF_DD
 *     WPP_SF_q
 *     WPP_SF_qD
 */

__int64 __fastcall RaidpBuildAdapterBusRelations(__int64 a1, _QWORD *a2)
{
  __int64 v3; // r13
  unsigned int v4; // ebp
  _DWORD *Pool; // r12
  unsigned int v6; // r15d
  _QWORD *i; // rsi
  _QWORD *v8; // rdi
  __int64 v9; // rcx
  __int64 v10; // rcx
  WPP_TRACE_CONTROL_BLOCK *v11; // rcx
  _QWORD *v12; // rsi
  void *v13; // rcx
  PVOID v14; // rax
  unsigned __int16 v16; // dx
  _QWORD *v17; // rdi
  __int64 v18; // rcx
  WPP_TRACE_CONTROL_BLOCK *v19; // rcx
  unsigned __int16 v20; // dx
  __int64 v21; // rcx
  __int64 v22; // [rsp+20h] [rbp-78h]
  _KLOCK_QUEUE_HANDLE v23; // [rsp+30h] [rbp-68h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+48h] [rbp-50h] BYREF
  size_t Size; // [rsp+A0h] [rbp+8h]

  memset(&LockHandle, 0, sizeof(LockHandle));
  memset(&v23, 0, sizeof(v23));
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x4000) != 0
    && WPP_GLOBAL_Control->Level >= 5u )
  {
    WPP_SF_q(WPP_GLOBAL_Control->Logger, 0x28u, (__int64)&WPP_8c24bdd9ebcf387ab12248bfb6384bf4_Traceguids, a1);
  }
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 136), &LockHandle);
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 216), &v23);
  v3 = (unsigned int)(*(_DWORD *)(a1 + 160) + *(_DWORD *)(a1 + 240));
  Size = 8 * v3 + 16;
  v4 = 0;
  Pool = RaidAllocatePool(POOL_FLAG_NON_PAGED, Size, 0x52446152u, *(void **)(a1 + 8));
  if ( !Pool )
  {
    KeReleaseInStackQueuedSpinLock(&v23);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v4 = -1073741801;
    goto LABEL_21;
  }
  v6 = 0;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x4000) != 0
    && WPP_GLOBAL_Control->Level >= 5u )
  {
    WPP_SF_(WPP_GLOBAL_Control->Logger, 0x29u, (__int64)&WPP_8c24bdd9ebcf387ab12248bfb6384bf4_Traceguids);
  }
  for ( i = *(_QWORD **)(a1 + 144); i != (_QWORD *)(a1 + 144); i = (_QWORD *)*i )
  {
    v8 = i - 7;
    v9 = (__int64)(i - 7);
    if ( (i[49] & 4) != 0 )
    {
      RaidUnitSetEnumerated(v9, 1);
      ObfReferenceObject((PVOID)v8[1]);
      if ( v6 > (unsigned int)v3 )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control )
        {
          goto LABEL_15;
        }
        if ( (WPP_GLOBAL_Control->Flags[0] & 0x4000) != 0 && WPP_GLOBAL_Control->Level >= 5u )
        {
          WPP_SF_DD(
            WPP_GLOBAL_Control->Logger,
            0x2Bu,
            (__int64)&WPP_8c24bdd9ebcf387ab12248bfb6384bf4_Traceguids,
            v6,
            v3);
        }
        break;
      }
      v10 = v6++;
      *(_QWORD *)&Pool[2 * v10 + 2] = v8[1];
      v11 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 0x4000) != 0
        && WPP_GLOBAL_Control->Level >= 5u )
      {
        v16 = 44;
        goto LABEL_36;
      }
    }
    else
    {
      RaidUnitSetEnumerated(v9, 0);
      v11 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 0x4000) != 0
        && WPP_GLOBAL_Control->Level >= 5u )
      {
        v16 = 42;
LABEL_36:
        WPP_SF_q(v11->Logger, v16, (__int64)&WPP_8c24bdd9ebcf387ab12248bfb6384bf4_Traceguids, i - 7);
        continue;
      }
    }
  }
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x4000) != 0
    && WPP_GLOBAL_Control->Level >= 5u )
  {
    WPP_SF_(WPP_GLOBAL_Control->Logger, 0x2Du, (__int64)&WPP_8c24bdd9ebcf387ab12248bfb6384bf4_Traceguids);
  }
LABEL_15:
  v12 = *(_QWORD **)(a1 + 224);
  while ( 2 )
  {
    if ( v12 != (_QWORD *)(a1 + 224) )
    {
      v17 = v12 - 7;
      v18 = (__int64)(v12 - 7);
      if ( (v12[49] & 4) != 0 )
      {
        RaidUnitSetEnumerated(v18, 1);
        ObfReferenceObject((PVOID)v17[1]);
        if ( v6 > (unsigned int)v3 )
        {
          if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            && (WPP_GLOBAL_Control->Flags[0] & 0x4000) != 0
            && WPP_GLOBAL_Control->Level >= 5u )
          {
            LODWORD(v22) = v3;
            WPP_SF_DD(
              WPP_GLOBAL_Control->Logger,
              0x2Fu,
              (__int64)&WPP_8c24bdd9ebcf387ab12248bfb6384bf4_Traceguids,
              v6,
              v22);
          }
          break;
        }
        v21 = v6++;
        *(_QWORD *)&Pool[2 * v21 + 2] = v17[1];
        v19 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x4000) == 0
          || WPP_GLOBAL_Control->Level < 5u )
        {
          goto LABEL_54;
        }
        v20 = 48;
      }
      else
      {
        RaidUnitSetEnumerated(v18, 0);
        v19 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x4000) == 0
          || WPP_GLOBAL_Control->Level < 5u )
        {
          goto LABEL_54;
        }
        v20 = 46;
      }
      WPP_SF_q(v19->Logger, v20, (__int64)&WPP_8c24bdd9ebcf387ab12248bfb6384bf4_Traceguids, v12 - 7);
LABEL_54:
      v12 = (_QWORD *)*v12;
      continue;
    }
    break;
  }
  KeReleaseInStackQueuedSpinLock(&v23);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  *Pool = v6;
  v13 = *(void **)(a1 + 4312);
  *a2 = Pool;
  if ( v13 )
  {
    ExFreePoolWithTag(v13, 'RDaR');
    *(_QWORD *)(a1 + 4312) = 0LL;
  }
  v14 = RaidAllocatePool(POOL_FLAG_NON_PAGED, Size, 0x52446152u, *(void **)(a1 + 8));
  *(_QWORD *)(a1 + 4312) = v14;
  if ( v14 )
  {
    memmove(v14, Pool, Size);
  }
  else if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 0x4000) != 0
         && WPP_GLOBAL_Control->Level >= 3u )
  {
    WPP_SF_q(WPP_GLOBAL_Control->Logger, 0x31u, (__int64)&WPP_8c24bdd9ebcf387ab12248bfb6384bf4_Traceguids, a1);
  }
LABEL_21:
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x4000) != 0
    && WPP_GLOBAL_Control->Level >= 5u )
  {
    LODWORD(v22) = v4;
    WPP_SF_qD(WPP_GLOBAL_Control->Logger, 0x32u, (__int64)&WPP_8c24bdd9ebcf387ab12248bfb6384bf4_Traceguids, a1, v22);
  }
  return v4;
}

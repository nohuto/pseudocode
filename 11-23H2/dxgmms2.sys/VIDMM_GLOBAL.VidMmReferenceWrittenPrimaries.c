/*
 * XREFs of ?VidMmReferenceWrittenPrimaries@VIDMM_GLOBAL@@QEAAJPEAVDXGDEVICE@@IQEBIIPEAU_VIDMM_PRIMARIES_REFERENCES@@PEAUVIDSCH_HW_QUEUE@@PEAPEAVDXGCONTEXT@@@Z
 * Callers:
 *     VidMmReferenceWrittenPrimaries
 * Callees:
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall VIDMM_GLOBAL::VidMmReferenceWrittenPrimaries(
        VIDMM_GLOBAL *this,
        struct DXGDEVICE *a2,
        unsigned int a3,
        const unsigned int *const a4,
        unsigned int a5,
        struct _VIDMM_PRIMARIES_REFERENCES *a6)
{
  struct DXGPROCESS *Current; // rax
  unsigned int v9; // edi
  struct DXGPROCESS *v10; // r15
  unsigned int v11; // esi
  struct VIDSCH_HW_QUEUE *v12; // rbx
  __int64 v13; // rcx
  __int64 v14; // r8
  unsigned int v15; // edx
  unsigned int v16; // eax
  __int64 v17; // r13
  int v18; // ecx
  __int64 v19; // r13
  volatile signed __int32 *v20; // r9
  __int64 v21; // r11
  unsigned int v22; // r8d
  bool v23; // cl
  bool v24; // al
  bool v25; // r8
  __int64 v27; // rcx
  __int64 v28; // r8
  __int64 v29; // rcx
  __int64 v30; // r8
  int v31; // r9d
  __int64 v32; // rcx
  __int64 v33; // r8
  struct VIDSCH_HW_QUEUE *v37; // [rsp+C0h] [rbp+38h]

  Current = DXGPROCESS::GetCurrent();
  v9 = 0;
  v10 = Current;
  v11 = 0;
  v12 = (struct DXGPROCESS *)((char *)Current + 248);
  v37 = (struct DXGPROCESS *)((char *)Current + 248);
  if ( Current != (struct DXGPROCESS *)-248LL && *((struct _KTHREAD **)Current + 32) == KeGetCurrentThread() )
  {
    WdLogSingleEntry1(1LL, 1453LL);
    DxgkLogInternalTriageEvent(
      v29,
      262146LL,
      v30,
      (__int64)L"bAllowAcquireRecursive || pPushLock == NULL || !m_pPushLock->IsExclusiveOwner()",
      1453LL,
      0LL,
      0LL,
      0LL);
  }
  KeEnterCriticalRegion();
  if ( !ExTryAcquirePushLockSharedEx((PULONG_PTR)v12, 0) )
  {
    if ( bTracingEnabled )
    {
      v31 = *((_DWORD *)v12 + 6);
      if ( v31 != -1 && (byte_1C0076A41 & 1) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v13, (const EVENT_DESCRIPTOR *)"g", v14, v31);
      }
    }
    ExAcquirePushLockSharedEx((PULONG_PTR)v12, 0);
  }
  _InterlockedIncrement((volatile signed __int32 *)v12 + 4);
  v15 = 0;
  *(_DWORD *)a6 = 0;
  if ( !a3 )
  {
    goto LABEL_20;
  }
  while ( 1 )
  {
    v16 = (*a4 >> 6) & 0xFFFFFF;
    if ( v16 >= *((_DWORD *)v10 + 74) )
    {
      goto LABEL_22;
    }
    v17 = *((_QWORD *)v10 + 35) + 16LL * v16;
    if ( ((*a4 >> 25) & 0x60) != (*(_BYTE *)(v17 + 8) & 0x60) )
    {
      goto LABEL_22;
    }
    if ( (*(_DWORD *)(v17 + 8) & 0x2000) != 0 )
    {
      goto LABEL_22;
    }
    v18 = *(_DWORD *)(v17 + 8) & 0x1F;
    if ( !v18 )
    {
      goto LABEL_22;
    }
    if ( v18 != 5 )
    {
      WdLogSingleEntry1(2LL, 316LL);
      DxgkLogInternalTriageEvent(v27, 0x40000LL, v28, (__int64)L"Handle type mismatch", 316LL, 0LL, 0LL, 0LL);
LABEL_22:
      WdLogSingleEntry1(2LL, 23343LL);
LABEL_23:
      v11 = -1073741811;
      goto LABEL_34;
    }
    v19 = *(_QWORD *)v17;
    if ( !v19 )
    {
      goto LABEL_22;
    }
    if ( *(struct DXGDEVICE **)(v19 + 8) != a2 )
    {
      WdLogSingleEntry2(1LL, *(_QWORD *)(v19 + 8), (__int64)a2);
      DxgkLogInternalTriageEvent(
        v32,
        0x40000LL,
        v33,
        (__int64)L"Written primary device 0x%p does not match context device 0x%p.\n",
        *(_QWORD *)(v19 + 8),
        (__int64)a2,
        0LL,
        0LL);
      goto LABEL_23;
    }
    v20 = *(volatile signed __int32 **)(v19 + 24);
    v21 = **(_QWORD **)v20;
    v22 = **(_DWORD **)(v21 + 552);
    v23 = ((v22 >> 12) | (v22 | ((v22 | (v22 >> 5)) >> 6)) & 0x80000) >= 0x80000;
    v24 = (v22 & 0x200000) != 0;
    v25 = (v22 & 0x100000) != 0;
    if ( v24 )
    {
      break;
    }
    if ( v23 )
    {
      goto LABEL_15;
    }
    if ( !v25 )
    {
      WdLogSingleEntry1(2LL, 23375LL);
      goto LABEL_23;
    }
LABEL_19:
    ++v15;
    ++a4;
    if ( v15 >= a3 )
    {
      goto LABEL_20;
    }
  }
  *((_DWORD *)a6 + 34) |= 1u;
  if ( !v23 )
  {
    goto LABEL_19;
  }
LABEL_15:
  if ( !*(_BYTE *)(v21 + 81) )
  {
    _InterlockedExchangeAdd(v20 + 26, a5);
    *((_QWORD *)a6 + *(unsigned int *)a6 + 1) = v20;
    if ( *(_DWORD *)a6 >= 0x10u )
    {
      ++*((_DWORD *)this + 1808);
    }
    ++*(_DWORD *)a6;
    goto LABEL_19;
  }
  WdLogSingleEntry0(3LL);
  v11 = -1071775482;
LABEL_34:
  if ( *(_DWORD *)a6 )
  {
    do
    {
      _InterlockedExchangeAdd((volatile signed __int32 *)(*((_QWORD *)a6 + ++v9) + 104LL), -a5);
    }
    while ( v9 < *(_DWORD *)a6 );
    v12 = v37;
  }
LABEL_20:
  _InterlockedDecrement((volatile signed __int32 *)v12 + 4);
  ExReleasePushLockSharedEx((PULONG_PTR)v12, 0);
  KeLeaveCriticalRegion();
  return v11;
}

/*
 * XREFs of ?FreeAllocMappedVaRangeList@CVirtualAddressAllocator@@QEAAXPEAUVIDMM_ALLOC@@@Z
 * Callers:
 *     ?CloseOneAllocation@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_ALLOC@@PEAPEAU_VIDMM_LOCAL_ALLOC@@EU_D3DDDICB_DESTROYALLOCATION2FLAGS@@PEAPEAU_KEVENT@@@Z
 *     ?ProcessSystemCommand@VIDMM_GLOBAL@@QEAAJPEAU_VIDMM_SYSTEM_COMMAND@@_N_KPEAU_VIDSCH_SYNC_OBJECT@@@Z
 * Callees:
 *     ??3VIDMM_MAPPED_VA_RANGE@@SAXPEAX@Z
 *     ?GetVidMmGlobalAllocFromOwner@@YAPEAU_VIDMM_GLOBAL_ALLOC@@W4VIDMM_VAD_OWNER_TYPE@@PEAX@Z
 *     ?RemoveVaRangeFromVad@CVirtualAddressAllocator@@QEAAXPEAU_LIST_ENTRY@@EEE@Z
 *     ?UncommitVirtualAddressRange@VIDMM_GLOBAL@@QEAAJPEAVCVirtualAddressAllocator@@PEAUVIDMM_MAPPED_VA_RANGE@@EPEAUVIDMM_VAD_PENDING_OPERATION@@@Z
 *     DxgkLogInternalTriageEvent
 *     Feature_3828576571__private_IsEnabledDeviceUsage
 *     Feature_DxgkGpuVaIoMmu__private_IsEnabledDeviceUsage
 *     Feature_Servicing_VARangeHoldReference__private_IsEnabledDeviceUsage
 *     McTemplateK0ppxxxxxqxx_EtwWriteTransfer
 *     McTemplateK0q_EtwWriteTransfer
 */

void __fastcall CVirtualAddressAllocator::FreeAllocMappedVaRangeList(
        CVirtualAddressAllocator *this,
        struct VIDMM_ALLOC *a2)
{
  __int64 v4; // rcx
  __int64 v5; // r8
  int v6; // r9d
  volatile signed __int32 **v7; // rdi
  volatile signed __int32 *v8; // rbx
  __int64 v9; // rax
  _QWORD *v10; // rdx
  __int64 v11; // rcx
  volatile signed __int32 **v12; // rax
  __int64 ****v13; // rdx
  __int64 ***v14; // rax
  __int64 **v15; // rcx
  __int64 ***v16; // rcx
  __int64 v17; // r9
  __int64 ****v18; // r8
  volatile signed __int32 *v19; // rcx
  __int64 *v20; // r14
  volatile signed __int32 *v21; // rbx
  int v22; // edi
  __int64 *v23; // rsi
  bool v24; // zf
  __int64 v25; // rcx
  __int64 v26; // r8
  __int64 v27; // rcx
  __int64 v28; // r8
  int v29; // r9d
  __int64 v30; // rax
  __int64 **v31; // rcx
  __int64 v32; // rcx
  _QWORD *v33; // rax
  _QWORD *v34; // rdx
  int v35; // ecx
  volatile signed __int32 *v36; // rsi
  unsigned __int64 *v37; // rbp
  __int64 v38; // rcx
  volatile signed __int32 **v39; // rax
  __int64 v40; // [rsp+50h] [rbp-58h]
  __int64 *v41; // [rsp+70h] [rbp-38h] BYREF
  volatile signed __int32 *v42; // [rsp+78h] [rbp-30h]
  char v43; // [rsp+B0h] [rbp+8h]

  v43 = 0;
  v42 = (volatile signed __int32 *)&v41;
  v41 = (__int64 *)&v41;
  if ( *((struct _KTHREAD **)this + 8) != KeGetCurrentThread() )
  {
    KeEnterCriticalRegion();
    if ( !ExTryAcquirePushLockExclusiveEx((PULONG_PTR)this + 7, 0) )
    {
      if ( bTracingEnabled )
      {
        v6 = *((_DWORD *)this + 20);
        if ( v6 != -1 && (byte_1C0076A41 & 1) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v4, (const EVENT_DESCRIPTOR *)"g", v5, v6);
        }
      }
      ExAcquirePushLockExclusiveEx((PULONG_PTR)this + 7, 0);
    }
    *((_QWORD *)this + 8) = KeGetCurrentThread();
    v43 = 1;
  }
  v7 = (volatile signed __int32 **)((char *)a2 + 128);
  while ( 1 )
  {
    v8 = *v7;
    if ( *v7 == (volatile signed __int32 *)v7 )
    {
      break;
    }
    if ( *((volatile signed __int32 ***)v8 + 1) != v7 )
    {
      goto LABEL_71;
    }
    v9 = *(_QWORD *)v8;
    if ( *(volatile signed __int32 **)(*(_QWORD *)v8 + 8LL) != v8 )
    {
      goto LABEL_71;
    }
    *v7 = (volatile signed __int32 *)v9;
    *(_QWORD *)(v9 + 8) = v7;
    *(_QWORD *)v8 = 0LL;
    *((_QWORD *)v8 + 1) = 0LL;
    _InterlockedIncrement(v8 + 26);
    if ( (byte_1C0076A42 & 0x20) != 0 )
    {
      v10 = (_QWORD *)*((_QWORD *)v8 + 4);
      v11 = (unsigned int)(((int)(*((_DWORD *)v8 + 10) << 28) >> 28) - 1);
      if ( (int)(*((_DWORD *)v8 + 10) << 28) >> 28 != 1 )
      {
        v11 = (unsigned int)(((int)(*((_DWORD *)v8 + 10) << 28) >> 28) - 4);
        if ( (int)(*((_DWORD *)v8 + 10) << 28) >> 28 == 4 )
        {
          v10 = (_QWORD *)v10[8];
        }
        else if ( (int)(*((_DWORD *)v8 + 10) << 28) >> 28 == 5 )
        {
          v10 = (_QWORD *)v10[3];
        }
        else
        {
          v10 = 0LL;
        }
      }
      LODWORD(v40) = *((_DWORD *)v8 + 10);
      McTemplateK0ppxxxxxqxx_EtwWriteTransfer(
        v11,
        &EndGpuVirtualAddressRangeMapping,
        (unsigned int)v40,
        this,
        v10,
        *((_QWORD *)v8 + 6),
        *((_QWORD *)v8 + 9),
        *((_QWORD *)v8 + 10),
        *((_QWORD *)v8 + 8),
        *((_QWORD *)v8 + 7),
        v40,
        *((_QWORD *)v8 + 11),
        *((_QWORD *)v8 + 12));
    }
    CVirtualAddressAllocator::RemoveVaRangeFromVad(this, (struct _LIST_ENTRY *)v8 - 1, 1, 1, 0);
    v12 = (volatile signed __int32 **)v42;
    if ( *(__int64 ***)v42 != &v41 )
    {
LABEL_71:
      __fastfail(3u);
    }
    *((_QWORD *)v8 + 1) = v42;
    *(_QWORD *)v8 = &v41;
    *v12 = v8;
    v42 = v8;
  }
  if ( (unsigned int)Feature_3828576571__private_IsEnabledDeviceUsage() )
  {
    v13 = (__int64 ****)((char *)a2 + 144);
    while ( 1 )
    {
      v14 = *v13;
      if ( *v13 == (__int64 ***)v13 )
      {
        break;
      }
      if ( v14[1] != (__int64 **)v13 )
      {
        goto LABEL_71;
      }
      v15 = *v14;
      if ( (*v14)[1] != (__int64 *)v14 )
      {
        goto LABEL_71;
      }
      *v13 = (__int64 ***)v15;
      v15[1] = (__int64 *)v13;
      *v14 = 0LL;
      v14[1] = 0LL;
      if ( (__int64 ***)MEMORY[8] != v14 )
      {
        goto LABEL_71;
      }
      if ( (__int64 ***)MEMORY[0] != v14 )
      {
        goto LABEL_71;
      }
      MEMORY[0] = 0LL;
      v16 = v14 - 2;
      MEMORY[8] = 0LL;
      *v14 = 0LL;
      v14[1] = 0LL;
      v17 = (__int64)*(v14 - 2);
      if ( *(__int64 ****)(v17 + 8) != v14 - 2 )
      {
        goto LABEL_71;
      }
      v18 = v16[1];
      if ( (__int64 ***)*v18 != v16 )
      {
        goto LABEL_71;
      }
      *v18 = v17;
      *(_QWORD *)(v17 + 8) = v18;
      *((_DWORD *)v14 + 10) &= ~0x4000u;
      *v16 = 0LL;
      *(v14 - 1) = 0LL;
      v19 = v42;
      if ( *(__int64 ***)v42 != &v41 )
      {
        goto LABEL_71;
      }
      v14[1] = (__int64 **)v42;
      *v14 = &v41;
      *(_QWORD *)v19 = v14;
      v42 = (volatile signed __int32 *)v14;
    }
  }
  if ( v43 )
  {
    *((_QWORD *)this + 8) = 0LL;
    ExReleasePushLockExclusiveEx((PULONG_PTR)this + 7, 0);
    KeLeaveCriticalRegion();
  }
  v20 = v41;
  if ( v41 != (__int64 *)&v41 )
  {
    while ( 1 )
    {
      v21 = (volatile signed __int32 *)(v20 - 3);
      v22 = v20[5] & 0x1400;
      v23 = v20;
      if ( !(unsigned int)Feature_DxgkGpuVaIoMmu__private_IsEnabledDeviceUsage() )
      {
        break;
      }
      if ( !v22 )
      {
        v24 = (v21[16] & 0x800) == 0;
LABEL_41:
        if ( v24 )
        {
          goto LABEL_43;
        }
      }
      VIDMM_GLOBAL::UncommitVirtualAddressRange(
        *((VIDMM_GLOBAL **)this + 11),
        this,
        (struct VIDMM_MAPPED_VA_RANGE *)(v20 - 3),
        KeGetCurrentThread() == *(struct _KTHREAD **)(**((_QWORD **)this + 11) + 8LL),
        0LL);
      *((_DWORD *)v21 + 16) &= 0xFFFFEBFF;
LABEL_43:
      v20 = (__int64 *)*v20;
      if ( _InterlockedExchangeAdd(v21 + 32, 0xFFFFFFFF) == 1 )
      {
        if ( this != (CVirtualAddressAllocator *)-56LL && *((struct _KTHREAD **)this + 8) == KeGetCurrentThread() )
        {
          WdLogSingleEntry1(1LL, 1453LL);
          DxgkLogInternalTriageEvent(
            v25,
            262146LL,
            v26,
            (__int64)L"bAllowAcquireRecursive || pPushLock == NULL || !m_pPushLock->IsExclusiveOwner()",
            1453LL,
            0LL,
            0LL,
            0LL);
        }
        KeEnterCriticalRegion();
        if ( !ExTryAcquirePushLockExclusiveEx((PULONG_PTR)this + 7, 0) )
        {
          if ( bTracingEnabled )
          {
            v29 = *((_DWORD *)this + 20);
            if ( v29 != -1 && (byte_1C0076A41 & 1) != 0 )
            {
              McTemplateK0q_EtwWriteTransfer(v27, (const EVENT_DESCRIPTOR *)"g", v28, v29);
            }
          }
          ExAcquirePushLockExclusiveEx((PULONG_PTR)this + 7, 0);
        }
        *((_QWORD *)this + 8) = KeGetCurrentThread();
        v30 = *v23;
        if ( *v23 )
        {
          if ( *(__int64 **)(v30 + 8) != v23 )
          {
            goto LABEL_71;
          }
          v31 = (__int64 **)v23[1];
          if ( *v31 != v23 )
          {
            goto LABEL_71;
          }
          *v31 = (__int64 *)v30;
          *(_QWORD *)(v30 + 8) = v31;
          *v23 = 0LL;
        }
        v32 = *((_QWORD *)v21 + 1);
        v33 = v21 + 2;
        if ( v32 )
        {
          if ( *(_QWORD **)(v32 + 8) != v33 )
          {
            goto LABEL_71;
          }
          v34 = (_QWORD *)*((_QWORD *)v21 + 2);
          if ( (_QWORD *)*v34 != v33 )
          {
            goto LABEL_71;
          }
          *v34 = v32;
          *(_QWORD *)(v32 + 8) = v34;
          *v33 = 0LL;
          if ( (unsigned int)Feature_3828576571__private_IsEnabledDeviceUsage()
            && (unsigned int)Feature_Servicing_VARangeHoldReference__private_IsEnabledDeviceUsage() )
          {
            --*(_DWORD *)(*(_QWORD *)v21 + 76LL);
          }
        }
        v35 = *((_DWORD *)v21 + 16);
        if ( (v35 & 0x2000) == 0 )
        {
          v36 = v21 + 10;
          if ( *((_QWORD *)v21 + 5) )
          {
            v37 = (unsigned __int64 *)(GetVidMmGlobalAllocFromOwner(v35 << 28 >> 28, *((_QWORD *)v21 + 7)) + 368);
            KeEnterCriticalRegion();
            ExAcquirePushLockExclusiveEx(v37, 0);
            v37[1] = (unsigned __int64)KeGetCurrentThread();
            v38 = *(_QWORD *)v36;
            if ( *(volatile signed __int32 **)(*(_QWORD *)v36 + 8LL) != v36 )
            {
              goto LABEL_71;
            }
            v39 = (volatile signed __int32 **)*((_QWORD *)v21 + 6);
            if ( *v39 != v36 )
            {
              goto LABEL_71;
            }
            *v39 = (volatile signed __int32 *)v38;
            *(_QWORD *)(v38 + 8) = v39;
            *(_QWORD *)v36 = 0LL;
            v37[1] = 0LL;
            ExReleasePushLockExclusiveEx(v37, 0);
            KeLeaveCriticalRegion();
          }
        }
        VIDMM_MAPPED_VA_RANGE::operator delete((void *)v21);
        *((_QWORD *)this + 8) = 0LL;
        ExReleasePushLockExclusiveEx((PULONG_PTR)this + 7, 0);
        KeLeaveCriticalRegion();
      }
      if ( v20 == (__int64 *)&v41 )
      {
        return;
      }
    }
    v24 = v22 == 0;
    goto LABEL_41;
  }
}

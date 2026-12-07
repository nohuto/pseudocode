/*
 * XREFs of ?CreateAllocationObjects@DXGDEVICE@@QEAAJIPEAPEAVDXGALLOCATION@@PEAVDXGRESOURCE@@0@Z
 * Callers:
 *     ?CreateAllocation@DXGDEVICE@@QEAAJPEAU_D3DKMT_CREATEALLOCATION@@EEPEAU_DXGSHAREDALLOCOBJECT@@PEBU_D3DKM_CREATESTANDARDALLOCATION@@PEAVCOREDEVICEACCESS@@IPEAU_EPROCESS@@PEAIPEA_K6PEAU_D3DKMT_CREATESTANDARDALLOCATION@@PEAXI@Z
 * Callees:
 *     ??0DXGADAPTERALLOCATION_VGPU@@QEAA@XZ
 *     ??0DXGALLOCATION@@QEAA@PEAVDXGDEVICE@@@Z
 *     ??1DXGADAPTERALLOCATION@@QEAA@XZ
 *     ??2?$DXGQUOTAALLOCATOR@$0BAA@$0ELGHHIEE@@@SAPEAX_K@Z
 *     ??3@YAXPEAX@Z
 *     ??_GDXGALLOCATION@@QEAAPEAXI@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?AllocHandle@HMGRTABLE@@QEAAIPEAXW4_HMGRENTRY_TYPE@@IH@Z
 *     ?DxgkReferenceDxgAllocation@@YAXPEAVDXGALLOCATION@@@Z
 *     ?FreeAllocationHandleAndWaitForZeroReferences@ADAPTER_RENDER@@QEAAXPEAVDXGALLOCATION@@PEAVCOREDEVICEACCESS@@@Z
 *     DxgkLogInternalTriageEvent
 *     Feature_1344054585__private_IsEnabledDeviceUsage
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall DXGDEVICE::CreateAllocationObjects(
        DXGDEVICE *this,
        int a2,
        struct DXGALLOCATION **a3,
        struct DXGRESOURCE *a4,
        struct DXGALLOCATION **a5)
{
  int v9; // r15d
  __int64 v10; // rcx
  __int64 v11; // r13
  DXGALLOCATION *v12; // rax
  __int64 v13; // rbx
  DXGADAPTERALLOCATION_VGPU *v14; // rcx
  __int64 v15; // rbx
  void ***v16; // rdi
  __int64 v17; // rdx
  void **v18; // rsi
  _EX_RUNDOWN_REF *Pool2; // rax
  __int64 v21; // rbp
  __int64 v22; // rcx
  __int64 v23; // r8
  int v24; // r9d
  int IsEnabledDeviceUsage; // eax
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // rax
  bool v29; // zf
  DXGADAPTERALLOCATION_VGPU *v30; // rax
  DXGADAPTERALLOCATION_VGPU *v31; // rax
  int v32; // [rsp+90h] [rbp+8h]
  char v33; // [rsp+98h] [rbp+10h]

  v9 = 0;
  v10 = *(_QWORD *)(*((_QWORD *)this + 2) + 16LL);
  if ( KeGetCurrentThread() != *(struct _KTHREAD **)(v10 + 184)
    && !ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(v10 + 168)) )
  {
    WdLogSingleEntry1(1LL, 2905LL);
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"GetRenderCore()->IsCoreResourceSharedOwner()",
      2905LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  *a3 = 0LL;
  *a5 = 0LL;
  if ( a4 && (*((_DWORD *)a4 + 1) & 1) != 0 )
  {
    v33 = 1;
    v11 = *(_QWORD *)(*((_QWORD *)a4 + 7) + 144LL);
  }
  else
  {
    v33 = 0;
    v11 = 0LL;
  }
  v32 = a2 - 1;
  if ( a2 - 1 >= 0 )
  {
    while ( 1 )
    {
      if ( (*((_BYTE *)this + 1901) & 1) != 0 )
      {
        v12 = (DXGALLOCATION *)DXGQUOTAALLOCATOR<256,1265072196>::operator new(0x88uLL);
        v13 = (__int64)v12;
        if ( v12 )
        {
          DXGALLOCATION::DXGALLOCATION(v12, this);
          *(_DWORD *)(v13 + 72) |= 0x40000u;
          *(_DWORD *)(v13 + 96) = 0;
          *(_QWORD *)(v13 + 104) = 0LL;
          *(_QWORD *)(v13 + 120) = 0LL;
          *(_DWORD *)(v13 + 128) = 0;
        }
        else
        {
          v13 = 0LL;
        }
        if ( !v13 )
        {
          goto LABEL_14;
        }
      }
      else
      {
        Pool2 = (_EX_RUNDOWN_REF *)ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_PAGED, 0x60uLL, 'KgxD');
        v13 = (__int64)Pool2;
        if ( !Pool2 )
        {
          goto LABEL_14;
        }
        Pool2[1].Count = (ULONG_PTR)this;
        LODWORD(Pool2[2].Count) = 0;
        Pool2[3].Count = 0LL;
        Pool2[4].Count = 0LL;
        Pool2[5].Count = 0LL;
        Pool2[6].Count = 0LL;
        Pool2[7].Count = 0LL;
        Pool2[8].Count = 0LL;
        LODWORD(Pool2[9].Count) = 0;
        Pool2[10].Count = 0LL;
        ExInitializeRundownProtection(Pool2 + 11);
      }
      v21 = *((_QWORD *)this + 5);
      KeEnterCriticalRegion();
      if ( !ExTryAcquirePushLockExclusiveEx((PULONG_PTR)(v21 + 248), 0) )
      {
        if ( bTracingEnabled )
        {
          v24 = *(_DWORD *)(v21 + 272);
          if ( v24 != -1 && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
          {
            McTemplateK0q_EtwWriteTransfer(v22, &EventBlockThread, v23, v24);
          }
        }
        ExAcquirePushLockExclusiveEx((PULONG_PTR)(v21 + 248), 0);
      }
      *(_QWORD *)(v21 + 256) = KeGetCurrentThread();
      IsEnabledDeviceUsage = Feature_1344054585__private_IsEnabledDeviceUsage();
      *(_DWORD *)(v13 + 16) = HMGRTABLE::AllocHandle((unsigned int *)(v21 + 280), v13, 5, 0, IsEnabledDeviceUsage != 0);
      DxgkReferenceDxgAllocation((_EX_RUNDOWN_REF *)v13);
      *(_QWORD *)(v21 + 256) = 0LL;
      ExReleasePushLockExclusiveEx((PULONG_PTR)(v21 + 248), 0);
      KeLeaveCriticalRegion();
      if ( !*(_DWORD *)(v13 + 16) )
      {
        WdLogSingleEntry2(3LL, (__int64)this, -1073741801LL);
        DXGALLOCATION::`scalar deleting destructor'((DXGALLOCATION *)v13, v26);
        goto LABEL_15;
      }
      *(_QWORD *)(v13 + 40) = a4;
      if ( !*a5 )
      {
        *a5 = (struct DXGALLOCATION *)v13;
      }
      v27 = *(_QWORD *)(*((_QWORD *)this + 2) + 16LL);
      if ( KeGetCurrentThread() != *(struct _KTHREAD **)(v27 + 184)
        && !ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(v27 + 168)) )
      {
        WdLogSingleEntry1(1LL, 8190LL);
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"GetRenderCore()->IsCoreResourceSharedOwner()",
          8190LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      *(_QWORD *)(v13 + 56) = 0LL;
      v28 = (__int64)*a3;
      *(_QWORD *)(v13 + 64) = *a3;
      if ( v28 )
      {
        *(_QWORD *)(v28 + 56) = v13;
      }
      *a3 = (struct DXGALLOCATION *)v13;
      if ( v33 )
      {
        v29 = (*(_DWORD *)(v13 + 72) & 0x40000) == 0;
        v14 = (DXGADAPTERALLOCATION_VGPU *)(v11 - 48);
        v11 = *(_QWORD *)(v11 + 8);
        *(_QWORD *)(v13 + 48) = v14;
        if ( !v29 )
        {
          *(_DWORD *)(v13 + 120) = *((_DWORD *)v14 + 28);
        }
        goto LABEL_16;
      }
      if ( *(_BYTE *)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 209LL) )
      {
        v30 = (DXGADAPTERALLOCATION_VGPU *)operator new[](0x78uLL, 0x4B677844u, POOL_FLAG_PAGED);
        if ( v30 )
        {
          v14 = DXGADAPTERALLOCATION_VGPU::DXGADAPTERALLOCATION_VGPU(v30);
          if ( v14 )
          {
            goto LABEL_52;
          }
        }
      }
      else
      {
        v31 = (DXGADAPTERALLOCATION_VGPU *)operator new[](0x40uLL, 0x4B677844u, POOL_FLAG_PAGED);
        v14 = v31;
        if ( v31 )
        {
          *((_DWORD *)v31 + 1) = 0;
          *((_QWORD *)v31 + 1) = 0LL;
          *((_QWORD *)v31 + 2) = 0LL;
          *((_QWORD *)v31 + 4) = 0LL;
          *((_DWORD *)v31 + 10) = 0;
          *((_QWORD *)v31 + 7) = 0LL;
          *((_QWORD *)v31 + 6) = 0LL;
LABEL_52:
          v29 = (*(_DWORD *)(v13 + 72) & 0x40000) == 0;
          *(_QWORD *)(v13 + 48) = v14;
          if ( !v29 )
          {
            *(_DWORD *)(v13 + 120) = *((_DWORD *)v14 + 28);
          }
          goto LABEL_16;
        }
      }
LABEL_14:
      WdLogSingleEntry2(3LL, (__int64)this, -1073741801LL);
LABEL_15:
      v9 = -1073741801;
LABEL_16:
      if ( --v32 < 0 )
      {
        if ( v9 < 0 )
        {
          v15 = (__int64)*a3;
          if ( *a3 )
          {
            do
            {
              v16 = (void ***)v15;
              v15 = *(_QWORD *)(v15 + 64);
              ADAPTER_RENDER::FreeAllocationHandleAndWaitForZeroReferences(v14, (struct DXGALLOCATION *)v16, 0LL);
              v18 = v16[6];
              if ( v18 && (!a4 || (*((_DWORD *)a4 + 1) & 1) == 0) )
              {
                DXGADAPTERALLOCATION::~DXGADAPTERALLOCATION(v16[6]);
                operator delete(v18);
              }
              DXGALLOCATION::`scalar deleting destructor'((DXGALLOCATION *)v16, v17);
            }
            while ( v15 );
          }
          *a3 = 0LL;
        }
        return (unsigned int)v9;
      }
    }
  }
  return (unsigned int)v9;
}

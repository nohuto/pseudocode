/*
 * XREFs of ??1VIDMM_MAPPED_VA_RANGE@@AEAA@XZ
 * Callers:
 *     ??_GVIDMM_MAPPED_VA_RANGE@@AEAAPEAXI@Z
 *     ?VidMmMapGpuVirtualAddressInternal@VIDMM_GLOBAL@@QEAAJPEAVVIDMM_PAGING_QUEUE@@PEAU_VIDMM_MULTI_ALLOC@@PEAUD3DDDI_MAPGPUVIRTUALADDRESS@@E@Z
 * Callees:
 *     ?GetVidMmGlobalAllocFromOwner@@YAPEAU_VIDMM_GLOBAL_ALLOC@@W4VIDMM_VAD_OWNER_TYPE@@PEAX@Z
 *     Feature_3828576571__private_IsEnabledDeviceUsage
 *     Feature_Servicing_VARangeHoldReference__private_IsEnabledDeviceUsage
 */

void __fastcall VIDMM_MAPPED_VA_RANGE::~VIDMM_MAPPED_VA_RANGE(VIDMM_MAPPED_VA_RANGE *this)
{
  _QWORD *v1; // rax
  __int64 v3; // rcx
  _QWORD *v4; // rdx
  _QWORD *v5; // rax
  __int64 v6; // rcx
  _QWORD *v7; // rdx
  int v8; // ecx
  _QWORD *v9; // rdi
  unsigned __int64 *v10; // rbx
  __int64 v11; // rcx
  _QWORD *v12; // rax

  v1 = (_QWORD *)((char *)this + 24);
  v3 = *((_QWORD *)this + 3);
  if ( v3 )
  {
    if ( *(_QWORD **)(v3 + 8) != v1 )
    {
      goto LABEL_17;
    }
    v4 = (_QWORD *)v1[1];
    if ( (_QWORD *)*v4 != v1 )
    {
      goto LABEL_17;
    }
    *v4 = v3;
    *(_QWORD *)(v3 + 8) = v4;
    *v1 = 0LL;
  }
  v5 = (_QWORD *)((char *)this + 8);
  v6 = *((_QWORD *)this + 1);
  if ( v6 )
  {
    if ( *(_QWORD **)(v6 + 8) != v5 )
    {
      goto LABEL_17;
    }
    v7 = (_QWORD *)*((_QWORD *)this + 2);
    if ( (_QWORD *)*v7 != v5 )
    {
      goto LABEL_17;
    }
    *v7 = v6;
    *(_QWORD *)(v6 + 8) = v7;
    *v5 = 0LL;
    if ( (unsigned int)Feature_3828576571__private_IsEnabledDeviceUsage()
      && (unsigned int)Feature_Servicing_VARangeHoldReference__private_IsEnabledDeviceUsage() )
    {
      --*(_DWORD *)(*(_QWORD *)this + 76LL);
    }
  }
  v8 = *((_DWORD *)this + 16);
  if ( (v8 & 0x2000) == 0 )
  {
    v9 = (_QWORD *)((char *)this + 40);
    if ( *((_QWORD *)this + 5) )
    {
      v10 = (unsigned __int64 *)(GetVidMmGlobalAllocFromOwner(v8 << 28 >> 28, *((_QWORD *)this + 7)) + 368);
      KeEnterCriticalRegion();
      ExAcquirePushLockExclusiveEx(v10, 0);
      v10[1] = (unsigned __int64)KeGetCurrentThread();
      v11 = *v9;
      if ( *(_QWORD **)(*v9 + 8LL) == v9 )
      {
        v12 = (_QWORD *)v9[1];
        if ( (_QWORD *)*v12 == v9 )
        {
          *v12 = v11;
          *(_QWORD *)(v11 + 8) = v12;
          *v9 = 0LL;
          v10[1] = 0LL;
          ExReleasePushLockExclusiveEx(v10, 0);
          KeLeaveCriticalRegion();
          return;
        }
      }
LABEL_17:
      __fastfail(3u);
    }
  }
}

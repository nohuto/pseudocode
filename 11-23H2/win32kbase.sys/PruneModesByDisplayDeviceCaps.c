/*
 * XREFs of PruneModesByDisplayDeviceCaps
 * Callers:
 *     DrvBuildDevmodeList
 * Callees:
 *     ??$_lambda_invoker_cdecl_@PEAX@_lambda_fbf80a8de0504b0922e6810f5f982d9a_@@CA?A_PPEAX@Z
 *     ??$AssociateAllocationWithBacktrace@$00@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ??$AssociateAllocationWithBacktrace@$0A@@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ??0CBackTrace@NSInstrumentation@@QEAA@XZ
 *     ?EnsurePoolTagIncrement@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NI@Z
 *     ?Free@CLeakTrackingAllocator@NSInstrumentation@@QEAAXPEAX@Z
 *     ?GetMonitorDevice@EnsureMonitorDevices@@QEBAXKAEAUtagVIDEO_MONITOR_DEVICE@@@Z
 *     ?IsTagTracked@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NIPEA_K@Z
 *     ?LookupInterlockedDecrement@CPointerHashTable@NSInstrumentation@@QEAA_NPEBX@Z
 *     ?UpdateMonitorDevicesOnGraphicsDevice@EnsureMonitorDevices@@AEAAXPEAUtagGRAPHICS_DEVICE@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     GetMonitorCapability
 *     NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64_&_
 *     PruneMode
 */

__int64 __fastcall PruneModesByDisplayDeviceCaps(struct tagGRAPHICS_DEVICE *a1, unsigned int a2, __int64 a3)
{
  int v3; // eax
  unsigned int v5; // r14d
  unsigned int v7; // edx
  __int64 v8; // r9
  NSInstrumentation::CLeakTrackingAllocator *v9; // rsi
  SIZE_T v10; // rdi
  int v11; // eax
  __int64 Pool2; // rdi
  _QWORD *v13; // rax
  ULONG v14; // edx
  POOL_FLAGS v15; // r10
  char v16; // r12
  int v17; // r12d
  __int64 v18; // rsi
  __int64 v19; // r13
  __int64 v20; // rcx
  char v21; // al
  __int64 DxgkWin32kInterface; // rax
  int MonitorCapability; // eax
  PVOID v24; // rcx
  unsigned int v25; // eax
  unsigned int v26; // eax
  unsigned int v27; // eax
  unsigned int v28; // eax
  unsigned int v29; // eax
  unsigned int v30; // eax
  __int64 v31; // rcx
  unsigned int v32; // esi
  __int64 v33; // rcx
  __int64 v34; // rdx
  __int64 v35; // r12
  __int64 v36; // r13
  int v37; // ecx
  int v38; // r8d
  unsigned int v39; // eax
  char v41; // [rsp+30h] [rbp-D0h]
  unsigned int v43; // [rsp+34h] [rbp-CCh]
  __int64 v44; // [rsp+38h] [rbp-C8h] BYREF
  __int128 v45; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v46; // [rsp+50h] [rbp-B0h]
  unsigned int v47; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int v48; // [rsp+64h] [rbp-9Ch]
  unsigned int v49; // [rsp+68h] [rbp-98h]
  unsigned int v50; // [rsp+6Ch] [rbp-94h]
  unsigned int v51; // [rsp+70h] [rbp-90h]
  unsigned int v52; // [rsp+74h] [rbp-8Ch]
  ULONG Tag; // [rsp+78h] [rbp-88h] BYREF
  unsigned __int64 v54; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v55[8]; // [rsp+88h] [rbp-78h] BYREF
  unsigned int v56; // [rsp+90h] [rbp-70h]
  PVOID P; // [rsp+98h] [rbp-68h]
  __int64 v58; // [rsp+A0h] [rbp-60h]
  __int64 v59; // [rsp+A8h] [rbp-58h] BYREF
  _DEVICE_OBJECT *v60; // [rsp+B0h] [rbp-50h] BYREF
  PVOID Object; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v62; // [rsp+C0h] [rbp-40h]
  __int128 v63; // [rsp+C8h] [rbp-38h] BYREF
  int v64; // [rsp+D8h] [rbp-28h]
  __m128i BackTrace[10]; // [rsp+E0h] [rbp-20h] BYREF
  __int128 v66; // [rsp+180h] [rbp+80h] BYREF
  int v67; // [rsp+190h] [rbp+90h]

  v3 = *((_DWORD *)a1 + 40);
  v58 = a3;
  v5 = a2;
  if ( (v3 & 0x800000) != 0 )
  {
    v47 = 0;
    v41 = 1;
  }
  else
  {
    v41 = 0;
    v47 = 56;
  }
  v49 = 0;
  v51 = 0;
  v56 = 0;
  P = 0LL;
  v48 = -1;
  v50 = -1;
  v52 = -1;
  *((_DWORD *)a1 + 40) = v3 & 0xF7FFFFFF;
  EnsureMonitorDevices::UpdateMonitorDevicesOnGraphicsDevice((EnsureMonitorDevices *)v55, a1);
  if ( !v56 )
  {
    if ( _bittest((const signed __int32 *)a1 + 40, 0x17u) )
    {
      v7 = 0;
      while ( v5 )
      {
        v8 = *(_QWORD *)(a3 + 16LL * --v5 + 8);
        if ( *(unsigned __int16 *)(v8 + 68) + *(unsigned __int16 *)(v8 + 70) != 244 || (*(_DWORD *)(v8 + 240) & 1) != 0 )
        {
          ++v7;
        }
        else
        {
          *(_DWORD *)(a3 + 16LL * v5) = 1;
          *((_DWORD *)a1 + 40) |= 0x8000000u;
        }
      }
LABEL_78:
      v5 = v7;
LABEL_79:
      v32 = v5;
      goto LABEL_80;
    }
LABEL_77:
    v7 = v5;
    goto LABEL_78;
  }
  if ( !(868 * v56) )
  {
    goto LABEL_77;
  }
  v9 = gpLeakTrackingAllocator;
  v10 = 868 * v56;
  Tag = 1986356295;
  v59 = 260LL;
  v11 = *(_DWORD *)gpLeakTrackingAllocator;
  v44 = v10;
  if ( !v11 )
  {
    Pool2 = (__int64)ExAllocatePool2(POOL_FLAG_SESSION|POOL_FLAG_PAGED, (unsigned int)v10, 'vedG');
    if ( Pool2 )
    {
      _InterlockedAdd64((volatile signed __int64 *)v9 + 14, 1uLL);
    }
    goto LABEL_37;
  }
  if ( v11 == 1 )
  {
    if ( NSInstrumentation::CLeakTrackingAllocator::EnsurePoolTagIncrement(gpLeakTrackingAllocator, 0x76656447u)
      && v10 + 16 >= v10 )
    {
      v13 = ExAllocatePool2((POOL_FLAGS)(v59 & 0xFFFFFFFFFFFFFFFDuLL), v10 + 16, Tag);
      Pool2 = (__int64)v13;
      if ( !v13
        || (_InterlockedAdd64((volatile signed __int64 *)v9 + 14, 1uLL),
            *v13 = 1986356295LL,
            Pool2 = (__int64)(v13 + 2),
            v13 == (_QWORD *)-16LL) )
      {
        NSInstrumentation::CPointerHashTable::LookupInterlockedDecrement(
          *((NSInstrumentation::CPointerHashTable **)v9 + 1),
          0x76656447uLL);
      }
      goto LABEL_37;
    }
    goto LABEL_36;
  }
  if ( v11 != 2 )
  {
    goto LABEL_36;
  }
  v54 = 0LL;
  if ( NSInstrumentation::CLeakTrackingAllocator::IsTagTracked(gpLeakTrackingAllocator, 1986356295, &v54) )
  {
    v16 = 0;
    if ( v10 < 0x1000 || (v10 & 0xFFF) != 0 )
    {
      v10 += 16LL;
      v16 = 1;
      v44 = v10;
    }
    Pool2 = (__int64)ExAllocatePool2(v15, v10, v14);
    if ( Pool2 )
    {
      _InterlockedAdd64((volatile signed __int64 *)v9 + 16, 1uLL);
      NSInstrumentation::CBackTrace::CBackTrace((PVOID *)BackTrace);
      if ( v16 && (unsigned __int64)(Pool2 & 0xFFF) + 16 < 0x1000 )
      {
        if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<1>(
               (__int64)v9,
               (unsigned __int64 *)Pool2,
               v54,
               BackTrace) )
        {
          Pool2 += 16LL;
          goto LABEL_37;
        }
      }
      else if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<0>(
                  (__int64)v9,
                  Pool2,
                  v54,
                  BackTrace) )
      {
        goto LABEL_37;
      }
      _InterlockedAdd64((volatile signed __int64 *)v9 + 17, 1uLL);
      _lambda_fbf80a8de0504b0922e6810f5f982d9a_::_lambda_invoker_cdecl_<void *>((PVOID)Pool2);
    }
LABEL_36:
    Pool2 = 0LL;
    goto LABEL_37;
  }
  *(_QWORD *)&v45 = &v59;
  *((_QWORD *)&v45 + 1) = &Tag;
  Pool2 = (__int64)NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64___(
                     (__int64)v9,
                     (__int64)&v45,
                     (SIZE_T *)&v44);
LABEL_37:
  if ( !Pool2 )
  {
    goto LABEL_77;
  }
  v17 = 0;
  v18 = 0LL;
  v19 = Pool2 + 4LL * v56;
  if ( !v56 )
  {
    goto LABEL_57;
  }
  do
  {
    v67 = 0;
    v66 = 0LL;
    EnsureMonitorDevices::GetMonitorDevice((EnsureMonitorDevices *)v55, v18, (struct tagVIDEO_MONITOR_DEVICE *)&v66);
    v21 = v66;
    *(_DWORD *)(Pool2 + 4 * v18) = 0;
    if ( (v21 & 3) == 3 )
    {
      v60 = 0LL;
      Object = 0LL;
      v46 = 0LL;
      v45 = 0LL;
      DxgkWin32kInterface = DxDdGetDxgkWin32kInterface(v20);
      if ( (*(int (__fastcall **)(char *, _QWORD, PVOID *, _DEVICE_OBJECT **))(DxgkWin32kInterface + 456))(
             (char *)&v66 + 8,
             DWORD1(v66),
             &Object,
             &v60) < 0 )
      {
        goto LABEL_55;
      }
      MonitorCapability = GetMonitorCapability(v60, v19, (int *)&v45, v41);
      v24 = Object;
      *(_DWORD *)(Pool2 + 4 * v18) = MonitorCapability;
      v25 = v47;
      if ( v47 <= (unsigned int)v45 )
      {
        v25 = v45;
      }
      v47 = v25;
      v26 = v48;
      if ( v48 >= DWORD1(v45) )
      {
        v26 = DWORD1(v45);
      }
      v48 = v26;
      v27 = v49;
      if ( v49 <= DWORD2(v45) )
      {
        v27 = DWORD2(v45);
      }
      v49 = v27;
      v28 = v50;
      if ( v50 >= HIDWORD(v45) )
      {
        v28 = HIDWORD(v45);
      }
      v50 = v28;
      v29 = v51;
      if ( v51 <= (unsigned int)v46 )
      {
        v29 = v46;
      }
      v51 = v29;
      v30 = v52;
      if ( v52 >= HIDWORD(v46) )
      {
        v30 = HIDWORD(v46);
      }
      v52 = v30;
      ObfDereferenceObject(v24);
    }
    v31 = *(unsigned int *)(Pool2 + 4 * v18);
    v17 += v31;
    v19 += 24 * v31;
LABEL_55:
    v18 = (unsigned int)(v18 + 1);
  }
  while ( (unsigned int)v18 < v56 );
  v5 = a2;
  if ( !v17 )
  {
LABEL_57:
    if ( (*((_DWORD *)a1 + 40) & 0x800000) == 0 )
    {
      NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, (char *)Pool2);
      goto LABEL_79;
    }
  }
  v32 = 0;
  if ( v5 )
  {
    v33 = v58;
    v34 = Pool2 + 4LL * v56;
    v62 = v34;
    do
    {
      v44 = v34;
      --v5;
      v35 = 0LL;
      *(_QWORD *)&v45 = 16LL * v5;
      v36 = *(_QWORD *)(v45 + v33 + 8);
      if ( v56 )
      {
        do
        {
          LODWORD(v54) = 0;
          v64 = 0;
          v63 = 0LL;
          EnsureMonitorDevices::GetMonitorDevice(
            (EnsureMonitorDevices *)v55,
            v35,
            (struct tagVIDEO_MONITOR_DEVICE *)&v63);
          v37 = *(_DWORD *)(Pool2 + 4 * v35);
          v43 = v37;
          if ( v37 )
          {
            v38 = PruneMode((_DWORD *)v36, v44, v37, &v47, v63);
            v44 += 24LL * v43;
          }
          else
          {
            v38 = v54;
          }
          if ( (*((_DWORD *)a1 + 40) & 0x800000) != 0
            && *(unsigned __int16 *)(v36 + 68) + *(unsigned __int16 *)(v36 + 70) == 244 )
          {
            if ( (*(_DWORD *)(v36 + 240) & 1) == 0 )
            {
              goto LABEL_68;
            }
          }
          else if ( v38 )
          {
LABEL_68:
            v33 = v58;
            *(_DWORD *)(v45 + v58) = 1;
            *((_DWORD *)a1 + 40) |= 0x8000000u;
            goto LABEL_72;
          }
          v35 = (unsigned int)(v35 + 1);
        }
        while ( (unsigned int)v35 < v56 );
        v33 = v58;
LABEL_72:
        v34 = v62;
      }
      v39 = v32 + 1;
      if ( (_DWORD)v35 != v56 )
      {
        v39 = v32;
      }
      v32 = v39;
    }
    while ( v5 );
  }
  NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, (char *)Pool2);
LABEL_80:
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
  }
  return v32;
}

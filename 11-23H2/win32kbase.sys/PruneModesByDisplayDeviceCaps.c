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
  char v20; // al
  __int64 DxgkWin32kInterface; // rax
  int MonitorCapability; // eax
  PVOID v23; // rcx
  unsigned int v24; // eax
  unsigned int v25; // eax
  unsigned int v26; // eax
  unsigned int v27; // eax
  unsigned int v28; // eax
  unsigned int v29; // eax
  __int64 v30; // rcx
  unsigned int v31; // esi
  __int64 v32; // rcx
  __int64 v33; // rdx
  __int64 v34; // r12
  __int64 v35; // r13
  int v36; // ecx
  int v37; // r8d
  unsigned int v38; // eax
  char v40; // [rsp+30h] [rbp-D0h]
  unsigned int v42; // [rsp+34h] [rbp-CCh]
  __int64 v43; // [rsp+38h] [rbp-C8h] BYREF
  __int128 v44; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v45; // [rsp+50h] [rbp-B0h]
  unsigned int v46; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int v47; // [rsp+64h] [rbp-9Ch]
  unsigned int v48; // [rsp+68h] [rbp-98h]
  unsigned int v49; // [rsp+6Ch] [rbp-94h]
  unsigned int v50; // [rsp+70h] [rbp-90h]
  unsigned int v51; // [rsp+74h] [rbp-8Ch]
  ULONG Tag; // [rsp+78h] [rbp-88h] BYREF
  unsigned __int64 v53; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v54[8]; // [rsp+88h] [rbp-78h] BYREF
  unsigned int v55; // [rsp+90h] [rbp-70h]
  PVOID P; // [rsp+98h] [rbp-68h]
  __int64 v57; // [rsp+A0h] [rbp-60h]
  __int64 v58; // [rsp+A8h] [rbp-58h] BYREF
  _DEVICE_OBJECT *v59; // [rsp+B0h] [rbp-50h] BYREF
  PVOID Object; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v61; // [rsp+C0h] [rbp-40h]
  __int128 v62; // [rsp+C8h] [rbp-38h] BYREF
  int v63; // [rsp+D8h] [rbp-28h]
  __m128i BackTrace[10]; // [rsp+E0h] [rbp-20h] BYREF
  __int128 v65; // [rsp+180h] [rbp+80h] BYREF
  int v66; // [rsp+190h] [rbp+90h]

  v3 = *((_DWORD *)a1 + 40);
  v57 = a3;
  v5 = a2;
  if ( (v3 & 0x800000) != 0 )
  {
    v46 = 0;
    v40 = 1;
  }
  else
  {
    v40 = 0;
    v46 = 56;
  }
  v48 = 0;
  v50 = 0;
  v55 = 0;
  P = 0LL;
  v47 = -1;
  v49 = -1;
  v51 = -1;
  *((_DWORD *)a1 + 40) = v3 & 0xF7FFFFFF;
  EnsureMonitorDevices::UpdateMonitorDevicesOnGraphicsDevice((EnsureMonitorDevices *)v54, a1);
  if ( !v55 )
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
      v31 = v5;
      goto LABEL_80;
    }
LABEL_77:
    v7 = v5;
    goto LABEL_78;
  }
  if ( !(868 * v55) )
  {
    goto LABEL_77;
  }
  v9 = gpLeakTrackingAllocator;
  v10 = 868 * v55;
  Tag = 1986356295;
  v58 = 260LL;
  v11 = *(_DWORD *)gpLeakTrackingAllocator;
  v43 = v10;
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
      v13 = ExAllocatePool2((POOL_FLAGS)(v58 & 0xFFFFFFFFFFFFFFFDuLL), v10 + 16, Tag);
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
  v53 = 0LL;
  if ( NSInstrumentation::CLeakTrackingAllocator::IsTagTracked(gpLeakTrackingAllocator, 1986356295, &v53) )
  {
    v16 = 0;
    if ( v10 < 0x1000 || (v10 & 0xFFF) != 0 )
    {
      v10 += 16LL;
      v16 = 1;
      v43 = v10;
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
               v53,
               BackTrace) )
        {
          Pool2 += 16LL;
          goto LABEL_37;
        }
      }
      else if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<0>(
                  (__int64)v9,
                  Pool2,
                  v53,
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
  *(_QWORD *)&v44 = &v58;
  *((_QWORD *)&v44 + 1) = &Tag;
  Pool2 = (__int64)NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64___(
                     (__int64)v9,
                     (__int64)&v44,
                     (SIZE_T *)&v43);
LABEL_37:
  if ( !Pool2 )
  {
    goto LABEL_77;
  }
  v17 = 0;
  v18 = 0LL;
  v19 = Pool2 + 4LL * v55;
  if ( !v55 )
  {
    goto LABEL_57;
  }
  do
  {
    v66 = 0;
    v65 = 0LL;
    EnsureMonitorDevices::GetMonitorDevice((EnsureMonitorDevices *)v54, v18, (struct tagVIDEO_MONITOR_DEVICE *)&v65);
    v20 = v65;
    *(_DWORD *)(Pool2 + 4 * v18) = 0;
    if ( (v20 & 3) == 3 )
    {
      v59 = 0LL;
      Object = 0LL;
      v45 = 0LL;
      v44 = 0LL;
      DxgkWin32kInterface = DxDdGetDxgkWin32kInterface();
      if ( (*(int (__fastcall **)(char *, _QWORD, PVOID *, _DEVICE_OBJECT **))(DxgkWin32kInterface + 456))(
             (char *)&v65 + 8,
             DWORD1(v65),
             &Object,
             &v59) < 0 )
      {
        goto LABEL_55;
      }
      MonitorCapability = GetMonitorCapability(v59, v19, (int *)&v44, v40);
      v23 = Object;
      *(_DWORD *)(Pool2 + 4 * v18) = MonitorCapability;
      v24 = v46;
      if ( v46 <= (unsigned int)v44 )
      {
        v24 = v44;
      }
      v46 = v24;
      v25 = v47;
      if ( v47 >= DWORD1(v44) )
      {
        v25 = DWORD1(v44);
      }
      v47 = v25;
      v26 = v48;
      if ( v48 <= DWORD2(v44) )
      {
        v26 = DWORD2(v44);
      }
      v48 = v26;
      v27 = v49;
      if ( v49 >= HIDWORD(v44) )
      {
        v27 = HIDWORD(v44);
      }
      v49 = v27;
      v28 = v50;
      if ( v50 <= (unsigned int)v45 )
      {
        v28 = v45;
      }
      v50 = v28;
      v29 = v51;
      if ( v51 >= HIDWORD(v45) )
      {
        v29 = HIDWORD(v45);
      }
      v51 = v29;
      ObfDereferenceObject(v23);
    }
    v30 = *(unsigned int *)(Pool2 + 4 * v18);
    v17 += v30;
    v19 += 24 * v30;
LABEL_55:
    v18 = (unsigned int)(v18 + 1);
  }
  while ( (unsigned int)v18 < v55 );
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
  v31 = 0;
  if ( v5 )
  {
    v32 = v57;
    v33 = Pool2 + 4LL * v55;
    v61 = v33;
    do
    {
      v43 = v33;
      --v5;
      v34 = 0LL;
      *(_QWORD *)&v44 = 16LL * v5;
      v35 = *(_QWORD *)(v44 + v32 + 8);
      if ( v55 )
      {
        do
        {
          LODWORD(v53) = 0;
          v63 = 0;
          v62 = 0LL;
          EnsureMonitorDevices::GetMonitorDevice(
            (EnsureMonitorDevices *)v54,
            v34,
            (struct tagVIDEO_MONITOR_DEVICE *)&v62);
          v36 = *(_DWORD *)(Pool2 + 4 * v34);
          v42 = v36;
          if ( v36 )
          {
            v37 = PruneMode((_DWORD *)v35, v43, v36, &v46, v62);
            v43 += 24LL * v42;
          }
          else
          {
            v37 = v53;
          }
          if ( (*((_DWORD *)a1 + 40) & 0x800000) != 0
            && *(unsigned __int16 *)(v35 + 68) + *(unsigned __int16 *)(v35 + 70) == 244 )
          {
            if ( (*(_DWORD *)(v35 + 240) & 1) == 0 )
            {
              goto LABEL_68;
            }
          }
          else if ( v37 )
          {
LABEL_68:
            v32 = v57;
            *(_DWORD *)(v44 + v57) = 1;
            *((_DWORD *)a1 + 40) |= 0x8000000u;
            goto LABEL_72;
          }
          v34 = (unsigned int)(v34 + 1);
        }
        while ( (unsigned int)v34 < v55 );
        v32 = v57;
LABEL_72:
        v33 = v61;
      }
      v38 = v31 + 1;
      if ( (_DWORD)v34 != v55 )
      {
        v38 = v31;
      }
      v31 = v38;
    }
    while ( v5 );
  }
  NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, (char *)Pool2);
LABEL_80:
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
  }
  return v31;
}

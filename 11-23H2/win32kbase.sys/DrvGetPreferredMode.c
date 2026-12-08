/*
 * XREFs of ?DrvGetPreferredMode@@YAJPEAU_devicemodeW@@PEAUtagGRAPHICS_DEVICE@@@Z
 * Callers:
 *     DrvEnumDisplaySettings
 * Callees:
 *     ??$_lambda_invoker_cdecl_@PEAX@_lambda_fbf80a8de0504b0922e6810f5f982d9a_@@CA?A_PPEAX@Z
 *     ??$AssociateAllocationWithBacktrace@$00@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ??$AssociateAllocationWithBacktrace@$0A@@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ??0CBackTrace@NSInstrumentation@@QEAA@XZ
 *     ?DrvDisplayConfigGetDeviceInfoInternal@@YAJPEAUDISPLAYCONFIG_DEVICE_INFO_HEADER@@_N@Z
 *     ?EnsurePoolTagIncrement@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NI@Z
 *     ?Free@CLeakTrackingAllocator@NSInstrumentation@@QEAAXPEAX@Z
 *     ?GetMonitorDevice@EnsureMonitorDevices@@QEBAXKAEAUtagVIDEO_MONITOR_DEVICE@@@Z
 *     ?IsTagTracked@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NIPEA_K@Z
 *     ?LookupInterlockedDecrement@CPointerHashTable@NSInstrumentation@@QEAA_NPEBX@Z
 *     ?UpdateMonitorDevicesOnGraphicsDevice@EnsureMonitorDevices@@AEAAXPEAUtagGRAPHICS_DEVICE@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     memset
 *     NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64_&_
 */

__int64 __fastcall DrvGetPreferredMode(struct _devicemodeW *a1, struct tagGRAPHICS_DEVICE *a2)
{
  struct _devicemodeW *v3; // r13
  int v4; // edi
  unsigned int v5; // r12d
  NSInstrumentation::CLeakTrackingAllocator *v6; // rbx
  int v7; // eax
  __int64 Pool2; // rsi
  unsigned int v9; // r15d
  struct tagGRAPHICS_DEVICE *v10; // r13
  _BYTE *v11; // rcx
  _BYTE *v12; // rdx
  __int64 v13; // rax
  unsigned __int64 v14; // rbx
  int DeviceInfoInternal; // edi
  __int64 v16; // rcx
  int v17; // eax
  __int64 DxgkWin32kInterface; // rax
  unsigned int v19; // eax
  ULONG v20; // ebx
  _QWORD *v22; // rax
  ULONG v23; // r10d
  POOL_FLAGS v24; // r11
  unsigned int v25; // [rsp+20h] [rbp-9E8h]
  ULONG Tag; // [rsp+28h] [rbp-9E0h] BYREF
  int v27; // [rsp+30h] [rbp-9D8h]
  unsigned __int64 v28[2]; // [rsp+40h] [rbp-9C8h] BYREF
  int v29; // [rsp+50h] [rbp-9B8h]
  __int64 v30; // [rsp+60h] [rbp-9A8h] BYREF
  _BYTE v31[8]; // [rsp+68h] [rbp-9A0h] BYREF
  unsigned int v32; // [rsp+70h] [rbp-998h]
  PVOID P; // [rsp+78h] [rbp-990h]
  SIZE_T v34; // [rsp+80h] [rbp-988h] BYREF
  struct tagGRAPHICS_DEVICE *v35; // [rsp+88h] [rbp-980h]
  struct _devicemodeW *v36; // [rsp+90h] [rbp-978h]
  _OWORD v37[5]; // [rsp+A0h] [rbp-968h] BYREF
  __m128i BackTrace[10]; // [rsp+F0h] [rbp-918h] BYREF
  _BYTE v39[944]; // [rsp+190h] [rbp-878h] BYREF
  _OWORD v40[14]; // [rsp+540h] [rbp-4C8h] BYREF
  _BYTE v41[32]; // [rsp+620h] [rbp-3E8h] BYREF
  __int128 v42; // [rsp+640h] [rbp-3C8h]
  __m128i v43; // [rsp+650h] [rbp-3B8h]
  __int128 v44; // [rsp+660h] [rbp-3A8h]
  __int64 v45; // [rsp+9B4h] [rbp-54h]
  int v46; // [rsp+9CCh] [rbp-3Ch]

  v35 = a2;
  v3 = a1;
  v36 = a1;
  if ( (*((_DWORD *)a2 + 40) & 0x800000) == 0 )
  {
    return 3221225711LL;
  }
  v4 = 0x7FFF;
  v25 = 0x7FFF;
  v27 = 0x7FFF;
  v5 = 0x7FFF;
  Tag = 1986356295;
  v30 = 260LL;
  v6 = gpLeakTrackingAllocator;
  v34 = 65755LL;
  v7 = *(_DWORD *)gpLeakTrackingAllocator;
  if ( !*(_DWORD *)gpLeakTrackingAllocator )
  {
    Pool2 = (__int64)ExAllocatePool2(POOL_FLAG_SESSION|POOL_FLAG_PAGED, 0x100DBuLL, 'vedG');
    if ( Pool2 )
    {
      _InterlockedIncrement64((volatile signed __int64 *)v6 + 14);
    }
LABEL_5:
    if ( !Pool2 )
    {
      return 3221225495LL;
    }
    goto LABEL_6;
  }
  if ( v7 != 1 )
  {
    if ( v7 == 2 )
    {
      v28[0] = 0LL;
      if ( !NSInstrumentation::CLeakTrackingAllocator::IsTagTracked(gpLeakTrackingAllocator, 1986356295, v28) )
      {
        v28[0] = (unsigned __int64)&v30;
        v28[1] = (unsigned __int64)&Tag;
        Pool2 = (__int64)NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64___(
                           (__int64)v6,
                           (__int64)v28,
                           &v34);
        goto LABEL_5;
      }
      Pool2 = (__int64)ExAllocatePool2(v24, 0x100EBuLL, v23);
      if ( Pool2 )
      {
        _InterlockedIncrement64((volatile signed __int64 *)v6 + 16);
        NSInstrumentation::CBackTrace::CBackTrace((PVOID *)BackTrace);
        if ( (unsigned __int64)(Pool2 & 0xFFF) + 16 < 0x1000 )
        {
          if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<1>(
                 (__int64)v6,
                 (unsigned __int64 *)Pool2,
                 v28[0],
                 BackTrace) )
          {
            Pool2 += 16LL;
            goto LABEL_5;
          }
        }
        else if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<0>(
                    (__int64)v6,
                    Pool2,
                    v28[0],
                    BackTrace) )
        {
          goto LABEL_5;
        }
        _InterlockedIncrement64((volatile signed __int64 *)v6 + 17);
        _lambda_fbf80a8de0504b0922e6810f5f982d9a_::_lambda_invoker_cdecl_<void *>((PVOID)Pool2);
      }
    }
LABEL_38:
    Pool2 = 0LL;
    goto LABEL_5;
  }
  if ( !NSInstrumentation::CLeakTrackingAllocator::EnsurePoolTagIncrement(gpLeakTrackingAllocator, 0x76656447u) )
  {
    goto LABEL_38;
  }
  v22 = ExAllocatePool2((POOL_FLAGS)(v30 & 0xFFFFFFFFFFFFFFFDuLL), 0x100EBuLL, Tag);
  Pool2 = (__int64)v22;
  if ( !v22
    || (_InterlockedIncrement64((volatile signed __int64 *)v6 + 14),
        *v22 = 1986356295LL,
        Pool2 = (__int64)(v22 + 2),
        v22 == (_QWORD *)-16LL) )
  {
    NSInstrumentation::CPointerHashTable::LookupInterlockedDecrement(
      *((NSInstrumentation::CPointerHashTable **)v6 + 1),
      0x76656447uLL);
    goto LABEL_5;
  }
LABEL_6:
  v32 = 0;
  P = 0LL;
  EnsureMonitorDevices::UpdateMonitorDevicesOnGraphicsDevice((EnsureMonitorDevices *)v31, a2);
  v9 = 0;
  if ( !v32 )
  {
    goto LABEL_20;
  }
  v10 = v35;
  do
  {
    *(_OWORD *)v28 = 0LL;
    v29 = 0;
    EnsureMonitorDevices::GetMonitorDevice((EnsureMonitorDevices *)v31, v9, (struct tagVIDEO_MONITOR_DEVICE *)v28);
    if ( (v28[0] & 3) != 3 )
    {
      goto LABEL_18;
    }
    v46 = 0;
    memset(v39, 0, 0x3ACuLL);
    v11 = v41;
    v12 = v39;
    v13 = 7LL;
    do
    {
      *(_OWORD *)v11 = *(_OWORD *)v12;
      *((_OWORD *)v11 + 1) = *((_OWORD *)v12 + 1);
      *((_OWORD *)v11 + 2) = *((_OWORD *)v12 + 2);
      *((_OWORD *)v11 + 3) = *((_OWORD *)v12 + 3);
      *((_OWORD *)v11 + 4) = *((_OWORD *)v12 + 4);
      *((_OWORD *)v11 + 5) = *((_OWORD *)v12 + 5);
      *((_OWORD *)v11 + 6) = *((_OWORD *)v12 + 6);
      v11 += 128;
      *((_OWORD *)v11 - 1) = *((_OWORD *)v12 + 7);
      v12 += 128;
      --v13;
    }
    while ( v13 );
    *(_OWORD *)v11 = *(_OWORD *)v12;
    *((_OWORD *)v11 + 1) = *((_OWORD *)v12 + 1);
    *((_QWORD *)v11 + 4) = *((_QWORD *)v12 + 4);
    *((_DWORD *)v11 + 10) = *((_DWORD *)v12 + 10);
    *(_DWORD *)v41 = -7;
    *(_DWORD *)&v41[4] = 940;
    v14 = v28[1];
    *(_QWORD *)&v41[8] = v28[1];
    *(_DWORD *)&v41[16] = HIDWORD(v28[0]);
    DeviceInfoInternal = DrvDisplayConfigGetDeviceInfoInternal((struct DISPLAYCONFIG_DEVICE_INFO_HEADER *)v41, 0);
    memset(v40, 0, 0xD8uLL);
    *(_QWORD *)&v40[1] = *((_QWORD *)v10 + 30);
    DWORD2(v40[1]) = *((_DWORD *)v10 + 62);
    HIDWORD(v40[1]) = HIDWORD(v28[0]);
    if ( DeviceInfoInternal < 0 )
    {
      memset(v37, 0, sizeof(v37));
      *(_OWORD *)&v41[16] = v37[1];
      v42 = v37[2];
      v43 = (__m128i)v37[3];
      v44 = v37[4];
      *(_DWORD *)v41 = 3;
      *(_DWORD *)&v41[4] = 80;
      *(_QWORD *)&v41[8] = v14;
      *(_DWORD *)&v41[16] = HIDWORD(v28[0]);
      if ( (int)DrvDisplayConfigGetDeviceInfoInternal((struct DISPLAYCONFIG_DEVICE_INFO_HEADER *)v41, 0) < 0 )
      {
        v4 = v25;
        goto LABEL_18;
      }
      v40[2] = v42;
      v40[3] = v43;
      v40[4] = v44;
      *(_QWORD *)((char *)&v40[12] + 4) = v43.m128i_i64[0];
      *((_QWORD *)&v40[5] + 1) = __PAIR64__(
                                   _mm_cvtsi128_si32(_mm_srli_si128(v43, 12)),
                                   _mm_cvtsi128_si32(_mm_srli_si128(v43, 8)));
      HIDWORD(v40[7]) = *(_DWORD *)&v41[20];
      v17 = *(_DWORD *)&v41[24];
    }
    else
    {
      v16 = (unsigned int)v45;
      *((_QWORD *)&v40[3] + 1) = v45;
      v17 = HIDWORD(v45);
      *(_QWORD *)&v40[3] = 0xFFFFFFFEFFFFFFFEuLL;
      *(_QWORD *)((char *)&v40[12] + 4) = 0xFFFFFFFEFFFFFFFEuLL;
      HIDWORD(v40[4]) = 1;
      *((_QWORD *)&v40[5] + 1) = v45;
      HIDWORD(v40[7]) = v45;
    }
    LODWORD(v40[8]) = v17;
    DWORD1(v40[13]) = 1;
    *(_QWORD *)&v40[0] = 0x700001030387LL;
    LODWORD(v40[7]) = 1;
    DWORD2(v40[6]) = 1;
    LODWORD(v40[6]) = 21;
    DxgkWin32kInterface = DxDdGetDxgkWin32kInterface(v16);
    v4 = v25;
    if ( (*(int (__fastcall **)(_OWORD *, __int64))(DxgkWin32kInterface + 688))(v40, Pool2) >= 0 )
    {
      v19 = *(_DWORD *)(Pool2 + 184);
      if ( v19 >= v5 )
      {
        v19 = v5;
      }
      v5 = v19;
      if ( *(_DWORD *)(Pool2 + 172) <= v25 )
      {
        v4 = *(_DWORD *)(Pool2 + 172);
        v25 = v4;
        v27 = *(_DWORD *)(Pool2 + 176);
      }
    }
LABEL_18:
    ++v9;
  }
  while ( v9 < v32 );
  v3 = v36;
LABEL_20:
  NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, (char *)Pool2);
  v20 = -1073741583;
  if ( v4 != 0x7FFF )
  {
    v20 = 0;
  }
  Tag = v20;
  v3->dmDisplayFrequency = v5;
  v3->dmPelsWidth = v4;
  v3->dmPelsHeight = v27;
  v3->dmFields = 5767168;
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
  }
  return v20;
}

/*
 * XREFs of PALLOCMEM
 * Callers:
 *     ??0PDEVOBJ@@QEAA@PEAU_LDEV@@PEAU_devicemodeW@@PEAG22PEAXPEAUtagREMOTETYPEONENODE@@PEAU_GDIINFO@@PEAUtagDEVINFO@@HKK@Z
 *     ?AllocateObjectFast@@YAPEAXAEAUSESSION_GLOBALS@Base@Gre@@KKH@Z
 *     ?bCreateDIB@SURFMEM@@QEAAHPEAU_DEVBITMAPINFO@@PEAX1K1_KHHHH@Z
 *     ?DrvCreateCloneHDEV@@YAPEAUHDEV__@@PEAU1@K@Z
 *     ?hCreateHDEV@@YAPEAUHDEV__@@PEAUtagGRAPHICS_DEVICE@@PEAU_DRV_NAMES@@PEAU_devicemodeW@@PEAXKKHHKPEAPEAU1@@Z
 *     ?MakeRoom@ThreadRestrictNewHandlesRegion@@QEAA_NXZ
 *     ?ReTarget@ReEnableTRNH@@QEAA_NPEAU_W32THREAD@@@Z
 *     DrvEnumDisplaySettings
 *     InitializeGre
 * Callees:
 *     ??$_lambda_invoker_cdecl_@PEAX@_lambda_fbf80a8de0504b0922e6810f5f982d9a_@@CA?A_PPEAX@Z
 *     ??$AssociateAllocationWithBacktrace@$00@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ??$AssociateAllocationWithBacktrace@$0A@@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ??0CBackTrace@NSInstrumentation@@QEAA@XZ
 *     ?EnsurePoolTagIncrement@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NI@Z
 *     ?IsTagTracked@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NIPEA_K@Z
 *     ?LookupInterlockedDecrement@CPointerHashTable@NSInstrumentation@@QEAA_NPEBX@Z
 *     NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64_&_
 */

PVOID __fastcall PALLOCMEM(SIZE_T NumberOfBytes, ULONG a2)
{
  unsigned __int64 v2; // rsi
  NSInstrumentation::CLeakTrackingAllocator *v3; // rdi
  SIZE_T v4; // rbx
  int v5; // eax
  __int64 Pool2; // rbx
  _QWORD *v8; // rax
  POOL_FLAGS v9; // r10
  char v10; // r14
  SIZE_T v11[2]; // [rsp+20h] [rbp-89h] BYREF
  _QWORD v12[2]; // [rsp+30h] [rbp-79h] BYREF
  __m128i BackTrace[12]; // [rsp+40h] [rbp-69h] BYREF
  ULONG Tag; // [rsp+110h] [rbp+67h] BYREF
  unsigned __int64 v15; // [rsp+120h] [rbp+77h] BYREF
  __int64 v16; // [rsp+128h] [rbp+7Fh] BYREF

  v2 = a2;
  if ( !(_DWORD)NumberOfBytes )
  {
    return 0LL;
  }
  v3 = gpLeakTrackingAllocator;
  v4 = (unsigned int)NumberOfBytes;
  Tag = a2;
  v16 = 260LL;
  v5 = *(_DWORD *)gpLeakTrackingAllocator;
  v11[0] = (unsigned int)NumberOfBytes;
  if ( !v5 )
  {
    Pool2 = (__int64)ExAllocatePool2(POOL_FLAG_SESSION|POOL_FLAG_PAGED, (unsigned int)NumberOfBytes, a2);
    if ( Pool2 )
    {
      _InterlockedIncrement64((volatile signed __int64 *)v3 + 14);
    }
    return (PVOID)Pool2;
  }
  if ( v5 != 1 )
  {
    if ( v5 == 2 )
    {
      v15 = 0LL;
      if ( !NSInstrumentation::CLeakTrackingAllocator::IsTagTracked(gpLeakTrackingAllocator, a2, &v15) )
      {
        v12[0] = &v16;
        v12[1] = &Tag;
        return NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64___(
                 (__int64)v3,
                 (__int64)v12,
                 v11);
      }
      v10 = 0;
      if ( v4 < 0x1000 || (v4 & 0xFFF) != 0 )
      {
        v4 += 16LL;
        v10 = 1;
        v11[0] = v4;
      }
      Pool2 = (__int64)ExAllocatePool2(v9, v4, v2);
      if ( Pool2 )
      {
        _InterlockedIncrement64((volatile signed __int64 *)v3 + 16);
        NSInstrumentation::CBackTrace::CBackTrace((PVOID *)BackTrace);
        if ( v10 && (unsigned __int64)(Pool2 & 0xFFF) + 16 < 0x1000 )
        {
          if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<1>(
                 (__int64)v3,
                 (unsigned __int64 *)Pool2,
                 v15,
                 BackTrace) )
          {
            Pool2 += 16LL;
            return (PVOID)Pool2;
          }
        }
        else if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<0>(
                    (__int64)v3,
                    Pool2,
                    v15,
                    BackTrace) )
        {
          return (PVOID)Pool2;
        }
        _InterlockedIncrement64((volatile signed __int64 *)v3 + 17);
        _lambda_fbf80a8de0504b0922e6810f5f982d9a_::_lambda_invoker_cdecl_<void *>((PVOID)Pool2);
      }
    }
    return 0LL;
  }
  if ( !NSInstrumentation::CLeakTrackingAllocator::EnsurePoolTagIncrement(gpLeakTrackingAllocator, a2) || v4 + 16 < v4 )
  {
    return 0LL;
  }
  v8 = ExAllocatePool2((POOL_FLAGS)(v16 & 0xFFFFFFFFFFFFFFFDuLL), v4 + 16, Tag);
  Pool2 = (__int64)v8;
  if ( !v8
    || (_InterlockedIncrement64((volatile signed __int64 *)v3 + 14),
        *v8 = v2,
        Pool2 = (__int64)(v8 + 2),
        v8 == (_QWORD *)-16LL) )
  {
    NSInstrumentation::CPointerHashTable::LookupInterlockedDecrement(
      *((NSInstrumentation::CPointerHashTable **)v3 + 1),
      v2);
  }
  return (PVOID)Pool2;
}

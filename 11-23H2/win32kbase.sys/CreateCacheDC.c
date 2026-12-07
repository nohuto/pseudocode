/*
 * XREFs of CreateCacheDC
 * Callers:
 *     _GetDCEx
 *     GetMonitorDC
 *     InitUserScreen
 * Callees:
 *     ??$_lambda_invoker_cdecl_@PEAX@_lambda_fbf80a8de0504b0922e6810f5f982d9a_@@CA?A_PPEAX@Z
 *     ??$AssociateAllocationWithBacktrace@$00@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ??$AssociateAllocationWithBacktrace@$0A@@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ??0CBackTrace@NSInstrumentation@@QEAA@XZ
 *     ?EnsurePoolTagIncrement@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NI@Z
 *     ?Free@CLeakTrackingAllocator@NSInstrumentation@@QEAAXPEAX@Z
 *     ?IsTagTracked@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NIPEA_K@Z
 *     ?LookupInterlockedDecrement@CPointerHashTable@NSInstrumentation@@QEAA_NPEBX@Z
 *     _guard_dispatch_icall_nop
 *     GreCreateDisplayDC
 *     GreGetBounds
 *     GreSetDCOwnerEx
 *     IsGetStyleWindowSupported
 *     NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64_&_
 */

__int64 __fastcall CreateCacheDC(__int64 a1, unsigned int a2, __int64 a3)
{
  NSInstrumentation::CLeakTrackingAllocator *v3; // rdi
  int v6; // eax
  __int64 Pool2; // rbx
  HDEV v9; // rcx
  struct HOBJ__ *DisplayDC; // rdi
  __int64 v11; // rdx
  unsigned int v13; // eax
  __int64 v14; // rdx
  _QWORD *v15; // rax
  POOL_FLAGS v16; // r10
  unsigned __int64 v17[2]; // [rsp+20h] [rbp-89h] BYREF
  __int64 v18; // [rsp+30h] [rbp-79h] BYREF
  SIZE_T v19; // [rsp+38h] [rbp-71h] BYREF
  __m128i BackTrace[10]; // [rsp+40h] [rbp-69h] BYREF
  ULONG Tag; // [rsp+128h] [rbp+7Fh] BYREF

  v3 = gpLeakTrackingAllocator;
  Tag = 1667527509;
  v18 = 260LL;
  v6 = *(_DWORD *)gpLeakTrackingAllocator;
  v19 = 96LL;
  if ( !v6 )
  {
    Pool2 = (__int64)ExAllocatePool2(POOL_FLAG_SESSION|POOL_FLAG_PAGED, 0x60uLL, 'cdsU');
    if ( Pool2 )
    {
      _InterlockedIncrement64((volatile signed __int64 *)v3 + 14);
    }
    goto LABEL_4;
  }
  if ( v6 == 1 )
  {
    if ( !NSInstrumentation::CLeakTrackingAllocator::EnsurePoolTagIncrement(gpLeakTrackingAllocator, 0x63647355u) )
    {
      return 0LL;
    }
    v15 = ExAllocatePool2((POOL_FLAGS)(v18 & 0xFFFFFFFFFFFFFFFDuLL), 0x70uLL, Tag);
    Pool2 = (__int64)v15;
    if ( !v15
      || (_InterlockedIncrement64((volatile signed __int64 *)v3 + 14),
          *v15 = 1667527509LL,
          Pool2 = (__int64)(v15 + 2),
          v15 == (_QWORD *)-16LL) )
    {
      NSInstrumentation::CPointerHashTable::LookupInterlockedDecrement(
        *((NSInstrumentation::CPointerHashTable **)v3 + 1),
        0x63647355uLL);
    }
LABEL_4:
    if ( Pool2 )
    {
      goto LABEL_5;
    }
    return 0LL;
  }
  if ( v6 != 2 )
  {
    return 0LL;
  }
  v17[0] = 0LL;
  if ( !NSInstrumentation::CLeakTrackingAllocator::IsTagTracked(gpLeakTrackingAllocator, 1667527509, v17) )
  {
    v17[0] = (unsigned __int64)&v18;
    v17[1] = (unsigned __int64)&Tag;
    Pool2 = (__int64)NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64___(
                       (__int64)v3,
                       (__int64)v17,
                       &v19);
    goto LABEL_4;
  }
  Pool2 = (__int64)ExAllocatePool2(v16, 0x70uLL, 'cdsU');
  if ( !Pool2 )
  {
    return 0LL;
  }
  _InterlockedIncrement64((volatile signed __int64 *)v3 + 16);
  NSInstrumentation::CBackTrace::CBackTrace((PVOID *)BackTrace);
  if ( (unsigned __int64)(Pool2 & 0xFFF) + 16 < 0x1000 )
  {
    if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<1>(
           (__int64)v3,
           (unsigned __int64 *)Pool2,
           v17[0],
           BackTrace) )
    {
      Pool2 += 16LL;
      goto LABEL_4;
    }
LABEL_44:
    _InterlockedIncrement64((volatile signed __int64 *)v3 + 17);
    _lambda_fbf80a8de0504b0922e6810f5f982d9a_::_lambda_invoker_cdecl_<void *>((PVOID)Pool2);
    return 0LL;
  }
  if ( !NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<0>(
          (__int64)v3,
          Pool2,
          v17[0],
          BackTrace) )
  {
    goto LABEL_44;
  }
LABEL_5:
  if ( a3 )
  {
    v9 = *(HDEV *)(a3 + 80);
  }
  else
  {
    v9 = (HDEV)*((_QWORD *)gpDispInfo + 5);
  }
  DisplayDC = GreCreateDisplayDC(v9, 0, 2);
  if ( !DisplayDC )
  {
    NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, (char *)Pool2);
    return 0LL;
  }
  if ( (a2 & 0x4000) != 0 )
  {
    if ( (int)IsGetStyleWindowSupported() >= 0 && qword_1C028DAC0 )
    {
      v11 = qword_1C028DAC0(a1, 2848LL);
    }
    else
    {
      v11 = 0LL;
    }
    v13 = a2 & 0xFFFFBFFF;
    if ( v11 )
    {
      v13 = a2;
    }
    a2 = v13;
  }
  else
  {
    v11 = 0LL;
  }
  *(_QWORD *)Pool2 = *((_QWORD *)gpDispInfo + 3);
  *((_QWORD *)gpDispInfo + 3) = Pool2;
  *(_QWORD *)(Pool2 + 40) = 0LL;
  *(_QWORD *)(Pool2 + 48) = 0LL;
  *(_QWORD *)(Pool2 + 56) = 0LL;
  *(_QWORD *)(Pool2 + 80) = 0LL;
  *(_QWORD *)(Pool2 + 8) = DisplayDC;
  *(_DWORD *)(Pool2 + 64) = a2;
  *(_QWORD *)(Pool2 + 16) = a1;
  *(_QWORD *)(Pool2 + 24) = a1;
  *(_QWORD *)(Pool2 + 32) = v11;
  *(_QWORD *)(Pool2 + 88) = a3;
  if ( (a2 & 0x8000) != 0 )
  {
    GreSetDCOwnerEx(DisplayDC, -2147483646, 0, 0);
    *(_QWORD *)(Pool2 + 72) = gptiCurrent;
    *(_QWORD *)(a1 + 248) = Pool2;
    if ( (a2 & 0x4000) != 0 && qword_1C028DB08 && (int)qword_1C028DB08() >= 0 && qword_1C028DB10 )
    {
      qword_1C028DB10(Pool2, 0LL);
    }
  }
  else
  {
    GreSetDCOwnerEx(DisplayDC, -2147483630, 0, 0);
    *(_QWORD *)(Pool2 + 72) = 0LL;
    ++gnDCECount;
  }
  if ( (a2 & 2) == 0 )
  {
    v14 = *(_QWORD *)(a1 + 136);
    if ( (*(_BYTE *)(*(_QWORD *)(v14 + 8) + 8LL) & 0x40) != 0 )
    {
      *(_QWORD *)(v14 + 40) = Pool2;
    }
    *(_DWORD *)(Pool2 + 64) |= 0x1000u;
    if ( qword_1C028DAF8 && (int)qword_1C028DAF8() >= 0 && qword_1C028DB00 )
    {
      qword_1C028DB00(Pool2);
    }
  }
  if ( *((_QWORD *)gpDispInfo + 4) )
  {
    GreGetBounds(*(struct HOBJ__ **)(Pool2 + 8), 0LL, 1);
  }
  return *(_QWORD *)(Pool2 + 8);
}

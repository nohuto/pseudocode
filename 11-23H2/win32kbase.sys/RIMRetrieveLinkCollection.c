/*
 * XREFs of RIMRetrieveLinkCollection
 * Callers:
 *     RIMAssignTouchType
 *     RIMIDECreatePointerDeviceInfo
 * Callees:
 *     ??$_lambda_invoker_cdecl_@PEAX@_lambda_fbf80a8de0504b0922e6810f5f982d9a_@@CA?A_PPEAX@Z
 *     ??$AssociateAllocationWithBacktrace@$00@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ??$AssociateAllocationWithBacktrace@$0A@@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ??0CBackTrace@NSInstrumentation@@QEAA@XZ
 *     ?EnsurePoolTagIncrement@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NI@Z
 *     ?IsTagTracked@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NIPEA_K@Z
 *     ?LookupInterlockedDecrement@CPointerHashTable@NSInstrumentation@@QEAA_NPEBX@Z
 *     __security_check_cookie
 *     memset
 *     NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64_&_
 *     RIMCacheAxisChildIndex
 *     RIMGetPropertyCount
 *     rimHidP_GetLinkCollectionNodes
 *     rimHidP_GetSpecificValueCaps
 *     WPP_RECORDER_AND_TRACE_SF_
 */

__int64 __fastcall RIMRetrieveLinkCollection(__int64 a1, unsigned __int16 *a2, unsigned int a3)
{
  __int64 v3; // r15
  char v4; // si
  unsigned int v7; // r13d
  NSInstrumentation::CLeakTrackingAllocator *v8; // rdi
  int v9; // eax
  SIZE_T v10; // rbx
  __int64 Pool2; // rbx
  char v12; // r10
  ULONG v13; // r11d
  unsigned __int16 v14; // r15
  unsigned __int16 v15; // di
  int v16; // esi
  __int64 v17; // r15
  __int16 v18; // r15
  bool v19; // zf
  int v20; // r9d
  char v21; // dl
  __int16 v23; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v24; // [rsp+48h] [rbp-B8h] BYREF
  unsigned __int16 v25; // [rsp+50h] [rbp-B0h] BYREF
  ULONG Tag; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v27; // [rsp+60h] [rbp-A0h]
  unsigned __int64 v28[2]; // [rsp+70h] [rbp-90h] BYREF
  __int64 v29; // [rsp+80h] [rbp-80h] BYREF
  SIZE_T v30; // [rsp+88h] [rbp-78h] BYREF
  __m128i BackTrace[10]; // [rsp+90h] [rbp-70h] BYREF
  _WORD v32[40]; // [rsp+130h] [rbp+30h] BYREF

  v3 = *(_QWORD *)(a1 + 760);
  v4 = 0;
  v24 = a3;
  v25 = 0;
  v7 = 0;
  v27 = v3;
  *(_WORD *)(v3 + 8) = 0;
  if ( v24 <= 1 )
  {
    return v7;
  }
  v8 = gpLeakTrackingAllocator;
  Tag = 1701016402;
  v29 = 260LL;
  v9 = *(_DWORD *)gpLeakTrackingAllocator;
  v10 = 24LL * v24;
  v30 = v10;
  if ( !v9 )
  {
    Pool2 = (__int64)ExAllocatePool2(POOL_FLAG_SESSION|POOL_FLAG_PAGED, 24LL * v24, 'ecsR');
    if ( Pool2 )
    {
      _InterlockedAdd64((volatile signed __int64 *)v8 + 14, 1uLL);
    }
LABEL_22:
    if ( !Pool2 )
    {
      return v7;
    }
LABEL_25:
    *(_QWORD *)(v3 + 16) = Pool2;
    if ( (unsigned int)rimHidP_GetLinkCollectionNodes(Pool2, (__int64)&v24, (__int64)a2) != 1114112 )
    {
      return v7;
    }
    v14 = 0;
    memset(v32, 0, 0x48uLL);
    v15 = *(_WORD *)(Pool2 + 10);
    v23 = 0;
    v16 = 1;
    if ( v24 )
    {
      while ( 1 )
      {
        v23 = 1;
        if ( (unsigned int)rimHidP_GetSpecificValueCaps(0LL, 0xDu, v15, 0x51u, (__int64)v32, (__int64)&v23, (__int64)a2) == 1114112 )
        {
          break;
        }
        ++v14;
        v15 = *(_WORD *)(Pool2 + 24LL * v15 + 8);
        if ( v14 >= v24 )
        {
          goto LABEL_44;
        }
      }
      v17 = v27;
      v23 = 1;
      *(_WORD *)(v27 + 4) = v15;
      *(_WORD *)(a1 + 776) = v15;
      if ( (unsigned int)rimHidP_GetSpecificValueCaps(0LL, 1u, v15, 0x30u, (__int64)v32, (__int64)&v23, (__int64)a2) == 1114112 )
      {
        v18 = v32[10];
        v23 = 1;
        if ( (unsigned int)rimHidP_GetSpecificValueCaps(0LL, 1u, v15, 0x31u, (__int64)v32, (__int64)&v23, (__int64)a2) == 1114112
          && (v16 = 0, v18 == v32[10]) )
        {
          v19 = v18 == 2;
          v17 = v27;
          if ( v19 )
          {
            *(_DWORD *)(a1 + 360) |= 0x200u;
          }
        }
        else
        {
          v17 = v27;
        }
      }
      if ( *(_WORD *)(Pool2 + 24LL * v15 + 10) )
      {
        if ( v16 )
        {
          v20 = 1;
LABEL_41:
          v7 = RIMCacheAxisChildIndex(a1, (__int64)a2, v24, v20);
          if ( v7
            && (unsigned int)rimHidP_GetSpecificValueCaps(
                               0LL,
                               0,
                               *(_WORD *)(v17 + 4),
                               0,
                               0LL,
                               (__int64)&v25,
                               (__int64)a2) == -1072627705 )
          {
            RIMGetPropertyCount(a1, *(_WORD *)(v17 + 4), v25, a2);
          }
          return v7;
        }
LABEL_40:
        v20 = 0;
        goto LABEL_41;
      }
      if ( !v16 )
      {
        goto LABEL_40;
      }
    }
LABEL_44:
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v21 = 1, WPP_GLOBAL_Control->Level < 3u) )
    {
      v21 = 0;
    }
    if ( v21 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v21,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        gRimLog,
        3u,
        1u,
        0x1Du,
        (GUID *)&WPP_30f9ddf97da63da78d93eb777283153b_Traceguids);
    }
    return v7;
  }
  if ( v9 == 1 )
  {
    if ( !NSInstrumentation::CLeakTrackingAllocator::EnsurePoolTagIncrement(gpLeakTrackingAllocator, 0x65637352u)
      || v10 + 16 < v10 )
    {
      return v7;
    }
    Pool2 = (__int64)ExAllocatePool2((POOL_FLAGS)(v29 & 0xFFFFFFFFFFFFFFFDuLL), v10 + 16, Tag);
    if ( !Pool2
      || (_InterlockedAdd64((volatile signed __int64 *)v8 + 14, 1uLL),
          *(_QWORD *)Pool2 = 1701016402LL,
          (Pool2 += 16LL) == 0) )
    {
      NSInstrumentation::CPointerHashTable::LookupInterlockedDecrement(
        *((NSInstrumentation::CPointerHashTable **)v8 + 1),
        0x65637352uLL);
    }
    goto LABEL_22;
  }
  if ( v9 != 2 )
  {
    return v7;
  }
  v28[0] = 0LL;
  if ( !NSInstrumentation::CLeakTrackingAllocator::IsTagTracked(gpLeakTrackingAllocator, 1701016402, v28) )
  {
    v28[0] = (unsigned __int64)&v29;
    v28[1] = (unsigned __int64)&Tag;
    Pool2 = (__int64)NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64___(
                       (__int64)v8,
                       (__int64)v28,
                       &v30);
    goto LABEL_22;
  }
  if ( v10 < 0x1000 || (v10 & 0xFFF) != 0 )
  {
    v10 += 16LL;
    v4 = v12;
    v30 = v10;
  }
  Pool2 = (__int64)ExAllocatePool2(POOL_FLAG_SESSION|POOL_FLAG_PAGED, v10, v13);
  if ( Pool2 )
  {
    _InterlockedAdd64((volatile signed __int64 *)v8 + 16, 1uLL);
    NSInstrumentation::CBackTrace::CBackTrace((PVOID *)BackTrace);
    if ( v4 && (unsigned __int64)(Pool2 & 0xFFF) + 16 < 0x1000 )
    {
      if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<1>(
             (__int64)v8,
             (unsigned __int64 *)Pool2,
             v28[0],
             BackTrace) )
      {
        Pool2 += 16LL;
        goto LABEL_22;
      }
    }
    else if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<0>(
                (__int64)v8,
                Pool2,
                v28[0],
                BackTrace) )
    {
      goto LABEL_25;
    }
    _InterlockedAdd64((volatile signed __int64 *)v8 + 17, 1uLL);
    _lambda_fbf80a8de0504b0922e6810f5f982d9a_::_lambda_invoker_cdecl_<void *>((PVOID)Pool2);
  }
  return v7;
}

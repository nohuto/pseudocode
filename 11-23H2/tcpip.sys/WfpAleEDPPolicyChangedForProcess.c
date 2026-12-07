/*
 * XREFs of WfpAleEDPPolicyChangedForProcess
 * Callers:
 *     <none>
 * Callees:
 *     AleAcquireEndpointLockEx
 *     AleReleaseEndpointLock
 *     WfpAleDereferenceEndpoint
 *     WfpAlepFindEndpointsForEDPPolicyChange
 *     WfpNamedPoolFree
 *     WPP_SF_q
 */

__int64 *__fastcall WfpAleEDPPolicyChangedForProcess(__int64 a1)
{
  __int64 *result; // rax
  __int64 v2; // rcx
  __int64 v3; // rbx
  unsigned int i; // edi
  __int64 v5; // r14
  volatile signed __int32 **v6; // rcx
  volatile signed __int32 *v7; // rsi
  __int64 v8; // rcx
  __int64 v9; // rbx
  _QWORD v10[2]; // [rsp+20h] [rbp-30h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-20h] BYREF
  __int64 *v12; // [rsp+78h] [rbp+28h] BYREF

  v10[1] = v10;
  v10[0] = v10;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( WfpAlepFindEndpointsForEDPPolicyChange(a1, (__int64)v10) )
  {
    goto LABEL_23;
  }
  while ( 1 )
  {
    result = (__int64 *)v10[0];
    if ( (_QWORD *)v10[0] == v10 )
    {
      break;
    }
    if ( *(_QWORD **)(v10[0] + 8LL) != v10 || (v2 = *(_QWORD *)v10[0], *(_QWORD *)(*(_QWORD *)v10[0] + 8LL) != v10[0]) )
    {
LABEL_28:
      __fastfail(3u);
    }
    v10[0] = *(_QWORD *)v10[0];
    *(_QWORD *)(v2 + 8) = v10;
    v3 = result[2];
    v12 = result;
    WfpNamedPoolFree('Apde', (PVOID *)&v12);
    AleAcquireEndpointLockEx((PKSPIN_LOCK)v3, &LockHandle, (__int64)"WfpAleEDPPolicyChangedForProcess");
    if ( *(_DWORD *)(v3 + 40) != 6 || (*(_DWORD *)(v3 + 48) & 0x10) != 0 )
    {
      for ( i = 0; i < *(_DWORD *)pRemoteEndpointTable; ++i )
      {
        v5 = 16LL * i;
        v6 = (volatile signed __int32 **)(v5 + *(_QWORD *)(v3 + 552));
        v7 = *v6;
        while ( v7 != (volatile signed __int32 *)v6 )
        {
          _InterlockedOr(v7 - 137, 0x80000u);
          if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            && WPP_GLOBAL_Control->Level >= 5u
            && (WPP_GLOBAL_Control->Flags[0] & 0x10000) != 0 )
          {
            WPP_SF_q(WPP_GLOBAL_Control->Logger, 0x17u, (__int64)&WPP_40b008f89c8f3bc8a9c456d4c6a28ad0_Traceguids);
          }
          v7 = *(volatile signed __int32 **)v7;
          v6 = (volatile signed __int32 **)(v5 + *(_QWORD *)(v3 + 552));
        }
      }
    }
    else
    {
      _InterlockedOr((volatile signed __int32 *)(v3 + 52), 0x80000u);
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && WPP_GLOBAL_Control->Level >= 5u
        && (WPP_GLOBAL_Control->Flags[0] & 0x10000) != 0 )
      {
        WPP_SF_q(WPP_GLOBAL_Control->Logger, 0x16u, (__int64)&WPP_40b008f89c8f3bc8a9c456d4c6a28ad0_Traceguids, v3);
      }
    }
    AleReleaseEndpointLock(v3, &LockHandle);
    WfpAleDereferenceEndpoint(v3, 19);
  }
  while ( result != v10 )
  {
    if ( (_QWORD *)result[1] != v10 )
    {
      goto LABEL_28;
    }
    v8 = *result;
    if ( *(__int64 **)(*result + 8) != result )
    {
      goto LABEL_28;
    }
    v10[0] = *result;
    *(_QWORD *)(v8 + 8) = v10;
    v9 = result[2];
    v12 = result;
    WfpNamedPoolFree('Apde', (PVOID *)&v12);
    if ( v9 )
    {
      WfpAleDereferenceEndpoint(v9, 19);
    }
LABEL_23:
    result = (__int64 *)v10[0];
  }
  return result;
}

/*
 * XREFs of WfpAleEDPPolicyChangedForProcess @ 0x1C0158290
 * Callers:
 *     <none>
 * Callees:
 *     WfpAleDereferenceEndpoint @ 0x1C0069AF0 (WfpAleDereferenceEndpoint.c)
 *     AleAcquireEndpointLockEx @ 0x1C006A7A8 (AleAcquireEndpointLockEx.c)
 *     WfpNamedPoolFree @ 0x1C007E37C (WfpNamedPoolFree.c)
 *     AleReleaseEndpointLock @ 0x1C0088FDC (AleReleaseEndpointLock.c)
 *     WPP_SF_q @ 0x1C012D8F8 (WPP_SF_q.c)
 *     WfpAlepFindEndpointsForEDPPolicyChange @ 0x1C0158E64 (WfpAlepFindEndpointsForEDPPolicyChange.c)
 */

_QWORD *__fastcall WfpAleEDPPolicyChangedForProcess(__int64 a1)
{
  _QWORD *v1; // rbx
  _QWORD *result; // rax
  __int64 v3; // rax
  __int64 v4; // rbx
  unsigned int i; // edi
  __int64 v6; // r14
  volatile signed __int32 **v7; // rcx
  volatile signed __int32 *v8; // rsi
  __int64 v9; // rcx
  __int64 v10; // rbx
  _QWORD v11[2]; // [rsp+20h] [rbp-30h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-20h] BYREF
  PVOID v13; // [rsp+78h] [rbp+28h] BYREF

  v11[1] = v11;
  v11[0] = v11;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( WfpAlepFindEndpointsForEDPPolicyChange(a1, v11) )
  {
    while ( 1 )
    {
      result = (_QWORD *)v11[0];
      if ( (_QWORD *)v11[0] == v11 )
        break;
      if ( *(_QWORD **)(v11[0] + 8LL) != v11 || (v9 = *(_QWORD *)v11[0], *(_QWORD *)(*(_QWORD *)v11[0] + 8LL) != v11[0]) )
LABEL_26:
        __fastfail(3u);
      v11[0] = *(_QWORD *)v11[0];
      *(_QWORD *)(v9 + 8) = v11;
      v10 = result[2];
      v13 = result;
      WfpNamedPoolFree(0x41706465u, &v13);
      if ( v10 )
        WfpAleDereferenceEndpoint(v10, 19);
    }
  }
  else
  {
    while ( 1 )
    {
      v1 = (_QWORD *)v11[0];
      result = v11;
      if ( (_QWORD *)v11[0] == v11 )
        break;
      if ( *(_QWORD **)(v11[0] + 8LL) != v11 )
        goto LABEL_26;
      v3 = *(_QWORD *)v11[0];
      if ( *(_QWORD *)(*(_QWORD *)v11[0] + 8LL) != v11[0] )
        goto LABEL_26;
      v11[0] = *(_QWORD *)v11[0];
      *(_QWORD *)(v3 + 8) = v11;
      v13 = v1;
      v4 = v1[2];
      WfpNamedPoolFree(0x41706465u, &v13);
      AleAcquireEndpointLockEx((PKSPIN_LOCK)v4, &LockHandle, (__int64)"WfpAleEDPPolicyChangedForProcess");
      if ( *(_DWORD *)(v4 + 40) != 6 || (*(_DWORD *)(v4 + 48) & 0x10) != 0 )
      {
        for ( i = 0; i < *(_DWORD *)pRemoteEndpointTable; ++i )
        {
          v6 = 16LL * i;
          v7 = (volatile signed __int32 **)(v6 + *(_QWORD *)(v4 + 552));
          v8 = *v7;
          while ( v8 != (volatile signed __int32 *)v7 )
          {
            _InterlockedOr(v8 - 137, 0x80000u);
            if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
            {
              WPP_SF_q(
                *((_QWORD *)WPP_GLOBAL_Control + 3),
                0x17u,
                (__int64)&WPP_bc90138baf40303425b9c727e26eee93_Traceguids);
            }
            v8 = *(volatile signed __int32 **)v8;
            v7 = (volatile signed __int32 **)(v6 + *(_QWORD *)(v4 + 552));
          }
        }
      }
      else
      {
        _InterlockedOr((volatile signed __int32 *)(v4 + 52), 0x80000u);
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
        {
          WPP_SF_q(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0x16u,
            (__int64)&WPP_bc90138baf40303425b9c727e26eee93_Traceguids,
            v4);
        }
      }
      AleReleaseEndpointLock(v4, &LockHandle);
      WfpAleDereferenceEndpoint(v4, 19);
    }
  }
  return result;
}

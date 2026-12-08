/*
 * XREFs of WfpQueryRealNextHopInterface
 * Callers:
 *     IppInspectLocalDatagramsOut
 *     TlShimDiscoverPhysicalNexthopInterface
 *     WfpQueryOutgoingPhysicalInterfaceForTunnel
 * Callees:
 *     IN6_IS_ADDR_ISATAP
 *     WfpAcquireSmallReadLock
 *     WfpReleaseSmallReadLock
 */

__int64 __fastcall WfpQueryRealNextHopInterface(int a1, const IN6_ADDR *a2, int a3, _QWORD *a4, _LOCK_STATE_EX *a5)
{
  int v5; // ebx
  bool v10; // r15
  BOOLEAN v11; // r12
  __int64 v12; // rcx
  __int64 i; // rcx
  bool v14; // zf
  __int64 v15; // rax
  _BYTE v17[56]; // [rsp+20h] [rbp-38h] BYREF

  v5 = 0;
  memset(v17, 0, 32);
  v10 = a2->u.Word[0] == in6addr_6to4prefix.u.Word[0];
  v11 = IN6_IS_ADDR_ISATAP(a2);
  WfpAcquireSmallReadLock(v12, (__int64)v17);
  for ( i = gWfpNexthopIfMap; (__int64 *)i != &gWfpNexthopIfMap; i = *(_QWORD *)i )
  {
    if ( a1 == 11 )
    {
      if ( !v10 || *(_DWORD *)(i + 16) != 11 )
      {
        continue;
      }
      v14 = *(_DWORD *)(i + 20) == *(_DWORD *)&a2->u.Word[1];
    }
    else
    {
      if ( a1 != 13
        || !v11
        || *(_DWORD *)(i + 16) != 13
        || *(_QWORD *)(i + 28) != *(_QWORD *)&a2->u.Word[4]
        || *(_QWORD *)(i + 20) != *(_QWORD *)a2->u.Byte )
      {
        continue;
      }
      v14 = *(_DWORD *)(i + 36) == a3;
    }
    if ( v14 )
    {
      v15 = *(_QWORD *)(i + 40);
      v5 = 1;
      *a4 = v15;
      _InterlockedIncrement((volatile signed __int32 *)(v15 + 152));
      LOBYTE(i) = *(_BYTE *)(i + 48);
      a5->OldIrql = i;
      break;
    }
  }
  WfpReleaseSmallReadLock(i, (__int64)v17);
  return v5 == 0 ? 0xC0000225 : 0;
}

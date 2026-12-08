/*
 * XREFs of IPSecRebalanceOffloadedSas
 * Callers:
 *     <none>
 * Callees:
 *     IPSecAcquireLockItomIf
 *     IPsecDeleteLeastActiveEntry
 *     IPSecDeRefItomIf
 *     IPSecFindAndRefUpInterface
 *     IPsecItomModifyFlagsAtomic
 *     RtlReleaseScalableWriteLock
 *     WfpNamedPoolFree
 *     WfpStartTimer
 */

__int64 __fastcall IPSecRebalanceOffloadedSas(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  __int64 *v4; // rbx
  unsigned int v5; // ecx
  unsigned int v6; // esi
  __int64 v7; // rcx
  __int64 v8; // rcx
  _KLOCK_QUEUE_HANDLE v9[2]; // [rsp+30h] [rbp-38h] BYREF
  __int64 *v10; // [rsp+78h] [rbp+10h] BYREF
  __int64 v11; // [rsp+80h] [rbp+18h] BYREF

  v10 = 0LL;
  memset(v9, 0, 24);
  result = IPSecFindAndRefUpInterface((__int64 *)a2, a2, &v10);
  v4 = v10;
  if ( !result )
  {
    v5 = *((_DWORD *)v10 + 25);
    if ( *((_DWORD *)v10 + 17) >= v5 )
    {
      v6 = v5 / 5;
      if ( !(v5 / 5) )
      {
        v6 = 1;
      }
      IPSecAcquireLockItomIf((__int64)v10, v9);
      do
      {
        if ( !IPsecDeleteLeastActiveEntry((__int64)v4) )
        {
          break;
        }
        --v6;
      }
      while ( v6 );
      RtlReleaseScalableWriteLock(v7, v9);
      result = WfpStartTimer(
                 (__int64)IPSecRebalanceOffloadedSas,
                 1u,
                 (_LIST_ENTRY *)a2,
                 dword_1C0224780,
                 (PKTIMER)(a2 + 8));
      if ( !result )
      {
        return IPSecDeRefItomIf(v8, (PVOID *)&v10);
      }
    }
  }
  if ( a2 )
  {
    v11 = a2;
    result = WfpNamedPoolFree('cRsI', (PVOID *)&v11);
  }
  if ( v4 )
  {
    IPsecItomModifyFlagsAtomic((signed __int32 *)v4 + 48, 2, 0);
    return IPSecDeRefItomIf(v8, (PVOID *)&v10);
  }
  return result;
}

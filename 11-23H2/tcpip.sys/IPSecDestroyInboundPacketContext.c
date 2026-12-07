/*
 * XREFs of IPSecDestroyInboundPacketContext
 * Callers:
 *     IPsecAddRecvPacketToBatchingQueue
 *     IPSecCleanupInboundPacketState
 *     IPsecDestroyReassemblyContext
 *     IPSecDoCommonPerPacketInitInboundProcessing
 *     IPsecPacketStateCloneInbound
 * Callees:
 *     IPsecCleanupAuthContext
 *     IPSecDeleteNsConnEntry
 *     IPSecDerefNsConnEntry
 *     IPSecDeRefSa
 *     PplpRetrieveListIndex
 *     WfpAcquireFastWriteLock
 *     WfpReleaseFastWriteLock
 */

void __fastcall IPSecDestroyInboundPacketContext(_QWORD *Entry)
{
  _DWORD *v1; // rdi
  int LockArray_high; // edx
  PVOID v4; // rcx
  _LOOKASIDE_LIST_EX *ListIndex; // rax
  _LOCK_STATE_EX v6; // [rsp+40h] [rbp+20h] BYREF
  volatile signed __int32 *v7; // [rsp+48h] [rbp+28h] BYREF
  volatile signed __int32 *v8; // [rsp+50h] [rbp+30h] BYREF
  PVOID v9; // [rsp+58h] [rbp+38h] BYREF

  v1 = (_DWORD *)Entry[2];
  v7 = 0LL;
  v9 = v1;
  if ( v1 )
  {
    if ( (v1[36] & 4) == 0 )
    {
      *(_WORD *)&v6.OldIrql = 0;
      v6.Flags = 0;
      WfpAcquireFastWriteLock(&gNsConnDbLock, &v6);
      if ( (v1[36] & 4) == 0 && v1[20] == 2 )
      {
        IPSecDeleteNsConnEntry((__int64)v1);
      }
      WfpReleaseFastWriteLock(&gNsConnDbLock, &v6);
    }
    IPSecDerefNsConnEntry((__int64)Entry, &v9);
  }
  IPsecCleanupAuthContext(Entry[35], (__int64)(Entry + 32));
  v8 = (volatile signed __int32 *)Entry[1];
  if ( (*(_DWORD *)Entry & 8) != 0 )
  {
    v7 = (volatile signed __int32 *)Entry[70];
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    v4 = qword_1C02231A8;
  }
  else
  {
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    v4 = qword_1C0223198;
  }
  ListIndex = (_LOOKASIDE_LIST_EX *)PplpRetrieveListIndex((__int64)v4, LockArray_high);
  ExFreeToLookasideListEx(ListIndex, Entry);
  if ( v8 )
  {
    IPSecDeRefSa(4LL, &v8);
  }
  if ( v7 )
  {
    IPSecDeRefSa(4LL, &v7);
  }
}

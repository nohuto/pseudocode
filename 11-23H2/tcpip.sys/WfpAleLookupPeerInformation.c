/*
 * XREFs of WfpAleLookupPeerInformation
 * Callers:
 *     WfpAlepDeletePeerTarget
 *     WfpUpdateConnectionContext
 * Callees:
 *     WfpAcquireFastReadLock
 *     WfpAlepLookupPeerInformation
 *     WfpReleaseFastWriteLock
 *     WfpUpdateHash
 */

__int64 __fastcall WfpAleLookupPeerInformation(
        _LIST_ENTRY *a1,
        __int16 a2,
        unsigned __int8 *a3,
        __int16 a4,
        const void ***a5)
{
  unsigned int v9; // edx
  unsigned int v10; // r10d
  __int64 v11; // r10
  __int64 v12; // rbx
  ULONG_PTR v14[2]; // [rsp+30h] [rbp-10h] BYREF
  _LIST_ENTRY *v15; // [rsp+70h] [rbp+30h] BYREF
  _LOCK_STATE_EX v16; // [rsp+78h] [rbp+38h] BYREF
  __int16 v17; // [rsp+88h] [rbp+48h] BYREF

  v17 = a4;
  v15 = a1;
  v14[0] = 0LL;
  *(_WORD *)&v16.OldIrql = 0;
  v16.Flags = 0;
  WfpUpdateHash((unsigned __int8 *)&v15, 8u, v14);
  v9 = 4;
  if ( a2 != 2 )
  {
    v9 = 16;
  }
  WfpUpdateHash(a3, v9, v14);
  WfpUpdateHash((unsigned __int8 *)&v17, v10, v14);
  v14[0] = v11 | (v14[0] << gAleNumHashEntryBits);
  WfpAcquireFastReadLock(&gAleHashtableLock, &v16);
  v12 = WfpAlepLookupPeerInformation(a1, a2, a3, a4, v14, a5);
  WfpReleaseFastWriteLock(&gAleHashtableLock, &v16);
  return v12;
}

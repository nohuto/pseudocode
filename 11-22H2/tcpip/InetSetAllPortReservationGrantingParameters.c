/*
 * XREFs of InetSetAllPortReservationGrantingParameters @ 0x1C013F280
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00D4070 (_guard_dispatch_icall_nop.c)
 *     InetReleasePortReservationsByKey @ 0x1C00DBD32 (InetReleasePortReservationsByKey.c)
 *     AcquirePortReservationWithFlags @ 0x1C013DE08 (AcquirePortReservationWithFlags.c)
 *     InetLookupPortReservation @ 0x1C013ED70 (InetLookupPortReservation.c)
 *     InetReleasePortReservation @ 0x1C013EF14 (InetReleasePortReservation.c)
 *     InetVerifyExclusionFlags @ 0x1C0140728 (InetVerifyExclusionFlags.c)
 */

__int64 __fastcall InetSetAllPortReservationGrantingParameters(__int64 a1)
{
  struct _ERESOURCE *v2; // rdi
  int v4; // eax
  __int16 *v5; // rsi
  __int16 v6; // ax
  unsigned __int16 v7; // r8
  __int16 v8; // dx
  unsigned int v9; // esi
  __int16 v10; // [rsp+50h] [rbp+8h] BYREF
  __int64 v11; // [rsp+58h] [rbp+10h] BYREF

  v2 = (struct _ERESOURCE *)(*(__int64 (**)(void))(a1 + 8))();
  if ( *(_DWORD *)(a1 + 24) != 4 )
    return 3221225990LL;
  v4 = *(_DWORD *)(a1 + 48);
  v5 = *(__int16 **)(a1 + 16);
  switch ( v4 )
  {
    case 1:
      v6 = *v5;
      v11 = 0LL;
      if ( v6 )
      {
        v7 = v5[1];
        v10 = v6;
        return AcquirePortReservationWithFlags(v2, &v10, v7, -1LL, 0LL, (__int64)&v11, 2u);
      }
      return 3221225485LL;
    case 3:
      v8 = *v5;
      v10 = 0;
      v11 = 0LL;
      if ( !InetLookupPortReservation(v2, v8, &v10, &v11) || v10 != v5[1] )
        return 3221226021LL;
      KeEnterCriticalRegion();
      ExAcquireResourceSharedLite(v2, 1u);
      v9 = InetVerifyExclusionFlags(v2[1].SharedWaiters, v11, 2LL);
      ExReleaseResourceLite(v2);
      KeLeaveCriticalRegion();
      if ( v9 )
        return v9;
      InetReleasePortReservation(v2, v11, 0LL);
      return 0LL;
    case 4:
      InetReleasePortReservationsByKey(v2, -1);
      return 0LL;
  }
  return 3221225485LL;
}

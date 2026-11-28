/*
 * XREFs of AddCachedSharedSecurityUnsafe @ 0x1C0147204
 * Callers:
 *     NtfsCacheSharedSecurityByDescriptor @ 0x1C0112620 (NtfsCacheSharedSecurityByDescriptor.c)
 *     NtfsCacheSharedSecurityBySecurityId @ 0x1C0146F54 (NtfsCacheSharedSecurityBySecurityId.c)
 *     NtfsSetFcbSecurityFromDescriptor @ 0x1C01B1BC8 (NtfsSetFcbSecurityFromDescriptor.c)
 * Callees:
 *     NtfsDereferenceSharedSecurity @ 0x1C001D354 (NtfsDereferenceSharedSecurity.c)
 */

void __fastcall AddCachedSharedSecurityUnsafe(__int64 a1, __int64 a2)
{
  volatile signed __int32 **v2; // r8
  volatile signed __int32 *v3; // r10
  volatile signed __int32 *v4; // [rsp+30h] [rbp+8h] BYREF

  v2 = (volatile signed __int32 **)(a1 + 8 * ((*(_DWORD *)(a2 + 8) & 0x7F) + 434LL));
  v3 = *v2;
  v4 = v3;
  if ( (volatile signed __int32 *)a2 == v3 )
  {
    *(_QWORD *)(a1 + 8LL * (*(_DWORD *)(a2 + 12) & 0x7F) + 2448) = v2;
  }
  else
  {
    *v2 = (volatile signed __int32 *)a2;
    if ( _InterlockedIncrement((volatile signed __int32 *)a2) <= 1 )
      __fastfail(0xEu);
    *(_QWORD *)(a1 + 8LL * (*(_DWORD *)(a2 + 12) & 0x7F) + 2448) = v2;
    if ( v3 )
      NtfsDereferenceSharedSecurity(&v4);
  }
}

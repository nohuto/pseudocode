/*
 * XREFs of AddCachedSharedSecurityUnsafe @ 0x1C00CED88
 * Callers:
 *     NtfsCacheSharedSecurityBySecurityId @ 0x1C00CEB34 (NtfsCacheSharedSecurityBySecurityId.c)
 *     NtfsCacheSharedSecurityByDescriptor @ 0x1C00E381C (NtfsCacheSharedSecurityByDescriptor.c)
 *     NtfsSetFcbSecurityFromDescriptor @ 0x1C01A9230 (NtfsSetFcbSecurityFromDescriptor.c)
 * Callees:
 *     NtfsDereferenceSharedSecurity @ 0x1C00057C4 (NtfsDereferenceSharedSecurity.c)
 */

void __fastcall AddCachedSharedSecurityUnsafe(__int64 a1, __int64 a2)
{
  volatile signed __int32 **v2; // r8
  volatile signed __int32 *v3; // r10
  volatile signed __int32 *v4; // [rsp+30h] [rbp+8h] BYREF

  v2 = (volatile signed __int32 **)(a1 + 8 * ((*(_DWORD *)(a2 + 8) & 0x7F) + 432LL));
  v3 = *v2;
  v4 = v3;
  if ( (volatile signed __int32 *)a2 == v3 )
  {
    *(_QWORD *)(a1 + 8LL * (*(_DWORD *)(a2 + 12) & 0x7F) + 2432) = v2;
  }
  else
  {
    *v2 = (volatile signed __int32 *)a2;
    if ( _InterlockedIncrement((volatile signed __int32 *)a2) <= 1 )
      __fastfail(0xEu);
    *(_QWORD *)(a1 + 8LL * (*(_DWORD *)(a2 + 12) & 0x7F) + 2432) = v2;
    if ( v3 )
      NtfsDereferenceSharedSecurity(&v4);
  }
}

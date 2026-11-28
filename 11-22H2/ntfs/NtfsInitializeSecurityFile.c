/*
 * XREFs of NtfsInitializeSecurityFile @ 0x1C01A5808
 * Callers:
 *     NtfsMountVolume @ 0x1C016EAC0 (NtfsMountVolume.c)
 * Callees:
 *     NtfsDeleteFcb @ 0x1C0133660 (NtfsDeleteFcb.c)
 *     NtfsCreateFcb @ 0x1C01346B0 (NtfsCreateFcb.c)
 *     NtfsInitializeSecurity @ 0x1C01A47F8 (NtfsInitializeSecurity.c)
 */

void __fastcall NtfsInitializeSecurityFile(__int64 a1, __int64 a2)
{
  __int64 Fcb; // rdi
  __int64 v5; // [rsp+48h] [rbp+10h] BYREF

  v5 = 0x9000000000009LL;
  Fcb = NtfsCreateFcb(a1, a2, *(volatile signed __int32 **)(a2 + 6328), 0x9000000000009LL, 66, 0LL);
  v5 = Fcb;
  NtfsInitializeSecurity(a1, a2, Fcb);
  if ( *(_QWORD *)(Fcb + 64) == Fcb + 64 )
    NtfsDeleteFcb(a1, &v5, 0LL);
}

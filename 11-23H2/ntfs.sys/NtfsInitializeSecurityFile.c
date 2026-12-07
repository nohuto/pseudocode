/*
 * XREFs of NtfsInitializeSecurityFile
 * Callers:
 *     NtfsMountVolume
 * Callees:
 *     NtfsCreateFcb
 *     NtfsDeleteFcb
 *     NtfsInitializeSecurity
 */

void __fastcall NtfsInitializeSecurityFile(_LIST_ENTRY *a1, __int64 a2)
{
  __int64 Fcb; // rdi
  __int64 v5; // [rsp+48h] [rbp+10h] BYREF

  v5 = 0x9000000000009LL;
  Fcb = NtfsCreateFcb(a1, a2, *(_QWORD *)(a2 + 6328), 0x9000000000009LL, 66, 0LL);
  v5 = Fcb;
  NtfsInitializeSecurity(a1, a2, Fcb);
  if ( *(_QWORD *)(Fcb + 64) == Fcb + 64 )
  {
    NtfsDeleteFcb((__int64)a1, &v5, 0LL);
  }
}

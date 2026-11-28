/*
 * XREFs of NtfsVerifyAndFixSecurityId @ 0x1C026963C
 * Callers:
 *     NtfsVerifyAndFixFileRecord @ 0x1C0267E64 (NtfsVerifyAndFixFileRecord.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C000A1F0 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireSharedFcb @ 0x1C000E510 (NtfsAcquireSharedFcb.c)
 *     MapSecurityIdToSecurityDescriptorHeaderUnsafe @ 0x1C014733C (MapSecurityIdToSecurityDescriptorHeaderUnsafe.c)
 *     NtfsRepairStandardInformationSecurityId @ 0x1C0265B64 (NtfsRepairStandardInformationSecurityId.c)
 */

void __fastcall NtfsVerifyAndFixSecurityId(
        __int64 a1,
        __int64 a2,
        LARGE_INTEGER *a3,
        __int64 a4,
        __int64 a5,
        _DWORD *a6)
{
  __int64 *v10; // rdi
  int v11; // r14d
  __int64 v12; // [rsp+28h] [rbp-50h]
  const void *v13[7]; // [rsp+40h] [rbp-38h] BYREF
  PVOID Bcb; // [rsp+98h] [rbp+20h] BYREF

  v10 = *(__int64 **)(a1 + 96);
  v13[1] = v10;
  v11 = *(_DWORD *)(*(unsigned __int16 *)(a4 + 20) + a4 + 52);
  Bcb = 0LL;
  v13[0] = 0LL;
  if ( v11 )
  {
    NtfsAcquireSharedFcb(a1, *(_QWORD *)(v10[13] + 176), v10[13], 0);
    if ( !MapSecurityIdToSecurityDescriptorHeaderUnsafe(a1, (__int64)v10, v11, v13, (__int64)&Bcb) )
      NtfsRepairStandardInformationSecurityId(a1, a2, a3, a4, a5, v12, a6);
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    NtfsReleaseFcbEx(a1, *(_QWORD *)(v10[13] + 176), 0);
  }
}
